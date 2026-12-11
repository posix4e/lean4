#!/usr/bin/env bash
set -euo pipefail

usage() {
  cat <<'EOF' >&2
Usage: secret_clang_analyze.sh [options] <stage1/bin/lean> <repo-dir-or-lean-file...>

Compile each secret_*.lean file to C with `-Dcompiler.secret.analyzerAttrs=true`
and run Clang Static Analyzer (`unix.Malloc`) against `-I<stage1>/include`.

Options:
  --clang <path>       Clang binary to run (default: $CLANG, else <stage1>/bin/clang, else PATH clang)
  --keep-c <dir>       Keep generated .c files in <dir> instead of a temporary directory
  --fail-on-warning    Exit with status 1 if any analyzer warnings are reported
  -h, --help           Show this help message
EOF
  exit 2
}

CLANG_BIN="${CLANG:-}"
KEEP_C_DIR=""
FAIL_ON_WARNING=0

while [[ $# -gt 0 ]]; do
  case "$1" in
    --clang)
      [[ $# -ge 2 ]] || usage
      CLANG_BIN="$2"
      shift 2
      ;;
    --keep-c)
      [[ $# -ge 2 ]] || usage
      KEEP_C_DIR="$2"
      shift 2
      ;;
    --fail-on-warning)
      FAIL_ON_WARNING=1
      shift
      ;;
    -h|--help)
      usage
      ;;
    --)
      shift
      break
      ;;
    -*)
      echo "Unknown option: $1" >&2
      usage
      ;;
    *)
      break
      ;;
  esac
done

