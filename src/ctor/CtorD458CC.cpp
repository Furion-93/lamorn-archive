// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101774140[] __asm__("g_7101774140");
extern u8 G_71017741D0[] __asm__("g_71017741D0");
extern u8 G_7101774250[] __asm__("g_7101774250");
extern u8 G_7101774290[] __asm__("g_7101774290");
extern u8 G_71017742C0[] __asm__("g_71017742C0");
extern u8 G_71017742F8[] __asm__("g_71017742F8");
extern u8 G_7101774320[] __asm__("g_7101774320");
extern u8 G_7101774380[] __asm__("g_7101774380");
extern u8 G_71017743C0[] __asm__("g_71017743C0");
extern u8 G_7101774400[] __asm__("g_7101774400");
extern u8 G_7101774430[] __asm__("g_7101774430");
extern u8 G_7101774468[] __asm__("g_7101774468");
extern u8 G_7101774BF0[] __asm__("g_7101774BF0");
extern u8 G_7101774C58[] __asm__("g_7101774C58");
void Fn_nn_os(void*, u32, s32) __asm__("_ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi");

struct ObjD458CC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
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

void InitD458CC(ObjD458CC* self);

// 0x7100D458CC
void InitD458CC(ObjD458CC* self) {
    self->mUnk18 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk00 = G_7101774140;
    self->mUnk08 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    Fn_nn_os((u8*)self + 0x18, 0x1, 0x0);
    self->mUnk208 = (u8*)self + 0x18;
    self->mUnk38 = G_71017741D0;
    self->mUnk40 = (u8*)self + 0x18;
    self->mUnk68 = G_7101774290;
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
    self->mUnk80 = G_71017742C0;
    self->mUnk98 = G_71017742F8;
    self->mUnkA0 = (u8*)self + 0x18;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = G_7101774320;
    self->mUnkC8 = G_7101774380;
    self->mUnkD0 = (u8*)self + 0x18;
    self->mUnk218 = G_7101774C58;
    self->mUnk230 = G_7101774C58;
    self->mUnk248 = G_7101774C58;
    self->mUnk198 = 0x0;
    self->mUnk1A0 = G_7101774C58;
    self->mUnk1B8 = G_7101774C58;
    self->mUnk1C0 = (u8*)self + 0x18;
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = G_7101774C58;
    self->mUnk1E8 = G_7101774C58;
    self->mUnk1F0 = (u8*)self + 0x18;
    self->mUnk1F8 = 0x0;
    self->mUnk200 = G_7101774C58;
    self->mUnk260 = G_71017743C0;
    self->mUnk278 = G_7101774400;
    self->mUnk290 = G_7101774430;
    self->mUnk2A8 = G_7101774468;
    self->mUnk48 = 0x0;
    self->mUnk50 = G_7101774250;
    self->mUnk58 = (u8*)self + 0x18;
    self->mUnk60 = 0x0;
    self->mUnk88 = (u8*)self + 0x18;
    self->mUnk90 = 0x0;
    self->mUnkB8 = (u8*)self + 0x18;
    self->mUnkC0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = G_7101774BF0;
    self->mUnkE8 = (u8*)self + 0x18;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = G_7101774BF0;
    self->mUnk100 = (u8*)self + 0x18;
    self->mUnk108 = 0x0;
    self->mUnk110 = G_7101774BF0;
    self->mUnk118 = (u8*)self + 0x18;
    self->mUnk120 = 0x0;
    self->mUnk128 = G_7101774BF0;
    self->mUnk130 = (u8*)self + 0x18;
    self->mUnk138 = 0x0;
    self->mUnk140 = G_7101774BF0;
    self->mUnk148 = (u8*)self + 0x18;
    self->mUnk150 = 0x0;
    self->mUnk158 = G_7101774BF0;
    self->mUnk160 = (u8*)self + 0x18;
    self->mUnk168 = 0x0;
    self->mUnk170 = G_7101774BF0;
    self->mUnk178 = (u8*)self + 0x18;
    self->mUnk180 = 0x0;
    self->mUnk188 = G_7101774BF0;
    self->mUnk190 = (u8*)self + 0x18;
    self->mUnk1A8 = (u8*)self + 0x18;
    self->mUnk1B0 = 0x0;
    self->mUnk1D8 = (u8*)self + 0x18;
    self->mUnk1E0 = 0x0;
}
