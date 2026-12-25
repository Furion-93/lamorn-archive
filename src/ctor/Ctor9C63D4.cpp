// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017744A0[] __asm__("g_71017744A0");
extern u8 G_7101774530[] __asm__("g_7101774530");
extern u8 G_71017745B0[] __asm__("g_71017745B0");
extern u8 G_71017745F0[] __asm__("g_71017745F0");
extern u8 G_7101774620[] __asm__("g_7101774620");
extern u8 G_7101774658[] __asm__("g_7101774658");
extern u8 G_7101774680[] __asm__("g_7101774680");
extern u8 G_71017746E0[] __asm__("g_71017746E0");
extern u8 G_7101774720[] __asm__("g_7101774720");
extern u8 G_7101774760[] __asm__("g_7101774760");
extern u8 G_7101774790[] __asm__("g_7101774790");
extern u8 G_71017747C8[] __asm__("g_71017747C8");
extern u8 G_7101774CC0[] __asm__("g_7101774CC0");
extern u8 G_7101774D28[] __asm__("g_7101774D28");
void Fn_71009C6544(void*) __asm__("Fn_71009C6544");

struct Obj9C63D4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x24];
    void* mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    void* mUnk50;  // 0x50
    void* mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    void* mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    void* mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    void* mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    void* mUnkC8;  // 0xC8
    void* mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    void* mUnkF8;  // 0xF8
    void* mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    void* mUnk128;  // 0x128
    void* mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    void* mUnk140;  // 0x140
    void* mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
    void* mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    void* mUnk170;  // 0x170
    void* mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    void* mUnk188;  // 0x188
    void* mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    void* mUnk1A0;  // 0x1A0
    void* mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    void* mUnk1B8;  // 0x1B8
    void* mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    void* mUnk1D0;  // 0x1D0
    void* mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    void* mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    void* mUnk200;  // 0x200
    void* mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    void* mUnk218;  // 0x218
    void* mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    void* mUnk230;  // 0x230
    void* mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    void* mUnk248;  // 0x248
    void* mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    void* mUnk260;  // 0x260
    void* mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    void* mUnk278;  // 0x278
    void* mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    void* mUnk290;  // 0x290
    void* mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    void* mUnk2A8;  // 0x2A8
    void* mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
};

void Fn_71009C63D4(Obj9C63D4* self) __asm__("Fn_71009C63D4");

// 0x71009C63D4
void Fn_71009C63D4(Obj9C63D4* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017744A0;
    self->mUnk08 = 0x0;
    Fn_71009C6544((u8*)self + 0x18);
    self->mUnk208 = (u8*)self + 0x18;
    self->mUnk38 = G_7101774530;
    self->mUnk40 = (u8*)self + 0x18;
    self->mUnk68 = G_71017745F0;
    self->mUnk70 = (u8*)self + 0x18;
    self->mUnk210 = 0x0;
    self->mUnk220 = (u8*)self + 0x18;
    self->mUnk228 = 0x0;
    self->mUnk238 = (u8*)self + 0x18;
    self->mUnk240 = 0x0;
    self->mUnk250 = (u8*)self + 0x18;
    self->mUnk258 = 0x0;
    self->mUnk268 = (u8*)self + 0x18;
    self->mUnk270 = 0x0;
    self->mUnk280 = (u8*)self + 0x18;
    self->mUnk288 = 0x0;
    self->mUnk298 = (u8*)self + 0x18;
    self->mUnk2A0 = 0x0;
    self->mUnk2B0 = (u8*)self + 0x18;
    self->mUnk2B8 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = G_7101774620;
    self->mUnk98 = G_7101774658;
    self->mUnkA0 = (u8*)self + 0x18;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = G_7101774680;
    self->mUnkC8 = G_71017746E0;
    self->mUnkD0 = (u8*)self + 0x18;
    self->mUnk218 = G_7101774D28;
    self->mUnk230 = G_7101774D28;
    self->mUnk248 = G_7101774D28;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = G_7101774D28;
    self->mUnk1B8 = G_7101774D28;
    self->mUnk1C0 = (u8*)self + 0x18;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = G_7101774D28;
    self->mUnk1E8 = G_7101774D28;
    self->mUnk1F0 = (u8*)self + 0x18;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = G_7101774D28;
    self->mUnk260 = G_7101774720;
    self->mUnk278 = G_7101774760;
    self->mUnk290 = G_7101774790;
    self->mUnk2A8 = G_71017747C8;
    self->mUnk48 = 0x0;
    self->mUnk50 = G_71017745B0;
    self->mUnk58 = (u8*)self + 0x18;
    self->mUnk60 = 0x0;
    self->mUnk88 = (u8*)self + 0x18;
    self->mUnk90 = 0x0;
    self->mUnkB8 = (u8*)self + 0x18;
    self->mUnkC0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = G_7101774CC0;
    self->mUnkE8 = (u8*)self + 0x18;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = G_7101774CC0;
    self->mUnk100 = (u8*)self + 0x18;
    self->mUnk108 = 0x0;
    self->mUnk110 = G_7101774CC0;
    self->mUnk118 = (u8*)self + 0x18;
    self->mUnk120 = 0x0;
    self->mUnk128 = G_7101774CC0;
    self->mUnk130 = (u8*)self + 0x18;
    self->mUnk138 = 0x0;
    self->mUnk140 = G_7101774CC0;
    self->mUnk148 = (u8*)self + 0x18;
    self->mUnk150 = 0x0;
    self->mUnk158 = G_7101774CC0;
    self->mUnk160 = (u8*)self + 0x18;
    self->mUnk168 = 0x0;
    self->mUnk170 = G_7101774CC0;
    self->mUnk178 = (u8*)self + 0x18;
    self->mUnk180 = 0x0;
    self->mUnk188 = G_7101774CC0;
    self->mUnk190 = (u8*)self + 0x18;
    self->mUnk1A8 = (u8*)self + 0x18;
    self->mUnk1B0 = 0x0;
    self->mUnk1D8 = (u8*)self + 0x18;
    self->mUnk1E0 = 0x0;
}
