// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_710013F4FC(void*, f32) __asm__("Fn_710013F4FC");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_Get13F5B0(void*, u64, u64, u64, f32) __asm__("_Z9Get13F5B0P9Obj13F5B0mmmf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj13F230 {
    u8 mPad0[0x18];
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
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m51;
    if (t0 != 0xD8u) {
        m51 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk88;
        u64 v2 = self->mUnk30;
        u32 v3 = (u32)self->mUnk9C;
        u32 v4 = (u32)At<u8>((void*)v2, 0xA5);
        u32 t1 = (u32)(s8)v3;
        u32 m7;
        f32 m6;
        if (v4 != 0) {
            f32 t2 = 0.0f - f0;
            f32 t3 = (t2 >= 0.0f) ? 0.0f : f0;
            f32 t4 = t3 + -1.0f;
            f32 t5 = __builtin_bit_cast(f32, (u32)(f0 != f0 ? 0 : f0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : f0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)f0));
            f32 t6 = (t4 >= 0.0f) ? 1.0f : t3;
            f32 t7 = (f32)__builtin_bit_cast(s32, t5);
            f32 t8 = f0 - t7;
            f32 t9 = ((u32)(t1 & 0x80000000u) == 0) ? t6 : t8;
            f32 v5 = self->mUnk8C;
            f32 v6 = self->mUnk90;
            f32 t10 = v6 - v5;
            f32 t11 = __builtin_elementwise_fma(t10, t9, v5);
            f32 v7 = G_71013BEEAC;
            f32 t12 = __builtin_fabsf(v1 - t11);
            u32 m2;
            if (t12 < v7) {
                m2 = t1;
            } else {
                u32 t13 = (u32)(t1 << 26);
                u32 t14 = (u32)((!(t11 < v1)) ? 1 : 0);
                u32 m0;
                if (t14 == (u32)((s32)t13 >> 26)) {
                    m0 = t1;
                } else {
                    u32 t15 = (u32)(t1 & 0xFFFFFFC0u);
                    u32 t16 = (u32)((!(t11 < v1)) ? 1 : 0);
                    u32 t17 = (u32)(t15 | t16);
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
            f32 t18 = 0.0f - f0;
            f32 t19 = (t18 >= 0.0f) ? 0.0f : f0;
            f32 t20 = t19 + -1.0f;
            f32 t21 = __builtin_bit_cast(f32, (u32)(f0 != f0 ? 0 : f0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : f0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)f0));
            f32 t22 = (t20 >= 0.0f) ? 1.0f : t19;
            u64 v9 = At<u64>((void*)v8, 0x0);
            f32 t23 = (f32)__builtin_bit_cast(s32, t21);
            u64 v10 = At<u64>((void*)v9, 0x30);
            f32 t24 = f0 - t23;
            f32 t25 = ((u32)(m7 & 0x80000000u) == 0) ? t22 : t24;
            f32 v11 = self->mUnk8C;
            f32 v12 = self->mUnk90;
            f32 t26 = v12 - v11;
            f32 t27 = __builtin_elementwise_fma(t26, t25, v11);
            ((void (*)(u64, f32, f32, f32, f32))v10)(v8, t27, v11, t26, m6);
            m11 = 0x0;
        }
        u32 t28 = (u32)((v3 >> 6) & 0x1);
        Fn_Get13F5B0(self, a1, (u64)t28, (u64)m11, v1);
        u64 v13 = self->mUnk48;
        self->mUnkA0 = 0x1;
        u64 m16;
        if (v13 == 0) {
            m16 = v13;
        } else {
            u64 v14 = self->mUnk80;
            u32 v15 = (u32)self->mUnk1C;
            u32 t29 = (u32)(v15 & 0xF8u);
            u64 v16 = At<u64>((void*)v13, 0x0);
            u32 t30 = (u32)(((v14 != 0x0ull) ? t29 == 0xD8u : 0) ? 1 : 0);
            u64 v17 = At<u64>((void*)v16, 0x10);
            u64 r3 = ((u64 (*)(u64, void*, u64))v17)(v13, (u8*)self + 0x40, (u64)t30);
            m16 = r3;
        }
        u64 v18 = self->mUnk30;
        u32 v19 = (u32)At<u8>((void*)v18, 0xA2);
        u64 m44;
        if (v19 == 0) {
            m44 = m16;
        } else {
            f32 v20 = self->mUnk88;
            f32 r4 = Fn_EvaluateCurveRaw((u8*)v18 + 0x8, 0x0, v20, JUNK_S(1), JUNK_S(2));
            u32 v21 = (u32)(s8)At<u8>((void*)v18, 0x32);
            f32 m34;
            if (v21 == 0x1u) {
                f32 v22 = At<f32>((void*)v18, 0x28);
                f32 v23 = At<f32>((void*)v18, 0x2C);
                f32 t31 = v22 - r4;
                f32 t32 = (t31 >= 0.0f) ? v22 : r4;
                f32 t33 = t32 - v23;
                f32 t34 = (t33 >= 0.0f) ? v23 : t32;
                m34 = t34;
            } else {
                f32 m29;
                if (v21 == 0x2u) {
                    f32 v24 = At<f32>((void*)v18, 0x28);
                    f32 v25 = At<f32>((void*)v18, 0x2C);
                    f32 t35 = v25 - v24;
                    f32 m25;
                    if (!(t35 > 0.0f)) {
                        m25 = v24;
                    } else {
                        f32 t36 = v25 + 1.1920928955078125e-07f;
                        f32 m21;
                        if (r4 > t36) {
                            f32 t37 = r4 - v25;
                            f32 t38 = t37 / t35;
                            u32 t39 = (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38);
                            u32 t40 = (u32)(t39 + 0x1u);
                            f32 t41 = (f32)(s32)t40;
                            f32 t42 = __builtin_elementwise_fma(-(t35), t41, r4);
                            m21 = t42;
                        } else {
                            f32 t43 = v24 + -1.1920928955078125e-07f;
                            f32 m18;
                            if (!(r4 < t43)) {
                                m18 = r4;
                            } else {
                                f32 t44 = r4 - v24;
                                f32 t45 = t44 / t35;
                                u32 t46 = (u32)(t45 != t45 ? 0 : t45 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t45 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t45);
                                u32 t47 = (u32)(((s32)(t46 - 0x0u) < 0) ? -t46 : t46);
                                u32 t48 = (u32)(t47 + 0x1u);
                                f32 t49 = (f32)(s32)t48;
                                f32 t50 = __builtin_elementwise_fma(t35, t49, r4);
                                m18 = t50;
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
            u64 v26 = self->mUnk20;
            u32 v27 = self->mUnk18;
            f32 t51 = 0.0f - m34;
            u64 v28 = At<u64>((void*)v26, 0x38);
            At<u32>(loc8, 0x0) = v27;
            At<u8>(loc8, 0x34) = 0x1;
            f32 t52 = (t51 >= 0.0f) ? 0.0f : m34;
            f32 t53 = t52 + -1.0f;
            f32 t54 = (t53 >= 0.0f) ? 1.0f : t52;
            Fn_memcpy((loc8 + 0x4), v28, 0x30);
            u64 r6 = Fn_71000C3ED4((u8*)self + 0xB8, a1, self, (loc8 + 0x0), t54);
            m44 = r6;
        }
        m51 = m44;
    }
    return m51;
}
