// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_710013F4FC(void*, f32) __asm__("Fn_710013F4FC");
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Get13F5B0(void*, u64, u64, u64, f32) __asm__("_Z9Get13F5B0P9Obj13F5B0mmmf");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj13F230 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x3];
    u8 mUnkA0;  // 0xA0
};

u64 Init13F230(Obj13F230* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x710013F230
u64 Init13F230(Obj13F230* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x38];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m51;
    if (t0 != 0xD8u) {
        m51 = (u64)self;
    } else {
        f32 v1 = self->mUnk88;
        u8* v2 = (u8*)self->mUnk30;
        u32 v3 = self->mUnk9C;
        u32 v4 = At<u8>(v2, 0xA5);
        u32 t1 = (u32)(s8)v3;
        u32 m7;
        f32 m6;
        if (v4 != 0) {
            f32 t3 = ((0.0f - f0) >= 0.0f) ? 0.0f : f0;
            f32 t4 = t3 + -1.0f;
            f32 t5 = __builtin_bit_cast(f32, (u32)(f0 != f0 ? 0 : f0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : f0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)f0));
            f32 t6 = (t4 >= 0.0f) ? 1.0f : t3;
            f32 t9 = ((u32)(t1 & 0x80000000u) == 0) ? t6 : (f0 - ((f32)__builtin_bit_cast(s32, t5)));
            f32 v5 = self->mUnk8C;
            f32 t11 = __builtin_elementwise_fma(self->mUnk90 - v5, t9, v5);
            f32 v7 = G_71013BEEAC;
            f32 t12 = __builtin_fabsf(v1 - t11);
            u32 m2;
            if (t12 < v7) {
                m2 = t1;
            } else {
                u32 t13 = t1 << 26;
                u32 t14 = (u32)((!(t11 < v1)) ? 1 : 0);
                u32 m0;
                if (t14 == (u32)((s32)t13 >> 26)) {
                    m0 = t1;
                } else {
                    u32 t15 = t1 & 0xFFFFFFC0u;
                    u32 t16 = (u32)((!(t11 < v1)) ? 1 : 0);
                    u32 t17 = t15 | t16;
                    self->mUnk9C = (u8)t17;
                    m0 = t17;
                }
                m2 = m0;
            }
            m7 = m2;
            m6 = v7;
        } else {
            m7 = t1;
            m6 = f3;
        }
        u64 v8 = self->mUnk80;
        u32 m11;
        if (v8 == 0) {
            u64 r0 = Fn_710013F4FC((u8*)self + 0x88, f0);
            m11 = (u32)r0;
        } else {
            f32 t19 = ((0.0f - f0) >= 0.0f) ? 0.0f : f0;
            f32 t20 = t19 + -1.0f;
            f32 t21 = __builtin_bit_cast(f32, (u32)(f0 != f0 ? 0 : f0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : f0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)f0));
            f32 t22 = (t20 >= 0.0f) ? 1.0f : t19;
            u8* v9 = At<u8*>(v8, 0);
            f32 t23 = (f32)__builtin_bit_cast(s32, t21);
            u64 v10 = At<u64>(v9, 0x30);
            f32 t25 = ((u32)(m7 & 0x80000000u) == 0) ? t22 : (f0 - t23);
            f32 v11 = self->mUnk8C;
            f32 t26 = self->mUnk90 - v11;
            f32 t27 = __builtin_elementwise_fma(t26, t25, v11);
            ((void (*)(u64, f32, f32, f32, f32))v10)(v8, t27, v11, t26, m6);
            m11 = 0;
        }
        Get13F5B0(self, a1, (u64)((v3 >> 6) & 1), (u64)m11, v1);
        u64 v13 = self->mUnk48;
        self->mUnkA0 = 1;
        u64 m16;
        if (v13 == 0) {
            m16 = v13;
        } else {
            u64 v14 = self->mUnk80;
            u32 t29 = self->mUnk1C & 0xF8u;
            u8* v16 = At<u8*>(v13, 0);
            u32 t30 = v14 != 0 && t29 == 0xD8u;
            u64 r3 = ((u64 (*)(u64, void*, u64))At<u64>(v16, 0x10))(v13, (u8*)self + 0x40, (u64)t30);
            m16 = r3;
        }
        u8* v18 = (u8*)self->mUnk30;
        u32 v19 = At<u8>(v18, 0xA2);
        u64 m44;
        if (v19 == 0) {
            m44 = m16;
        } else {
            f32 r4 = EvaluateCurveRaw(v18 + 0x8, 0, self->mUnk88, JUNK_S(1), JUNK_S(2));
            u32 v21 = (u32)(s8)At<u8>(v18, 0x32);
            f32 m34;
            if (v21 == 1) {
                f32 v22 = At<f32>(v18, 0x28);
                f32 v23 = At<f32>(v18, 0x2C);
                f32 t32 = ((v22 - r4) >= 0.0f) ? v22 : r4;
                m34 = ((t32 - v23) >= 0.0f) ? v23 : t32;
            } else {
                f32 m29;
                if (v21 == 2) {
                    f32 v24 = At<f32>(v18, 0x28);
                    f32 v25 = At<f32>(v18, 0x2C);
                    f32 t35 = v25 - v24;
                    f32 m25;
                    if (!(t35 > 0.0f)) {
                        m25 = v24;
                    } else {
                        f32 t36 = v25 + 1.1920928955078125e-07f;
                        f32 m21;
                        if (r4 > t36) {
                            f32 t38 = (r4 - v25) / t35;
                            u32 t39 = t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38;
                            f32 t41 = (f32)(s32)(t39 + 1);
                            m21 = __builtin_elementwise_fma(-t35, t41, r4);
                        } else {
                            f32 t43 = v24 + -1.1920928955078125e-07f;
                            f32 m18;
                            if (!(r4 < t43)) {
                                m18 = r4;
                            } else {
                                f32 t45 = (r4 - v24) / t35;
                                u32 t46 = t45 != t45 ? 0 : t45 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t45 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t45;
                                u32 t47 = (u32)(((s32)(t46 - 0) < 0) ? -t46 : t46);
                                f32 t49 = (f32)(s32)(t47 + 1);
                                m18 = __builtin_elementwise_fma(t35, t49, r4);
                            }
                            m21 = m18;
                        }
                        m25 = m21;
                    }
                    m29 = m25;
                } else {
                    m29 = r4;
                }
                m34 = m29;
            }
            u8* v26 = (u8*)self->mUnk20;
            u32 v27 = self->mUnk18;
            f32 t51 = 0.0f - m34;
            u64 v28 = At<u64>(v26, 0x38);
            At<u32>(loc8, 0) = v27;
            At<u8>(loc8, 0x34) = 1;
            f32 t52 = (t51 >= 0.0f) ? 0.0f : m34;
            f32 t54 = ((t52 + -1.0f) >= 0.0f) ? 1.0f : t52;
            RawMemcpy(loc8 + 0x4, v28, 0x30);
            u64 r6 = Fn_71000C3ED4((u8*)self + 0xB8, a1, self, loc8, t54);
            m44 = r6;
        }
        m51 = m44;
    }
    return m51;
}
