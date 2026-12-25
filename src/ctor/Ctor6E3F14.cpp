// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D23F0[] __asm__("g_71017D23F0");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_71006E3FD0(void*, u64, u32) __asm__("Fn_71006E3FD0");
void Fn_71006E40F0(void*, void*) __asm__("Fn_71006E40F0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6E3F14 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u16 mUnk38;  // 0x38
    u8 mPad3A[0x16];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x37];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x50];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x8];
    u16 mUnk114;  // 0x114
    u8 mPad116[0x2];
    u32 mUnk118;  // 0x118
    u8 mUnk11C;  // 0x11C
    u8 mPad11D[0x3];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x14];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    void* mUnk148;  // 0x148
    u8 mPad150[0x18];
    u8 mUnk168;  // 0x168
};

void Fn_71006E3F14(Obj6E3F14* self, u64 a1) __asm__("Fn_71006E3F14");

// 0x71006E3F14
void Fn_71006E3F14(Obj6E3F14* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D23F0;
    self->mUnk38 = 0xFFFF;
    Fn_memset((u8*)self + 0x40, 0x0, 0x48);
    self->mUnk50 = 0xFF;
    Fn_7100226710((u8*)self + 0x58);
    u64 v0 = self->mUnk30;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x58);
    Fn_71006E3FD0((u8*)self + 0xA8, v1, 0x0);
    u64 v2 = self->mUnk30;
    Fn_71006E40F0((u8*)self + 0xE8, (u8*)v2 + 0x90);
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0xFFFFFFFF;
    self->mUnk114 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk11C = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = (u8*)self + 0x128;
    self->mUnk168 = 0x0;
    At<u64>(self, 0x10C) = 0x0;
}
