// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6B1C54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u16 mUnk68;  // 0x68
    u8 mUnk6A;  // 0x6A
    u8 mPad6B[0x5];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u16 mUnk98;  // 0x98
    u8 mUnk9A;  // 0x9A
    u8 mPad9B[0x5];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0xB0];
    void* mUnk158;  // 0x158
    u8 mPad160[0x30];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    void* mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x8];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mUnk1E0;  // 0x1E0
    u8 mPad1E1[0xB];
    u32 mUnk1EC;  // 0x1EC
    u8 mUnk1F0;  // 0x1F0
    u8 mPad1F1[0x2B];
    u16 mUnk21C;  // 0x21C
    u8 mPad21E[0x4];
    u8 mUnk222;  // 0x222
    u8 mPad223[0x11];
    u32 mUnk234;  // 0x234
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u16 mUnk260;  // 0x260
    u8 mUnk262;  // 0x262
    u8 mPad263[0x5];
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u32 mUnk2A0;  // 0x2A0
};

void Init6B1C54(Obj6B1C54* self);

// 0x71006B1C54
void Init6B1C54(Obj6B1C54* self) {
    self->mUnk68 = 0x0;
    self->mUnk6A = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk60 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk90 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk98 = 0x0;
    self->mUnk9A = 0x0;
    self->mUnk20 = 0x3F8000003F800000;
    self->mUnk28 = 0x3F8000003F800000;
    self->mUnk30 = 0x3F8000003F800000;
    self->mUnk38 = 0x3F8000003F800000;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnkA0 = 0x3F8000003F800000;
    At<u64>(self, 0xA8) = 0x0;
    At<u64>(self, 0xAF) = 0x0;
    Fn_memset((u8*)self + 0xB8, 0x0, 0xF8);
    self->mUnk158 = (u8*)self + 0xC4;
    self->mUnk1E0 = 0x1;
    self->mUnk1F0 = 0x1;
    self->mUnk1A0 = (u8*)self + 0x16C;
    At<u64>(self, 0x1F4) = 0x3E4CCCCD3F800000;
    At<u64>(self, 0x204) = 0xBF800000BF800000;
    At<u64>(self, 0x1E4) = 0x3F800000402A9FBE;
    At<u64>(self, 0x20C) = 0x20000BF800000;
    self->mUnk1EC = 0x3F59999A;
    At<u64>(self, 0x214) = 0x101010000000A;
    self->mUnk21C = 0x101;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x1FC) = 0x3F8000003F800000;
    At<u32>(self, 0x21E) = 0x0;
    self->mUnk222 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk258 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk260 = 0x0;
    self->mUnk262 = 0x0;
    self->mUnk288 = 0x0;
    At<u64>(self, 0x224) = v0;
    At<u64>(self, 0x22C) = v1;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk2A0 = 0x1010101;
    self->mUnk234 = v2;
    self->mUnk268 = 0xA00000000;
    self->mUnk270 = 0x3F00000000000000;
    self->mUnk278 = 0x461C400000000000;
    self->mUnk280 = 0x42C8000042C80000;
    self->mUnk290 = 0x3F800000;
    self->mUnk298 = 0x1003F800000;
    At<u64>(self, 0x2A4) = 0x101000100010000;
    At<u64>(self, 0x2AC) = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
}
