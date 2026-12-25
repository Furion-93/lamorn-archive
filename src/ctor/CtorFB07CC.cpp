// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FB08F8[] __asm__("g_7100FB08F8");
extern u8 G_71017D1B80[] __asm__("g_71017D1B80");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjFB07CC {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0xC];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x13];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x7];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u16 mUnkF8;  // 0xF8
    u8 mPadFA[0x6];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x304];
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    void* mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u8 mPad450[0x18];
    u8 mUnk468;  // 0x468
    u8 mPad469[0x7];
    u32 mUnk470;  // 0x470
    u8 mPad474[0x4];
    u64 mUnk478;  // 0x478
    u8 mPad480[0x14];
    u8 mUnk494;  // 0x494
    u8 mPad495[0x3];
    u64 mUnk498;  // 0x498
    u32 mUnk4A0;  // 0x4A0
    u32 mUnk4A4;  // 0x4A4
    u64 mUnk4A8;  // 0x4A8
    u32 mUnk4B0;  // 0x4B0
    f32 mUnk4B4;  // 0x4B4
    f32 mUnk4B8;  // 0x4B8
    f32 mUnk4BC;  // 0x4BC
    f32 mUnk4C0;  // 0x4C0
    f32 mUnk4C4;  // 0x4C4
    u32 mUnk4C8;  // 0x4C8
    u8 mPad4CC[0x4];
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u8 mUnk4E0;  // 0x4E0
    u8 mUnk4E1;  // 0x4E1
    u8 mUnk4E2;  // 0x4E2
    u8 mUnk4E3;  // 0x4E3
    u8 mUnk4E4;  // 0x4E4
};

void Fn_7100FB07CC(ObjFB07CC* self, u64 a1) __asm__("Fn_7100FB07CC");

// 0x7100FB07CC
void Fn_7100FB07CC(ObjFB07CC* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk108 = 0x0;
    self->mUnk428 = (u8*)self + 0x114;
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017D1B80;
    self->mUnkA0 = 0x0;
    self->mUnk70 = G_7100FB08F8;
    self->mUnk78 = 0x0;
    self->mUnkA8 = 0xFFFFFFFF;
    self->mUnkCC = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk10C = 0x0;
    self->mUnk110 = 0x0;
    __builtin_memset((u8*)self + 0x418, 0, 0x10);
    self->mUnkF8 = 0x0;
    self->mUnk468 = 0x0;
    __builtin_memset((u8*)self + 0x430, 0, 0x20);
    self->mUnk470 = 0xFFFFFFFF;
    self->mUnk478 = 0x0;
    self->mUnk494 = 0x0;
    self->mUnk498 = 0x0;
    __builtin_memset((u8*)self + 0x40, 0, 0x28);
    self->mUnk68 = self;
    __builtin_memset((u8*)self + 0x80, 0, 0x20);
    __builtin_memset((u8*)self + 0xB0, 0, 0x10);
    __builtin_memset((u8*)self + 0xE8, 0, 0x10);
    u32 v1 = At<u32>((void*)v0, 0xB4);
    self->mUnk4A4 = 0xFFFFFFFF;
    self->mUnk4A8 = 0x4000000000000000;
    self->mUnk4A0 = v1;
    self->mUnk4B0 = 0xBF800000;
    f32 v2 = At<f32>((void*)v0, 0x8);
    self->mUnk4B4 = v2;
    f32 v3 = At<f32>((void*)v0, 0xC);
    self->mUnk4B8 = v3;
    f32 v4 = At<f32>((void*)v0, 0xCC);
    self->mUnk4BC = v4;
    f32 v5 = At<f32>((void*)v0, 0xC4);
    self->mUnk4C0 = v5;
    f32 v6 = At<f32>((void*)v0, 0xC8);
    __builtin_memset((u8*)self + 0x4D0, 0, 0x10);
    self->mUnk4C8 = 0xFFFFFFFE;
    self->mUnk4C4 = v6;
    u32 v7 = (u32)At<u8>((void*)v0, 0xE0);
    self->mUnk4E0 = (u8)v7;
    self->mUnk4E1 = 0x1;
    u32 v8 = (u32)At<u8>((void*)v0, 0xE1);
    self->mUnk4E3 = 0x0;
    self->mUnk4E2 = (u8)v8;
    u32 v9 = (u32)At<u8>((void*)v0, 0xE8);
    self->mUnk4E4 = (u8)v9;
}
