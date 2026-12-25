// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj11CBC5C {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u16 mUnk58;  // 0x58
    u8 mUnk5A;  // 0x5A
    u8 mPad5B[0x5];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u16 mUnk88;  // 0x88
    u8 mUnk8A;  // 0x8A
    u8 mPad8B[0x5];
    void* mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u16 mUnkD0;  // 0xD0
    u8 mUnkD2;  // 0xD2
    u8 mPadD3[0x5];
    void* mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u16 mUnk118;  // 0x118
    u8 mUnk11A;  // 0x11A
    u8 mPad11B[0x5];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u16 mUnk148;  // 0x148
    u8 mUnk14A;  // 0x14A
    u8 mPad14B[0x5];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u16 mUnk178;  // 0x178
    u8 mUnk17A;  // 0x17A
    u8 mPad17B[0x5];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u16 mUnk1A8;  // 0x1A8
    u8 mUnk1AA;  // 0x1AA
    u8 mPad1AB[0x5];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u16 mUnk1D8;  // 0x1D8
    u8 mUnk1DA;  // 0x1DA
    u8 mPad1DB[0x5];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u16 mUnk208;  // 0x208
    u8 mUnk20A;  // 0x20A
    u8 mPad20B[0x5];
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u16 mUnk238;  // 0x238
    u8 mUnk23A;  // 0x23A
    u8 mPad23B[0x5];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u16 mUnk268;  // 0x268
    u8 mUnk26A;  // 0x26A
    u8 mPad26B[0x5];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u16 mUnk298;  // 0x298
    u8 mUnk29A;  // 0x29A
    u8 mPad29B[0x5];
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u8 mUnk2B0;  // 0x2B0
    u8 mPad2B1[0xB];
    u32 mUnk2BC;  // 0x2BC
};

void Fn_71011CBC5C(Obj11CBC5C* self) __asm__("Fn_71011CBC5C");

// 0x71011CBC5C
void Fn_71011CBC5C(Obj11CBC5C* self) {
    Fn_memset(self, 0x0, 0x50);
    self->mUnk50 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk58 = 0x0;
    self->mUnk5A = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk88 = 0x0;
    self->mUnk8A = 0x0;
    self->mUnk90 = G_71013A57F2;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkD0 = 0x0;
    self->mUnkD2 = 0x0;
    self->mUnkD8 = G_71013A57F2;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk118 = 0x0;
    self->mUnk11A = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk148 = 0x0;
    self->mUnk14A = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk178 = 0x0;
    self->mUnk17A = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1A8 = 0x0;
    self->mUnk1AA = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1D8 = 0x0;
    self->mUnk1DA = 0x0;
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk208 = 0x0;
    self->mUnk20A = 0x0;
    __builtin_memset((u8*)self + 0x210, 0, 0x20);
    self->mUnk230 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk238 = 0x0;
    self->mUnk23A = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk260 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk268 = 0x0;
    self->mUnk26A = 0x0;
    self->mUnk270 = 0x0;
    self->mUnk278 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk288 = 0x0;
    self->mUnk290 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk298 = 0x0;
    self->mUnk29A = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnk2A8 = 0x3200000000;
    self->mUnk2B0 = 0x0;
    At<u64>(self, 0x2B4) = 0x100000000;
    self->mUnk2BC = 0x1;
}
