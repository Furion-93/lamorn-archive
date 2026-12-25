// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F3EE08[] __asm__("g_7100F3EE08");
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71017C5AA0[] __asm__("g_71017C5AA0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_InitEntry534318(void*, u64, void*, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj77B534 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x30];
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x10];
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x7];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x7];
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u8 mUnkF8;  // 0xF8
    u8 mPadF9[0x7];
    u64 mUnk100;  // 0x100
    u8 mUnk108;  // 0x108
    u8 mPad109[0x7];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
    u8 mUnk138;  // 0x138
    u8 mPad139[0x7];
    u64 mUnk140;  // 0x140
    u8 mUnk148;  // 0x148
    u8 mPad149[0x7];
    u64 mUnk150;  // 0x150
    u8 mPad158[0xC];
    u8 mUnk164;  // 0x164
    u8 mPad165[0x3];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x10];
    u32 mUnk17C;  // 0x17C
    u8 mUnk180;  // 0x180
    u8 mPad181[0x3];
    f32 mUnk184;  // 0x184
    u8 mPad188[0x10];
    u8 mUnk198;  // 0x198
    u8 mPad199[0x3];
    f32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x7];
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x7];
    u8 mUnk1B8;  // 0x1B8
    u8 mPad1B9[0x7];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
};

void Fn_710077B534(Obj77B534* self, u64 a1) __asm__("Fn_710077B534");

// 0x710077B534
void Fn_710077B534(Obj77B534* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C5AA0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F3EE08;
    self->mUnk78 = 0x0;
    Fn_InitEntry534318((frame + 0x0), 0x46534D43, G_71013C19FC, G_71013C19FC, 0x0);
    Fn_memcpy((u8*)self + 0x80, (frame + 0x0), 0x30);
    self->mUnkB0 = G_71013A57F2;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk164 = 0x0;
    self->mUnk168 = 0x0;
    u64 r3 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r3, 0x10);
    u64 v1 = At<u64>((void*)r3, 0x0);
    u64 v2 = At<u64>((void*)r3, 0x8);
    At<u64>(self, 0x16C) = v1;
    At<u64>(self, 0x174) = v2;
    self->mUnk180 = 0x0;
    u64 v3 = self->mUnk30;
    self->mUnk17C = v0;
    f32 v4 = At<f32>((void*)v3, 0xE4);
    self->mUnk184 = v4;
    self->mUnk198 = 0x0;
    f32 v5 = At<f32>((void*)v3, 0xF0);
    self->mUnk19C = v5;
    f32 v6 = At<f32>((void*)v3, 0xF4);
    self->mUnk1A0 = v6;
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
}
