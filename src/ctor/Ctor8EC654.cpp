// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001FC274[] __asm__("g_71001FC274");
extern u8 G_7100D27B74[] __asm__("g_7100D27B74");
extern u8 G_7101820AA8[] __asm__("g_7101820AA8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8EC654 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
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
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u8 mPadB8[0x58];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u8 mUnk118;  // 0x118
    u8 mPad119[0xB];
    u8 mUnk124;  // 0x124
};

void Fn_71008EC654(Obj8EC654* self, u64 a1) __asm__("Fn_71008EC654");

// 0x71008EC654
void Fn_71008EC654(Obj8EC654* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkA0 = 0x0;
    self->mUnk00 = G_7101820AA8;
    self->mUnk70 = G_7100D27B74;
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_71001FC274;
    Fn_memset((u8*)self + 0xB8, 0x0, 0x58);
    self->mUnk118 = 0x0;
    self->mUnk110 = 0xFFFFFFFF;
    At<u64>(self, 0x11C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk124 = 0x0;
}
