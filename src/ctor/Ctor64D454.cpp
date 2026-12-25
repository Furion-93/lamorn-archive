// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017CCF50[] __asm__("g_71017CCF50");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_Object64D4C8_C2Ev(void*) __asm__("_ZN12Object64D4C8C2Ev");

struct Obj64D454 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0xF8];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u8 mPad158[0x10];
    u8 mUnk168;  // 0x168
    u8 mPad169[0x13];
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u16 mUnk194;  // 0x194
};

void Fn_710064D454(Obj64D454* self, u64 a1) __asm__("Fn_710064D454");

// 0x710064D454
void Fn_710064D454(Obj64D454* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017CCF50;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk40 = 0x0;
    Fn_Object64D4C8_C2Ev((u8*)self + 0x48);
    self->mUnk140 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk148 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk150 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk168 = 0x0;
    At<u64>(self, 0x16C) = 0x0;
    At<u64>(self, 0x174) = 0x0;
    self->mUnk17C = 0x0;
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x180) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk190 = v0;
    self->mUnk194 = 0x0;
}
