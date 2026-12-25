// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj519E5C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0xBA4];
    f32 mUnkBAC;  // 0xBAC
    u8 mPadBB0[0x158];
    u32 mUnkD08;  // 0xD08
};

Floats4f Init519E5C(Obj519E5C* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7);

// 0x7100519E5C
Floats4f Init519E5C(Obj519E5C* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7) {
    u32 v0 = At<u32>(a2, 0x8);
    v4f m19;
    f32 m20;
    f32 m21;
    if ((u32)(v0 + 0x1u) == 0) {
        f32 v1 = At<f32>(a2, 0xC);
        f32 v2 = At<f32>(a2, 0x10);
        f32 v3 = At<f32>(a2, 0x14);
        m19 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
        m20 = v3;
        m21 = v2;
    } else {
        u64 v4 = At<u64>(a2, 0x0);
        u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x0);
        v4f m11;
        f32 m12;
        f32 m13;
        if ((u32)v5 == 0) {
            f32 v6 = At<f32>(a2, 0xC);
            f32 v7 = At<f32>(a2, 0x10);
            f32 v8 = At<f32>(a2, 0x14);
            m11 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
            m12 = v8;
            m13 = v7;
        } else {
            u64 v9 = At<u64>((void*)v4, 0x8);
            u64 t0 = (u64)(v5 << 3);
            v4f m1;
            f32 m2;
            f32 m3;
            u64 l0 = t0;
            u64 l1 = v9;
            for (;;) {
                u64 v10 = At<u64>((void*)l1, 0x0);
                u64 t1 = (u64)(v10 + 0x235F0ull);
                u32 v11 = At<u32>((void*)t1, 0x34);
                if (v11 == v0) {
                    u64 v12 = At<u64>((void*)t1, 0x0);
                    u64 v13 = At<u64>((void*)t1, 0x8);
                    u64 v14 = At<u64>((void*)t1, 0x10);
                    u64 v15 = At<u64>((void*)t1, 0x18);
                    u64 v16 = At<u64>((void*)t1, 0x20);
                    u64 v17 = At<u64>((void*)t1, 0x28);
                    u32 v18 = At<u32>(a2, 0x14);
                    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))));
                    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))));
                    v4f t4 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t5 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t6 = vzip1q_f32(t2, t4);
                    v4f t7 = vzip2q_f32(t2, t4);
                    v4f t8 = vzip1q_f32(t3, t5);
                    v4f t9 = vzip2q_f32(t3, t5);
                    f64 v19 = At<f64>(a2, 0xC);
                    v4f t10 = vmulq_laneq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)), 0);
                    v4f t11 = vfmaq_laneq_f32(t10, t7, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)), 1);
                    f64 t12 = __builtin_bit_cast(f64, (u64)v18);
                    v4f t13 = vfmaq_laneq_f32(t11, t8, vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), 0);
                    v4f t14 = vaddq_f32(t9, t13);
                    f32 t15 = vgetq_lane_f32(t14, 2);
                    f32 t16 = vgetq_lane_f32(t14, 1);
                    m1 = t14;
                    m2 = t15;
                    m3 = t16;
                    break;
                } else {
                    u64 t17 = (u64)(l0 - 0x8ull);
                    if (l0 != 0x8ull) {
                        u64 nl0 = t17;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        f32 v20 = At<f32>(a2, 0xC);
                        f32 v21 = At<f32>(a2, 0x10);
                        f32 v22 = At<f32>(a2, 0x14);
                        m1 = vsetq_lane_f32(v20, vdupq_n_f32(0), 0);
                        m2 = v22;
                        m3 = v21;
                        break;
                    }
                }
            }
            m11 = m1;
            m12 = m2;
            m13 = m3;
        }
        m19 = m11;
        m20 = m12;
        m21 = m13;
    }
    f32 v23 = self->mUnkBAC;
    f32 v24 = At<f32>(a5, 0x0);
    f32 v25 = At<f32>(a5, 0x4);
    f32 t18 = v23 * v24;
    f32 v26 = At<f32>(a5, 0x8);
    f32 t19 = v23 * v25;
    f32 t20 = v23 * v26;
    u32 v27 = At<u32>(a3, 0x8);
    v4f m39;
    f32 m41;
    f32 m40;
    if ((u32)(v27 + 0x1u) == 0) {
        f32 v28 = At<f32>(a3, 0xC);
        f32 v29 = At<f32>(a3, 0x10);
        f32 v30 = At<f32>(a3, 0x14);
        m39 = vsetq_lane_f32(v28, vdupq_n_f32(0), 0);
        m41 = v29;
        m40 = v30;
    } else {
        u64 v31 = At<u64>(a3, 0x0);
        u64 v32 = (u64)(s32)At<u32>((void*)v31, 0x0);
        v4f m33;
        f32 m35;
        f32 m34;
        if ((u32)v32 == 0) {
            f32 v33 = At<f32>(a3, 0xC);
            f32 v34 = At<f32>(a3, 0x10);
            f32 v35 = At<f32>(a3, 0x14);
            m33 = vsetq_lane_f32(v33, vdupq_n_f32(0), 0);
            m35 = v34;
            m34 = v35;
        } else {
            u64 v36 = At<u64>((void*)v31, 0x8);
            u64 t21 = (u64)(v32 << 3);
            v4f m25;
            f32 m27;
            f32 m26;
            u64 l2 = v36;
            u64 l3 = t21;
            for (;;) {
                u64 v37 = At<u64>((void*)l2, 0x0);
                u64 t22 = (u64)(v37 + 0x235F0ull);
                u32 v38 = At<u32>((void*)t22, 0x34);
                if (v38 == v27) {
                    u64 v39 = At<u64>((void*)t22, 0x0);
                    u64 v40 = At<u64>((void*)t22, 0x8);
                    u64 v41 = At<u64>((void*)t22, 0x10);
                    u64 v42 = At<u64>((void*)t22, 0x18);
                    u64 v43 = At<u64>((void*)t22, 0x20);
                    u64 v44 = At<u64>((void*)t22, 0x28);
                    u32 v45 = At<u32>(a3, 0x14);
                    v4f t23 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))));
                    v4f t24 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))));
                    v4f t25 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t26 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t27 = vzip1q_f32(t23, t25);
                    v4f t28 = vzip2q_f32(t23, t25);
                    v4f t29 = vzip1q_f32(t24, t26);
                    v4f t30 = vzip2q_f32(t24, t26);
                    f64 v46 = At<f64>(a3, 0xC);
                    v4f t31 = vmulq_laneq_f32(t27, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 0);
                    v4f t32 = vfmaq_laneq_f32(t31, t28, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 1);
                    f64 t33 = __builtin_bit_cast(f64, (u64)v45);
                    v4f t34 = vfmaq_laneq_f32(t32, t29, vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)), 0);
                    v4f t35 = vaddq_f32(t30, t34);
                    f32 t36 = vgetq_lane_f32(t35, 2);
                    f32 t37 = vgetq_lane_f32(t35, 1);
                    m25 = t35;
                    m27 = t37;
                    m26 = t36;
                    break;
                } else {
                    u64 t38 = (u64)(l3 - 0x8ull);
                    if (l3 != 0x8ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        u64 nl3 = t38;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        f32 v47 = At<f32>(a3, 0xC);
                        f32 v48 = At<f32>(a3, 0x10);
                        f32 v49 = At<f32>(a3, 0x14);
                        m25 = vsetq_lane_f32(v47, vdupq_n_f32(0), 0);
                        m27 = v48;
                        m26 = v49;
                        break;
                    }
                }
            }
            m33 = m25;
            m35 = m27;
            m34 = m26;
        }
        m39 = m33;
        m41 = m35;
        m40 = m34;
    }
    f32 t39 = vgetq_lane_f32(m19, 0) - t18;
    f32 t40 = m20 - t20;
    f32 t41 = -(v24);
    f32 t42 = m21 - t19;
    u32 t43 = __builtin_bit_cast(u32, t41);
    f32 m60;
    v4f m61;
    f32 m62;
    if ((u32)(0x7F800000u & (u32)~t43) == 0) {
        m60 = 0.0f;
        m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m62 = 0.0f;
    } else {
        f32 t44 = -(v25);
        u32 t45 = __builtin_bit_cast(u32, t44);
        f32 m54;
        v4f m55;
        f32 m56;
        if ((u32)(0x7F800000u & (u32)~t45) == 0) {
            m54 = 0.0f;
            m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m56 = 0.0f;
        } else {
            f32 t46 = -(v26);
            u32 t47 = __builtin_bit_cast(u32, t46);
            f32 m49;
            v4f m50;
            f32 m51;
            if ((u32)(0x7F800000u & (u32)~t47) == 0) {
                m49 = 0.0f;
                m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m51 = 0.0f;
            } else {
                f32 t48 = v25 * v25;
                f32 t49 = __builtin_elementwise_fma(v24, v24, t48);
                f32 v50 = G_71013BE960;
                f32 t50 = __builtin_elementwise_fma(v26, v26, t49);
                f32 m44;
                v4f m45;
                f32 m46;
                if (!(t50 >= v50)) {
                    m44 = 0.0f;
                    m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m46 = 0.0f;
                } else {
                    v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 1);
                    f64 t52 = __builtin_bit_cast(f64, (u64)t47);
                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t51), 1));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t53)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vrsqrte_f32(vget_low_f32(t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t62)), vdup_n_f32(0));
                    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                    v4f t65 = vmulxq_laneq_f32(t54, t64, 0);
                    f32 t66 = vgetq_lane_f32(t65, 2);
                    f32 t67 = vgetq_lane_f32(t65, 1);
                    m44 = t67;
                    m45 = t65;
                    m46 = t66;
                }
                m49 = m44;
                m50 = m45;
                m51 = m46;
            }
            m54 = m49;
            m55 = m50;
            m56 = m51;
        }
        m60 = m54;
        m61 = m55;
        m62 = m56;
    }
    f32 t68 = t42 * m60;
    f32 t69 = __builtin_elementwise_fma(t39, vgetq_lane_f32(m61, 0), t68);
    f32 t70 = __builtin_elementwise_fma(t40, m62, t69);
    f32 v51 = At<f32>(a4, 0x0);
    f32 v52 = At<f32>(a4, 0x4);
    f32 t71 = m60 * v52;
    f32 t72 = __builtin_elementwise_fma(vgetq_lane_f32(m61, 0), v51, t71);
    f32 v53 = At<f32>(a4, 0x8);
    f32 t73 = __builtin_elementwise_fma(m62, v53, t72);
    f32 m123;
    f32 m124;
    f32 m129;
    f32 m138;
    if (!(t73 >= t70)) {
        u32 t74 = __builtin_bit_cast(u32, v24);
        f32 t75 = t18 + vgetq_lane_f32(m39, 0);
        f32 t76 = t19 + m41;
        f32 t77 = t20 + m40;
        f32 m84;
        v4f m81;
        f32 m82;
        if ((u32)(0x7F800000u & (u32)~t74) == 0) {
            m84 = 0.0f;
            m81 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m82 = 0.0f;
        } else {
            u32 t78 = __builtin_bit_cast(u32, v25);
            u32 t79 = (u32)(t78 & 0x7F800000u);
            f32 m77;
            v4f m74;
            f32 m75;
            if (t79 == 0x7F800000u) {
                m77 = 0.0f;
                m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m75 = 0.0f;
            } else {
                u32 t80 = __builtin_bit_cast(u32, v26);
                u32 t81 = (u32)(t80 & 0x7F800000u);
                f32 m72;
                v4f m69;
                f32 m70;
                if (t81 == 0x7F800000u) {
                    m72 = 0.0f;
                    m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m70 = 0.0f;
                } else {
                    f32 t82 = v25 * v25;
                    f32 t83 = __builtin_elementwise_fma(v24, v24, t82);
                    f32 v54 = G_71013BE960;
                    f32 t84 = __builtin_elementwise_fma(v26, v26, t83);
                    f32 m67;
                    v4f m64;
                    f32 m65;
                    if (!(t84 >= v54)) {
                        m67 = 0.0f;
                        m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m65 = 0.0f;
                    } else {
                        f64 v55 = At<f64>(a5, 0x0);
                        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f64 t86 = __builtin_bit_cast(f64, (u64)t80);
                        v4f t87 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0))), 1));
                        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t89 = vcombine_f32(vget_low_f32(vaddq_f32(t88, t85)), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                        v4f t91 = vcombine_f32(vrsqrte_f32(vget_low_f32(t90)), vdup_n_f32(0));
                        v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                        v4f t98 = vmulxq_laneq_f32(t87, t97, 0);
                        f32 t99 = vgetq_lane_f32(t98, 2);
                        f32 t100 = vgetq_lane_f32(t98, 1);
                        m67 = t100;
                        m64 = t98;
                        m65 = t99;
                    }
                    m72 = m67;
                    m69 = m64;
                    m70 = m65;
                }
                m77 = m72;
                m74 = m69;
                m75 = m70;
            }
            m84 = m77;
            m81 = m74;
            m82 = m75;
        }
        f32 t101 = t76 * m84;
        f32 t102 = __builtin_elementwise_fma(t75, vgetq_lane_f32(m81, 0), t101);
        f32 t103 = v52 * m84;
        f32 t104 = __builtin_elementwise_fma(vgetq_lane_f32(m81, 0), v51, t103);
        f32 t105 = __builtin_elementwise_fma(t77, m82, t102);
        f32 t106 = __builtin_elementwise_fma(m82, v53, t104);
        f32 m92;
        f32 m93;
        f32 m98;
        f32 m107;
        if (!(t106 >= t105)) {
            m92 = v23;
            m93 = t77;
            m98 = t75;
            m107 = t76;
        } else {
            u64 v56 = self->mUnk00;
            u64 v57 = At<u64>((void*)v56, 0x8);
            u64 v58 = At<u64>((void*)v57, 0x0);
            u64 t107 = (u64)((u8*)v58) + 0x23624ull;
            u32 v59 = At<u32>((void*)t107, 0x0);
            u64 m89;
            if (v59 == v27) {
                m89 = v58;
            } else {
                u64 v60 = (u64)(s32)At<u32>((void*)v56, 0x0);
                u64 t108 = (u64)(v60 << 3);
                u64 t109 = (u64)(t108 - 0x8ull);
                u64 m87;
                u64 l4 = (u64)(u64)(u8*)v57 + 0x8;
                u64 l5 = t109;
                for (;;) {
                    u64 v61 = At<u64>((void*)l4, 0x0);
                    u64 t110 = (u64)((u8*)v61) + 0x23624ull;
                    u32 v62 = At<u32>((void*)t110, 0x0);
                    if (v62 != v27) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                        u64 nl5 = (u64)(u64)(u8*)l5 - 0x8;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m87 = v61;
                        break;
                    }
                }
                m89 = m87;
            }
            f32 v63 = At<f32>(a1, 0x40);
            f32 v64 = At<f32>(a6, 0x0);
            f32 v65 = At<f32>(a6, 0x4);
            f32 v66 = At<f32>(a6, 0x8);
            f32 t111 = v63 * v64;
            f32 t112 = v63 * v65;
            f32 t113 = v23 * v64;
            f32 t114 = v23 * v65;
            f32 t115 = v63 * v66;
            f32 t116 = v23 * v66;
            u64 v67 = (u64)(s32)At<u32>(a7, 0x0);
            f32 v68 = At<f32>((void*)m89, 0x235F8);
            f32 v69 = At<f32>((void*)m89, 0x235FC);
            f32 v70 = At<f32>(a3, 0x4C);
            f32 v71 = At<f32>((void*)m89, 0x23608);
            f32 v72 = At<f32>((void*)m89, 0x2360C);
            u64 t117 = (u64)((u64)(u64)a7 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0xB8u);
            f32 v73 = At<f32>((void*)m89, 0x235F0);
            f32 v74 = At<f32>((void*)m89, 0x235F4);
            f32 t118 = t75 + t111;
            f32 t119 = t76 + t112;
            f32 t120 = t75 + t113;
            f32 t121 = t76 + t114;
            f32 t122 = t77 + t115;
            f32 t123 = t77 + t116;
            u32 v75 = self->mUnkD08;
            f32 v76 = At<f32>((void*)m89, 0x23600);
            f32 v77 = At<f32>((void*)m89, 0x23604);
            f32 t124 = t118 - v69;
            f32 v78 = At<f32>((void*)m89, 0x23618);
            f32 v79 = At<f32>((void*)m89, 0x2361C);
            f32 t125 = t119 - v72;
            f32 t126 = t120 - v69;
            f32 t127 = t121 - v72;
            f32 t128 = t122 - v79;
            f32 v80 = At<f32>((void*)m89, 0x23610);
            f32 v81 = At<f32>((void*)m89, 0x23614);
            f32 t129 = t123 - v79;
            At<u32>((void*)t117, 0xB8) = (u32)v67;
            At<u64>((void*)t117, 0x8) = v56;
            At<u32>((void*)t117, 0x10) = v27;
            At<u8>((void*)t117, 0x2C) = 0x0;
            At<u8>((void*)t117, 0x3C) = 0x0;
            At<u32>((void*)t117, 0x40) = (u32)v67;
            At<u64>((void*)t117, 0x44) = 0xFFFFFFFF;
            At<u64>((void*)t117, 0x4C) = 0xFFFFFFFFFFFFFFFF;
            At<f32>((void*)t117, 0x54) = v70;
            At<u8>((void*)t117, 0x58) = 0x0;
            At<u64>((void*)t117, 0x60) = v56;
            At<u32>((void*)t117, 0x68) = v27;
            At<u8>((void*)t117, 0x84) = 0x0;
            At<u8>((void*)t117, 0x94) = 0x0;
            At<u32>((void*)t117, 0x98) = (u32)v67;
            f32 t130 = t125 * v76;
            f32 t131 = __builtin_elementwise_fma(v73, t124, t130);
            f32 t132 = t125 * v77;
            f32 t133 = __builtin_elementwise_fma(v74, t124, t132);
            f32 t134 = t125 * v71;
            f32 t135 = __builtin_elementwise_fma(v68, t124, t134);
            f32 t136 = t127 * v76;
            f32 t137 = __builtin_elementwise_fma(v73, t126, t136);
            f32 t138 = t127 * v77;
            f32 t139 = __builtin_elementwise_fma(v74, t126, t138);
            f32 t140 = t127 * v71;
            f32 t141 = __builtin_elementwise_fma(v68, t126, t140);
            f32 t142 = __builtin_elementwise_fma(v80, t128, t131);
            f32 t143 = __builtin_elementwise_fma(v81, t128, t133);
            f32 t144 = __builtin_elementwise_fma(v78, t128, t135);
            f32 t145 = __builtin_elementwise_fma(v80, t129, t137);
            f32 t146 = __builtin_elementwise_fma(v81, t129, t139);
            f32 t147 = __builtin_elementwise_fma(v78, t129, t141);
            At<u64>((void*)t117, 0x9C) = 0xFFFFFFFF;
            At<f32>((void*)t117, 0x14) = t142;
            At<f32>((void*)t117, 0x18) = t143;
            At<f32>((void*)t117, 0x1C) = t144;
            At<f32>((void*)t117, 0x6C) = t145;
            At<f32>((void*)t117, 0x70) = t146;
            At<f32>((void*)t117, 0x74) = t147;
            u32 t148 = (u32)((v75 == 0x1u) ? 1 : 0);
            At<u64>((void*)t117, 0xA4) = 0xFFFFFFFFFFFFFFFF;
            At<f32>((void*)t117, 0xAC) = v70;
            At<u8>((void*)t117, 0xB0) = 0x0;
            At<u8>((void*)t117, 0xBC) = (u8)t148;
            u32 v82 = At<u32>(a7, 0x0);
            u32 t149 = (u32)(v82 + 0x1u);
            At<u32>(a7, 0x0) = t149;
            m92 = t147;
            m93 = t144;
            m98 = t141;
            m107 = t142;
        }
        m123 = m92;
        m124 = m93;
        m129 = m98;
        m138 = m107;
    } else {
        u64 v83 = self->mUnk00;
        u64 v84 = At<u64>((void*)v83, 0x8);
        u64 v85 = At<u64>((void*)v84, 0x0);
        u64 t150 = (u64)((u8*)v85) + 0x23624ull;
        u32 v86 = At<u32>((void*)t150, 0x0);
        u64 m120;
        if (v86 == v0) {
            m120 = v85;
        } else {
            u64 v87 = (u64)(s32)At<u32>((void*)v83, 0x0);
            u64 t151 = (u64)(v87 << 3);
            u64 t152 = (u64)(t151 - 0x8ull);
            u64 m118;
            u64 l6 = (u64)(u64)(u8*)v84 + 0x8;
            u64 l7 = t152;
            for (;;) {
                u64 v88 = At<u64>((void*)l6, 0x0);
                u64 t153 = (u64)((u8*)v88) + 0x23624ull;
                u32 v89 = At<u32>((void*)t153, 0x0);
                if (v89 != v0) {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                    u64 nl7 = (u64)(u64)(u8*)l7 - 0x8;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m118 = v88;
                    break;
                }
            }
            m120 = m118;
        }
        f32 v90 = At<f32>(a6, 0x0);
        f32 v91 = At<f32>(a6, 0x4);
        f32 v92 = At<f32>(a1, 0x40);
        f32 v93 = At<f32>(a6, 0x8);
        f32 t154 = v23 * v91;
        f32 v94 = At<f32>((void*)m120, 0x235F8);
        f32 v95 = At<f32>((void*)m120, 0x235FC);
        u64 v96 = (u64)(s32)At<u32>(a7, 0x0);
        u64 t155 = (u64)((u64)(u64)a7 + (u64)(s64)(s32)(u32)v96 * (u64)(s64)(s32)0xB8u);
        f32 t156 = v23 * v90;
        f32 t157 = v90 * v92;
        f32 t158 = v91 * v92;
        f32 t159 = v23 * v93;
        f32 t160 = v93 * v92;
        f32 v97 = At<f32>((void*)m120, 0x23608);
        f32 v98 = At<f32>((void*)m120, 0x2360C);
        f32 v99 = At<f32>(a2, 0x4C);
        f32 v100 = At<f32>((void*)m120, 0x235F0);
        f32 v101 = At<f32>((void*)m120, 0x235F4);
        f32 t161 = t39 + t156;
        f32 t162 = t42 + t154;
        f32 t163 = t39 + t157;
        f32 t164 = t42 + t158;
        f32 t165 = t40 + t159;
        f32 t166 = t40 + t160;
        u32 v102 = self->mUnkD08;
        f32 v103 = At<f32>((void*)m120, 0x23600);
        f32 v104 = At<f32>((void*)m120, 0x23604);
        f32 t167 = t161 - v95;
        f32 v105 = At<f32>((void*)m120, 0x23618);
        f32 v106 = At<f32>((void*)m120, 0x2361C);
        f32 t168 = t162 - v98;
        f32 t169 = t163 - v95;
        f32 t170 = t164 - v98;
        f32 t171 = t165 - v106;
        f32 v107 = At<f32>((void*)m120, 0x23610);
        f32 v108 = At<f32>((void*)m120, 0x23614);
        f32 t172 = t166 - v106;
        At<u32>((void*)t155, 0xB8) = (u32)v96;
        At<u64>((void*)t155, 0x8) = v83;
        At<u32>((void*)t155, 0x10) = v0;
        At<u8>((void*)t155, 0x2C) = 0x0;
        At<u8>((void*)t155, 0x3C) = 0x0;
        At<u32>((void*)t155, 0x40) = (u32)v96;
        At<u64>((void*)t155, 0x44) = 0xFFFFFFFF;
        At<u64>((void*)t155, 0x4C) = 0xFFFFFFFFFFFFFFFF;
        At<f32>((void*)t155, 0x54) = v99;
        At<u8>((void*)t155, 0x58) = 0x0;
        At<u64>((void*)t155, 0x60) = v83;
        At<u32>((void*)t155, 0x68) = v0;
        At<u8>((void*)t155, 0x84) = 0x0;
        At<u8>((void*)t155, 0x94) = 0x0;
        At<u32>((void*)t155, 0x98) = (u32)v96;
        f32 t173 = t168 * v103;
        f32 t174 = __builtin_elementwise_fma(v100, t167, t173);
        f32 t175 = t168 * v104;
        f32 t176 = __builtin_elementwise_fma(v101, t167, t175);
        f32 t177 = t168 * v97;
        f32 t178 = __builtin_elementwise_fma(v94, t167, t177);
        f32 t179 = v103 * t170;
        f32 t180 = __builtin_elementwise_fma(v100, t169, t179);
        f32 t181 = v104 * t170;
        f32 t182 = __builtin_elementwise_fma(v101, t169, t181);
        f32 t183 = v97 * t170;
        f32 t184 = __builtin_elementwise_fma(v94, t169, t183);
        f32 t185 = __builtin_elementwise_fma(v107, t171, t174);
        f32 t186 = __builtin_elementwise_fma(v108, t171, t176);
        f32 t187 = __builtin_elementwise_fma(v105, t171, t178);
        f32 t188 = __builtin_elementwise_fma(v107, t172, t180);
        f32 t189 = __builtin_elementwise_fma(v108, t172, t182);
        At<u64>((void*)t155, 0x9C) = 0xFFFFFFFF;
        At<f32>((void*)t155, 0x14) = t185;
        At<f32>((void*)t155, 0x18) = t186;
        At<f32>((void*)t155, 0x1C) = t187;
        At<f32>((void*)t155, 0x6C) = t188;
        At<f32>((void*)t155, 0x70) = t189;
        f32 t190 = __builtin_elementwise_fma(v105, t172, t184);
        At<f32>((void*)t155, 0x74) = t190;
        u32 t191 = (u32)((v102 == 0x1u) ? 1 : 0);
        At<u64>((void*)t155, 0xA4) = 0xFFFFFFFFFFFFFFFF;
        At<f32>((void*)t155, 0xAC) = v99;
        At<u8>((void*)t155, 0xB0) = 0x0;
        At<u8>((void*)t155, 0xBC) = (u8)t191;
        u32 v109 = At<u32>(a7, 0x0);
        u32 t192 = (u32)(v109 + 0x1u);
        At<u32>(a7, 0x0) = t192;
        m123 = t190;
        m124 = t169;
        m129 = t172;
        m138 = t185;
    }
    return {m123, m124, m129, m138};
}
