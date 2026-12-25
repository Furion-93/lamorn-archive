// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern const u32 G_71013CB2A4 __asm__("g_71013CB2A4");
extern u8 G_71017C2FF0[] __asm__("g_71017C2FF0");

struct Obj6C80C8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u16 mUnk50;  // 0x50
    u8 mUnk52;  // 0x52
    u8 mPad53[0x5];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u16 mUnk80;  // 0x80
    u8 mUnk82;  // 0x82
    u8 mPad83[0x5];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u16 mUnkB0;  // 0xB0
    u8 mUnkB2;  // 0xB2
    u8 mPadB3[0x5];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u16 mUnkE0;  // 0xE0
    u8 mUnkE2;  // 0xE2
    u8 mPadE3[0x5];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u16 mUnk110;  // 0x110
    u8 mUnk112;  // 0x112
    u8 mPad113[0x5];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u16 mUnk140;  // 0x140
    u8 mUnk142;  // 0x142
    u8 mPad143[0x5];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u16 mUnk170;  // 0x170
    u8 mUnk172;  // 0x172
    u8 mPad173[0x5];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u16 mUnk1A0;  // 0x1A0
    u8 mUnk1A2;  // 0x1A2
    u8 mPad1A3[0x5];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u16 mUnk1D0;  // 0x1D0
    u8 mUnk1D2;  // 0x1D2
    u8 mPad1D3[0x5];
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u16 mUnk200;  // 0x200
    u8 mUnk202;  // 0x202
    u8 mPad203[0x5];
    u16 mUnk208;  // 0x208
    u8 mPad20A[0x6];
    void* mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x4];
    void* mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
};

void Fn_71006C80C8(Obj6C80C8* self) __asm__("Fn_71006C80C8");

// 0x71006C80C8
void Fn_71006C80C8(Obj6C80C8* self) {
    self->mUnk50 = 0x0;
    self->mUnk20 = 0x4;
    self->mUnk00 = G_71017C2FF0;
    u32 v0 = G_71013CB2A4;
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB29C, 0);
    u64 v3 = At<u64>(G_71013CB294, 0);
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk52 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk82 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnk18 = v0;
    self->mUnkB2 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE2 = 0x0;
    self->mUnk48 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk78 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkA8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnkD8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk108 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk138 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk168 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk198 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1C8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk1F8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk110 = 0x0;
    self->mUnk112 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk142 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk172 = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk1A2 = 0x0;
    self->mUnk1D0 = 0x0;
    self->mUnk1D2 = 0x0;
    self->mUnk200 = 0x0;
    self->mUnk202 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk210 = G_71013A57F2;
    self->mUnk220 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk228 = v3;
    self->mUnk240 = G_71013A57F2;
    self->mUnk250 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = G_71013CB2A4;
    self->mUnk238 = v5;
    self->mUnk258 = 0x1;
    self->mUnk260 = 0x100000064;
    self->mUnk230 = v4;
    self->mUnk268 = 0x10000;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk1E0 = 0x0;
}
