// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_71000F43E0(void*, u64, u64) __asm__("Fn_71000F43E0");
Floats3f Fn_7100365000(void*, u64, u64) __asm__("Fn_7100365000");
Floats3f Fn_710038E750(u64, u64) __asm__("Fn_710038E750");

struct Obj1031930 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x8];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Floats3f Fn_7101031930(Obj1031930* self, u64 a1, u64 a2) __asm__("Fn_7101031930");

// 0x7101031930
Floats3f Fn_7101031930(Obj1031930* self, u64 a1, u64 a2) {
    // frame: entry sp - 0x90
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    f32 v0 = self->mUnk08;
    f32 v1 = self->mUnk0C;
    f32 v2 = self->mUnk18;
    f32 v3 = self->mUnk1C;
    f32 v4 = self->mUnk28;
    f32 v5 = self->mUnk2C;
    At<f32>(loc14, 0x0) = v1;
    At<f32>(loc14, 0x4) = v3;
    At<f32>(loc14, 0x8) = v5;
    Floats3f r0 = Fn_710038E750(a1, a2);
    f32 t0 = v2 * v2;
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 t2 = __builtin_elementwise_fma(v4, v4, t1);
    u32 t3 = __builtin_bit_cast(u32, t2);
    u32 t4 = (u32)(t3 & 0x7F800000u);
    u32 t5 = (u32)(t3 & 0x7FFFFFu);
    f32 m0;
    f32 m1;
    f32 m2;
    if ((t4 == 0x0u) ? t5 == 0x0u : 0) {
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
        m2 = 0.0f;  // cold
    } else {
        f32 t6 = r0.f0 - v1;
        f32 t7 = r0.f1 - v3;
        f32 t8 = r0.f2 - v5;
        [[gnu::nodebug]] f32 t9 = v2 * t7;
        [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t6, v0, t9);
        f32 t11 = __builtin_elementwise_fma(t8, v4, t10);
        f32 t12 = t11 / t2;
        f32 t13 = v0 * t12;
        f32 t14 = v2 * t12;
        f32 t15 = v4 * t12;
        m0 = t13;
        m1 = t14;
        m2 = t15;
    }
    f32 t16 = v1 + m0;
    f32 t17 = v3 + m1;
    f32 t18 = v5 + m2;
    At<f32>(loc8, 0x0) = t16;
    At<f32>(loc8, 0x4) = t17;
    At<f32>(loc8, 0x8) = t18;
    bool r1 = Fn_71000F43E0((loc8 + 0x0), a1, a2);
    f32 m6;
    f32 m7;
    f32 m8;
    bool m10;
    if (!r1) {
        Floats3f r2 = Fn_7100365000((loc8 + 0x0), a1, a2);
        m6 = r2.f0;
        m7 = r2.f1;
        m8 = r2.f2;
        m10 = 0x0;
    } else {
        Floats3f r3 = Fn_7100365000((loc14 + 0x0), a1, a2);
        f32 v6 = At<f32>(loc14, 0x0);
        f32 v7 = At<f32>(loc14, 0x4);
        f32 v8 = At<f32>(loc14, 0x8);
        u32 t19 = (u32)(t3 & 0x7FFFFFu);
        f32 m3;
        f32 m4;
        f32 m5;
        if ((t4 == 0x0u) ? t19 == 0x0u : 0) {
            m3 = 0.0f;  // cold
            m4 = 0.0f;  // cold
            m5 = 0.0f;  // cold
        } else {
            f32 t20 = r3.f0 - v6;
            f32 t21 = r3.f1 - v7;
            f32 t22 = r3.f2 - v8;
            [[gnu::nodebug]] f32 t23 = v2 * t21;
            [[gnu::nodebug]] f32 t24 = __builtin_elementwise_fma(t20, v0, t23);
            f32 t25 = __builtin_elementwise_fma(t22, v4, t24);
            f32 t26 = t25 / t2;
            f32 t27 = v0 * t26;
            f32 t28 = v2 * t26;
            f32 t29 = v4 * t26;
            m3 = t27;
            m4 = t28;
            m5 = t29;
        }
        f32 t30 = v6 + m3;
        f32 t31 = v7 + m4;
        f32 t32 = v8 + m5;
        m6 = t30;
        m7 = t31;
        m8 = t32;
        m10 = 0x0;
    }
    return {m6, m7, m8};
}
