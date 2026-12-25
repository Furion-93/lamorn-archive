// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017EAAE8[] __asm__("g_71017EAAE8");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct Obj10B3AF4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x8];
    u32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
};

void Fn_71010B3AF4(Obj10B3AF4* self) __asm__("Fn_71010B3AF4");

// 0x71010B3AF4
void Fn_71010B3AF4(Obj10B3AF4* self) {
    self->mUnk00 = G_71017EAAE8;
    Fn_InitConvergenceParam((u8*)self + 0x8);
    Fn_InitConvergenceParam((u8*)self + 0x38);
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    u64 v2 = At<u64>((void*)r2, 0x8);
    u64 v1 = At<u64>((void*)r2, 0x0);
    At<u64>(self, 0x7C) = 0x4000000040E00000;
    self->mUnk68 = v1;
    self->mUnk70 = v2;
    self->mUnk78 = v0;
    self->mUnk84 = 0x42700000;
    self->mUnk88 = 0x1;
}
