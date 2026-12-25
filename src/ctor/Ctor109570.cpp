// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101784358[] __asm__("g_7101784358");
void Fn_7100109628(void*) __asm__("Fn_7100109628");
u64 Fn_JobHandleVector_Reserve(void*, u64) __asm__("_ZN15JobHandleVector7ReserveEm");

struct Obj109570 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

u64 Fn_7100109570(Obj109570* self, u32 a1) __asm__("Fn_7100109570");

// 0x7100109570
u64 Fn_7100109570(Obj109570* self, u32 a1) {
    self->mUnk00 = G_7101784358;
    Fn_7100109628((u8*)self + 0x8);
    self->mUnk18 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk20 = 0x0;
    return Fn_JobHandleVector_Reserve((u8*)self + 0x18, a1);
}
