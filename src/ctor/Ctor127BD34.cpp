// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100A5E09C(void*, void*) __asm__("Fn_7100A5E09C");
void Fn_710127BD84(void*, void*) __asm__("Fn_710127BD84");

struct Obj127BD34 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Fn_710127BD34(Obj127BD34* self, u8* a1) __asm__("Fn_710127BD34");

// 0x710127BD34
void Fn_710127BD34(Obj127BD34* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    Fn_7100A5E09C((u8*)self + 0x8, (u8*)a1 + 0x8);
    Fn_710127BD84((u8*)self + 0x28, (u8*)a1 + 0x28);
    u64 v1 = At<u64>(a1, 0x48);
    u64 v2 = At<u64>(a1, 0x50);
    u64 v3 = At<u64>(a1, 0x58);
    u64 v4 = At<u64>(a1, 0x5D);
    At<u64>(self, 0x5D) = v4;
    self->mUnk48 = v1;
    At<u64>(self, 0x58) = v3;
    self->mUnk50 = v2;
}
