#!/usr/bin/env python3
"""Build the end-to-end x86-64 Linux ELF artifact from `SiloE2E.lean` + `SiloE2ELeak.lean`.

Pipeline:
1. Compile `SiloE2E.lean` with `stage1/bin/lean -Dcompiler.secret.emitManifest=true` ->
   `SiloE2E.olean`, `SiloE2E.c`, and compiler-emitted `SiloE2E.secret.json`.
2. Verify `SiloE2EGate.lean` (0 `sorry`, standard axioms `[propext, Classical.choice, Quot.sound]`).
3. Compile `SiloE2ELeak.lean` (deliberate non-`@[secret]` short-circuit negative control) ->
   `SiloE2ELeak.c`.
4. Cross-compile `SiloE2E.c`, `SiloE2ELeak.c`, and `rt_shim.c` to x86-64 Linux ELF objects with
   `clang --target=x86_64-unknown-linux-gnu -O3 -DNDEBUG -DLEAN_EXPORTING
          -mno-implicit-float -fno-vectorize -fno-slp-vectorize`.
5. Link a real `ELF 64-bit LSB executable, x86-64` (`silo_e2e_x86_64.elf`) via `ld.lld`.
6. Also write `SiloE2E.with_leak.secret.json` (untouched `SiloE2E.secret.json` + negative control
   `silo_fe_same_leak` expecting `secret-branch`).
"""

from __future__ import annotations

import argparse
import json
import os
import pathlib
import shutil
import subprocess
import sys

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
REPO_ROOT = SCRIPT_DIR.parent.parent
DEFAULT_STAGE1 = REPO_ROOT / "build" / "release" / "stage1"
DEFAULT_OUT = REPO_ROOT.parent / "artifacts"


def find_ld_lld(work_dir: pathlib.Path) -> pathlib.Path:
    existing = shutil.which("ld.lld")
    if existing:
        return pathlib.Path(existing)
    elan_toolchains = pathlib.Path.home() / ".elan" / "toolchains"
    if elan_toolchains.is_dir():
        for cand in sorted(elan_toolchains.glob("*/bin/ld64.lld"), reverse=True):
            shim = work_dir / "ld.lld"
            if shim.exists() or shim.is_symlink():
                shim.unlink()
            shim.symlink_to(cand)
            return shim
    raise RuntimeError("No ELF linker (`ld.lld` or elan `ld64.lld`) found")


def find_clang() -> pathlib.Path:
    for name in ("clang",):
        p = shutil.which(name)
        if p:
            return pathlib.Path(p)
    raise RuntimeError("`clang` not found on PATH")


def find_clang_resource_inc() -> list[str]:
    elan_cross = pathlib.Path.home() / ".elan" / "cross"
    if elan_cross.is_dir():
        for cand in sorted(elan_cross.glob("*/include/clang"), reverse=True):
            if cand.is_dir():
                return ["-isystem", str(cand)]
    return []


