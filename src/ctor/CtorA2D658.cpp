// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181B010[] __asm__("g_710181B010");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA2D658 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x80];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x38];
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
};

void Fn_7100A2D658(ObjA2D658* self) __asm__("Fn_7100A2D658");

// 0x7100A2D658
void Fn_7100A2D658(ObjA2D658* self) {
    self->mUnk00 = G_710181B010;
    Fn_InitIdRefs50D52C((u8*)self + 0x8);
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v2 = At<u64>((void*)r1, 0x8);
    u64 v1 = At<u64>((void*)r1, 0x0);
    At<u64>(self, 0xBC) = 0x40A0000041A00000;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    At<u64>(self, 0xC4) = 0x4120000041200000;
    self->mUnkA8 = v1;
    self->mUnkB0 = v2;
    self->mUnkB8 = v0;
    At<u64>(self, 0xCC) = 0xBE4CCCCDBF333333;
    At<u64>(self, 0xD4) = 0x404000003F19999A;
    At<u64>(self, 0xDC) = 0x3F8000003F800000;
    At<u64>(self, 0xE4) = 0x4040000040000000;
    At<u64>(self, 0xEC) = 0x43B400003E800000;
    self->mUnkF4 = 0x40A00000;
    self->mUnk108 = 0x10101;
}
