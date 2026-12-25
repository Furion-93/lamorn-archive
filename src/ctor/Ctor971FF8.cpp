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

extern u8 G_7101816350[] __asm__("g_7101816350");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj971FF8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x10];
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x10];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x130];
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0xC4];
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
};

void Fn_7100971FF8(Obj971FF8* self) __asm__("Fn_7100971FF8");

// 0x7100971FF8
void Fn_7100971FF8(Obj971FF8* self) {
    self->mUnk00 = G_7101816350;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk18 = v0;
    u64 r1 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk2C = v3;
    u64 r2 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x30) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk40 = v6;
    u64 r3 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x44) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnk54 = v9;
    u64 r4 = Fn_71001CFE90();
    u32 v12 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0x58) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnk68 = v12;
    u64 r5 = Fn_71001CFE90();
    u32 v15 = At<u32>((void*)r5, 0x10);
    At<Copy8<16>>(self, 0x6C) = At<Copy8<16>>((void*)r5, 0x0);
    self->mUnk7C = v15;
    u64 r6 = Fn_71001CFE90();
    u32 v18 = At<u32>((void*)r6, 0x10);
    At<Copy8<16>>(self, 0x80) = At<Copy8<16>>((void*)r6, 0x0);
    self->mUnk90 = v18;
    u64 r7 = Fn_71001CFE90();
    u32 v21 = At<u32>((void*)r7, 0x10);
    At<Copy8<16>>(self, 0x94) = At<Copy8<16>>((void*)r7, 0x0);
    self->mUnkA4 = v21;
    Fn_InitIdRefs50D52C((u8*)self + 0xA8);
    Fn_InitIdRefs50D52C((u8*)self + 0x128);
    Fn_7100226710((u8*)self + 0x1A8);
    self->mUnk1E0 = 0x0;
    self->mUnk1D8 = 0x4080000000000000;
    Fn_7100226710((u8*)self + 0x1E8);
    Fn_7100226710((u8*)self + 0x218);
    Fn_7100226710((u8*)self + 0x248);
    Fn_7100226710((u8*)self + 0x278);
    self->mUnk2A8 = 0x42A0000041C80000;
    self->mUnk2B0 = 0x4190000041400000;
    self->mUnk2B8 = 0x3F2666663F400000;
    self->mUnk2C0 = 0x3E800000;
    self->mUnk2C8 = 0x42340000C1700000;
    self->mUnk2D0 = 0x3F20000042480000;
    self->mUnk2D8 = 0xC110000040400000;
    self->mUnk2E0 = 0x3F000000;
}
