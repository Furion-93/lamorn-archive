// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_PageHeap_C1Ev(void*) __asm__("_ZN8PageHeapC1Ev");

struct Obj9424EC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x38];
    u32 mUnk50;  // 0x50
};

void Fn_71009424EC(Obj9424EC* self, u64 a1, u64 a2) __asm__("Fn_71009424EC");

// 0x71009424EC
void Fn_71009424EC(Obj9424EC* self, u64 a1, u64 a2) {
    self->mUnk10 = 0x0;
    self->mUnk00 = a1;
    self->mUnk08 = a2;
    Fn_PageHeap_C1Ev((u8*)self + 0x18);
    self->mUnk50 = 0x0;
}
