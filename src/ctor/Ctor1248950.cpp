// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180F310[] __asm__("g_710180F310");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100655858(void*) __asm__("Fn_7100655858");

struct Obj1248950 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x370];
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    u32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0x10];
    u32 mUnk3BC;  // 0x3BC
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u32 mUnk3D0;  // 0x3D0
    u8 mPad3D4[0x10];
    u32 mUnk3E4;  // 0x3E4
    u64 mUnk3E8;  // 0x3E8
    u64 mUnk3F0;  // 0x3F0
    u64 mUnk3F8;  // 0x3F8
    u16 mUnk400;  // 0x400
};

void Fn_7101248950(Obj1248950* self) __asm__("Fn_7101248950");

// 0x7101248950
void Fn_7101248950(Obj1248950* self) {
    self->mUnk00 = G_710180F310;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    Fn_7100655858((u8*)self + 0x28);
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x398) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk3A8 = v0;
    u64 r2 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x3AC) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk3BC = v3;
    u64 r3 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x3C0) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnk3D0 = v6;
    u64 r4 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0x3D4) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnk3E8 = 0x43F4CCCCD;
    self->mUnk3F0 = 0x3DCCCCCD3F000000;
    self->mUnk3F8 = 0x3F8000003F19999A;
    self->mUnk400 = 0x101;
    self->mUnk3E4 = v9;
}
