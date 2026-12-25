// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181EA28[] __asm__("g_710181EA28");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_RangeSet5DAC34_C1Ev(void*) __asm__("_ZN14RangeSet5DAC34C1Ev");

struct Obj9E2908 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u64 Fn_71009E2908(Obj9E2908* self) __asm__("Fn_71009E2908");

// 0x71009E2908
u64 Fn_71009E2908(Obj9E2908* self) {
    self->mUnk00 = G_710181EA28;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    Fn_RangeSet5DAC34_C1Ev((u8*)self + 0x20);
    return Fn_7100226710((u8*)self + 0x258);
}
