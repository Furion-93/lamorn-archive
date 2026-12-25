// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BFB9FC[] __asm__("g_7100BFB9FC");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017CB1B0[] __asm__("g_71017CB1B0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_ReservePodElems67F638(void*, u64) __asm__("_Z21ReservePodElems67F638P12PodElemArrayILm8EEm");

struct Obj67F504 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x38];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x1C];
    u8 mUnk160;  // 0x160
    u8 mPad161[0x13];
    u32 mUnk174;  // 0x174
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u32 mUnk190;  // 0x190
    u8 mUnk194;  // 0x194
    u8 mPad195[0x3];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x8C];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    void* mUnk238;  // 0x238
    u32 mUnk240;  // 0x240
    u8 mUnk244;  // 0x244
    u8 mPad245[0x3];
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x54];
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    void* mUnk2B0;  // 0x2B0
    u8 mPad2B8[0x14];
    u8 mUnk2CC;  // 0x2CC
    u8 mPad2CD[0x3];
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u8 mUnk2E4;  // 0x2E4
    u8 mPad2E5[0x8];
    u8 mUnk2ED;  // 0x2ED
};

u64 Fn_710067F504(Obj67F504* self, u64 a1) __asm__("Fn_710067F504");

// 0x710067F504
u64 Fn_710067F504(Obj67F504* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk160 = 0x0;
    self->mUnk00 = G_71017CB1B0;
    self->mUnkB0 = G_7100BFB9FC;
    self->mUnkB8 = 0x0;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk140 = 0xFFFFFFFF;
    self->mUnk194 = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk108 = v0;
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    self->mUnk230 = 0x0;
    self->mUnk244 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk2A0 = 0x0;
    self->mUnk2A8 = 0x0;
    self->mUnk2CC = 0x0;
    self->mUnkE0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF8 = v1;
    self->mUnk100 = v2;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    self->mUnk2D0 = v3;
    self->mUnk130 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk138 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x144) = 0x7F7FFFFF;
    u64 v5 = At<u64>(G_71013CB294, 0);
    At<u64>(self, 0x14C) = 0x0;
    At<u64>(self, 0x164) = v5;
    At<u64>(self, 0x16C) = v4;
    u32 v6 = At<u32>(G_71013CB294, 0x10);
    u64 v7 = At<u64>(G_71013CB294, 0);
    u64 v8 = At<u64>(G_71013CB294, 0x8);
    self->mUnk174 = v6;
    u32 v9 = At<u32>(G_71013CB294, 0x10);
    self->mUnk188 = v9;
    self->mUnk190 = 0x0;
    self->mUnk238 = (u8*)self + 0x19C;
    u64 v10 = At<u64>(G_71013CB294, 0x8);
    u32 v11 = At<u32>(G_71013CB294, 0x10);
    self->mUnk2E0 = v11;
    u64 v12 = self->mUnk30;
    self->mUnk2D8 = v10;
    self->mUnk178 = v7;
    self->mUnk180 = v8;
    self->mUnk240 = 0x0;
    self->mUnk2B0 = (u8*)self + 0x24C;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    u32 v13 = (u32)At<u8>((void*)v12, 0x48);
    self->mUnk2ED = 0x0;
    self->mUnk2E4 = (u8)v13;
    At<u64>(self, 0x2E5) = 0x0;
    return Fn_ReservePodElems67F638((u8*)self + 0x120, 0xA);
}
