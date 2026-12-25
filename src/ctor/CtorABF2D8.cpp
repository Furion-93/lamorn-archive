// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BFD18[] __asm__("g_71017BFD18");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100888508(void*) __asm__("Fn_7100888508");

struct ObjABF2D8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_7100ABF2D8(ObjABF2D8* self) __asm__("Fn_7100ABF2D8");

// 0x7100ABF2D8
void Fn_7100ABF2D8(ObjABF2D8* self) {
    self->mUnk00 = G_71017BFD18;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    Fn_7100888508((u8*)self + 0x1C);
    Fn_7100888508((u8*)self + 0x2C);
    At<u64>(self, 0x3C) = 0x3F8000003F800000;
}
