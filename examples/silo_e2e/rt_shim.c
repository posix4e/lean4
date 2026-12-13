/*
 * Minimal freestanding x86-64 Linux ELF runtime shim for linking Lean-generated
 * `SiloE2E.c` and `SiloE2ELeak.c` into a real `ELF 64-bit LSB executable, x86-64`.
 *
 * Keeps `mi_free` and `lean_dec_ref_cold` as distinct resolved symbols so
 * `lean-bincheck sail-audit` observes the real `call mi_free` wipe check-point
 * after `lean_memzero_explicit` in `silo_fe_consume_wipe`.
 */
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int32_t  m_rc;
    uint16_t m_cs_sz;
    uint8_t  m_other;
    uint8_t  m_tag;
} lean_object;

__attribute__((noinline, visibility("default")))
void mi_free(void *p) {
    __asm__ __volatile__("" : : "r"(p) : "memory");
}

__attribute__((noinline, visibility("default")))
void lean_dec_ref_cold(lean_object *o) {
    __asm__ __volatile__("" : : "r"(o) : "memory");
}

__attribute__((noinline, visibility("default")))
void *lean_alloc_small_object_core(size_t sz) {
    __asm__ __volatile__("" : : "r"(sz) : "memory");
    return (void *)0;
}

__attribute__((noinline, visibility("default")))
void lean_initialize_runtime_module(void) {}

__attribute__((noinline, visibility("default")))
lean_object *initialize_Init(uint8_t builtin) {
    (void)builtin;
    return (lean_object *)1;
}

__attribute__((noinline, visibility("default")))
void _start(void) {
    __asm__ __volatile__(
        "mov $60, %%rax\n\t"
        "xor %%rdi, %%rdi\n\t"
        "syscall\n\t"
        : : : "rax", "rdi"
    );
    __builtin_unreachable();
}
