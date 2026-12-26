// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7100243DD4(void*, void*, f32, f32) __asm__("Fn_7100243DD4");
f32 EvaluateCurveRaw(void*, void*, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj243C90 {
    u8 mPad00[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x35];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
};

f32 Fn_7100243C90(Obj243C90* self) __asm__("Fn_7100243C90");

// 0x7100243C90
f32 Fn_7100243C90(Obj243C90* self) {
    f32 v0 = self->mUnk70;
    f32 v1 = self->mUnk60;
    u32 v2 = self->mUnk6C;
    f32 m43;
    if (v2 == 0) {
        f32 v3 = self->mUnk64;
        f32 t0 = v1 + v3;
        f32 m2;
        u64 m10;
        if (v1 == t0) {
            m2 = 0.0f;
            m10 = (u64)self;
        } else {
            f32 m0;
            f32 m1;
            if (!(v1 <= t0)) {
                m0 = t0;
                m1 = v1;
            } else {
                m0 = v1;
                m1 = t0;
            }
            f32 r0 = Fn_7100243DD4(self, (u8*)self + 0x50, m0, m1);
            u64 xj0_0 = JUNK_X(0);
            m2 = r0 * self->mUnk68;
            m10 = xj0_0;
        }
        m43 = m2;
    } else {
        f32 r1 = EvaluateCurveRaw(self, (u8*)self + 0x30, v1);
        u64 xj1_0 = JUNK_X(0);
        u32 v5 = (u32)(s8)self->mUnk2A;
        f32 m37;
        if (v5 == 1) {
            f32 v6 = self->mUnk20;
            f32 v7 = self->mUnk24;
            f32 t3 = ((v6 - r1) >= 0.0f) ? v6 : r1;
            m37 = ((t3 - v7) >= 0.0f) ? v7 : t3;
        } else {
            f32 m31;
            if (v5 == 2) {
                f32 v8 = self->mUnk20;
                f32 v9 = self->mUnk24;
                f32 t6 = v9 - v8;
                f32 m26;
                if (!(t6 > 0.0f)) {
                    m26 = v8;
                } else {
                    f32 m22;
                    if (r1 > (v9 + 1.1920928955078125e-07f)) {
                        f32 t9 = (r1 - v9) / t6;
                        u32 t10 = t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9;
                        f32 t12 = (f32)(s32)(t10 + 1);
                        m22 = __builtin_elementwise_fma(-t6, t12, r1);
                    } else {
                        f32 m19;
                        if (!(r1 < (v8 + -1.1920928955078125e-07f))) {
                            m19 = r1;
                        } else {
                            f32 t16 = (r1 - v8) / t6;
                            u32 t17 = t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16;
                            u32 t18 = (u32)(((s32)(t17 - 0) < 0) ? -t17 : t17);
                            f32 t20 = (f32)(s32)(t18 + 1);
                            m19 = __builtin_elementwise_fma(t6, t20, r1);
                        }
                        m22 = m19;
                    }
                    m26 = m22;
                }
                m31 = m26;
            } else {
                m31 = r1;
            }
            m37 = m31;
        }
        f32 v10 = self->mUnk64;
        f32 v11 = self->mUnk68;
        m43 = (m37 * v10) * v11;
    }
    return v0 + m43;
}