[[ $# -ge 2 ]] || usage

LEAN_BIN="$1"
shift

if [[ ! -x "$LEAN_BIN" ]]; then
  echo "error: Lean compiler not found or not executable: $LEAN_BIN" >&2
  exit 2
fi

LEAN_BIN_ABS="$(cd "$(dirname "$LEAN_BIN")" && pwd)/$(basename "$LEAN_BIN")"
STAGE1_DIR="$(cd "$(dirname "$LEAN_BIN_ABS")/.." && pwd)"
INCLUDE_DIR="$STAGE1_DIR/include"

if [[ ! -f "$INCLUDE_DIR/lean/lean.h" ]]; then
  echo "error: expected header not found: $INCLUDE_DIR/lean/lean.h" >&2
  exit 2
fi

if [[ -z "$CLANG_BIN" ]]; then
  if [[ -x "$STAGE1_DIR/bin/clang" ]]; then
    CLANG_BIN="$STAGE1_DIR/bin/clang"
  else
    CLANG_BIN="$(command -v clang || true)"
  fi
fi

if [[ -z "$CLANG_BIN" || ! -x "$CLANG_BIN" ]]; then
  echo "error: clang binary not found or not executable: ${CLANG_BIN:-<none>}" >&2
  exit 2
fi

CLANG_BIN_ABS="$(cd "$(dirname "$CLANG_BIN")" && pwd)/$(basename "$CLANG_BIN")"
CLANG_ROOT="$(cd "$(dirname "$CLANG_BIN_ABS")/.." && pwd)"

CLANG_SYS_ARGS=()
if [[ "$(uname -s)" == "Darwin" && "$CLANG_BIN_ABS" != "/usr/bin/clang" ]]; then
  if [[ -d "$CLANG_ROOT/include/clang" ]]; then
    SDK_PATH="$(xcrun --show-sdk-path 2>/dev/null || true)"
    if [[ -n "$SDK_PATH" ]]; then
      CLANG_SYS_ARGS+=("-isysroot" "$SDK_PATH")
    fi
    CLANG_SYS_ARGS+=("-isystem" "$CLANG_ROOT/include/clang")
  fi
fi

FILES=()
for target in "$@"; do
  if [[ -d "$target" ]]; then
    shopt -s nullglob
    matched=("$target"/tests/compile/secret_*.lean)
    shopt -u nullglob
    if [[ ${#matched[@]} -eq 0 ]]; then
      echo "error: no tests/compile/secret_*.lean files found under directory: $target" >&2
      exit 2
    fi
    for f in "${matched[@]}"; do
      FILES+=("$f")
    done
  elif [[ -f "$target" ]]; then
    FILES+=("$target")
  else
    echo "error: target not found: $target" >&2
    exit 2
  fi
done

now_ms() {
  python3 -c 'import time; print(int(time.monotonic() * 1000))'
}

fmt_ms() {
  python3 -c "print(f'{int($1)/1000:.3f}s')"
}

CLEANUP_TMP=0
if [[ -n "$KEEP_C_DIR" ]]; then
  mkdir -p "$KEEP_C_DIR"
  WORK_DIR="$KEEP_C_DIR"
else
  WORK_DIR="$(mktemp -d "${TMPDIR:-/tmp}/secret_clang_analyze.XXXXXX")"
  CLEANUP_TMP=1
fi

cleanup() {
  if [[ "$CLEANUP_TMP" -eq 1 && -d "$WORK_DIR" ]]; then
    rm -rf "$WORK_DIR"
  fi
}
trap cleanup EXIT

echo "=== Lean + Clang Static Analyzer (unix.Malloc) ==="
echo "lean:    $LEAN_BIN_ABS"
echo "version: $("$LEAN_BIN_ABS" --version)"
echo "include: $INCLUDE_DIR"
echo "clang:   $CLANG_BIN_ABS"
echo "clang_v: $("$CLANG_BIN_ABS" --version | head -n 1)"
if [[ ${#CLANG_SYS_ARGS[@]} -gt 0 ]]; then
  echo "sysargs: ${CLANG_SYS_ARGS[*]}"
fi
echo ""

TOTAL_FILES=0
TOTAL_WARNINGS=0
TOTAL_ERRORS=0
TOTAL_LEAN_MS=0
TOTAL_CLANG_MS=0
SUMMARY_LINES=()

for lean_file in "${FILES[@]}"; do
  TOTAL_FILES=$((TOTAL_FILES + 1))
  base="$(basename "$lean_file" .lean)"
  c_file="$WORK_DIR/${base}_${TOTAL_FILES}.c"
  lean_log="$WORK_DIR/${base}_${TOTAL_FILES}.lean.log"
  clang_log="$WORK_DIR/${base}_${TOTAL_FILES}.clang.log"

  echo "--- File: $lean_file ---"

  t0="$(now_ms)"
  lean_rc=0
  "$LEAN_BIN_ABS" -Dcompiler.secret.analyzerAttrs=true -c "$c_file" "$lean_file" >"$lean_log" 2>&1 || lean_rc=$?
  t1="$(now_ms)"
  lean_ms=$((t1 - t0))
  TOTAL_LEAN_MS=$((TOTAL_LEAN_MS + lean_ms))

  if [[ "$lean_rc" -ne 0 ]]; then
    TOTAL_ERRORS=$((TOTAL_ERRORS + 1))
    echo "LEAN_COMPILE_FAILED (exit $lean_rc, $(fmt_ms "$lean_ms")):"
    cat "$lean_log"
    SUMMARY_LINES+=("$(printf '%-40s  lean=%-8s  clang=%-8s  warnings=%-3s  status=LEAN_ERROR(%d)' "$base.lean" "$(fmt_ms "$lean_ms")" "n/a" "-" "$lean_rc")")
    echo ""
    continue
  fi

  if [[ -s "$lean_log" ]]; then
    cat "$lean_log"
  fi

  t2="$(now_ms)"
  clang_rc=0
  (
    cd "$WORK_DIR"
    "$CLANG_BIN_ABS" --analyze \
      -Xanalyzer -analyzer-output=text \
      -Xanalyzer -analyzer-checker=unix.Malloc \
      ${CLANG_SYS_ARGS[@]+"${CLANG_SYS_ARGS[@]}"} \
      -I"$INCLUDE_DIR" \
      "$c_file"
  ) >"$clang_log" 2>&1 || clang_rc=$?
  t3="$(now_ms)"
  clang_ms=$((t3 - t2))
  TOTAL_CLANG_MS=$((TOTAL_CLANG_MS + clang_ms))

  warn_count="$(grep -c 'warning:' "$clang_log" || true)"
  TOTAL_WARNINGS=$((TOTAL_WARNINGS + warn_count))

  echo "lean_time=$(fmt_ms "$lean_ms") clang_time=$(fmt_ms "$clang_ms") clang_exit=$clang_rc warnings=$warn_count"
  if [[ -s "$clang_log" ]]; then
    cat "$clang_log"
  else
    echo "(no findings)"
  fi

  if [[ "$clang_rc" -ne 0 ]]; then
    TOTAL_ERRORS=$((TOTAL_ERRORS + 1))
    status="CLANG_ERROR($clang_rc)"
  elif [[ "$warn_count" -gt 0 ]]; then
    status="FINDINGS"
  else
    status="CLEAN"
  fi

  SUMMARY_LINES+=("$(printf '%-40s  lean=%-8s  clang=%-8s  warnings=%-3d  status=%s' "$base.lean" "$(fmt_ms "$lean_ms")" "$(fmt_ms "$clang_ms")" "$warn_count" "$status")")
  echo ""
done

echo "=== Summary ==="
for line in "${SUMMARY_LINES[@]}"; do
  echo "$line"
done
echo "Total files: $TOTAL_FILES | Total warnings: $TOTAL_WARNINGS | Total errors: $TOTAL_ERRORS | Total lean: $(fmt_ms "$TOTAL_LEAN_MS") | Total clang: $(fmt_ms "$TOTAL_CLANG_MS") | Combined: $(fmt_ms "$((TOTAL_LEAN_MS + TOTAL_CLANG_MS))")"

if [[ "$TOTAL_ERRORS" -gt 0 ]]; then
  exit 2
fi
if [[ "$FAIL_ON_WARNING" -eq 1 && "$TOTAL_WARNINGS" -gt 0 ]]; then
  exit 1
fi
exit 0
