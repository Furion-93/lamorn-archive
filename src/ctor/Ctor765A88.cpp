// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");

struct Obj765A88 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
};

void Fn_7100765A88(Obj765A88* self) __asm__("Fn_7100765A88");

// 0x7100765A88
void Fn_7100765A88(Obj765A88* self) {
    u64 r0 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r0, 0x8);
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    u64 r1 = Fn_71001CFE90();
    u64 v5 = At<u64>((void*)r1, 0x8);
    u32 v3 = At<u32>((void*)r1, 0x10);
    u64 v4 = At<u64>((void*)r1, 0x0);
    At<u64>(self, 0x14) = v4;
    At<u64>(self, 0x1C) = v5;
    self->mUnk24 = v3;
    Fn_7100226710((u8*)self + 0x28);
    Fn_7100226710((u8*)self + 0x58);
    self->mUnk98 = 0x0;
    self->mUnk88 = 0x3F80000000000000;
    self->mUnk90 = 0xA00000000;
}
