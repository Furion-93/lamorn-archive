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

extern u8 G_71017EAC78[] __asm__("g_71017EAC78");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct Obj9462B0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x10];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

void Fn_71009462B0(Obj9462B0* self) __asm__("Fn_71009462B0");

// 0x71009462B0
void Fn_71009462B0(Obj9462B0* self) {
    self->mUnk00 = G_71017EAC78;
    Fn_InitConvergenceParam((u8*)self + 0x8);
    Fn_InitConvergenceParam((u8*)self + 0x38);
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x68) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk78 = v0;
    u64 r3 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x7C) = At<Copy8<16>>((void*)r3, 0x0);
    At<u64>(self, 0xA6) = 0x0;
    self->mUnk98 = 0x0;
    At<u64>(self, 0xA0) = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk8C = v3;
}
