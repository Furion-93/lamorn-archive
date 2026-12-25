// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101811360[] __asm__("g_7101811360");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_71008F133C() __asm__("Fn_71008F133C");
void Fn_Owner903128_Init(void*) __asm__("_ZN11Owner9031284InitEv");

struct ObjA10814 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x14];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    void* mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x70];
    u16 mUnk128;  // 0x128
    u16 mUnk12A;  // 0x12A
};

void Fn_7100A10814(ObjA10814* self, u64 a1) __asm__("Fn_7100A10814");

// 0x7100A10814
void Fn_7100A10814(ObjA10814* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101811360;
    __builtin_memset((u8*)self + 0x38, 0, 0x28);
    At<u64>(self, 0x5D) = 0x0;
    self->mUnk68 = 0x0;
    __builtin_memset((u8*)self + 0x80, 0, 0x10);
    self->mUnk90 = (u8*)self + 0x70;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    u8* pa14 = (u8*)self + 0xB8;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    Fn_Owner903128_Init(pa14);
    u64 r2 = Fn_71008F133C();
    self->mUnk128 = (u16)(u32)r2;
    self->mUnk12A = 0x0;
    At<u64>(self, 0x12C) = 0xFFFFFFFE;
}
