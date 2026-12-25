// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71005B5B58[] __asm__("g_71005B5B58");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_710181F5A8[] __asm__("g_710181F5A8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB493D4 {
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
    u8 mPadA8[0x24];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x18];
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x10];
    u32 mUnk12C;  // 0x12C
};

void Fn_7100B493D4(ObjB493D4* self, u64 a1) __asm__("Fn_7100B493D4");

// 0x7100B493D4
void Fn_7100B493D4(ObjB493D4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkCC = 0x0;
    self->mUnk00 = G_710181F5A8;
    self->mUnk70 = G_71005B5B58;
    self->mUnk78 = 0x0;
    At<u64>(self, 0xEC) = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkD0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD8 = 0xFFFFFFFFFFFFFFFF;
    u64 v0 = At<u64>(G_71013CE3CC, 0);
    u64 v1 = At<u64>(G_71013CE3CC, 0x8);
    At<u64>(self, 0xFC) = v1;
    At<u64>(self, 0xF4) = v0;
    self->mUnk104 = 0xFFFFFFFF;
    self->mUnk118 = 0xFFFFFFFF;
    self->mUnk12C = 0xFFFFFFFF;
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
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    At<u64>(self, 0x11C) = 0x0;
    At<u64>(self, 0x124) = 0x0;
}
