// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180D0D0[] __asm__("g_710180D0D0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_Ranges79EB20_Init(void*) __asm__("_ZN12Ranges79EB204InitEv");

struct Obj9FDC08 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x1A0];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x10];
    u32 mUnk1CC;  // 0x1CC
    u32 mUnk1D0;  // 0x1D0
};

void Fn_71009FDC08(Obj9FDC08* self) __asm__("Fn_71009FDC08");

// 0x71009FDC08
void Fn_71009FDC08(Obj9FDC08* self) {
    self->mUnk00 = G_710180D0D0;
    Fn_Ranges79EB20_Init((u8*)self + 0x8);
    Fn_Ranges79EB20_Init((u8*)self + 0xD8);
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    u64 v1 = At<u64>((void*)r2, 0x0);
    u64 v2 = At<u64>((void*)r2, 0x8);
    self->mUnk1B8 = v0;
    self->mUnk1A8 = v1;
    self->mUnk1B0 = v2;
    u64 r3 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r3, 0x10);
    u64 v4 = At<u64>((void*)r3, 0x0);
    u64 v5 = At<u64>((void*)r3, 0x8);
    self->mUnk1CC = v3;
    self->mUnk1D0 = 0x41C80000;
    At<u64>(self, 0x1BC) = v4;
    At<u64>(self, 0x1C4) = v5;
}
