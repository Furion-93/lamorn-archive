// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710013FF44(void*, u64) __asm__("Fn_710013FF44");

struct Obj11A9318 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x64];
    u8 mUnk78;  // 0x78
    u8 mPad79[0x7];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x24];
    u32 mUnkAC;  // 0xAC
};

void Fn_71011A9318(Obj11A9318* self, u64 a1, u64 a2) __asm__("Fn_71011A9318");

// 0x71011A9318
void Fn_71011A9318(Obj11A9318* self, u64 a1, u64 a2) {
    self->mUnk00 = 0x3F8000003F800000;
    self->mUnk08 = 0x3F8000003F800000;
    self->mUnk10 = 0x0;
    Fn_710013FF44((u8*)self + 0x18, a1);
    Fn_710013FF44((u8*)self + 0x48, a2);
    self->mUnk78 = 0x0;
    At<u32>(self, 0x7A) = 0xFFFFFFFF;
    self->mUnk80 = 0x0;
    At<u64>(self, 0x88) = 0x0;
    At<u64>(self, 0x8D) = 0x0;
    At<u32>(self, 0x96) = 0xFFFFFFFF;
    At<u64>(self, 0x9C) = 0x0;
    At<u64>(self, 0xA4) = 0x0;
    self->mUnkAC = 0x0;
}
