// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710102BB50[] __asm__("g_710102BB50");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71017DDC58[] __asm__("g_71017DDC58");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj102BAD0 {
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
    u8 mPadA8[0x18];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x1B];
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x3];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x30];
    u8 mUnk118;  // 0x118
    u8 mPad119[0x7];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

void Fn_710102BAD0(Obj102BAD0* self, u64 a1) __asm__("Fn_710102BAD0");

// 0x710102BAD0
void Fn_710102BAD0(Obj102BAD0* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkC0 = 0x0;
    self->mUnk00 = G_71017DDC58;
    self->mUnk70 = G_710102BB50;
    self->mUnk78 = 0x0;
    At<Copy8<16>>(self, 0x90) = At<Copy8<16>>(G_71013C2E70, 0x0);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnkDC = 0x0;
    self->mUnkA0 = v2;
    u64 v3 = self->mUnk30;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    u32 v4 = (u32)At<u8>((void*)v3, 0x2C);
    self->mUnkE4 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnkE0 = (u8)v4;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
}
