// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj11EF7C0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

Floats4f Init11EF7C0(Obj11EF7C0* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71011EF7C0
Floats4f Init11EF7C0(Obj11EF7C0* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = (u64)(s32)self->mUnk00;
    f32 m8;
    f32 m9;
    f32 m10;
    if ((u32)v0 == 0) {
        m8 = 0.0f;
        m9 = f2;
        m10 = f3;
    } else {
        u64 v1 = self->mUnk08;
        f32 v2 = G_71013BEEAC;
        u64 t0 = (u64)(v0 << 4);
        f32 m5;
        f32 l0 = 0.0f;
        u64 l1 = t0;
        u64 l2 = (u64)(u64)(u8*)v1 + 0x8;
        for (;;) {
            f32 v3 = At<f32>((void*)l2, -0x8);
            f32 m3;
            if (!(v3 <= f0)) {
                m3 = l0;
            } else {
                f32 v4 = At<f32>((void*)l2, -0x4);
                f32 t1 = v3 - v4;
                f32 t2 = (t1 >= 0.0f) ? v4 : v3;
                f32 t3 = (t1 >= 0.0f) ? v3 : v4;
                f32 t4 = __builtin_fabsf(t3 - t2);
                f32 m2;
                if (t4 < v2) {
                    m2 = 1.0f;
                } else {
                    f32 t5 = t2 - f0;
                    f32 t6 = t3 - t2;
                    f32 t7 = (t5 >= 0.0f) ? t2 : f0;
                    f32 t8 = t7 - t3;
                    f32 t9 = (t8 >= 0.0f) ? t3 : t7;
                    f32 t10 = t9 - t2;
                    f32 t11 = t10 / t6;
                    m2 = t11;
                }
                f32 t12 = v4 - v3;
                f32 v5 = At<f32>((void*)l2, 0x0);
                f32 v6 = At<f32>((void*)l2, 0x4);
                f32 t13 = __builtin_elementwise_fma(t12, m2, v3);
                f32 t14 = v6 - v5;
                f32 t15 = __builtin_elementwise_fma(t14, m2, v5);
                f32 t16 = t13 - v3;
                f32 t17 = 0.0f - t16;
                f32 t18 = t15 - v5;
                f32 t19 = (t17 >= 0.0f) ? 0.0f : t16;
                f32 t20 = t18 * t19;
                f32 t21 = t20 * 0.5f;
                f32 t22 = __builtin_elementwise_fma(v5, t19, t21);
                f32 t23 = l0 + t22;
                m3 = t23;
            }
            u64 t24 = (u64)(l1 - 0x10ull);
            if (l1 != 0x10ull) {
                f32 nl0 = m3;
                u64 nl1 = t24;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m5 = m3;
                break;
            }
        }
        m8 = m5;
        m9 = 0.0f;
        m10 = 1.0f;
    }
    return {m8, m8, m9, m10};
}
