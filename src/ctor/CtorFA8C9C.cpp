// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");

struct ObjFA8C9C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x4B];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x70];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x10];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x10];
    u8 mUnk13C;  // 0x13C
};

u64 InitFA8C9C(ObjFA8C9C* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100FA8C9C
u64 InitFA8C9C(ObjFA8C9C* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m101;
    if (t0 != 0xD8u) {
        m101 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk13C;
        u64 t1 = (u64)((v1 == 0x0u) ? (u64)((u64)self + 0x140) : (u64)((u64)self + 0x138));
        f32 v2 = At<f32>((void*)t1, 0x0);
        f32 v3 = At<f32>(G_71013BEEAC, 0);
        f32 t2 = __builtin_fabsf(v2);
        u64 m92;
        if (t2 < v3) {
            m92 = (u64)(u64)self;
        } else {
            u32 v4 = self->mUnk100;
            u64 m31;
            u64 m29;
            if ((u32)(v4 + 0x1u) == 0) {
                m31 = 0x0;  // cold
                m29 = (u64)(u64)self;  // cold
            } else {
                u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
                u64 t4 = (u64)((u64)a1 + (t3 << 4));
                u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                u64 v5 = At<u64>((void*)t5, 0x0);
                u64 m23;
                u64 m21;
                if (v5 == 0) {
                    m23 = 0x0;  // cold
                    m21 = (u64)(u64)self;  // cold
                } else {
                    u32 v6 = At<u32>((void*)v5, 0x18);
                    u64 m15;
                    u64 m13;
                    if (v6 != v4) {
                        m15 = 0x0;  // cold
                        m13 = (u64)(u64)self;  // cold
                    } else {
                        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t6 = (u32)(v7 & 0x6u);
                        u64 m7;
                        u64 m5;
                        if (t6 != 0x2u) {
                            m7 = 0x0;  // cold
                            m5 = (u64)(u64)self;  // cold
                        } else {
                            u64 v8 = At<u64>((void*)v5, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x10);
                            u64 r0 = ((u64 (*)(u64, f32, f32))v9)(v5, t2, v3);
                            u64 m0;
                            if ((u32)r0 != 0x7240E1B9u) {
                                m0 = 0x0;  // cold
                            } else {
                                m0 = v5;
                            }
                            m7 = m0;
                            m5 = r0;
                        }
                        m15 = m7;
                        m13 = m5;
                    }
                    m23 = m15;
                    m21 = m13;
                }
                m31 = m23;
                m29 = m21;
            }
            u32 v10 = (u32)self->mUnk13C;
            u64 v11 = At<u64>(a4, 0x0);
            u64 t7 = (u64)((v10 == 0x0u) ? (u64)((u64)self + 0x140) : (u64)((u64)self + 0x138));
            if (!((u8*)((u64)a3 + 0x4) == (u8*)v11)) {
                f32 v12 = At<f32>((void*)t7, 0x0);
                f32 v13 = At<f32>(G_71013BE960, 0);
                u64 l0 = v11;
                u64 l1 = (u64)((u64)a3 + 0x4);
                for (;;) {
                    u32 v14 = self->mUnk128;
                    u32 v15 = (u32)At<u16>((void*)l1, 0x0);
                    u64 m72;
                    if (v14 == 0x1u) {
                        u32 v16 = self->mUnk108;
                        u64 m45;
                        if (v16 == 0) {
                            m45 = l0;
                        } else {
                            u64 v17 = self->mUnk78;
                            u64 v18 = self->mUnk68;
                            u64 v19 = self->mUnk110;
                            u64 t8 = (u64)((u8*)v17) + (u64)v15;
                            u64 v20 = (u64)(s8)At<u8>((void*)t8, 0x0);
                            u64 t9 = (u64)(v20 << 4);
                            u64 t10 = (u64)((u8*)v18) + t9;
                            u64 v21 = At<u64>((void*)t10, 0x0);
                            u64 v22 = self->mUnk88;
                            u64 v23 = At<u64>((void*)v21, 0x28);
                            u64 v24 = At<u64>((void*)v21, 0x30);
                            u64 v25 = At<u64>((void*)v21, 0x38);
                            u64 v26 = At<u64>((void*)v21, 0x40);
                            u64 v27 = At<u64>((void*)v21, 0x48);
                            u64 v28 = At<u64>((void*)v21, 0x50);
                            u64 t11 = (u64)((u8*)v22) + (u64)v15;
                            u32 v29 = (u32)At<u8>((void*)t11, 0x0);
                            u64 v30 = At<u64>((void*)m31, 0x1B8);
                            u64 t12 = (u64)(v19 + (u64)(u64)(u32)v29 * (u64)(u64)(u32)0xCu);
                            u64 t13 = (u64)(v30 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x30u);
                            v4f t14 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))));
                            v4f t15 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))));
                            v4f t16 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t17 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t18 = vzip1q_f32(t14, t16);
                            v4f t19 = vzip2q_f32(t14, t16);
                            v4f t20 = vzip1q_f32(t15, t17);
                            v4f t21 = vzip2q_f32(t15, t17);
                            f64 v31 = At<f64>((void*)t12, 0x0);
                            u32 v32 = At<u32>((void*)t12, 0x8);
                            v4f t22 = vmulq_laneq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)), 0);
                            v4f t23 = vfmaq_laneq_f32(t22, t19, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)), 1);
                            f64 t24 = __builtin_bit_cast(f64, (u64)v32);
                            u32 v33 = At<u32>((void*)m31, 0x190);
                            v4f t25 = vfmaq_laneq_f32(t23, t20, vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0)), 0);
                            u64 t26 = (u64)(((s32)v33 > (s32)v15) ? t13 : (u64)(u64)G_71013C0168);
                            f32 v34 = At<f32>((void*)t26, 0xC);
                            f32 v35 = At<f32>((void*)t26, 0x2C);
                            v4f t27 = vaddq_f32(t21, t25);
                            f32 v36 = At<f32>((void*)t26, 0x1C);
                            f32 t28 = vgetq_lane_f32(t27, 1);
                            f32 t29 = vgetq_lane_f32(t27, 2);
                            f32 t30 = vgetq_lane_f32(t27, 0) - v34;
                            u32 t31 = __builtin_bit_cast(u32, t30);
                            f32 t32 = t28 - v36;
                            f32 t33 = t29 - v35;
                            u32 t34 = (u32)(0x7F800000u & ~ t31);
                            u32 t35 = __builtin_bit_cast(u32, t32);
                            u32 t36 = (u32)(0x7F800000u & ~ t35);
                            u32 t37 = __builtin_bit_cast(u32, t33);
                            u32 t38 = (u32)(0x7F800000u & ~ t37);
                            u64 m43;
                            if (((t34 != 0x0u) ? t36 != 0x0u : 0) ? t38 == 0x0u : 1) {
                                m43 = l0;
                            } else {
                                f32 t39 = t32 * t32;
                                f32 t40 = __builtin_elementwise_fma(t30, t30, t39);
                                f32 t41 = __builtin_elementwise_fma(t33, t33, t40);
                                u64 m37;
                                if (!(t41 >= v13)) {
                                    m37 = l0;
                                } else {
                                    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 1);
                                    u64 v37 = At<u64>(a2, 0x8);
                                    u64 t43 = (u64)(v37 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0xCu);
                                    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                                    v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0), vreinterpretq_u64_f32(t42), 1));
                                    v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
                                    v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t45)), vdup_n_f32(0));
                                    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                    v4f t50 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t49)), vdup_n_f32(0));
                                    v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
                                    v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t51)), vdup_n_f32(0));
                                    v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
                                    v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
                                    v4f t55 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t54)), vdup_n_f32(0));
                                    v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
                                    f32 v38 = At<f32>((void*)t43, 0x0);
                                    f32 v39 = At<f32>((void*)t43, 0x4);
                                    v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
                                    f32 t58 = v12 * vgetq_lane_f32(t57, 0);
                                    f32 t59 = t58 + v38;
                                    f32 t60 = v12 * vgetq_lane_f32(t57, 1);
                                    f32 t61 = v12 * vgetq_lane_f32(t57, 2);
                                    At<f32>((void*)t43, 0x0) = t59;
                                    f32 t62 = t60 + v39;
                                    At<f32>((void*)t43, 0x4) = t62;
                                    f32 v40 = At<f32>((void*)t43, 0x8);
                                    f32 t63 = t61 + v40;
                                    At<f32>((void*)t43, 0x8) = t63;
                                    u64 v41 = At<u64>(a4, 0x0);
                                    m37 = v41;
                                }
                                m43 = m37;
                            }
                            m45 = m43;
                        }
                        m72 = m45;
                    } else {
                        u64 v42 = self->mUnk78;
                        u64 t64 = (u64)((u8*)v42) + (u64)v15;
                        u64 v43 = (u64)(s8)At<u8>((void*)t64, 0x0);
                        u64 m69;
                        if ((u64)(v43 + 0x1ull) == 0) {
                            m69 = l0;
                        } else {
                            u64 v44 = self->mUnk68;
                            u64 t65 = (u64)(v43 << 4);
                            u64 t66 = (u64)((u8*)v44) + t65;
                            u64 v45 = At<u64>((void*)t66, 0x0);
                            u64 m65;
                            if (v45 == 0) {
                                m65 = l0;
                            } else {
                                u32 v46 = At<u32>((void*)v45, 0x18);
                                u64 m61;
                                if (v46 == 0) {
                                    m61 = l0;
                                } else {
                                    u64 v47 = self->mUnk78;
                                    u64 v48 = self->mUnk68;
                                    u64 v49 = At<u64>((void*)v45, 0x20);
                                    u64 t67 = (u64)((u8*)v47) + (u64)v15;
                                    u64 v50 = (u64)(s8)At<u8>((void*)t67, 0x0);
                                    u64 t68 = (u64)(v50 << 4);
                                    u64 t69 = (u64)((u8*)v48) + t68;
                                    u64 v51 = At<u64>((void*)t69, 0x0);
                                    u64 v52 = self->mUnk88;
                                    u64 v53 = At<u64>((void*)v51, 0x28);
                                    u64 v54 = At<u64>((void*)v51, 0x30);
                                    u64 v55 = At<u64>((void*)v51, 0x38);
                                    u64 v56 = At<u64>((void*)v51, 0x40);
                                    u64 v57 = At<u64>((void*)v51, 0x48);
                                    u64 v58 = At<u64>((void*)v51, 0x50);
                                    u64 t70 = (u64)((u8*)v52) + (u64)v15;
                                    u32 v59 = (u32)At<u8>((void*)t70, 0x0);
                                    u64 v60 = At<u64>((void*)m31, 0x1B8);
                                    u64 t71 = (u64)(v49 + (u64)(u64)(u32)v59 * (u64)(u64)(u32)0xCu);
                                    u64 t72 = (u64)(v60 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x30u);
                                    v4f t73 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))));
                                    v4f t74 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))));
                                    v4f t75 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                    v4f t76 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                    v4f t77 = vzip1q_f32(t73, t75);
                                    v4f t78 = vzip2q_f32(t73, t75);
                                    v4f t79 = vzip1q_f32(t74, t76);
                                    v4f t80 = vzip2q_f32(t74, t76);
                                    f64 v61 = At<f64>((void*)t71, 0x0);
                                    u32 v62 = At<u32>((void*)t71, 0x8);
                                    v4f t81 = vmulq_laneq_f32(t77, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)), 0);
                                    v4f t82 = vfmaq_laneq_f32(t81, t78, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)), 1);
                                    f64 t83 = __builtin_bit_cast(f64, (u64)v62);
                                    u32 v63 = At<u32>((void*)m31, 0x190);
                                    v4f t84 = vfmaq_laneq_f32(t82, t79, vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0)), 0);
                                    u64 t85 = (u64)(((s32)v63 > (s32)v15) ? t72 : (u64)(u64)G_71013C0168);
                                    f32 v64 = At<f32>((void*)t85, 0xC);
                                    f32 v65 = At<f32>((void*)t85, 0x2C);
                                    v4f t86 = vaddq_f32(t80, t84);
                                    f32 v66 = At<f32>((void*)t85, 0x1C);
                                    f32 t87 = vgetq_lane_f32(t86, 1);
                                    f32 t88 = vgetq_lane_f32(t86, 2);
                                    f32 t89 = vgetq_lane_f32(t86, 0) - v64;
                                    u32 t90 = __builtin_bit_cast(u32, t89);
                                    f32 t91 = t87 - v66;
                                    f32 t92 = t88 - v65;
                                    u32 t93 = (u32)(0x7F800000u & ~ t90);
                                    u32 t94 = __builtin_bit_cast(u32, t91);
                                    u32 t95 = (u32)(0x7F800000u & ~ t94);
                                    u32 t96 = __builtin_bit_cast(u32, t92);
                                    u32 t97 = (u32)(0x7F800000u & ~ t96);
                                    u64 m59;
                                    if (((t93 != 0x0u) ? t95 != 0x0u : 0) ? t97 == 0x0u : 1) {
                                        m59 = l0;
                                    } else {
                                        f32 t98 = t91 * t91;
                                        f32 t99 = __builtin_elementwise_fma(t89, t89, t98);
                                        f32 t100 = __builtin_elementwise_fma(t92, t92, t99);
                                        u64 m53;
                                        if (!(t100 >= v13)) {
                                            m53 = l0;
                                        } else {
                                            v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 1);
                                            u64 v67 = At<u64>(a2, 0x8);
                                            u64 t102 = (u64)(v67 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0xCu);
                                            v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(t101, t101)), vdup_n_f32(0));
                                            v4f t105 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0), vreinterpretq_u64_f32(t101), 1));
                                            v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t103)), vdup_n_f32(0));
                                            v4f t107 = vcombine_f32(vget_low_f32(vaddq_f32(t106, t104)), vdup_n_f32(0));
                                            v4f t108 = vcombine_f32(vpadd_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                                            v4f t109 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t108)), vdup_n_f32(0));
                                            v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t109)), vdup_n_f32(0));
                                            v4f t111 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t108, t110)), vdup_n_f32(0));
                                            v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t111)), vdup_n_f32(0));
                                            v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t112)), vdup_n_f32(0));
                                            v4f t114 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t108, t113)), vdup_n_f32(0));
                                            v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t114)), vdup_n_f32(0));
                                            f32 v68 = At<f32>((void*)t102, 0x0);
                                            f32 v69 = At<f32>((void*)t102, 0x4);
                                            v4f t116 = vmulxq_laneq_f32(t105, t115, 0);
                                            f32 t117 = v12 * vgetq_lane_f32(t116, 0);
                                            f32 t118 = t117 + v68;
                                            f32 t119 = v12 * vgetq_lane_f32(t116, 1);
                                            f32 t120 = v12 * vgetq_lane_f32(t116, 2);
                                            At<f32>((void*)t102, 0x0) = t118;
                                            f32 t121 = t119 + v69;
                                            At<f32>((void*)t102, 0x4) = t121;
                                            f32 v70 = At<f32>((void*)t102, 0x8);
                                            f32 t122 = t120 + v70;
                                            At<f32>((void*)t102, 0x8) = t122;
                                            u64 v71 = At<u64>(a4, 0x0);
                                            m53 = v71;
                                        }
                                        m59 = m53;
                                    }
                                    m61 = m59;
                                }
                                m65 = m61;
                            }
                            m69 = m65;
                        }
                        m72 = m69;
                    }
                    if ((u8*)((u64)l1 + 0x2) != (u8*)m72) {
                        u64 nl0 = m72;
                        u64 nl1 = (u64)((u64)l1 + 0x2);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m92 = m29;
        }
        m101 = m92;
    }
    return m101;
}

// Status M: generated inputs never pass the flag test (0xD8 under the mask), so equiv ran on 12 hand-made
// states (tools/synth/InitFA8C9C.py, --real --real-x0 7240E1B9 --max-insns 100000): no difference at 98 % /
// 98 %, only leftover s1/s2 of this void function; a deliberately broken sign is caught.