def run(cmd: list[str], env: dict[str, str] | None = None) -> None:
    print("+", " ".join(cmd), flush=True)
    subprocess.run(cmd, check=True, env=env)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--stage1", type=pathlib.Path, default=DEFAULT_STAGE1)
    ap.add_argument("--out-dir", type=pathlib.Path, default=DEFAULT_OUT)
    args = ap.parse_args()

    stage1 = args.stage1.resolve()
    lean_bin = stage1 / "bin" / "lean"
    lean_inc = stage1 / "include"
    lean_lib = stage1 / "lib" / "lean"
    out_dir = args.out_dir.resolve()
    obj_dir = out_dir / "obj"
    out_dir.mkdir(parents=True, exist_ok=True)
    obj_dir.mkdir(parents=True, exist_ok=True)

    silo_olean = obj_dir / "SiloE2E.olean"
    silo_c = out_dir / "SiloE2E.c"
    silo_manifest = out_dir / "SiloE2E.secret.json"
    leak_c = out_dir / "SiloE2ELeak.c"
    with_leak_manifest = out_dir / "SiloE2E.with_leak.secret.json"
    elf_out = out_dir / "silo_e2e_x86_64.elf"

    # 1. Compile SiloE2E.lean -> SiloE2E.olean + SiloE2E.c + SiloE2E.secret.json
    run([
        str(lean_bin),
        "-Dcompiler.secret.emitManifest=true",
        "-Dcompiler.postponeCompile=false",
        "-R", str(SCRIPT_DIR),
        "-o", str(silo_olean),
        "-c", str(silo_c),
        str(SCRIPT_DIR / "SiloE2E.lean"),
    ])
    if not silo_manifest.is_file():
        raise RuntimeError(f"Expected compiler-emitted manifest at {silo_manifest}")

    # 2. Run kernel axiom gate (`0` sorry, `[propext, Classical.choice, Quot.sound]` only)
    gate_env = os.environ.copy()
    gate_env["LEAN_PATH"] = f"{obj_dir}:{lean_lib}"
    run([str(lean_bin), str(SCRIPT_DIR / "SiloE2EGate.lean")], env=gate_env)

    # 3. Compile deliberate leaky negative control SiloE2ELeak.lean -> SiloE2ELeak.c
    run([
        str(lean_bin),
        "-Dcompiler.postponeCompile=false",
        "-R", str(SCRIPT_DIR),
        "-c", str(leak_c),
        str(SCRIPT_DIR / "SiloE2ELeak.lean"),
    ])

    # 4. Cross-compile to x86-64 Linux ELF objects
    clang = find_clang()
    ld_lld = find_ld_lld(obj_dir)
    common_cc = [
        str(clang),
        "--target=x86_64-unknown-linux-gnu",
        "-O3",
        "-DNDEBUG",
        "-DLEAN_EXPORTING",
        "-mno-implicit-float",
        "-fno-vectorize",
        "-fno-slp-vectorize",
        "-fno-stack-protector",
        "-fno-pic",
        "-ffreestanding",
        "-I", str(SCRIPT_DIR / "include"),
        "-I", str(lean_inc),
        *find_clang_resource_inc(),
        "-c",
    ]
    silo_o = obj_dir / "SiloE2E.o"
    leak_o = obj_dir / "SiloE2ELeak.o"
    shim_o = obj_dir / "rt_shim.o"
    run(common_cc + [str(silo_c), "-o", str(silo_o)])
    run(common_cc + [str(leak_c), "-o", str(leak_o)])
    run(common_cc + [str(SCRIPT_DIR / "rt_shim.c"), "-o", str(shim_o)])

    # 5. Link real x86-64 Linux ELF64 executable (ET_EXEC, no dead-strip)
    run([
        str(ld_lld),
        "-m", "elf_x86_64",
        "-e", "_start",
        "--export-dynamic",
        "-o", str(elf_out),
        str(shim_o),
        str(silo_o),
        str(leak_o),
    ])

    # 6. Build combined manifest (untouched SiloE2E.secret.json + leaky negative control)
    with open(silo_manifest) as f:
        doc = json.load(f)
    combined = {
        "isa": doc["isa"],
        "symbols": list(doc["symbols"]) + [
            {
                "symbol": "l_feSameLeak",
                "secretRegs": [],
                "pubRegs": [],
                "objShapes": [{"reg": "arg0"}, {"reg": "arg1"}],
                "expectWipeBytes": 0,
                "tier": "fast",
                "expectClean": False,
                "expectedKinds": ["secret-branch"],
            }
        ],
    }
    with open(with_leak_manifest, "w") as f:
        json.dump(combined, f, indent=2)
        f.write("\n")

    print(f"Built x86-64 ELF: {elf_out}")
    print(f"Compiler manifest: {silo_manifest}")
    print(f"With-leak manifest: {with_leak_manifest}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
