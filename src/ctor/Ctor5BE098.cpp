// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101820A80[] __asm__("g_7101820A80");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_71005BE13C(void*) __asm__("Fn_71005BE13C");

struct Obj5BE098 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

u64 Fn_71005BE098(Obj5BE098* self) __asm__("Fn_71005BE098");

// 0x71005BE098
u64 Fn_71005BE098(Obj5BE098* self) {
    self->mUnk00 = G_7101820A80;
    u64 r0 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r0, 0x8);
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk18 = v0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    At<u64>(self, 0x5C) = 0x0;
    At<u64>(self, 0x54) = 0x0;
    At<u64>(self, 0x4C) = 0x0;
    self->mUnk40 = 0x3F8000003F800000;
    self->mUnk48 = 0x3F800000;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    Fn_71005BE13C((u8*)self + 0x64);
    Fn_71005BE13C((u8*)self + 0x8C);
    Fn_71005BE13C((u8*)self + 0xB4);
    Fn_71005BE13C((u8*)self + 0xDC);
    Fn_71005BE13C((u8*)self + 0x104);
    Fn_71005BE13C((u8*)self + 0x12C);
    Fn_71005BE13C((u8*)self + 0x154);
    Fn_71005BE13C((u8*)self + 0x17C);
    return Fn_71005BE13C((u8*)self + 0x1A4);
}
