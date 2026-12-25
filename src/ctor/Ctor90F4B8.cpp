// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018209E0[] __asm__("g_71018209E0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_71005BE13C(void*) __asm__("Fn_71005BE13C");

struct Obj90F4B8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Fn_710090F4B8(Obj90F4B8* self) __asm__("Fn_710090F4B8");

// 0x710090F4B8
u64 Fn_710090F4B8(Obj90F4B8* self) {
    self->mUnk00 = G_71018209E0;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    At<u64>(self, 0x1C) = 0x3F8000003F800000;
    self->mUnk24 = 0x3F800000;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    Fn_71005BE13C((u8*)self + 0x40);
    Fn_71005BE13C((u8*)self + 0x68);
    Fn_71005BE13C((u8*)self + 0x90);
    Fn_71005BE13C((u8*)self + 0xB8);
    Fn_71005BE13C((u8*)self + 0xE0);
    Fn_71005BE13C((u8*)self + 0x108);
    Fn_71005BE13C((u8*)self + 0x130);
    return Fn_71005BE13C((u8*)self + 0x158);
}
