// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f Fn_71001DD9A8(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001DD9A8");
f32 Fn_71001DDCE0(void*) __asm__("Fn_71001DDCE0");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj1DD7C4 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x164];
    u32 mUnk170;  // 0x170
    u8 mPad174[0xC];
    f32 mUnk180;  // 0x180
    f32 mUnk184;  // 0x184
    u8 mPad188[0x2];
    u8 mUnk18A;  // 0x18A
};

Floats4f Fn_71001DD7C4(Obj1DD7C4* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                       f32 f7) __asm__("Fn_71001DD7C4");

// 0x71001DD7C4
Floats4f Fn_71001DD7C4(Obj1DD7C4* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 frame[0x18];
    f32 v0 = self->mUnk08;
    u32 v1 = self->mUnk04;
    f32 t0 = 0.0f - f0;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    f32 t1 = (t0 >= 0.0f) ? 0.0f : f0;
    f32 t2 = t1 - v0;
    f32 t3 = (t2 >= 0.0f) ? v0 : t1;
    f32 m6;
    if (((v1 >> 3) & 1) != 0) {
        f32 r0 = EvaluateCurveAt((u8*)self + 0x28, 0, t3);
        At<f32>(frame, 0) = r0;
        f32 r1 = EvaluateCurveAt((u8*)self + 0x90, 0, t3);
        At<f32>(frame, 0x8) = r1;
        f32 r2 = EvaluateCurveAt((u8*)self + 0xF8, 0, t3);
        At<f32>(frame, 0x4) = r2;
        f32 r3 = Fn_71001DDCE0(frame);
        u64 xj3_0 = JUNK_X(0);
        m6 = r3;
    } else {
        Floats4f r4 = Fn_71001DD9A8((u64)self, (u8*)self + 0x28, t3, v0, t2, t0, f4, f5, f6, f7);
        u64 xj4_0 = JUNK_X(0);
        Floats4f r5 = Fn_71001DD9A8(xj4_0, (u8*)self + 0x90, t3, r4.f1, r4.f2, r4.f3, 0.0f, 0.0f, 0.0f, 0.0f);
        u64 xj5_0 = JUNK_X(0);
        Floats2f r6 = ((Floats2f (*)(u64, void*, f32))Fn_71001DD9A8)(xj5_0, (u8*)self + 0xF8, t3);
        u64 xj6_0 = JUNK_X(0);
        At<f32>(frame, 0x4) = r6.f0;
        At<f32>(frame, 0x8) = r5.f0;
        f32 t4 = r4.f1 - r5.f1;
        At<f32>(frame, 0) = r4.f0;
        f32 t5 = (t4 >= 0.0f) ? r4.f1 : r5.f1;
        m6 = ((t5 - r6.f1) >= 0.0f) ? t5 : r6.f1;
    }
    u32 v2 = self->mUnk170;
    At<f32>(frame, 0xC) = m6;
    f32 m37;
    if (v2 != 0) {
        f32 r7 = EvaluateCurveRaw((u8*)self + 0x160, 0, t3);
        u64 xj7_0 = JUNK_X(0);
        u32 v3 = (u32)(s8)self->mUnk18A;
        f32 m31;
        if (v3 == 1) {
            f32 v4 = self->mUnk180;
            f32 t8 = v4 - r7;
            f32 v5 = self->mUnk184;
            f32 t9 = (t8 >= 0.0f) ? v4 : r7;
            m31 = ((t9 - v5) >= 0.0f) ? v5 : t9;
        } else {
            f32 m25;
            if (v3 != 2) {
                m25 = r7;
            } else {
                f32 v6 = self->mUnk184;
                f32 v7 = self->mUnk180;
                f32 t12 = v6 - v7;
                f32 m19;
                if (!(t12 > 0.0f)) {
                    m19 = v7;
                } else {
                    f32 m15;
                    if (r7 > (v6 + 1.1920928955078125e-07f)) {
                        f32 t15 = (r7 - v6) / t12;
                        u32 t16 = t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15;
                        f32 t18 = (f32)(s32)(t16 + 1);
                        m15 = __builtin_elementwise_fma(-t12, t18, r7);
                    } else {
                        f32 t20 = v7 + -1.1920928955078125e-07f;
                        f32 m11;
                        if (!(r7 < t20)) {
                            m11 = r7;
                        } else {
                            f32 t22 = (r7 - v7) / t12;
                            u32 t23 = t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22;
                            u32 t24 = (u32)(((s32)(t23 - 0) < 0) ? -t23 : t23);
                            f32 t26 = (f32)(s32)(t24 + 1);
                            m11 = __builtin_elementwise_fma(t12, t26, r7);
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
    } else {
        m37 = m6;
    }
    return {At<f32>(frame, 0), At<f32>(frame, 0x4), At<f32>(frame, 0x8), m37};
}
