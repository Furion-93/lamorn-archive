// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj121AD7C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3F0];
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u8 mPad448[0x2B8];
    u64 mUnk700;  // 0x700
    u64 mUnk708;  // 0x708
    u64 mUnk710;  // 0x710
    u8 mPad718[0x4];
    u32 mUnk71C;  // 0x71C
};

Floats4f Fn_710121AD7C(Obj121AD7C* self) __asm__("Fn_710121AD7C");

// 0x710121AD7C
Floats4f Fn_710121AD7C(Obj121AD7C* self) {
    f32 v0 = At<f32>(self, 0x37C);
    self->mUnk71C = 0x0;
    f32 v1 = At<f32>(self, 0x380);
    self->mUnk700 = 0x0;
    f32 v2 = At<f32>(self, 0x384);
    self->mUnk708 = 0x0;
    f32 v3 = At<f32>(self, 0x370);
    f32 v4 = At<f32>(self, 0x374);
    self->mUnk710 = 0x0;
    f32 v5 = At<f32>(self, 0x378);
    At<u64>(self, 0x364) = 0x0;
    At<u64>(self, 0x36C) = 0x0;
    At<u64>(self, 0x374) = 0x0;
    At<u64>(self, 0x37C) = 0x0;
    At<u64>(self, 0x384) = 0x0;
    At<u64>(self, 0x38C) = 0x0;
    Fn_memset((u8*)self + 0x3B8, 0x0, 0x48);
    u64 v6 = self->mUnk20;
    self->mUnk418 = 0x0;
    self->mUnk420 = 0x0;
    self->mUnk428 = 0x0;
    self->mUnk430 = 0x0;
    self->mUnk438 = 0x0;
    self->mUnk440 = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x38);
    f32 v8 = At<f32>((void*)v7, 0x8);
    f32 v9 = At<f32>((void*)v7, 0x18);
    f32 v10 = At<f32>((void*)v7, 0x28);
    f32 t0 = v9 * v9;
    f32 t1 = __builtin_elementwise_fma(v8, v8, t0);
    f32 t2 = __builtin_elementwise_fma(v10, v10, t1);
    u32 t3 = __builtin_bit_cast(u32, t2);
    u32 t4 = (u32)(t3 & 0x7F800000u);
    u32 t5 = (u32)(t3 & 0x7FFFFFu);
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if ((t4 == 0x0u) ? t5 == 0x0u : 0) {
        At<u64>(self, 0x380) = 0x0;  // cold
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
        m2 = 0.0f;  // cold
        m3 = t2;  // cold
    } else {
        f32 t6 = v1 * v9;
        f32 t7 = __builtin_elementwise_fma(v0, v8, t6);
        f32 t8 = v4 * v9;
        f32 t9 = __builtin_elementwise_fma(v3, v8, t8);
        f32 t10 = __builtin_elementwise_fma(v2, v10, t7);
        f32 t11 = __builtin_elementwise_fma(v5, v10, t9);
        f32 t12 = t10 / t2;
        f32 t13 = v9 * t12;
        f32 t14 = t11 / t2;
        f32 t15 = v8 * t12;
        f32 t16 = v10 * t12;
        f32 t17 = v8 * t14;
        f32 t18 = v9 * t14;
        f32 t19 = v10 * t14;
        At<f32>(self, 0x37C) = t15;
        At<f32>(self, 0x380) = t13;
        At<f32>(self, 0x384) = t16;
        m0 = t17;
        m1 = t18;
        m2 = t19;
        m3 = t14;
    }
    At<f32>(self, 0x370) = m0;
    At<f32>(self, 0x374) = m1;
    At<f32>(self, 0x378) = m2;
    return {m0, m1, m2, m3};
}
