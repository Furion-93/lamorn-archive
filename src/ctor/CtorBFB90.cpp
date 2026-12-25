// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_InitBFE90(u64, void*) __asm__("_Z9InitBFE90P8ObjBFE90Ph");

struct ObjBFB90 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x1];
    u8 mUnk02;  // 0x02
};

u32 InitBFB90(ObjBFB90* self, u8* a1, u64 a2, f32 f0);

// 0x71000BFB90
// the original leaves the last point in s1/s2/s0 (and the incoming s0-s2 when it computes none); its
// caller's code reads them, so they are kept here (KEEP_S)
#define KEEP_S(a, b, c) do { register f32 q0_ __asm__("s0") = (a); register f32 q1_ __asm__("s1") = (b); \
    register f32 q2_ __asm__("s2") = (c); __asm__ volatile("" :: "w"(q0_), "w"(q1_), "w"(q2_)); } while (0)
u32 InitBFB90(ObjBFB90* self, u8* a1, u64 a2, f32 f0) {
    f32 f1 = JUNK_S(1);
    f32 f2 = JUNK_S(2);
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk02;
    if (v0 == 0) {
        KEEP_S(f0, f1, f2);  // cold
        return 0x1;  // cold
    } else {
        u64 v1 = (u64)(s16)At<u16>(a1, 0x80);
        u32 v2 = (u32)self->mUnk00;
        u64 v3 = At<u64>(a1, 0x48);
        u64 t0 = (u64)((u64)(u64)a1 + v1);
        u64 t1 = (u64)(t0 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x18u);
        u32 m60;
        f32 l0 = f0;
        f32 ls1 = f1;
        f32 ls2 = f2;
        v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l3 = (u64)(u64)self;
        u64 l4 = 0x18;
        u64 l5 = 0x0;
        u64 l6 = (u64)v0;
        for (;;) {
            u64 v4 = (u64)(s16)At<u16>((void*)v3, 0x44);
            u64 t2 = (u64)(v3 + v4);
            u32 v5 = (u32)self->mUnk00;
            u64 t3 = (u64)((u8*)self + 0xE) + l5;
            u32 v6 = (u32)At<u8>((void*)t3, 0x0);
            u64 t4 = (u64)((u8*)t2) + ((u64)v6 << 2);
            u32 v7 = At<u32>((void*)t4, 0x0);
            u32 t5 = (u32)(v7 & 0xFFFu);
            u32 t6 = (u32)(v7 >> 16);
            u32 t7 = (u32)((t5 == v5) ? t6 : t5);
            u64 v8 = (u64)(s16)At<u16>((void*)v3, 0x48);
            u64 t8 = (u64)(v3 + v8);
            u64 t9 = (u64)((u8*)t8) + ((u64)(u32)t7 << 1);
            u64 v9 = (u64)(s16)At<u16>((void*)t9, 0x0);
            u64 t10 = (u64)(v3 + v9);
            u64 m47;
            f32 m29;
            f32 ms1;
            f32 ms2;
            v4f m32;
            v4f m33;
            u64 m40;
            u64 m45;
            if (t10 == (u64)a2) {
                m47 = l6;
                m29 = l0;
                ms1 = ls1;
                ms2 = ls2;
                m32 = l1;
                m33 = l2;
                m40 = l3;
                m45 = l4;
                goto tail0;
            } else {
                u64 v10 = (u64)(s16)At<u16>(a1, 0x80);
                u64 t11 = (u64)((u64)(u64)a1 + v10);
                u32 v11 = (u32)At<u8>((void*)t10, 0x0);
                u64 t12 = (u64)(t11 + (u64)(u64)(u32)v11 * (u64)(u64)(u32)(u32)l4);
                u64 v12 = (u64)(s16)At<u16>(a1, 0x82);
                u64 t13 = (u64)((u64)(u64)a1 + v12);
                u64 t14 = (u64)((u8*)t13) + ((u64)v6 << 2);
                f32 v13 = At<f32>((void*)t14, 0x0);
                u64 v14 = (u64)(s16)At<u16>((void*)t10, 0xC);
                f32 m7;
                f32 m11;
                f32 m6;
                v4f m9;
                v4f m10;
                u64 m18;
                u64 m23;
                if (v14 != 0) {
                    u64 t15 = (u64)(t10 + v14);  // cold
                    At<u64>(frame, 0x8) = t15;  // cold
                    u64 r0 = Fn_InitBFE90(t15, a1);  // cold
                    u64 v15 = At<u64>(frame, 0x8);  // cold
                    u64 v16 = (u64)(s16)At<u16>(a1, 0x88);  // cold
                    u64 t16 = (u64)((u64)(u64)a1 + v16);  // cold
                    u64 v17 = (u64)(s16)At<u16>((void*)v15, 0x6);  // cold
                    f32 v18 = At<f32>((void*)t12, 0xC);  // cold
                    f32 v19 = At<f32>((void*)t12, 0x10);  // cold
                    f32 v20 = At<f32>((void*)t12, 0x14);  // cold
                    u64 t17 = (u64)(t16 + v17);  // cold
                    f32 v21 = At<f32>((void*)t17, 0x0);  // cold
                    f32 v22 = At<f32>((void*)t17, 0x4);  // cold
                    f32 v23 = At<f32>((void*)t17, 0x8);  // cold
                    f32 v24 = At<f32>((void*)t17, 0xC);  // cold
                    f32 t18 = v22 * v19;  // cold
                    f32 t19 = __builtin_elementwise_fma(v21, v18, t18);  // cold
                    f32 t20 = __builtin_elementwise_fma(v23, v20, t19);  // cold
                    f32 t21 = t20 - v24;  // cold
                    f32 t22 = v21 * t21;  // cold
                    f32 t23 = v22 * t21;  // cold
                    f32 t24 = v23 * t21;  // cold
                    f32 t25 = v18 - t22;  // cold
                    f32 t26 = v19 - t23;  // cold
                    f32 t27 = v20 - t24;  // cold
                    f32 v25 = At<f32>((void*)t1, 0x14);  // cold
                    f32 v26 = At<f32>((void*)t1, 0xC);  // cold
                    f32 v27 = At<f32>((void*)t1, 0x10);  // cold
                    f32 t28 = t25 - v26;  // cold
                    f32 t29 = t26 - v27;  // cold
                    f32 t30 = t27 - v25;  // cold
                    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 1);  // cold
                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));  // cold
                    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t31, 1);  // cold
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));  // cold
                    v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t33)), vdup_n_f32(0));  // cold
                    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t35, 2);  // cold
                    v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));  // cold
                    v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));  // cold
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));  // cold
                    v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));  // cold
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));  // cold
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));  // cold
                    v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));  // cold
                    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));  // cold
                    v4f t47 = vmulxq_laneq_f32(t38, t46, 0);  // cold
                    f32 t48 = v13 * vgetq_lane_f32(t47, 0);  // cold
                    f32 t49 = v13 * vgetq_lane_f32(t47, 1);  // cold
                    f32 t50 = v13 * vgetq_lane_f32(t47, 2);  // cold
                    f32 t51 = v26 + t48;  // cold
                    f32 t52 = v27 + t49;  // cold
                    f32 t53 = v25 + t50;  // cold
                    f32 t54 = t51 - v26;  // cold
                    f32 t55 = t52 - v27;  // cold
                    f32 v28 = At<f32>((void*)t17, 0x10);  // cold
                    f32 v29 = At<f32>((void*)t17, 0x14);  // cold
                    f32 t56 = t53 - v25;  // cold
                    f32 v30 = At<f32>((void*)t17, 0x18);  // cold
                    [[gnu::nodebug]] f32 t57 = v29 * t55;  // cold
                    f32 t58 = __builtin_elementwise_fma(t54, v28, t57);  // cold
                    f32 t59 = __builtin_elementwise_fma(t56, v30, t58);  // cold
                    f32 m1;  // cold
                    f32 m2;  // cold
                    f32 m0;  // cold
                    if (t59 < 0.0f) {  // cold
                        f32 t60 = v28 * t59;  // cold
                        f32 t61 = v29 * t59;  // cold
                        f32 t62 = v30 * t59;  // cold
                        f32 t63 = t60 + t60;  // cold
                        f32 t64 = t61 + t61;  // cold
                        f32 t65 = t62 + t62;  // cold
                        f32 t66 = t51 - t63;  // cold
                        f32 t67 = t52 - t64;  // cold
                        f32 t68 = t53 - t65;  // cold
                        m1 = t66;  // cold
                        m2 = t67;  // cold
                        m0 = t68;  // cold
                    } else {
                        m1 = t51;  // cold
                        m2 = t52;  // cold
                        m0 = t53;  // cold
                    }
                    m7 = m1;  // cold
                    m11 = m2;  // cold
                    m6 = m0;  // cold
                    m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m18 = r0;  // cold
                    m23 = 0x18;  // cold
                } else {
                    f32 v31 = At<f32>((void*)t12, 0xC);
                    f32 v32 = At<f32>((void*)t12, 0x10);
                    f32 v33 = At<f32>((void*)t1, 0xC);
                    f32 v34 = At<f32>((void*)t1, 0x10);
                    f32 v35 = At<f32>((void*)t12, 0x14);
                    f32 t69 = v32 - v34;
                    f32 v36 = At<f32>((void*)t1, 0x14);
                    f32 t70 = v31 - v33;
                    f32 t71 = v35 - v36;
                    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), l2, 0);
                    v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 1);
                    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), l1, 0);
                    v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t72, 1);
                    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vget_low_f32(vaddq_f32(t77, t74)), vdup_n_f32(0));
                    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t76, 2);
                    v4f t80 = vcombine_f32(vpadd_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vrsqrte_f32(vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t80), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vmulxq_laneq_f32(t79, t87, 0);
                    f32 t89 = v13 * vgetq_lane_f32(t88, 0);
                    f32 t90 = v13 * vgetq_lane_f32(t88, 1);
                    f32 t91 = v13 * vgetq_lane_f32(t88, 2);
                    f32 t92 = v33 + t89;
                    f32 t93 = v34 + t90;
                    f32 t94 = v36 + t91;
                    m7 = t92;
                    m11 = t93;
                    m6 = t94;
                    m9 = l1;
                    m10 = l2;
                    m18 = l3;
                    m23 = l4;
                }
                u64 v37 = At<u64>(a1, 0x68);
                u64 m27;
                if (v37 == 0) {
                    m27 = 0x0;
                } else {
                    u64 l7 = v37;
                    for (;;) {
                        u64 v38 = At<u64>((void*)l7, 0x0);
                        if (v38 != 0) {
                            l7 = v38;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m27 = l7;
                }
                u64 v39 = At<u64>(a1, 0x70);
                if (v39 == 0) {
                    m60 = 0x0;  // cold
                    l0 = m6;  // cold
                    ls1 = m7;  // cold
                    ls2 = m11;  // cold
                    break;
                } else {
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 t95 = (u64)((m27 == 0x0ull) ? (u64)((u64)a1 + 0x68) : m27);
                    At<u64>(a1, 0x70) = v40;
                    At<u64>((void*)v39, 0x0) = 0x0;
                    At<u64>((void*)v39, 0x8) = t10;
                    At<void*>((void*)v39, 0x10) = self;
                    At<f32>((void*)v39, 0x18) = m7;
                    At<f32>((void*)v39, 0x1C) = m11;
                    At<f32>((void*)v39, 0x20) = m6;
                    At<u64>((void*)t95, 0x0) = v39;
                    u32 v41 = (u32)self->mUnk02;
                    m47 = (u64)v41;
                    m29 = m6;
                    ms1 = m7;
                    ms2 = m11;
                    m32 = m9;
                    m33 = m10;
                    m40 = m18;
                    m45 = m23;
                    goto tail0;
                }
            }
            tail0:;
            {
                if ((u64)((u64)l5 + 0x1) < (u64)(u32)(u32)m47) {
                    f32 nl0 = m29;
                    ls1 = ms1;
                    ls2 = ms2;
                    v4f nl1 = m32;
                    v4f nl2 = m33;
                    u64 nl3 = m40;
                    u64 nl4 = m45;
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    u64 nl6 = m47;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m60 = 0x1;
                    l0 = m29;
                    ls1 = ms1;
                    ls2 = ms2;
                    break;
                }
            }
        }
        KEEP_S(l0, ls1, ls2);
        return m60;
    }
}
