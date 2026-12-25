// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018161F8[] __asm__("g_71018161F8");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct Obj6D3D48 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x3C];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x28];
    u32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
};

void Fn_71006D3D48(Obj6D3D48* self) __asm__("Fn_71006D3D48");

// 0x71006D3D48
void Fn_71006D3D48(Obj6D3D48* self) {
    self->mUnk00 = G_71018161F8;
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
    At<u64>(self, 0x5C) = 0x4000000040000000;
    At<u64>(self, 0x64) = 0x4040000041A00000;
    self->mUnk58 = v3;
    self->mUnk48 = v4;
    self->mUnk50 = v5;
    At<u64>(self, 0x6C) = 0x424800003F800000;
    At<u64>(self, 0x74) = 0x4120000041300000;
    At<u64>(self, 0x7C) = 0x4080000041000000;
    self->mUnk84 = 0xC47A0000;
    self->mUnk88 = 0x1;
}
