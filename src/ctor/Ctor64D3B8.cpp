// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C3390[] __asm__("g_71017C3390");

struct Obj64D3B8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u8 mUnk24;  // 0x24
};

void Fn_710064D3B8(Obj64D3B8* self) __asm__("Fn_710064D3B8");

// 0x710064D3B8
void Fn_710064D3B8(Obj64D3B8* self) {
    self->mUnk00 = G_71017C3390;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x1;
    At<u64>(self, 0x14) = 0x0;
    At<u64>(self, 0x1C) = 0x0;
    self->mUnk24 = 0x1;
}
