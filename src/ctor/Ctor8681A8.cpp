// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj8681A8 {
    u8 mPad0[0xC0];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x84];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
};

void Init8681A8(Obj8681A8* self);

// 0x71008681A8
void Init8681A8(Obj8681A8* self) {
    Fn_7100226710(self);
    Fn_7100226710((u8*)self + 0x30);
    Fn_7100226710((u8*)self + 0x60);
    Fn_7100226710((u8*)self + 0x90);
    u64 r4 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r4, 0x10);
    u64 v2 = At<u64>((void*)r4, 0x8);
    u64 v1 = At<u64>((void*)r4, 0x0);
    self->mUnkC0 = v1;
    self->mUnkC8 = v2;
    self->mUnkD0 = v0;
    Fn_InitIdRefs50D52C((u8*)self + 0xD8);
    self->mUnk158 = 0x3DCCCCCD40800000;
    self->mUnk160 = 0x4090000041C80000;
    self->mUnk168 = 0x41A0000042BE0000;
    self->mUnk170 = 0x4242000041A53333;
}
