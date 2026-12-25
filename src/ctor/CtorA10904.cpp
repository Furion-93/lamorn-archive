// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180F0B8[] __asm__("g_710180F0B8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA10904 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x20];
    u8 mUnk94;  // 0x94
    u8 mPad95[0x3];
    u32 mUnk98;  // 0x98
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x3];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x64];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    void* mUnk118;  // 0x118
};

void Fn_7100A10904(ObjA10904* self, u64 a1) __asm__("Fn_7100A10904");

// 0x7100A10904
void Fn_7100A10904(ObjA10904* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180F0B8;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    At<u64>(self, 0x74) = 0xFFFFFFFF;
    At<u64>(self, 0x7C) = 0x0;
    At<u64>(self, 0x84) = 0x7F7FFFFF;
    At<u64>(self, 0x8C) = 0x3F8000003F800000;
    self->mUnk94 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk9C = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = (u8*)self + 0xA8;
}
