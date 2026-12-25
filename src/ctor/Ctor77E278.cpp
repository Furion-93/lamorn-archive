// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710077E2E8(void*, u64) __asm__("Fn_710077E2E8");
void Fn_710077E558(u64, u64) __asm__("Fn_710077E558");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj77E278 {
    u64 mUnk00;  // 0x00
};

u64 Fn_710077E278(Obj77E278* self, u64 a1) __asm__("Fn_710077E278");

// 0x710077E278
u64 Fn_710077E278(Obj77E278* self, u64 a1) {
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    Fn_710077E558(r0, a1);
    self->mUnk00 = r0;
    Fn_710077E2E8((u8*)self + 0x8, a1);
    Fn_710077E2E8((u8*)self + 0xC, a1);
    return Fn_710077E2E8((u8*)self + 0x10, a1);
}
