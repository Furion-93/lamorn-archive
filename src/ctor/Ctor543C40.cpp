// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj543C40 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

Floats4f Init543C40(Obj543C40* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100543C40
Floats4f Init543C40(Obj543C40* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = self->mUnk50;
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = At<f32>(G_71013BEEAC, 0);
    void* m7;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (t0 < v1) {
        f32 v2 = self->mUnk64;  // cold
        m7 = a1;  // cold
        m0 = v2;  // cold
        m1 = t0;  // cold
        m2 = v1;  // cold
        m3 = f3;  // cold
    } else {
        f32 v3 = At<f32>(a1, 0x0);
        f32 v4 = At<f32>(a1, 0x4);
        f32 v5 = self->mUnk60;
        f32 v6 = self->mUnk64;
        f32 t1 = v3 - v5;
        f32 t2 = v4 - v6;
        f32 v7 = At<f32>(a1, 0x8);
        f32 v8 = self->mUnk68;
        u32 v9 = self->mUnk40;
        f32 t3 = ((u32)(v9 & 0x8u) == 0) ? v0 : 1.0f;
        f32 t4 = v7 - v8;
        f32 v10 = self->mUnk4C;
        f32 t5 = v0 * t2;
        f32 t6 = __builtin_elementwise_fma(t1, v10, t5);
        f32 v11 = self->mUnk54;
        f32 t7 = __builtin_elementwise_fma(t4, v11, t6);
        f32 t8 = t7 / t3;
        f32 t9 = v4 - t8;
        m7 = a1;
        m0 = t9;
        m1 = t3;
        m2 = v11;
        m3 = v4;
    }
    At<f32>((void*)m7, 0x4) = m0;
    return {m0, m1, m2, m3};
}
