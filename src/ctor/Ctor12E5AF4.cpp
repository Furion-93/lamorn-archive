// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101817BC0[] __asm__("g_7101817BC0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
void Fn_InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct Obj12E5AF4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x3C];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

void Fn_71012E5AF4(Obj12E5AF4* self) __asm__("Fn_71012E5AF4");

// 0x71012E5AF4
void Fn_71012E5AF4(Obj12E5AF4* self) {
    self->mUnk00 = G_7101817BC0;
    Fn_InitIdPair5989FC((u8*)self + 0x8);
    u64 r1 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r1, 0x8);
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v1 = At<u64>((void*)r1, 0x0);
    At<u64>(self, 0x34) = v1;
    At<u64>(self, 0x3C) = v2;
    self->mUnk44 = v0;
    u64 r2 = Fn_71001CFE90();
    u64 v5 = At<u64>((void*)r2, 0x8);
    u32 v3 = At<u32>((void*)r2, 0x10);
    u64 v4 = At<u64>((void*)r2, 0x0);
    self->mUnk48 = v4;
    self->mUnk50 = v5;
    self->mUnk58 = v3;
    Fn_710043E9AC((u8*)self + 0x5C);
    Fn_710043E9AC((u8*)self + 0x64);
    Fn_710043E9AC((u8*)self + 0x6C);
    Fn_710043E9AC((u8*)self + 0x74);
    Fn_710043E9AC((u8*)self + 0x7C);
    At<u64>(self, 0x84) = 0x4248000041A00000;
    At<u64>(self, 0x8C) = 0x4000000041700000;
    At<u64>(self, 0x94) = 0x4316000040400000;
}
