// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_7100A68970(u64, f32, f32, f32) __asm__("Fn_7100A68970");
Floats3f Fn_FlatDirTo(u64, u64, f32) __asm__("_Z9FlatDirToPK10Part6FF990PK12Placed6FF990");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjA68788 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 InitA68788(ObjA68788* self, u8* a1, u8* a2);

// 0x7100A68788
u32 InitA68788(ObjA68788* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x7C];
    u64 v0 = self->mUnk20;
    f32 v1 = At<f32>(a2, 0x0);
    f32 v2 = At<f32>(a2, 0x4);
    f32 v3 = At<f32>(a2, 0x8);
    At<f32>(loc4, 0x68) = v1;
    u64 v4 = At<u64>((void*)v0, 0x38);
    f32 v5 = At<f32>((void*)v4, 0x3C);
    f32 v6 = At<f32>((void*)v4, 0x40);
    f32 v7 = At<f32>((void*)v4, 0x44);
    f32 t0 = v2 - v6;
    f32 t1 = v1 - v5;
    f32 t2 = v3 - v7;
    At<f32>(loc4, 0x0) = t1;
    At<f32>(loc4, 0x4) = t0;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    At<f32>(loc4, 0x8) = t2;
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 m0;
    if (!(t5 > 0.0f)) {
        m0 = 0.0f;
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v8 = G_71013BF2E0;
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        f32 t16 = t5 * vgetq_lane_f32(t15, 0);
        m0 = t16;
    }
    u64 t17 = (u64)(a1) + 0x6F0268ull;
    u64 v9 = At<u64>((void*)t17, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x20);
    f32 m8;
    f32 m6;
    if (v10 == 0) {
        m8 = 0.0f;
        m6 = 1.0f;
    } else {
        u64 v11 = At<u64>((void*)v10, 0x38);
        f32 v12 = At<f32>((void*)v11, 0x3C);
        f32 t18 = v12 - v5;
        f32 v13 = At<f32>((void*)v11, 0x44);
        f32 t19 = v13 - v7;
        m8 = t18;
        m6 = t19;
    }
    Floats3f r0 = Fn_SafeNormalized((loc4 + 0x0));
    f32 t20 = r0.f1 * 0.0f;
    f32 t21 = __builtin_elementwise_fma(r0.f0, m8, t20);
    f32 t22 = __builtin_elementwise_fma(r0.f2, m6, t21);
    u32 m51;
    f32 m44;
    if ((t22 > 0.0f) ? t22 < m0 : 0) {
        f32 t23 = __builtin_elementwise_fma(m8, m8, 0.0f);
        f32 t24 = t22 * t22;
        u64 v14 = self->mUnk30;
        f32 t25 = __builtin_elementwise_fma(m6, m6, t23);
        f32 t26 = t25 - t24;
        f32 v15 = At<f32>((void*)v14, 0x408);
        f32 t27 = v15 * v15;
        u32 m29;
        f32 m22;
        if (!(t26 < t27)) {
            Floats3f r1 = Fn_FlatDirTo(v10, v4, t26);
            f32 v16 = At<f32>(loc4, 0x68);
            Floats3f r2 = Fn_7100A68970(v10, v16, v2, v3);
            f32 t28 = r0.f1 * r1.f1;
            f32 t29 = __builtin_elementwise_fma(r0.f0, r1.f0, t28);
            f32 t30 = r0.f1 * r2.f1;
            f32 t31 = __builtin_elementwise_fma(r0.f0, r2.f0, t30);
            f32 t32 = __builtin_elementwise_fma(r0.f2, r1.f2, t29);
            f32 t33 = __builtin_elementwise_fma(r0.f2, r2.f2, t31);
            u32 t34 = (u32)((t32 > 0.0f) ? 1 : 0);
            u32 t35 = (u32)((!(t33 > 0.0f)) ? t34 : 0x0u + 1);
            u32 m20;
            f32 m18;
            if (!(t32 > 0.0f)) {
                m20 = t35;
                m18 = t33;
            } else {
                u32 m16;
                f32 m14;
                if (!(t33 > 0.0f)) {
                    f32 t36 = -(t33);
                    u32 m12;
                    f32 m10;
                    if (!(t32 > t36)) {
                        f32 t37 = __builtin_fabsf(t33);
                        f32 v17 = G_71013BECC4;
                        f32 t38 = __builtin_fabsf(t32 - t37);
                        u32 t39 = (u32)((t38 < v17) ? 1 : 0);
                        m12 = t39;
                        m10 = t38;
                    } else {
                        m12 = 0x1;
                        m10 = t33;
                    }
                    m16 = m12;
                    m14 = m10;
                } else {
                    m16 = t35;
                    m14 = t33;
                }
                m20 = m16;
                m18 = m14;
            }
            m29 = m20;
            m22 = m18;
        } else {
            m29 = 0x1;
            m22 = t26;
        }
        m51 = m29;
        m44 = m22;
    } else {
        Floats3f r3 = Fn_FlatDirTo(v10, v4, 0.0f);
        f32 v18 = At<f32>(loc4, 0x68);
        Floats3f r4 = Fn_7100A68970(v10, v18, v2, v3);
        f32 t40 = r0.f1 * r3.f1;
        f32 t41 = __builtin_elementwise_fma(r0.f0, r3.f0, t40);
        f32 t42 = r0.f1 * r4.f1;
        f32 t43 = __builtin_elementwise_fma(r0.f0, r4.f0, t42);
        f32 t44 = __builtin_elementwise_fma(r0.f2, r3.f2, t41);
        f32 t45 = __builtin_elementwise_fma(r0.f2, r4.f2, t43);
        u32 t46 = (u32)((t44 > 0.0f) ? 1 : 0);
        u32 t47 = (u32)((!(t45 > 0.0f)) ? t46 : 0x0u + 1);
        u32 m42;
        f32 m40;
        if (!(t44 > 0.0f)) {
            m42 = t47;
            m40 = t45;
        } else {
            u32 m38;
            f32 m36;
            if (!(t45 > 0.0f)) {
                f32 t48 = -(t45);
                u32 m34;
                f32 m32;
                if (!(t44 > t48)) {
                    f32 t49 = __builtin_fabsf(t45);
                    f32 v19 = G_71013BECC4;
                    f32 t50 = __builtin_fabsf(t44 - t49);
                    u32 t51 = (u32)((t50 < v19) ? 1 : 0);
                    m34 = t51;
                    m32 = t50;
                } else {
                    m34 = 0x1;
                    m32 = t45;
                }
                m38 = m34;
                m36 = m32;
            } else {
                m38 = t47;
                m36 = t45;
            }
            m42 = m38;
            m40 = m36;
        }
        m51 = m42;
        m44 = m40;
    }
    return m51;
}
