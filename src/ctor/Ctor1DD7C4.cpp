// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_71001DD9A8(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001DD9A8");
f32 Fn_71001DDCE0(void*) __asm__("Fn_71001DDCE0");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj1DD7C4 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    f32 mUnk08;  // 0x08
    u8 mPadC[0x164];
    u32 mUnk170;  // 0x170
    u8 mPad174[0xC];
    f32 mUnk180;  // 0x180
    f32 mUnk184;  // 0x184
    u8 mPad188[0x2];
    u8 mUnk18A;  // 0x18A
};

Floats4f Fn_71001DD7C4(Obj1DD7C4* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001DD7C4");

// 0x71001DD7C4
Floats4f Fn_71001DD7C4(Obj1DD7C4* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 frame[0x18];
    f32 v0 = self->mUnk08;
    u32 v1 = (u32)self->mUnk04;
    f32 t0 = 0.0f - f0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    f32 t1 = (t0 >= 0.0f) ? 0.0f : f0;
    f32 t2 = t1 - v0;
    f32 t3 = (t2 >= 0.0f) ? v0 : t1;
    f32 m6;
    u64 m8;
    if (((v1 >> 3) & 1) != 0) {
        f32 r0 = Fn_EvaluateCurveAt((u8*)self + 0x28, 0x0, t3);
        At<f32>(frame, 0x0) = r0;
        f32 r1 = Fn_EvaluateCurveAt((u8*)self + 0x90, 0x0, t3);
        At<f32>(frame, 0x8) = r1;
        f32 r2 = Fn_EvaluateCurveAt((u8*)self + 0xF8, 0x0, t3);
        At<f32>(frame, 0x4) = r2;
        f32 r3 = Fn_71001DDCE0((frame + 0x0));
        u64 xj3_0 = JUNK_X(0);
        m6 = r3;
        m8 = xj3_0;
    } else {
        Floats4f r4 = Fn_71001DD9A8((u64)(u64)self, (u8*)self + 0x28, t3, v0, t2, t0, f4, f5, f6, f7);
        u64 xj4_0 = JUNK_X(0);
        Floats4f r5 = Fn_71001DD9A8(xj4_0, (u8*)self + 0x90, t3, r4.f1, r4.f2, r4.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        u64 xj5_0 = JUNK_X(0);
        Floats2f r6 = ((Floats2f (*)(u64, void*, f32))Fn_71001DD9A8)(xj5_0, (u8*)self + 0xF8, t3);
        u64 xj6_0 = JUNK_X(0);
        At<f32>(frame, 0x4) = r6.f0;
        At<f32>(frame, 0x8) = r5.f0;
        f32 t4 = r4.f1 - r5.f1;
        At<f32>(frame, 0x0) = r4.f0;
        f32 t5 = (t4 >= 0.0f) ? r4.f1 : r5.f1;
        f32 t6 = t5 - r6.f1;
        f32 t7 = (t6 >= 0.0f) ? t5 : r6.f1;
        m6 = t7;
        m8 = xj6_0;
    }
    u32 v2 = self->mUnk170;
    At<f32>(frame, 0xC) = m6;
    f32 m37;
    u64 m39;
    if (v2 != 0) {
        f32 r7 = Fn_EvaluateCurveRaw((u8*)self + 0x160, 0x0, t3);
        u64 xj7_0 = JUNK_X(0);
        u32 v3 = (u32)(s8)self->mUnk18A;
        f32 m31;
        if (v3 == 0x1u) {
            f32 v4 = self->mUnk180;
            f32 t8 = v4 - r7;
            f32 v5 = self->mUnk184;
            f32 t9 = (t8 >= 0.0f) ? v4 : r7;
            f32 t10 = t9 - v5;
            f32 t11 = (t10 >= 0.0f) ? v5 : t9;
            m31 = t11;
        } else {
            f32 m25;
            if (v3 != 0x2u) {
                m25 = r7;
            } else {
                f32 v6 = self->mUnk184;
                f32 v7 = self->mUnk180;
                f32 t12 = v6 - v7;
                f32 m19;
                if (!(t12 > 0.0f)) {
                    m19 = v7;
                } else {
                    f32 t13 = v6 + 1.1920928955078125e-07f;
                    f32 m15;
                    if (r7 > t13) {
                        f32 t14 = r7 - v6;
                        f32 t15 = t14 / t12;
                        u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                        u32 t17 = (u32)(t16 + 0x1u);
                        f32 t18 = (f32)(s32)t17;
                        f32 t19 = __builtin_elementwise_fma(-(t12), t18, r7);
                        m15 = t19;
                    } else {
                        f32 t20 = v7 + -1.1920928955078125e-07f;
                        f32 m11;
                        if (!(r7 < t20)) {
                            m11 = r7;
                        } else {
                            f32 t21 = r7 - v7;
                            f32 t22 = t21 / t12;
                            u32 t23 = (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22);
                            u32 t24 = (u32)(((s32)(t23 - 0x0u) < 0) ? -t23 : t23);
                            u32 t25 = (u32)(t24 + 0x1u);
                            f32 t26 = (f32)(s32)t25;
                            f32 t27 = __builtin_elementwise_fma(t12, t26, r7);
                            m11 = t27;
                        }
                        m15 = m11;
                    }
                    m19 = m15;
                }
                m25 = m19;
            }
            m31 = m25;
        }
        m37 = m31;
        m39 = xj7_0;
    } else {
        m37 = m6;
        m39 = m8;
    }
    f32 v8 = At<f32>(frame, 0x0);
    f32 v9 = At<f32>(frame, 0x4);
    f32 v10 = At<f32>(frame, 0x8);
    return {v8, v9, v10, m37};
}

