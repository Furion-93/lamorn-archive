// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj655788 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u8 mPad28[0xA0];
    void* mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u16 mUnk158;  // 0x158
    u8 mUnk15A;  // 0x15A
    u8 mPad15B[0x5];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x8];
    u32 mUnk1A4;  // 0x1A4
    u8 mUnk1A8;  // 0x1A8
};

void Fn_7100655788(Obj655788* self) __asm__("Fn_7100655788");

// 0x7100655788
void Fn_7100655788(Obj655788* self) {
    self->mUnk10 = 0x0;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x14) = v1;
    At<u64>(self, 0x1C) = v2;
    self->mUnk24 = v0;
    u8* early2 = (u8*)self + 0xDC;
    Fn_memset((u8*)self + 0x28, 0x0, 0xF8);
    self->mUnkC8 = (u8*)self + 0x34;
    self->mUnk110 = early2;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk150 = 0x7F7FFFFFFF7FFFFF;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    self->mUnk15A = 0x0;
    self->mUnk198 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk160 = v3;
    self->mUnk168 = v4;
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk170 = v5;
    At<u64>(self, 0x19C) = 0x33F800000;
    self->mUnk1A4 = 0x3F800000;
    self->mUnk1A8 = 0x1;
    At<u32>(self, 0x1A9) = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk188 = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk180 = 0x0;
}
