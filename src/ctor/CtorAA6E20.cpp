// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71018221C0[] __asm__("g_71018221C0");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjAA6E20 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0xB];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u8 mPad48[0x90];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x30];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u16 mUnk118;  // 0x118
};

void Fn_7100AA6E20(ObjAA6E20* self, u64 a1) __asm__("Fn_7100AA6E20");

// 0x7100AA6E20
void Fn_7100AA6E20(ObjAA6E20* self, u64 a1) {
    Fn_InitIdHandle(self, 0x4C);
    self->mUnk10 = a1;
    u64 v0 = At<u64>(G_71013BFD50, 0);
    u32 v1 = At<u32>(G_71013BFD50, 0x8);
    self->mUnk00 = G_71018221C0;
    self->mUnk18 = 0x0;
    At<u64>(self, 0x1C) = 0x0;
    self->mUnk24 = 0x0;
    self->mUnk28 = v0;
    self->mUnk30 = v1;
    self->mUnk34 = 0x0;
    self->mUnk38 = v0;
    self->mUnk40 = v1;
    self->mUnk44 = 0x1;
    Fn_memcpy((u8*)self + 0x48, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x78, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0xA8, G_71013C0168, 0x30);
    self->mUnkD8 = 0xFFFFFFFF;
    At<u64>(self, 0xDC) = 0x0;
    At<u64>(self, 0xE4) = 0x0;
    At<u64>(self, 0xEC) = 0x0;
    At<u64>(self, 0xF4) = 0x0;
    At<u64>(self, 0xFC) = 0x0;
    At<u64>(self, 0x104) = 0x0;
    self->mUnk10C = 0x0;
    self->mUnk110 = 0xBF800000;
    self->mUnk118 = 0x100;
}
