// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710077E2E8(void*, u64) __asm__("Fn_710077E2E8");
void Fn_710077E558(u64, u64) __asm__("Fn_710077E558");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj77E278 {
    u64 mUnk00;  // 0x00
};

u64 Fn_710077E278(Obj77E278* self, u64 a1) __asm__("Fn_710077E278");

// 0x710077E278
u64 Fn_710077E278(Obj77E278* self, u64 a1) {
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    Fn_710077E558(r0, a1);
    self->mUnk00 = r0;
    Fn_710077E2E8((u8*)self + 0x8, a1);
    Fn_710077E2E8((u8*)self + 0xC, a1);
    return Fn_710077E2E8((u8*)self + 0x10, a1);
}
