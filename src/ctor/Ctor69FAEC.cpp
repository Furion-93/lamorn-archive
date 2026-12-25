// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
f32 Fn_RayPlaneDistance69FDC4(void*, void*, void*) __asm__("_Z22RayPlaneDistance69FDC4PK11Plane69FDC4PK11Vec3_69FDC4S4_");
f32 Fn_exp2f(f32) __asm__("exp2f");

struct Obj69FAEC {
    u8 mPad0[0x70];
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
};

u64 Init69FAEC(Obj69FAEC* self, u8* a1, u8* a2, u32 a3, f32 f0);

// 0x710069FAEC
u64 Init69FAEC(Obj69FAEC* self, u8* a1, u8* a2, u32 a3, f32 f0) {
    alignas(4) u8 loc44[0xC];
    alignas(8) u8 loc28[0x1C];
    alignas(4) u8 loc1C[0xC];
    alignas(16) u8 loc0[0x1C];
    f32 t0 = __builtin_fabsf(f0);
    f32 v0 = At<f32>(G_71013BEEAC, 0);
    f32 m56;
    u64 m62;
    if (t0 < v0) {
        m56 = f0;  // cold
        m62 = 0x0;  // cold
    } else {
        f32 v1 = At<f32>(a2, 0x0);
        f32 v2 = At<f32>(a2, 0x4);
        v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v3 = At<f32>(a1, 0x0);
        f32 v4 = At<f32>(a1, 0x4);
        f32 t2 = v2 - v4;
        f32 v5 = At<f32>(a1, 0x8);
        f32 t3 = v1 - v3;
        f32 v6 = At<f32>(a2, 0x8);
        f32 t4 = v6 - v5;
        f32 t5 = t3 * t3;
        At<f32>(loc44, 0x0) = t3;
        At<f32>(loc44, 0x4) = t2;
        f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
        At<f32>(loc44, 0x8) = t4;
        f32 m0;
        if (!(t6 > 0.0f)) {
            m0 = 0.0f;  // warm 1
        } else {
            f64 v7 = At<f64>(G_71013BF2E0, 0);
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t1, 0);
            v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            f32 t16 = t6 * vgetq_lane_f32(t15, 0);
            m0 = t16;
        }
        f32 t17 = m0 / f0;
        f32 m49;
        u64 m55;
        if (t17 < 1.0f) {
            m49 = t17;  // warm 2
            m55 = 0x0;  // warm 2
        } else {
            u32 t18 = __builtin_bit_cast(u32, t3);
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 1);
            void* m7;
            void* m10;
            void* m9;
            void* m8;
            if ((u32)((u32)a3 & 0xFFu) != 0) {
                f32 v8 = self->mUnk7C;  // warm 3
                f32 v9 = self->mUnk80;  // warm 3
                f32 v10 = self->mUnk84;  // warm 3
                f32 t19 = -(v9);  // warm 3
                f32 t20 = -(v8);  // warm 3
                f32 t21 = -(v10);  // warm 3
                At<f32>(loc28, 0x10) = t20;  // warm 3
                At<f32>(loc28, 0x14) = t19;  // warm 3
                At<f32>(loc28, 0x18) = t21;  // warm 3
                m7 = (u8*)self + 0x6C;  // warm 3
                m10 = (u8*)self + 0x68;  // warm 3
                m9 = (u8*)self + 0x64;  // warm 3
                m8 = (u8*)self + 0x54;  // warm 3
            } else {
                u64 v11 = self->mUnk70;
                u32 v12 = self->mUnk78;
                At<u64>(loc28, 0x10) = v11;
                At<u32>(loc28, 0x18) = v12;
                m7 = (u8*)self + 0x60;
                m10 = (u8*)self + 0x5C;
                m9 = (u8*)self + 0x58;
                m8 = (u8*)self + 0x50;
            }
            f32 v13 = At<f32>((void*)m7, 0x0);
            f32 v14 = At<f32>((void*)m10, 0x0);
            f32 v15 = At<f32>((void*)m9, 0x0);
            f32 v16 = At<f32>((void*)m8, 0x0);
            Fn_NormalizedSafe((loc1C + 0x0), (loc28 + 0x10));
            f32 v17 = At<f32>(loc1C, 0x0);
            f32 v18 = At<f32>(loc1C, 0x4);
            u64 v19 = At<u64>(loc1C, 0x0);
            f32 t22 = v14 * v18;
            f32 v20 = At<f32>(loc1C, 0x8);
            At<u64>(loc28, 0x0) = v19;
            u32 v21 = At<u32>(loc1C, 0x8);
            f32 t23 = __builtin_elementwise_fma(v15, v17, t22);
            At<u32>(loc28, 0x8) = v21;
            f32 t24 = __builtin_elementwise_fma(v13, v20, t23);
            At<f32>(loc28, 0xC) = t24;
            f32 m42;
            u64 m48;
            if ((u32)(0x7F800000u & (u32)~t18) == 0) {
                m42 = t24;  // warm 4
                m48 = 0x0;  // warm 4
            } else {
                u32 t25 = __builtin_bit_cast(u32, t2);
                u32 t26 = (u32)(t25 & 0x7F800000u);
                f32 m35;
                u64 m41;
                if (t26 == 0x7F800000u) {
                    m35 = t24;  // warm 5
                    m41 = 0x0;  // warm 5
                } else {
                    u32 t27 = __builtin_bit_cast(u32, t4);
                    u32 t28 = (u32)(t27 & 0x7F800000u);
                    f32 m28;
                    u64 m34;
                    if (t28 == 0x7F800000u) {
                        m28 = t24;
                        m34 = 0x0;
                    } else {
                        f32 t29 = t2 * t2;
                        f32 t30 = __builtin_elementwise_fma(t3, t3, t29);
                        f32 v22 = At<f32>(G_71013BE960, 0);
                        f32 t31 = __builtin_elementwise_fma(t4, t4, t30);
                        f32 m21;
                        u64 m27;
                        if (!(t31 >= v22)) {
                            m21 = t31;  // warm 6
                            m27 = 0x0;  // warm 6
                        } else {
                            Fn_NormalizedSafe((loc1C + 0x0), (loc44 + 0x0));
                            f32 r2 = Fn_RayPlaneDistance69FDC4((loc28 + 0x0), a2, (loc1C + 0x0));
                            f32 m14;
                            u64 m20;
                            if (!(r2 > 0.0f)) {
                                m14 = r2;  // warm 7
                                m20 = 0x0;  // warm 7
                            } else {
                                f32 v23 = At<f32>(loc1C, 0x0);
                                f32 v24 = At<f32>(loc1C, 0x4);
                                f32 t32 = r2 * v24;
                                f32 v25 = At<f32>(loc1C, 0x8);
                                f32 t33 = r2 * v23;
                                f32 t34 = r2 * v25;
                                f32 v26 = At<f32>(a2, 0x0);
                                f32 v27 = At<f32>(a2, 0x4);
                                f32 t35 = t32 + v27;
                                f32 t36 = t33 + v26;
                                f32 v28 = At<f32>(a2, 0x8);
                                f32 t37 = t35 - v14;
                                f32 t38 = t34 + v28;
                                f32 t39 = t36 - v15;
                                f32 t40 = t38 - v13;
                                f32 t41 = t39 * t39;
                                f32 t42 = __builtin_elementwise_fma(t37, t37, t41);
                                f32 t43 = __builtin_elementwise_fma(t40, t40, t42);
                                f32 m11;
                                if (!(t43 > 0.0f)) {
                                    m11 = 0.0f;
                                } else {
                                    u64 v29 = At<u64>(loc0, 0x0);
                                    u64 v30 = At<u64>(loc0, 0x8);
                                    f64 v31 = At<f64>(G_71013BF2E0, 0);
                                    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 0);
                                    v4f t45 = vcombine_f32(vget_low_f32(vmaxq_f32(t44, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
                                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                    v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                                    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                                    v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
                                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                    f32 t53 = t43 * vgetq_lane_f32(t52, 0);
                                    m11 = t53;
                                }
                                f32 t54 = v16 * 0.5f;
                                f32 t55 = __builtin_elementwise_fma(t54, -2.0f, m11);
                                f32 t56 = (t55 >= 0.0f) ? t55 : 0.0f;
                                f32 t57 = t56 / t54;
                                f32 t58 = 0.0f - t57;
                                f32 t59 = (t58 >= 0.0f) ? 0.0f : t57;
                                f32 t60 = t59 + -2.0f;
                                f32 t61 = (t60 >= 0.0f) ? 2.0f : t59;
                                f32 r3 = Fn_exp2f(t61);
                                m14 = r3;
                                m20 = 0x100000000;
                            }
                            m21 = m14;
                            m27 = m20;
                        }
                        m28 = m21;
                        m34 = m27;
                    }
                    m35 = m28;
                    m41 = m34;
                }
                m42 = m35;
                m48 = m41;
            }
            m49 = m42;
            m55 = m48;
        }
        m56 = m49;
        m62 = m55;
    }
    u32 t62 = __builtin_bit_cast(u32, m56);
    u64 t63 = (u64)(m62 & 0x100000000ull);
    u64 t64 = (u64)(t63 | (u64)t62);
    return t64;
}
