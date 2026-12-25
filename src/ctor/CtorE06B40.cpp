// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct ObjE06B40 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    f32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
};

u32 InitE06B40(ObjE06B40* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6, u8* a7);

// 0x7100E06B40
u32 InitE06B40(ObjE06B40* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u8* a6, u8* a7) {
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    bool r0 = ((bool (*)(void*, void*, void*))v1)(a3, self, (u8*)self + 0x10);
    u32 m105;
    if (!r0) {
        m105 = 0x0;
    } else {
        u32 v2 = self->mUnk34;
        f32 m3;
        v4f m1;
        f32 m2;
        if (v2 != 0) {
            u64 v3 = At<u64>(a1, 0x0);
            u64 v4 = At<u64>(a1, 0x8);
            u64 v5 = At<u64>(a1, 0x10);
            u64 v6 = At<u64>(a1, 0x18);
            u64 v7 = At<u64>(a1, 0x20);
            u64 v8 = At<u64>(a1, 0x28);
            u32 v9 = At<u32>(self, 0x2C);
            v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));
            v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));
            v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t4 = vzip1q_f32(t0, t2);
            v4f t5 = vzip2q_f32(t0, t2);
            v4f t6 = vzip1q_f32(t1, t3);
            v4f t7 = vzip2q_f32(t1, t3);
            f64 v10 = At<f64>(self, 0x24);
            v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 0);
            v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 1);
            f64 t10 = __builtin_bit_cast(f64, (u64)v9);
            v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
            v4f t12 = vaddq_f32(t7, t11);
            f32 t13 = vgetq_lane_f32(t12, 2);
            f32 t14 = vgetq_lane_f32(t12, 1);
            m3 = t14;
            m1 = t12;
            m2 = t13;
        } else {
            f32 v11 = At<f32>(a1, 0xC);
            f32 v12 = At<f32>(self, 0x24);
            f32 v13 = At<f32>(self, 0x28);
            f32 t15 = v11 + v12;
            f32 v14 = At<f32>(a1, 0x1C);
            f32 v15 = At<f32>(a1, 0x2C);
            f32 v16 = At<f32>(self, 0x2C);
            f32 t16 = v14 + v13;
            f32 t17 = v15 + v16;
            m3 = t16;
            m1 = vsetq_lane_f32(t15, vdupq_n_f32(0), 0);
            m2 = t17;
        }
        f32 v17 = At<f32>(a2, 0x0);
        f32 v18 = At<f32>(a2, 0x4);
        f32 t18 = m3 - v18;
        f32 v19 = At<f32>(a2, 0x8);
        f32 v20 = self->mUnk30;
        f32 t19 = vgetq_lane_f32(m1, 0) - v17;
        f32 t20 = m2 - v19;
        f32 t21 = v20 * v20;
        f32 t22 = t18 * t18;
        f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
        f32 t24 = __builtin_elementwise_fma(t20, t20, t23);
        u32 m96;
        if (t24 < t21) {
            At<u32>(a5, 0x0) = 0x0;
            u64 v21 = self->mUnk10;
            u64 v22 = self->mUnk18;
            u32 v23 = self->mUnk20;
            At<u32>(a7, 0x10) = v23;
            At<u64>(a7, 0x0) = v21;
            At<u64>(a7, 0x8) = v22;
            At<u32>(a6, 0x0) = 0x0;
            At<f32>(a6, 0x4) = 1.0f;
            At<u32>(a6, 0x8) = 0x0;
            m96 = 0x1;
        } else {
            f32 v24 = At<f32>(a2, 0x24);
            f32 v25 = At<f32>(a2, 0x28);
            f32 t25 = t18 * v25;
            f32 v26 = At<f32>(a2, 0x2C);
            f32 t26 = __builtin_elementwise_fma(t19, v24, t25);
            f32 t27 = __builtin_elementwise_fma(t20, v26, t26);
            u32 m78;
            if (t27 < 0.0f) {
                m78 = 0x0;
            } else {
                f32 t28 = t27 * t27;
                f32 t29 = t28 - t24;
                f32 t30 = t21 + t29;
                u32 m60;
                if (t30 > 0.0f) {
                    v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 v27 = At<f32>(a2, 0x30);
                    f64 v28 = G_71013BF2E0;
                    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);
                    v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                    f32 t41 = t30 * vgetq_lane_f32(t40, 0);
                    f32 t42 = t27 - t41;
                    u32 m42;
                    if (!(t42 < v27)) {
                        m42 = 0x0;
                    } else {
                        f32 t43 = v24 * t42;
                        f32 t44 = v17 + t43;
                        f32 t45 = t44 - vgetq_lane_f32(m1, 0);
                        u32 t46 = __builtin_bit_cast(u32, t45);
                        v4f m25;
                        f32 m27;
                        f32 m28;
                        if ((u32)(0x7F800000u & (u32)~t46) == 0) {
                            m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m27 = 0.0f;
                            m28 = 0.0f;
                        } else {
                            f32 t47 = v25 * t42;
                            f32 t48 = v18 + t47;
                            f32 t49 = t48 - m3;
                            u32 t50 = __builtin_bit_cast(u32, t49);
                            v4f m17;
                            f32 m18;
                            f32 m19;
                            if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                                m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m18 = 0.0f;
                                m19 = 0.0f;
                            } else {
                                f32 t51 = v26 * t42;
                                f32 t52 = v19 + t51;
                                f32 t53 = t52 - m2;
                                u32 t54 = __builtin_bit_cast(u32, t53);
                                v4f m11;
                                f32 m12;
                                f32 m13;
                                if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                                    m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m12 = 0.0f;
                                    m13 = 0.0f;
                                } else {
                                    f32 t55 = t49 * t49;
                                    f32 t56 = __builtin_elementwise_fma(t45, t45, t55);
                                    f32 t57 = __builtin_elementwise_fma(t53, t53, t56);
                                    f32 v29 = G_71013BE960;
                                    v4f m6;
                                    f32 m7;
                                    f32 m8;
                                    if (!(t57 >= v29)) {
                                        m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m7 = 0.0f;
                                        m8 = 0.0f;
                                    } else {
                                        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);
                                        f64 t59 = __builtin_bit_cast(f64, (u64)t54);
                                        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                                        v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t58), 1));
                                        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t63 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t60)), vdup_n_f32(0));
                                        v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                                        v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(t64)), vdup_n_f32(0));
                                        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                                        v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                                        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                                        v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t69)), vdup_n_f32(0));
                                        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                                        v4f t72 = vmulxq_laneq_f32(t61, t71, 0);
                                        f32 t73 = vgetq_lane_f32(t72, 2);
                                        f32 t74 = vgetq_lane_f32(t72, 1);
                                        m6 = t72;
                                        m7 = t74;
                                        m8 = t73;
                                    }
                                    m11 = m6;
                                    m12 = m7;
                                    m13 = m8;
                                }
                                m17 = m11;
                                m18 = m12;
                                m19 = m13;
                            }
                            m25 = m17;
                            m27 = m18;
                            m28 = m19;
                        }
                        At<f32>(a5, 0x0) = t42;
                        u64 v30 = self->mUnk10;
                        u64 v31 = self->mUnk18;
                        u32 v32 = self->mUnk20;
                        At<u32>(a7, 0x10) = v32;
                        At<u64>(a7, 0x0) = v30;
                        At<u64>(a7, 0x8) = v31;
                        At<f32>(a6, 0x0) = vgetq_lane_f32(m25, 0);
                        At<f32>(a6, 0x4) = m27;
                        At<f32>(a6, 0x8) = m28;
                        m42 = 0x2;
                    }
                    m60 = m42;
                } else {
                    m60 = 0x0;
                }
                m78 = m60;
            }
            m96 = m78;
        }
        m105 = m96;
    }
    return m105;
}
