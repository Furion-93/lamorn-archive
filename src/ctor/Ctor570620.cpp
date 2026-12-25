// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj570620 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x298];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x17C];
    u32 mUnk46C;  // 0x46C
};

u64 Fn_7100570620(Obj570620* self, u8* a1) __asm__("Fn_7100570620");

// 0x7100570620
u64 Fn_7100570620(Obj570620* self, u8* a1) {
    u32 v0 = self->mUnk46C;
    u64 m98;
    if ((u32)(v0 + 0x1u) == 0) {
        m98 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m92;
        if (v1 == 0) {
            m92 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m86;
            if (v2 != v0) {
                m86 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m80;
                if (t3 != 0x2u) {
                    m80 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m74;
                    if (v4 == 0) {
                        m74 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 m2;
                        u64 m8;
                        if ((u32)v6 == 0) {
                            m2 = v5;
                            goto tail0;
                        }
                        {
                            u64 t4 = (u64)(v6 << 2);
                            u64 l0 = v5;
                            u64 l1 = t4;
                            for (;;) {
                                u32 v7 = At<u32>((void*)l0, 0x0);
                                if (v7 == 0x2871BE2Au) {
                                    m2 = l0;
                                    goto tail0;
                                } else {
                                    u64 t5 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t5;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m8 = (u64)(u64)G_71013CE3C0;
                            goto tail1;
                        }
                        tail0:;
                        {
                            u64 t6 = (u64)&((f32*)(v5))[v6];
                            u64 m4;
                            if (m2 == t6) {
                                m4 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v8 = At<u64>((void*)v4, 0xB0);
                                u64 t7 = (u64)(m2 - v5);
                                u64 t8 = (u64)(v8 + t7);
                                m4 = t8;
                            }
                            m8 = m4;
                        }
                        tail1:;
                        u32 v9 = At<u32>((void*)m8, 0x0);
                        u64 m67;
                        if ((u32)(v9 + 0x1u) == 0) {
                            m67 = (u64)(u64)self;
                        } else {
                            u64 t9 = (u64)((u64)v9 & 0x1FFFFull);
                            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                            u64 v10 = At<u64>((void*)t11, 0x0);
                            u64 m60;
                            if (v10 == 0) {
                                m60 = (u64)(u64)self;
                            } else {
                                u32 v11 = At<u32>((void*)v10, 0x18);
                                u64 m53;
                                if (v11 != v9) {
                                    m53 = (u64)(u64)self;
                                } else {
                                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t12 = (u32)(v12 & 0x6u);
                                    u64 m46;
                                    if (t12 != 0x2u) {
                                        m46 = (u64)(u64)self;
                                    } else {
                                        u32 v13 = At<u32>((void*)v10, 0x5EC);
                                        u64 t13 = (u64)((u64)v13 & 0x1FFFFull);
                                        u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                        u64 v14 = At<u64>((void*)t15, 0x0);
                                        u64 v15 = At<u64>((void*)v14, 0x0);
                                        u64 v16 = At<u64>((void*)v15, 0x10);
                                        u64 r0 = ((u64 (*)(u64))v16)(v14);
                                        u64 v17 = At<u64>((void*)v14, 0x260);
                                        u64 v18 = At<u64>((void*)v17, 0xF8);
                                        u32 v19 = (u32)At<u16>((void*)v18, 0x16);
                                        u64 t16 = (u64)(v18 + (u64)v19);
                                        u32 v20 = (u32)At<u16>((void*)t16, 0x2A);
                                        v4f m13;
                                        v4f m14;
                                        v4f m15;
                                        if ((v18 != 0x0ull) ? v20 == 0x0u : 1) {
                                            u64 v21 = self->mUnk2C0;  // cold
                                            u64 v22 = self->mUnk2C8;  // cold
                                            u64 v23 = self->mUnk2D0;  // cold
                                            u64 v24 = self->mUnk2D8;  // cold
                                            u64 v25 = self->mUnk2E0;  // cold
                                            u64 v26 = self->mUnk2E8;  // cold
                                            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22)));  // cold
                                            m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24)));  // cold
                                            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));  // cold
                                        } else {
                                            u64 t17 = (u64)(s16)v20;
                                            u64 t18 = (u64)(t16 + t17);
                                            u64 v27 = self->mUnk20;
                                            f32 v28 = At<f32>((void*)t18, 0x8);
                                            f32 v29 = At<f32>((void*)t18, 0xC);
                                            u64 v30 = At<u64>((void*)v27, 0x38);
                                            f32 v31 = At<f32>((void*)t18, 0x0);
                                            f32 v32 = At<f32>((void*)t18, 0x4);
                                            f32 t19 = v32 + v32;
                                            f32 t20 = v29 + v29;
                                            f32 t21 = v28 + v28;
                                            f32 t22 = v31 * t20;
                                            f32 t23 = v29 * t20;
                                            f32 t24 = v32 * t19;
                                            f32 t25 = t19 * v29;
                                            f32 t26 = v28 * t21;
                                            f32 t27 = t19 * v28;
                                            f32 t28 = v31 * t21;
                                            f32 t29 = t21 * v29;
                                            f32 t30 = v31 * t19;
                                            f32 t31 = 1.0f - t24;
                                            f32 t32 = 1.0f - t26;
                                            f32 t33 = t27 + t22;
                                            f32 t34 = t27 - t22;
                                            f32 t35 = t31 - t23;
                                            f32 t36 = t32 - t23;
                                            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f32 t38 = t25 - t28;
                                            v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t37, 1);
                                            f32 t42 = t30 + t29;
                                            f32 t43 = t29 - t30;
                                            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t39, 1);
                                            v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t40, 1);
                                            f32 t46 = t25 + t28;
                                            v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), t41, 2);
                                            f32 t48 = t31 - t26;
                                            v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t44, 2);
                                            v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t45, 2);
                                            u64 v33 = self->mUnk2E0;
                                            u64 v34 = self->mUnk2E8;
                                            u64 v35 = self->mUnk2C0;
                                            u64 v36 = self->mUnk2C8;
                                            u64 v37 = self->mUnk2D0;
                                            u64 v38 = self->mUnk2D8;
                                            v4f t51 = vmulq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
                                            v4f t52 = vfmaq_laneq_f32(t51, t47, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 1);
                                            v4f t53 = vmulq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 0);
                                            v4f t54 = vfmaq_laneq_f32(t53, t47, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 1);
                                            v4f t55 = vmulq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
                                            v4f t56 = vfmaq_laneq_f32(t55, t47, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 1);
                                            v4f t57 = vfmaq_laneq_f32(t52, t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 2);
                                            v4f t58 = vfmaq_laneq_f32(t54, t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 2);
                                            v4f t59 = vfmaq_laneq_f32(t56, t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 2);
                                            v4f t60 = vaddq_f32(t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            f32 t61 = -(vgetq_lane_f32(t60, 0));
                                            v4f t62 = vaddq_f32(t58, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            f32 t63 = -(vgetq_lane_f32(t62, 0));
                                            v4f t64 = vaddq_f32(t59, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            f32 t65 = -(vgetq_lane_f32(t64, 0));
                                            f32 t66 = vgetq_lane_f32(t60, 2);
                                            f32 t67 = vgetq_lane_f32(t64, 2);
                                            f32 t68 = vgetq_lane_f32(t62, 2);
                                            v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                                            v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 1);
                                            v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                                            v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), t71, 1);
                                            v4f t75 = vcombine_f32(vget_low_f32(vaddq_f32(t70, t73)), vdup_n_f32(0));
                                            v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t74, 2);
                                            f32 t77 = -(t66);
                                            v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                                            v4f t79 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t78)), vdup_n_f32(0));
                                            v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t79)), vdup_n_f32(0));
                                            v4f t81 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t78, t80)), vdup_n_f32(0));
                                            f32 v39 = At<f32>((void*)t18, 0x14);
                                            v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t81)), vdup_n_f32(0));
                                            v4f t83 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))));
                                            v4f t84 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))));
                                            v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t82)), vdup_n_f32(0));
                                            v4f t86 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t78, t85)), vdup_n_f32(0));
                                            f32 t87 = -(t68);
                                            v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t86)), vdup_n_f32(0));
                                            f32 t89 = -(t67);
                                            v4f t90 = vmulxq_laneq_f32(t76, t88, 0);
                                            f32 t91 = t89 * vgetq_lane_f32(t90, 0);
                                            f32 t92 = t87 * vgetq_lane_f32(t90, 2);
                                            f32 t93 = __builtin_elementwise_fma(t67, vgetq_lane_f32(t90, 1), t92);
                                            f32 t94 = t77 * vgetq_lane_f32(t90, 1);
                                            f32 t95 = __builtin_elementwise_fma(t68, vgetq_lane_f32(t90, 0), t94);
                                            f32 t96 = __builtin_elementwise_fma(t66, vgetq_lane_f32(t90, 2), t91);
                                            v4f t97 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t98 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            f32 v40 = At<f32>((void*)v30, 0x30);
                                            f32 v41 = At<f32>((void*)v30, 0x34);
                                            f32 t99 = v39 * v41;
                                            v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f32 t101 = v40 * 0.0f;
                                            v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t102)), vdup_n_f32(0));
                                            v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 1);
                                            v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(t104, t104)), vdup_n_f32(0));
                                            v4f t106 = vzip1q_f32(t83, t97);
                                            v4f t107 = vzip2q_f32(t83, t97);
                                            v4f t108 = vzip1q_f32(t84, t98);
                                            v4f t109 = vzip2q_f32(t84, t98);
                                            f32 v42 = At<f32>((void*)v30, 0x38);
                                            f32 t110 = v42 * 0.0f;
                                            v4f t111 = vcombine_f32(vget_low_f32(vaddq_f32(t103, t105)), vdup_n_f32(0));
                                            v4f t112 = vmulq_laneq_f32(t106, vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0);
                                            v4f t113 = vfmaq_laneq_f32(t112, t107, vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0);
                                            v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), t100, 1);
                                            v4f t115 = vfmaq_laneq_f32(t113, t108, vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 0);
                                            f32 t116 = vgetq_lane_f32(t90, 1);
                                            v4f t117 = vcombine_f32(vpadd_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
                                            v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t114, 2);
                                            v4f t119 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t117)), vdup_n_f32(0));
                                            v4f t120 = vaddq_f32(t109, t115);
                                            v4f t121 = vdupq_laneq_f32(t120, 0);
                                            v4f t122 = vdupq_laneq_f32(t120, 2);
                                            v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t119)), vdup_n_f32(0));
                                            v4f t124 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t117, t123)), vdup_n_f32(0));
                                            v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t124)), vdup_n_f32(0));
                                            f32 t126 = vgetq_lane_f32(t90, 2);
                                            v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t125)), vdup_n_f32(0));
                                            v4f t128 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t117, t127)), vdup_n_f32(0));
                                            v4f t129 = vdupq_laneq_f32(t120, 1);
                                            f32 t130 = -(t116);
                                            v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), t129, 0);
                                            v4f t132 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t128)), vdup_n_f32(0));
                                            f32 t133 = -(vgetq_lane_f32(t90, 0));
                                            v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0), t121, 0);
                                            v4f t135 = vmulxq_laneq_f32(t118, t132, 0);
                                            f32 t136 = -(t126);
                                            v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), t122, 0);
                                            f32 t138 = t136 * vgetq_lane_f32(t135, 0);
                                            f32 t139 = t130 * vgetq_lane_f32(t135, 2);
                                            f32 t140 = __builtin_elementwise_fma(t126, vgetq_lane_f32(t135, 1), t139);
                                            f32 t141 = t133 * vgetq_lane_f32(t135, 1);
                                            f32 t142 = __builtin_elementwise_fma(t116, vgetq_lane_f32(t135, 0), t141);
                                            v4f t143 = vsetq_lane_f32(vgetq_lane_f32(t135, 1), t131, 1);
                                            v4f t144 = vsetq_lane_f32(vgetq_lane_f32(t135, 0), t134, 1);
                                            f32 t145 = __builtin_elementwise_fma(vgetq_lane_f32(t90, 0), vgetq_lane_f32(t135, 2), t138);
                                            v4f t146 = vsetq_lane_f32(vgetq_lane_f32(t135, 2), t137, 1);
                                            v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t140, vdupq_n_f32(0), 0), 0), t144, 2);
                                            v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t145, vdupq_n_f32(0), 0), 0), t143, 2);
                                            v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t142, vdupq_n_f32(0), 0), 0), t146, 2);
                                            self->mUnk2C0 = vgetq_lane_u64(vreinterpretq_u64_f32(t147), 0);
                                            self->mUnk2C8 = vgetq_lane_u64(vreinterpretq_u64_f32(t147), 1);
                                            self->mUnk2D0 = vgetq_lane_u64(vreinterpretq_u64_f32(t148), 0);
                                            self->mUnk2D8 = vgetq_lane_u64(vreinterpretq_u64_f32(t148), 1);
                                            self->mUnk2E0 = vgetq_lane_u64(vreinterpretq_u64_f32(t149), 0);
                                            self->mUnk2E8 = vgetq_lane_u64(vreinterpretq_u64_f32(t149), 1);
                                            m13 = t147;
                                            m14 = t148;
                                            m15 = t149;
                                        }
                                        u64 v43 = self->mUnk20;
                                        u64 v44 = At<u64>((void*)v10, 0x20);
                                        u64 v45 = At<u64>((void*)v43, 0x38);
                                        u64 v46 = At<u64>((void*)v45, 0x0);
                                        u64 v47 = At<u64>((void*)v45, 0x8);
                                        u64 v48 = At<u64>((void*)v45, 0x10);
                                        u64 v49 = At<u64>((void*)v45, 0x18);
                                        u64 v50 = At<u64>((void*)v45, 0x20);
                                        u64 v51 = At<u64>((void*)v45, 0x28);
                                        u64 v52 = At<u64>((void*)v44, 0x38);
                                        v4f t150 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 3);
                                        v4f t151 = vmulq_laneq_f32(m13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 0);
                                        v4f t152 = vfmaq_laneq_f32(t151, m14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 1);
                                        v4f t153 = vfmaq_laneq_f32(t152, m15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 2);
                                        v4f t154 = vsetq_lane_f32(vgetq_lane_f32(t150, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t155 = vaddq_f32(t154, t153);
                                        v4f t156 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 3);
                                        v4f t157 = vsetq_lane_f32(vgetq_lane_f32(t156, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t158 = vmulq_laneq_f32(m13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 0);
                                        v4f t159 = vfmaq_laneq_f32(t158, m14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 1);
                                        v4f t160 = vmulq_laneq_f32(m13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
                                        v4f t161 = vfmaq_laneq_f32(t160, m14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 1);
                                        v4f t162 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 3);
                                        v4f t163 = vsetq_lane_f32(vgetq_lane_f32(t162, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t164 = vfmaq_laneq_f32(t161, m15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 2);
                                        v4f t165 = vfmaq_laneq_f32(t159, m15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 2);
                                        v4f t166 = vaddq_f32(t163, t164);
                                        f32 v53 = At<f32>((void*)v52, 0x0);
                                        v4f t167 = vaddq_f32(t157, t165);
                                        f32 t168 = __builtin_fabsf(vgetq_lane_f32(t155, 0) - v53);
                                        u64 m39;
                                        if (!(t168 < 1.1920928955078125e-07f)) {
                                            goto tail2;
                                        }
                                        {
                                            f32 t169 = vgetq_lane_f32(t155, 1);
                                            f32 v54 = At<f32>((void*)v52, 0x4);
                                            f32 t170 = __builtin_fabsf(t169 - v54);
                                            if (!(t170 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 t171 = vgetq_lane_f32(t155, 2);
                                            f32 v55 = At<f32>((void*)v52, 0x8);
                                            f32 t172 = __builtin_fabsf(t171 - v55);
                                            if (!(t172 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 t173 = vgetq_lane_f32(t155, 3);
                                            f32 v56 = At<f32>((void*)v52, 0xC);
                                            f32 t174 = __builtin_fabsf(t173 - v56);
                                            if (!(t174 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 v57 = At<f32>((void*)v52, 0x10);
                                            f32 t175 = __builtin_fabsf(vgetq_lane_f32(t167, 0) - v57);
                                            if (!(t175 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 t176 = vgetq_lane_f32(t167, 1);
                                            f32 v58 = At<f32>((void*)v52, 0x14);
                                            f32 t177 = __builtin_fabsf(t176 - v58);
                                            if (!(t177 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 t178 = vgetq_lane_f32(t167, 2);
                                            f32 v59 = At<f32>((void*)v52, 0x18);
                                            f32 t179 = __builtin_fabsf(t178 - v59);
                                            if (!(t179 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 t180 = vgetq_lane_f32(t167, 3);
                                            f32 v60 = At<f32>((void*)v52, 0x1C);
                                            f32 t181 = __builtin_fabsf(t180 - v60);
                                            if (!(t181 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 v61 = At<f32>((void*)v52, 0x20);
                                            f32 t182 = __builtin_fabsf(vgetq_lane_f32(t166, 0) - v61);
                                            if (!(t182 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 t183 = vgetq_lane_f32(t166, 1);
                                            f32 v62 = At<f32>((void*)v52, 0x24);
                                            f32 t184 = __builtin_fabsf(t183 - v62);
                                            if (!(t184 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 t185 = vgetq_lane_f32(t166, 2);
                                            f32 v63 = At<f32>((void*)v52, 0x28);
                                            f32 t186 = __builtin_fabsf(t185 - v63);
                                            if (!(t186 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            f32 t187 = vgetq_lane_f32(t166, 3);
                                            f32 v64 = At<f32>((void*)v52, 0x2C);
                                            f32 t188 = __builtin_fabsf(t187 - v64);
                                            if (!(t188 < 1.1920928955078125e-07f)) {
                                                goto tail2;
                                            }
                                            m39 = r0;
                                            goto tail13;
                                        }
                                        tail2:;
                                        {
                                            At<u64>((void*)v52, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t155), 0);
                                            At<u64>((void*)v52, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t155), 1);
                                            At<u64>((void*)v52, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t167), 0);
                                            At<u64>((void*)v52, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t167), 1);
                                            v4f t189 = vuzp2q_f32(t155, t167);
                                            v4f t190 = vuzp2q_f32(t189, t155);
                                            At<u64>((void*)v52, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t166), 0);
                                            At<u64>((void*)v52, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t166), 1);
                                            u64 v65 = At<u64>((void*)v44, 0x38);
                                            At<f64>((void*)v65, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t190), 0);
                                            At<f32>((void*)v65, 0x44) = vgetq_lane_f32(t166, 3);
                                            u64 v66 = At<u64>((void*)v44, 0x178);
                                            u64 m32;
                                            if (v66 != 0) {
                                                u64 m25;  // cold
                                                v4f l2 = t166;  // cold
                                                u64 l3 = v66;  // cold
                                                for (;;) {  // cold
                                                    u64 v67 = At<u64>((void*)l3, 0x18);  // cold
                                                    u64 v68 = At<u64>((void*)l3, 0x20);  // cold
                                                    u64 v69 = At<u64>((void*)l3, 0x28);  // cold
                                                    u64 t191 = (u64)(v67 + (u64)((s64)v69 >> 1));  // cold
                                                    u64 m19;  // cold
                                                    if ((((u32)v69 >> 0) & 1) == 0) {  // cold
                                                        m19 = v68;  // cold
                                                    } else {
                                                        u64 v70 = At<u64>((void*)t191, 0x0);  // cold
                                                        u64 t192 = (u64)((u8*)v70) + v68;  // cold
                                                        u64 v71 = At<u64>((void*)t192, 0x0);  // cold
                                                        m19 = v71;  // cold
                                                    }
                                                    u64 v72 = At<u64>((void*)l3, 0x10);  // cold
                                                    u64 r1 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m19)(t191, v44, vgetq_lane_f32(l2, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                                                    if (v72 == 0) {  // cold
                                                        m25 = r1;  // cold
                                                        break;
                                                    } else {
                                                        v4f nl2 = vsetq_lane_f32(r1, vdupq_n_f32(0), 0);  // cold
                                                        u64 nl3 = v72;  // cold
                                                        l2 = nl2;  // cold
                                                        l3 = nl3;  // cold
                                                        continue;
                                                    }
                                                }
                                                m32 = m25;  // cold
                                            } else {
                                                m32 = r0;
                                            }
                                            m39 = m32;
                                        }
                                        tail13:;
                                        m46 = m39;
                                    }
                                    m53 = m46;
                                }
                                m60 = m53;
                            }
                            m67 = m60;
                        }
                        m74 = m67;
                    }
                    m80 = m74;
                }
                m86 = m80;
            }
            m92 = m86;
        }
        m98 = m92;
    }
    return m98;
}
