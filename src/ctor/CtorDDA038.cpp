// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017867A8[] __asm__("g_71017867A8");
extern u8 G_7101786F00[] __asm__("g_7101786F00");
extern u8 G_7101787C48[] __asm__("g_7101787C48");
u64 Fn_7100DDA0B0(void*, void*) __asm__("Fn_7100DDA0B0");

struct ObjDDA038 {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mUnk0A;  // 0x0A
    u8 mPadB[0x1];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x10];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

u64 Fn_7100DDA038(ObjDDA038* self, u64 a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_7100DDA038");

// 0x7100DDA038
u64 Fn_7100DDA038(ObjDDA038* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    self->mUnk0A = 0x0;
    self->mUnk08 = 0x9;
    self->mUnk0C = 0xFFFFFFFF;
    self->mUnk10 = (u32)a1;
    self->mUnk14 = 0x3F800000;
    self->mUnk00 = G_71017867A8;
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    self->mUnk00 = G_7101787C48;
    self->mUnk20 = v1;
    self->mUnk28 = G_7101786F00;
    self->mUnk18 = v0;
    u64 v2 = At<u64>(a2, 0x8);
    u64 v3 = At<u64>(a2, 0x10);
    u64 v4 = At<u64>(a2, 0x18);
    u64 v5 = At<u64>(a2, 0x1D);
    self->mUnk50 = 0x0;
    At<u64>(self, 0x45) = v5;
    self->mUnk38 = v3;
    At<u64>(self, 0x40) = v4;
    self->mUnk30 = v2;
    self->mUnk70 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk88 = a4;
    self->mUnk90 = 0x0;
    return Fn_7100DDA0B0(self, a2);
}
