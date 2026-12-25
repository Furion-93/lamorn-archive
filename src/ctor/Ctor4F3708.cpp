// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017AA640[] __asm__("g_71017AA640");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj4F3708 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x5B];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x8C];
    u32 mUnkFC;  // 0xFC
    u8 mPad100[0x110];
    u8 mUnk210;  // 0x210
    u8 mPad211[0x17];
    u8 mUnk228;  // 0x228
    u8 mPad229[0x17];
    u8 mUnk240;  // 0x240
    u8 mPad241[0x17];
    u8 mUnk258;  // 0x258
    u8 mPad259[0x7];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u32 mUnk280;  // 0x280
    u8 mUnk284;  // 0x284
    u8 mPad285[0x18];
    u8 mUnk29D;  // 0x29D
    u8 mPad29E[0x2];
    u64 mUnk2A0;  // 0x2A0
};

void Init4F3708(Obj4F3708* self);

// 0x71004F3708
void Init4F3708(Obj4F3708* self) {
    u32 v0 = (u32)self->mUnk0C;
    self->mUnk08 = 0x2;
    u32 t0 = (u32)(v0 & 0xFCu);
    self->mUnk0C = (u8)t0;
    Fn_memset((u8*)self + 0x10, 0x0, 0x58);
    u32 v1 = self->mUnk6C;
    u32 t1 = (u32)((v1 & ~(u32)0x1FFFF) | ((0xB01u >> 0) & 0x1FFFF));
    self->mUnk68 = 0x2;
    self->mUnk6C = t1;
    Fn_memset((u8*)self + 0x70, 0x0, 0x61);
    At<u64>(self, 0xD4) = 0x0;
    At<u64>(self, 0xE4) = 0x3F8000003F800000;
    At<u64>(self, 0xDC) = 0x0;
    __builtin_memset((u8*)self + 0xEC, 0, 0x14);
    self->mUnk00 = G_71017AA640;
    self->mUnk210 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk258 = 0x0;
    __builtin_memset((u8*)self + 0x260, 0, 0x18);
    u8* early5 = (u8*)self + 0x190;
    Fn_memset((u8*)self + 0x100, 0x0, 0x8C);
    Fn_memset(early5, 0x0, 0x70);
    At<u64>(self, 0x288) = 0x0;
    self->mUnk278 = 0x1;
    self->mUnk280 = 0x1010000;
    self->mUnk284 = 0x0;
    At<u64>(self, 0x28F) = 0x1000100000000;
    u8* pa33 = (u8*)self + 0x299;
    At<u16>(self, 0x297) = 0x100;
    self->mUnk2A0 = 0x0;
    __builtin_memset(pa33, 0, 0x5);
}
