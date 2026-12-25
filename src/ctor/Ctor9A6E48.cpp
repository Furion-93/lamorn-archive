// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018164E0[] __asm__("g_71018164E0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct Obj9A6E48 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x3C];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x28];
    u8 mUnk7C;  // 0x7C
};

void Fn_71009A6E48(Obj9A6E48* self) __asm__("Fn_71009A6E48");

// 0x71009A6E48
void Fn_71009A6E48(Obj9A6E48* self) {
    self->mUnk00 = G_71018164E0;
    Fn_InitIdPair5989FC((u8*)self + 0x8);
    u64 r1 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r1, 0x8);
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v1 = At<u64>((void*)r1, 0x0);
    self->mUnk48 = 0x42E6000042C80000;
    At<u64>(self, 0x64) = 0x0;
    self->mUnk7C = 0x0;
    self->mUnk50 = 0x1;
    At<u64>(self, 0x34) = v1;
    At<u64>(self, 0x3C) = v2;
    self->mUnk44 = v0;
    At<u64>(self, 0x54) = 0x4220000042C80000;
    At<u64>(self, 0x5C) = 0x40A0000043070000;
    At<u64>(self, 0x6C) = 0x4270000042340000;
    At<u64>(self, 0x74) = 0x4270000041200000;
}
