// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u32 G_7101A67700 __asm__("g_7101A67700");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj6EE4FC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5B0];
    f32 mUnk5D8;  // 0x5D8
    u8 mPad5DC[0x4];
    f32 mUnk5E0;  // 0x5E0
    u8 mUnk5E4;  // 0x5E4
};

f32 Fn_71006EE4FC(Obj6EE4FC* self, u8* a1) __asm__("Fn_71006EE4FC");

// 0x71006EE4FC
f32 Fn_71006EE4FC(Obj6EE4FC* self, u8* a1) {
    alignas(4) u8 loc14[0x3C];
    alignas(8) u8 loc8[0xC];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u32 v2 = (u32)self->mUnk5E4;
    u32 m76;
    f32 m58;
    f32 m56;
    f32 m77;
    u64 m66;
    u64 m87;
    if (!(v2 == 0)) {
        f32 v20 = self->mUnk5D8;
        v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v21 = At<f32>((void*)v1, 0x8);
        f32 v22 = At<f32>((void*)v1, 0xC);
        f32 t12 = v20 - v22;
        f32 v23 = self->mUnk5E0;
        f32 v24 = At<f32>((void*)v1, 0x28);
        f32 v25 = At<f32>((void*)v1, 0x2C);
        f32 t13 = v23 - v25;
        f32 v26 = At<f32>((void*)v1, 0x18);
        f32 t14 = v21 * v21;
        f32 t15 = __builtin_elementwise_fma(v26, v26, t14);
        f32 t16 = __builtin_elementwise_fma(v24, v24, t15);
        f32 m7;
        if (!(t16 > 0.0f)) {
            m7 = 0.0f;
        } else {
            f64 v27 = G_71013BF2E0;
            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t11, 0);
            v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            f32 t26 = t16 * vgetq_lane_f32(t25, 0);
            m7 = t26;
        }
        f32 t27 = t12 * t12;
        f32 t28 = __builtin_elementwise_fma(t13, t13, t27);
        f32 m40;
        u64 m47;
        if (!(t28 > 0.0f)) {
            m40 = 0.0f;
            m47 = (u64)(u64)self;
        } else {
            f32 m24;
            u64 m31;
            if (!(m7 > 1.1920928955078125e-07f)) {
                m24 = 0.0f;
                m31 = (u64)(u64)self;
            } else {
                v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t11, 0);
                f64 v28 = G_71013BF2E0;
                v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(t29, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                f32 t38 = t28 * vgetq_lane_f32(t37, 0);
                f32 m9;
                u64 m15;
                if (!(t38 > 1.1920928955078125e-07f)) {
                    m9 = 0.0f;
                    m15 = (u64)(u64)self;
                } else {
                    f32 t39 = v26 * 0.0f;
                    f32 t40 = __builtin_elementwise_fma(v21, t12, t39);
                    f32 t41 = m7 * t38;
                    f32 t42 = __builtin_elementwise_fma(v24, t13, t40);
                    f32 t43 = t42 / t41;
                    f32 t44 = -1.0f - t43;
                    f32 t45 = (t44 >= 0.0f) ? -1.0f : t43;
                    f32 t46 = t45 + -1.0f;
                    f32 t47 = (t46 >= 0.0f) ? 1.0f : t45;
                    f32 r2 = Fn_acosf(t47);
                    u64 xj2_0 = JUNK_X(0);
                    f32 v29 = G_71013BE4D4;
                    f32 t48 = r2 * v29;
                    m9 = t48;
                    m15 = xj2_0;
                }
                m24 = m9;
                m31 = m15;
            }
            m40 = m24;
            m47 = m31;
        }
        f32 v30 = At<f32>((void*)v1, 0x0);
        f32 v31 = At<f32>((void*)v1, 0x10);
        f32 t49 = v31 * 0.0f;
        f32 v32 = At<f32>((void*)v1, 0x20);
        f32 t50 = __builtin_elementwise_fma(v30, t12, t49);
        f32 t51 = -(m40);
        f32 t52 = __builtin_elementwise_fma(v32, t13, t50);
        m76 = (u32)(t52 >= 0.0f);
        m58 = t51;
        m56 = m40;
        m66 = m47;
        goto tail0;
    }
    {
        u32 v3 = G_7101A67700;
        u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v3);
        if (!((u32)((u32)r0 + 0x1u) == 0)) {
            u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
            u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v4 = At<u64>((void*)t2, 0x0);
            if (!(v4 == 0)) {
                u32 v5 = At<u32>((void*)v4, 0x18);
                if (!(v5 != (u32)r0)) {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t3 = (u32)(v6 & 0x6u);
                    if (!(t3 != 0x2u)) {
                        u64 v7 = At<u64>((void*)v4, 0x20);
                        if (!(v7 == 0)) {
                            u64 v8 = At<u64>((void*)v7, 0x38);
                            f32 v9 = At<f32>((void*)v1, 0x8);
                            f32 v10 = At<f32>((void*)v1, 0xC);
                            At<u32>(loc14, 0x4) = 0x0;
                            f32 v11 = At<f32>((void*)v8, 0x3C);
                            f32 v12 = At<f32>((void*)v8, 0x44);
                            f32 t4 = v11 - v10;
                            f32 v13 = At<f32>((void*)v1, 0x28);
                            f32 v14 = At<f32>((void*)v1, 0x2C);
                            f32 t5 = v12 - v14;
                            f32 v15 = At<f32>((void*)v1, 0x18);
                            At<f32>(loc8, 0x8) = v13;
                            At<f32>(loc14, 0x0) = t4;
                            At<f32>(loc14, 0x8) = t5;
                            At<f32>(loc8, 0x0) = v9;
                            At<f32>(loc8, 0x4) = v15;
                            f32 r1 = Fn_AngleBetween((loc8 + 0x0), (loc14 + 0x0));
                            u64 xj1_0 = JUNK_X(0);
                            f32 v16 = At<f32>((void*)v1, 0x0);
                            f32 v17 = At<f32>((void*)v1, 0x10);
                            f32 t6 = v17 * 0.0f;
                            f32 v18 = At<f32>((void*)v1, 0x20);
                            f32 t7 = __builtin_elementwise_fma(v16, t4, t6);
                            f32 v19 = G_71013BE4D4;
                            f32 t8 = r1 * v19;
                            f32 t9 = -(r1 * v19);
                            f32 t10 = __builtin_elementwise_fma(v18, t5, t7);
                            m76 = (u32)(t10 >= 0.0f);
                            m58 = t8;
                            m56 = t9;
                            m66 = xj1_0;
                            goto tail0;
                        }
                    }
                }
            }
        }
        m77 = 0.0f;
        m87 = r0;
        goto tail1;
    }
    tail0:;
    {
        f32 t53 = (m76 != 0) ? m58 : m56;
        m77 = t53;
        m87 = m66;
    }
    tail1:;
    return m77;
}
