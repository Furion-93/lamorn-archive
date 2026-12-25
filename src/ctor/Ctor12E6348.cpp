// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101817C00[] __asm__("g_7101817C00");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
void Fn_PtrRing12_Reserve(void*, u64) __asm__("_ZN9PtrRing127ReserveEm");

struct Obj12E6348 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x1B];
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x4];
    u8 mUnk84;  // 0x84
    u8 mPad85[0x7];
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0xB];
    u8 mUnk98;  // 0x98
};

void Fn_71012E6348(Obj12E6348* self, u64 a1) __asm__("Fn_71012E6348");

// 0x71012E6348
void Fn_71012E6348(Obj12E6348* self, u64 a1) {
    Fn_7100554B5C(self, a1);
    self->mUnk00 = G_7101817C00;
    self->mUnk30 = 0x0;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFF;
    self->mUnk58 = 0x0;
    self->mUnk4C = 0x0;
    self->mUnk50 = 0x0;
    At<u64>(self, 0x34) = 0x0;
    At<u64>(self, 0x3C) = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    Fn_PtrRing12_Reserve((u8*)self + 0x58, 0x78);
    self->mUnk84 = 0x0;
    self->mUnk8C = 0x0;
    self->mUnk98 = 0x0;
    At<u64>(self, 0x9C) = 0x0;
    At<u64>(self, 0xA4) = 0x0;
}
