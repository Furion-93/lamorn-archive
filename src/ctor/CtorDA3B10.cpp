// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDA3B10 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

void Fn_7100DA3B10(ObjDA3B10* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100DA3B10");

// 0x7100DA3B10
void Fn_7100DA3B10(ObjDA3B10* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) {
    u64 v0 = At<u64>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x8);
    self->mUnk08 = v1;
    self->mUnk00 = v0;
    u64 v2 = At<u64>(a2, 0x0);
    u32 v3 = At<u32>(a2, 0x8);
    self->mUnk1C = (u32)a4;
    asm volatile("" ::: "memory");
    self->mUnk20 = (u8)(u32)a5;
    At<u64>(self, 0xC) = v2;
    self->mUnk14 = v3;
    self->mUnk18 = (u32)a3;
}
