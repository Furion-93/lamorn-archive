// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_71007107D4(void*, u64, f32) __asm__("Fn_71007107D4");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj7106B8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get7106B8(Obj7106B8* self, u8* a1, f32 f0, u64 a2);

// 0x71007106B8
u64 Get7106B8(Obj7106B8* self, u8* a1, f32 f0, u64 a2) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0x120);
    Floats3f r0 = ((Floats3f (*)(void*))v2)(a1);
    f32 r1 = Fn_EvaluateCurveRaw((u8*)v1 + 0x50, 0x0, r0.f0, r0.f1, r0.f2);
    u32 v3 = (u32)(s8)At<u8>((void*)v1, 0x7A);
    f32 m16;
    if (v3 == 0x1u) {
        f32 v4 = At<f32>((void*)v1, 0x70);
        f32 v5 = At<f32>((void*)v1, 0x74);
        f32 t0 = v4 - r1;
        f32 t1 = (t0 >= 0.0f) ? v4 : r1;
        f32 t2 = t1 - v5;
        f32 t3 = (t2 >= 0.0f) ? v5 : t1;
        m16 = t3;
    } else {
        f32 m11;
        if (v3 == 0x2u) {
            f32 v6 = At<f32>((void*)v1, 0x70);
            f32 v7 = At<f32>((void*)v1, 0x74);
            f32 t4 = v7 - v6;
            f32 m7;
            if (!(t4 > 0.0f)) {
                m7 = v6;
            } else {
                f32 t5 = v7 + 1.1920928955078125e-07f;
                f32 m3;
                if (r1 > t5) {
                    f32 t6 = r1 - v7;
                    f32 t7 = t6 / t4;
                    u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                    u32 t9 = (u32)(t8 + 0x1u);
                    f32 t10 = (f32)(s32)t9;
                    f32 t11 = __builtin_elementwise_fma(-(t4), t10, r1);
                    m3 = t11;
                } else {
                    f32 t12 = v6 + -1.1920928955078125e-07f;
                    f32 m0;
                    if (!(r1 < t12)) {
                        m0 = r1;
                    } else {
                        f32 t13 = r1 - v6;
                        f32 t14 = t13 / t4;
                        u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                        u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                        u32 t17 = (u32)(t16 + 0x1u);
                        f32 t18 = (f32)(s32)t17;
                        f32 t19 = __builtin_elementwise_fma(t4, t18, r1);
                        m0 = t19;
                    }
                    m3 = m0;
                }
                m7 = m3;
            }
            m11 = m7;
        } else {
            m11 = r1;
        }
        m16 = m11;
    }
    f32 t20 = m16 * f0;
    f32 v8 = G_71013BEF24;
    f32 t21 = t20 * v8;
    return Fn_71007107D4(a1, a2, t21);
}
