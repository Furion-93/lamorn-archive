// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj73D9A0 {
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
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x14];
    void* mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0xC];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mPad134[0x18];
    u32 mUnk14C;  // 0x14C
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x14];
    void* mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0xC];
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x4];
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u32 mUnk220;  // 0x220
    u8 mPad224[0x18];
    u32 mUnk23C;  // 0x23C
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    u8 mPad25C[0xA4];
    void* mUnk300;  // 0x300
    u8 mPad308[0x30];
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    void* mUnk348;  // 0x348
    u8 mPad350[0x8];
    u64 mUnk358;  // 0x358
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u64 mUnk370;  // 0x370
    u32 mUnk378;  // 0x378
    u8 mPad37C[0x4];
    u64 mUnk380;  // 0x380
    u64 mUnk388;  // 0x388
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    u32 mUnk3A0;  // 0x3A0
    u8 mPad3A4[0x4];
    u64 mUnk3A8;  // 0x3A8
    u64 mUnk3B0;  // 0x3B0
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x4];
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u8 mUnk3D0;  // 0x3D0
    u8 mPad3D1[0x7];
    u64 mUnk3D8;  // 0x3D8
    u64 mUnk3E0;  // 0x3E0
    u32 mUnk3E8;  // 0x3E8
    u8 mPad3EC[0x4];
    u64 mUnk3F0;  // 0x3F0
    u64 mUnk3F8;  // 0x3F8
    u8 mUnk400;  // 0x400
    u8 mPad401[0x7];
    u8 mUnk408;  // 0x408
    u8 mPad409[0x7];
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u64 mUnk450;  // 0x450
    u32 mUnk458;  // 0x458
    u8 mPad45C[0x8];
    u32 mUnk464;  // 0x464
    u64 mUnk468;  // 0x468
    u16 mUnk470;  // 0x470
    u8 mUnk472;  // 0x472
};

void Init73D9A0(Obj73D9A0* self);

// 0x710073D9A0
void Init73D9A0(Obj73D9A0* self) {
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = 0x0;
    self->mUnk28 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk30 = 0x0;
    self->mUnk38 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk40 = 0x0;
    self->mUnk48 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk50 = 0x0;
    self->mUnk58 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk60 = 0x0;
    self->mUnk68 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk70 = 0x0;
    self->mUnk78 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v1 = At<u32>(G_71013CB294, 0x10);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    self->mUnk80 = 0x0;
    u64 v5 = At<u64>(G_71013CB294, 0);
    self->mUnkC8 = G_71013A57F2;
    self->mUnkD0 = 0x0;
    self->mUnk1A0 = v1;
    u64 v6 = At<u64>(G_71013CB294, 0);
    u64 v7 = At<u64>(G_71013CB294, 0x8);
    self->mUnk1B8 = G_71013A57F2;
    self->mUnk1C0 = 0x0;
    u64 v8 = At<u64>(G_71013CB294, 0x8);
    self->mUnkB0 = v2;
    At<u32>(self, 0xF7) = 0x0;
    self->mUnkF0 = v2;
    At<u32>(self, 0xF4) = 0x0;
    self->mUnk190 = v6;
    self->mUnk198 = v7;
    u32 v9 = At<u32>(G_71013CB294, 0x10);
    self->mUnk98 = 0x0;
    self->mUnkA0 = v3;
    self->mUnkA8 = v4;
    self->mUnkE0 = v3;
    self->mUnkE8 = v4;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    At<u64>(self, 0xB4) = 0x3F8000003F800000;
    At<u64>(self, 0xBC) = 0x3F8000003F800000;
    self->mUnkD8 = 0x0;
    At<u16>(self, 0xFB) = 0x1;
    self->mUnk100 = 0x3F8000003F800000;
    self->mUnk108 = 0x0;
    self->mUnk130 = 0x1;
    At<u64>(self, 0x134) = 0x3F800000425C0000;
    self->mUnk14C = 0x0;
    At<u64>(self, 0x144) = 0x0;
    At<u64>(self, 0x13C) = 0x0;
    self->mUnk160 = 0x101010000010000;
    self->mUnk168 = 0x100;
    At<u64>(self, 0x1A4) = 0x3F8000003F800000;
    At<u64>(self, 0x1AC) = 0x3F8000003F800000;
    self->mUnk1E0 = v9;
    self->mUnk1C8 = 0x0;
    At<u32>(self, 0x1E7) = 0x0;
    At<u32>(self, 0x1E4) = 0x0;
    At<u16>(self, 0x1EB) = 0x1;
    self->mUnk1F0 = 0x3F8000003F800000;
    self->mUnk1F8 = 0x0;
    self->mUnk220 = 0x1;
    At<u64>(self, 0x224) = 0x3F800000425C0000;
    self->mUnk23C = 0x0;
    At<u64>(self, 0x234) = 0x0;
    At<u64>(self, 0x22C) = 0x0;
    self->mUnk250 = 0x101010000010000;
    self->mUnk258 = 0x100;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk150 = 0x42B40000;
    self->mUnk158 = 0x41200000;
    self->mUnk180 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk1D0 = v5;
    self->mUnk1D8 = v8;
    self->mUnk210 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk200 = 0x0;
    self->mUnk208 = 0x0;
    self->mUnk240 = 0x42B40000;
    self->mUnk248 = 0x41200000;
    Fn_memset((u8*)self + 0x260, 0x0, 0xF8);
    self->mUnk300 = (u8*)self + 0x26C;
    self->mUnk338 = 0x0;
    self->mUnk348 = (u8*)self + 0x314;
    u64 v10 = At<u64>(G_71013CB294, 0);
    u64 v11 = At<u64>(G_71013CB294, 0x8);
    self->mUnk340 = 0x0;
    self->mUnk358 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk380 = 0x0;
    self->mUnk388 = v0;
    self->mUnk368 = v10;
    u32 v12 = At<u32>(G_71013CB294, 0x10);
    self->mUnk370 = v11;
    self->mUnk378 = v12;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v13 = At<u64>(G_71013CB294, 0);
    u64 v14 = At<u64>(G_71013CB294, 0x8);
    self->mUnk3C0 = 0x0;
    u32 v15 = At<u32>(G_71013CB294, 0x10);
    self->mUnk3C8 = v0;
    self->mUnk390 = v13;
    self->mUnk398 = v14;
    self->mUnk3A0 = v15;
    self->mUnk3A8 = v13;
    self->mUnk3B0 = v14;
    self->mUnk3B8 = v15;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk3F0 = 0x0;
    self->mUnk3F8 = v0;
    self->mUnk3D0 = 0x1;
    u64 v16 = At<u64>(G_71013CB294, 0);
    u64 v17 = At<u64>(G_71013CB294, 0x8);
    self->mUnk3D8 = v16;
    u32 v18 = At<u32>(G_71013CB294, 0x10);
    self->mUnk3E0 = v17;
    self->mUnk3E8 = v18;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk410 = 0x0;
    self->mUnk418 = 0x0;
    self->mUnk400 = 0x1;
    self->mUnk408 = 0x1;
    self->mUnk420 = 0x0;
    self->mUnk428 = 0x0;
    self->mUnk430 = 0x0;
    self->mUnk438 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk440 = 0x0;
    self->mUnk448 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk450 = 0x0;
    self->mUnk458 = 0x4;
    self->mUnk464 = 0x0;
    self->mUnk470 = 0x0;
    self->mUnk472 = 0x0;
    self->mUnk468 = 0x100000101000101;
    At<u64>(self, 0x45C) = 0x0;
}
