// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101774800[] __asm__("g_7101774800");
extern u8 G_7101774890[] __asm__("g_7101774890");
extern u8 G_7101774910[] __asm__("g_7101774910");
extern u8 G_7101774950[] __asm__("g_7101774950");
extern u8 G_7101774980[] __asm__("g_7101774980");
extern u8 G_71017749B8[] __asm__("g_71017749B8");
extern ENGINE_API u8 G_71017749D0[] __asm__("g_71017749D0");
extern u8 G_7101774A40[] __asm__("g_7101774A40");
extern u8 G_7101774A80[] __asm__("g_7101774A80");
extern u8 G_7101774AC0[] __asm__("g_7101774AC0");
extern u8 G_7101774AF0[] __asm__("g_7101774AF0");
extern u8 G_7101774B28[] __asm__("g_7101774B28");
extern ENGINE_API u8 G_7101774D80[] __asm__("g_7101774D80");
extern u8 G_7101774DF8[] __asm__("g_7101774DF8");
void Fn_7100942808(void*) __asm__("Fn_7100942808");

struct Obj942698 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x1C];
    void* mUnk30;  // 0x30
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    void* mUnk48;  // 0x48
    void* mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    void* mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    void* mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    void* mUnk90;  // 0x90
    void* mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    void* mUnkC0;  // 0xC0
    void* mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    void* mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    void* mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    void* mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    void* mUnk120;  // 0x120
    void* mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    void* mUnk138;  // 0x138
    void* mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    void* mUnk150;  // 0x150
    void* mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    void* mUnk168;  // 0x168
    void* mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    void* mUnk180;  // 0x180
    void* mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    void* mUnk198;  // 0x198
    void* mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    void* mUnk1B0;  // 0x1B0
    void* mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    void* mUnk1C8;  // 0x1C8
    void* mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    void* mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    void* mUnk1F8;  // 0x1F8
    void* mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    void* mUnk210;  // 0x210
    void* mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    void* mUnk228;  // 0x228
    void* mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    void* mUnk240;  // 0x240
    void* mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    void* mUnk258;  // 0x258
    void* mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    void* mUnk270;  // 0x270
    void* mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    void* mUnk288;  // 0x288
    void* mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    void* mUnk2A0;  // 0x2A0
    void* mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
};

void Init942698(Obj942698* self);

// 0x7100942698
void Init942698(Obj942698* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_7101774800;
    self->mUnk08 = 0x0;
    Fn_7100942808((u8*)self + 0x18);
    self->mUnk200 = (u8*)self + 0x18;
    self->mUnk30 = G_7101774890;
    self->mUnk38 = (u8*)self + 0x18;
    self->mUnk60 = G_7101774950;
    self->mUnk68 = (u8*)self + 0x18;
    self->mUnk208 = 0x0;
    self->mUnk218 = (u8*)self + 0x18;
    self->mUnk220 = 0x0;
    self->mUnk230 = (u8*)self + 0x18;
    self->mUnk238 = 0x0;
    self->mUnk248 = (u8*)self + 0x18;
    self->mUnk250 = 0x0;
    self->mUnk260 = (u8*)self + 0x18;
    self->mUnk268 = 0x0;
    self->mUnk278 = (u8*)self + 0x18;
    self->mUnk280 = 0x0;
    self->mUnk290 = (u8*)self + 0x18;
    self->mUnk298 = 0x0;
    self->mUnk2A8 = (u8*)self + 0x18;
    self->mUnk2B0 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = G_7101774980;
    self->mUnk90 = G_71017749B8;
    self->mUnk98 = (u8*)self + 0x18;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = (G_71017749D0 + 0x10);
    self->mUnkC0 = G_7101774A40;
    self->mUnkC8 = (u8*)self + 0x18;
    self->mUnk210 = G_7101774DF8;
    self->mUnk228 = G_7101774DF8;
    self->mUnk240 = G_7101774DF8;
    self->mUnk190 = 0x0;
    self->mUnk198 = G_7101774DF8;
    self->mUnk1B0 = G_7101774DF8;
    self->mUnk1B8 = (u8*)self + 0x18;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = G_7101774DF8;
    self->mUnk1E0 = G_7101774DF8;
    self->mUnk1E8 = (u8*)self + 0x18;
    self->mUnk1F0 = 0x0;
    self->mUnk1F8 = G_7101774DF8;
    self->mUnk258 = G_7101774A80;
    self->mUnk270 = G_7101774AC0;
    self->mUnk288 = G_7101774AF0;
    self->mUnk2A0 = G_7101774B28;
    self->mUnk40 = 0x0;
    self->mUnk48 = G_7101774910;
    self->mUnk50 = (u8*)self + 0x18;
    self->mUnk58 = 0x0;
    self->mUnk80 = (u8*)self + 0x18;
    self->mUnk88 = 0x0;
    self->mUnkB0 = (u8*)self + 0x18;
    self->mUnkB8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = (G_7101774D80 + 0x10);
    self->mUnkE0 = (u8*)self + 0x18;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = (G_7101774D80 + 0x10);
    self->mUnkF8 = (u8*)self + 0x18;
    self->mUnk100 = 0x0;
    self->mUnk108 = (G_7101774D80 + 0x10);
    self->mUnk110 = (u8*)self + 0x18;
    self->mUnk118 = 0x0;
    self->mUnk120 = (G_7101774D80 + 0x10);
    self->mUnk128 = (u8*)self + 0x18;
    self->mUnk130 = 0x0;
    self->mUnk138 = (G_7101774D80 + 0x10);
    self->mUnk140 = (u8*)self + 0x18;
    self->mUnk148 = 0x0;
    self->mUnk150 = (G_7101774D80 + 0x10);
    self->mUnk158 = (u8*)self + 0x18;
    self->mUnk160 = 0x0;
    self->mUnk168 = (G_7101774D80 + 0x10);
    self->mUnk170 = (u8*)self + 0x18;
    self->mUnk178 = 0x0;
    self->mUnk180 = (G_7101774D80 + 0x10);
    self->mUnk188 = (u8*)self + 0x18;
    self->mUnk1A0 = (u8*)self + 0x18;
    self->mUnk1A8 = 0x0;
    self->mUnk1D0 = (u8*)self + 0x18;
    self->mUnk1D8 = 0x0;
}
