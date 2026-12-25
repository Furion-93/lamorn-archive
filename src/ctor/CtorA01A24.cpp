// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710047D0B4[] __asm__("g_710047D0B4");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710180FD20[] __asm__("g_710180FD20");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA01A24 {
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
    u32 mUnkA0;  // 0xA0
};

void Fn_7100A01A24(ObjA01A24* self, u64 a1) __asm__("Fn_7100A01A24");

// 0x7100A01A24
void Fn_7100A01A24(ObjA01A24* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk00 = G_710180FD20;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710047D0B4;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    At<Copy4<20>>(self, 0x90) = At<Copy4<20>>(G_71013CB294, 0x0);
}
