// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");

struct Obj9A0A94 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x8];
    u8 mUnk64;  // 0x64
};

void Fn_71009A0A94(Obj9A0A94* self) __asm__("Fn_71009A0A94");

// 0x71009A0A94
void Fn_71009A0A94(Obj9A0A94* self) {
    Fn_710043E9AC(self);
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v2 = At<u64>((void*)r1, 0x8);
    u64 v1 = At<u64>((void*)r1, 0x0);
    At<u64>(self, 0x5C) = 0x0;
    self->mUnk58 = v0;
    self->mUnk48 = v1;
    self->mUnk50 = v2;
    self->mUnk64 = 0x1;
}
