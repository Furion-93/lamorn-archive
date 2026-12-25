// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_RangeSet5DAC34_C1Ev(void*) __asm__("_ZN14RangeSet5DAC34C1Ev");

struct Obj976A64 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x2CC];
    u32 mUnk2E0;  // 0x2E0
    u16 mUnk2E4;  // 0x2E4
    u8 mUnk2E6;  // 0x2E6
};

void Fn_7100976A64(Obj976A64* self) __asm__("Fn_7100976A64");

// 0x7100976A64
void Fn_7100976A64(Obj976A64* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    Fn_RangeSet5DAC34_C1Ev((u8*)self + 0x18);
    Fn_7100226710((u8*)self + 0x250);
    Fn_7100226710((u8*)self + 0x280);
    Fn_7100226710((u8*)self + 0x2B0);
    self->mUnk2E0 = 0x0;
    self->mUnk2E4 = 0x1;
    self->mUnk2E6 = 0x1;
}
