// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D2508[] __asm__("g_71017D2508");

struct ObjFB9E48 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x8];
    u16 mUnk44;  // 0x44
};

void Fn_7100FB9E48(ObjFB9E48* self) __asm__("Fn_7100FB9E48");

// 0x7100FB9E48
void Fn_7100FB9E48(ObjFB9E48* self) {
    self->mUnk44 = 0x0;
    self->mUnk00 = G_71017D2508;
    self->mUnk08 = 0x0;
    self->mUnk30 = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" ::: "memory");
    self->mUnk38 = 0xFFFFFFFF;
    At<u64>(self, 0x3C) = 0x40000000;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
}
