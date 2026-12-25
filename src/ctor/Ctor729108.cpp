// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C8648[] __asm__("g_71017C8648");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj729108 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u16 mUnkD0;  // 0xD0
    u8 mUnkD2;  // 0xD2
    u8 mPadD3[0x4];
    u8 mUnkD7;  // 0xD7
    u16 mUnkD8;  // 0xD8
    u8 mUnkDA;  // 0xDA
};

void Fn_7100729108(Obj729108* self) __asm__("Fn_7100729108");

// 0x7100729108
void Fn_7100729108(Obj729108* self) {
    self->mUnk00 = G_71017C8648;
    self->mUnk08 = 0x3F8000003F800000;
    self->mUnk10 = 0x3F800000;
    Fn_InitIdRefs50D52C((u8*)self + 0x18);
    self->mUnk98 = 0x3D4CCCCD00000000;
    self->mUnkA0 = 0x42960000;
    self->mUnkA8 = 0x3F400000;
    self->mUnkB0 = 0x461C400042B40000;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x4270000040000000;
    self->mUnkC8 = 0x4434000041100000;
    self->mUnkD0 = 0x1;
    self->mUnkD2 = 0x1;
    At<u32>(self, 0xD3) = 0x0;
    self->mUnkD7 = 0x0;
    self->mUnkD8 = 0x101;
    self->mUnkDA = 0x0;
}
