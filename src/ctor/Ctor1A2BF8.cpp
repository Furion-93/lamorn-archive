// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1A2BF8 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0xAC];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x8];
    u64 mUnk150;  // 0x150
};

u32 Fn_71001A2BF8(Obj1A2BF8* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71001A2BF8");

// 0x71001A2BF8
u32 Fn_71001A2BF8(Obj1A2BF8* self, u8* a1, u8* a2, u64 a3) {
    u32 v0 = self->mUnk90;
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(a1, 0x4);
    f32 v3 = At<f32>(a1, 0x8);
    u32 t0 = (u32)(v0 & ~ (u32)((s32)v0 >> 31));
    f32 v4 = At<f32>(a2, 0x8);
    f32 v5 = At<f32>(a2, 0x0);
    f32 v6 = At<f32>(a2, 0x4);
    f32 t1 = -(v2);
    f32 t2 = -(v3);
    u64 v7 = self->mUnk140;
    f32 t3 = -(v1);
    u64 t4 = (u64)((u64)(u64)(u32)t0 * (u64)(u64)(u32)0xCu);
    u32 m10;
    u64 l0 = 0x0;
    u64 l1 = 0xFFFFFFFF;
    for (;;) {
        if ((u8*)t4 == (u8*)l0) {
            m10 = t0;
            break;
        } else {
            u64 t5 = (u64)(v7 + l0);
            f32 v8 = At<f32>((void*)t5, 0x8);
            f32 v9 = At<f32>((void*)t5, 0x0);
            f32 v10 = At<f32>((void*)t5, 0x4);
            u32 t6 = (u32)((u32)l1 + 0x2u);
            u32 t7 = (u32)(v0 == 0 ? 0 : ((s32)t6 == (u32)1 << 31 && (s32)v0 == -1) ? (s32)t6 : (s32)t6 / (s32)v0);
            u32 t8 = (u32)((u32)l1 + 0x1u);
            f32 t9 = v6 - v10;
            f32 t10 = v5 - v9;
            f32 t11 = v4 - v8;
            u32 t12 = (u32)(t6 - t7 * v0);
            u64 t13 = (u64)(v7 + (u64)(u64)(u32)t12 * (u64)(u64)(u32)0xCu);
            f32 v11 = At<f32>((void*)t13, 0x0);
            f32 v12 = At<f32>((void*)t13, 0x4);
            f32 t14 = v12 - v10;
            f32 t15 = v11 - v9;
            f32 v13 = At<f32>((void*)t13, 0x8);
            f32 t16 = v13 - v8;
            f32 t17 = t15 * t2;
            f32 t18 = t16 * t1;
            f32 t19 = __builtin_elementwise_fma(t14, v3, t18);
            f32 t20 = __builtin_elementwise_fma(t16, v1, t17);
            f32 t21 = t14 * t3;
            f32 t22 = __builtin_elementwise_fma(t15, v2, t21);
            f32 t23 = t9 * t20;
            f32 t24 = __builtin_elementwise_fma(t10, t19, t23);
            f32 t25 = __builtin_elementwise_fma(t11, t22, t24);
            if (!(t25 < 0.0f)) {
                u64 nl0 = (u64)((u64)l0 + 0xC);
                u64 nl1 = (u64)t8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m10 = t8;
                break;
            }
        }
    }
    f32 m96;
    f32 m97;
    f32 m98;
    f32 m99;
    if (m10 == v0) {
        f32 v14 = At<f32>((void*)v7, 0x0);  // cold
        f32 v15 = At<f32>((void*)v7, 0x4);  // cold
        f32 t26 = v15 - v6;  // cold
        u64 v16 = self->mUnk150;  // cold
        f32 t27 = v14 - v5;  // cold
        f32 v17 = At<f32>((void*)v7, 0x8);  // cold
        f32 t28 = v17 - v4;  // cold
        f32 t29 = v2 * t26;  // cold
        f32 t30 = __builtin_elementwise_fma(t27, v1, t29);  // cold
        f32 v18 = At<f32>((void*)v16, 0x0);  // cold
        f32 t31 = __builtin_elementwise_fma(t28, v3, t30);  // cold
        f32 t32 = t31 * t31;  // cold
        if (t32 < v18) {  // cold
            goto tail1;  // cold
        } else {
            u32 v19 = (u32)At<u8>((void*)v16, 0x10);  // cold
            if (v19 == 0) {  // cold
                goto tail1;  // cold
            } else {
                m96 = t31;  // cold
                m97 = t32;  // cold
                m98 = v18;  // cold
                m99 = t26;  // cold
                goto tail0;  // cold
            }
        }
        tail1:;
        {
            At<f32>((void*)v16, 0x0) = t32;  // cold
            f32 v20 = At<f32>(a1, 0x0);  // cold
            f32 v21 = At<f32>(a1, 0x4);  // cold
            f32 v22 = At<f32>(a1, 0x8);  // cold
            f32 t33 = t31 * v21;  // cold
            u64 v23 = self->mUnk150;  // cold
            f32 t34 = t31 * v20;  // cold
            f32 t35 = t31 * v22;  // cold
            f32 v24 = At<f32>(a2, 0x0);  // cold
            f32 v25 = At<f32>(a2, 0x4);  // cold
            f32 t36 = t33 + v25;  // cold
            f32 t37 = t34 + v24;  // cold
            f32 v26 = At<f32>(a2, 0x8);  // cold
            f32 t38 = t35 + v26;  // cold
            At<f32>((void*)v23, 0x4) = t37;  // cold
            At<f32>((void*)v23, 0x8) = t36;  // cold
            At<f32>((void*)v23, 0xC) = t38;  // cold
            u64 v27 = self->mUnk150;  // cold
            At<u8>((void*)v27, 0x10) = 0x1;  // cold
            return 0x1;  // cold
        }
    } else {
        u64 v28 = self->mUnk150;
        u32 v29 = (u32)At<u8>((void*)v28, 0x10);
        if (v29 != 0) {
            m96 = v1;  // cold
            m97 = v3;  // cold
            m98 = v5;  // cold
            m99 = v6;  // cold
            goto tail0;  // cold
        } else {
            u64 m95;
            f32 m52;
            f32 m72;
            f32 m53;
            f32 m73;
            f32 m57;
            f32 m77;
            f32 m65;
            f32 m85;
            if ((s32)v0 < (s32)0x1u) {
                m52 = v1;
                m53 = v3;
                m57 = v5;
                m65 = v6;
                goto tail3;
            }
            {
                u64 t39 = (u64)((u64)v0 - 0x1ull);
                u64 m51;
                f32 m29;
                f32 m30;
                f32 m34;
                f32 m42;
                u64 l2 = 0x0;
                u64 l3 = (u64)((u64)v7 + 0x8);
                for (;;) {
                    f32 v30 = At<f32>((void*)l3, -0x8);
                    f32 v31 = At<f32>((void*)l3, -0x4);
                    u64 t40 = (u64)(((u8*)t39 == (u8*)l2) ? 0x0ull : l2 + 1);
                    u64 t41 = (u64)(v7 + t40 * 0xCull);
                    f32 v32 = At<f32>((void*)t41, 0x8);
                    f32 v33 = At<f32>((void*)t41, 0x0);
                    f32 v34 = At<f32>((void*)t41, 0x4);
                    f32 t42 = v6 - v34;
                    f32 t43 = v5 - v33;
                    f32 t44 = v33 - v30;
                    f32 t45 = v34 - v31;
                    f32 v35 = At<f32>((void*)l3, 0x0);
                    f32 t46 = v4 - v32;
                    f32 t47 = v32 - v35;
                    f32 t48 = t44 * t2;
                    f32 t49 = t45 * t3;
                    f32 t50 = __builtin_elementwise_fma(t44, v2, t49);
                    f32 t51 = t47 * t1;
                    f32 t52 = __builtin_elementwise_fma(t45, v3, t51);
                    f32 t53 = __builtin_elementwise_fma(t47, v1, t48);
                    f32 t54 = t42 * t53;
                    f32 t55 = __builtin_elementwise_fma(t43, t52, t54);
                    [[gnu::nodebug]] f32 t56 = __builtin_elementwise_fma(t46, t50, t55);
                    if (t56 < 0.0f) {
                        f32 t57 = t42 * t45;
                        f32 t58 = __builtin_elementwise_fma(t43, t44, t57);
                        f32 t59 = __builtin_elementwise_fma(t46, t47, t58);
                        if (!(t59 <= 0.0f)) {
                            goto tail4;
                        } else {
                            f32 t60 = t43 + t44;
                            f32 t61 = t42 + t45;
                            f32 t62 = t46 + t47;
                            f32 t63 = t45 * t61;
                            f32 t64 = __builtin_elementwise_fma(t60, t44, t63);
                            f32 t65 = __builtin_elementwise_fma(t62, t47, t64);
                            if (!(t65 >= 0.0f)) {
                                goto tail4;
                            } else {
                                f32 v36 = At<f32>((void*)v28, 0x0);
                                v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 1);
                                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                                v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                                v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t70, 1);
                                v4f t72 = vcombine_f32(vget_low_f32(vaddq_f32(t68, t69)), vdup_n_f32(0));
                                v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t71, 2);
                                v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
                                v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                                v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                                v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                                v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
                                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                                v4f t82 = vmulxq_laneq_f32(t73, t81, 0);
                                f32 t83 = t61 * vgetq_lane_f32(t82, 1);
                                f32 t84 = __builtin_elementwise_fma(t60, vgetq_lane_f32(t82, 0), t83);
                                f32 t85 = __builtin_elementwise_fma(t62, vgetq_lane_f32(t82, 2), t84);
                                f32 t86 = t85 * vgetq_lane_f32(t82, 0);
                                f32 t87 = t85 * vgetq_lane_f32(t82, 1);
                                f32 t88 = t85 * vgetq_lane_f32(t82, 2);
                                f32 t89 = t60 - t86;
                                f32 t90 = t61 - t87;
                                f32 t91 = t62 - t88;
                                f32 t92 = t90 * t90;
                                f32 t93 = __builtin_elementwise_fma(t89, t89, t92);
                                f32 t94 = __builtin_elementwise_fma(t91, t91, t93);
                                if (!(t94 < v36)) {
                                    m52 = t91;
                                    m53 = t89;
                                    m57 = t90;
                                    m65 = t94;
                                    goto tail3;
                                } else {
                                    At<f32>((void*)v28, 0x0) = t94;
                                    f32 v37 = At<f32>(a2, 0x8);
                                    f32 v38 = At<f32>(a2, 0x0);
                                    f32 v39 = At<f32>(a2, 0x4);
                                    f32 t95 = v39 - t90;
                                    u64 v40 = self->mUnk150;
                                    f32 t96 = v38 - t89;
                                    f32 t97 = v37 - t91;
                                    At<f32>((void*)v40, 0x8) = t95;
                                    At<f32>((void*)v40, 0x4) = t96;
                                    At<f32>((void*)v40, 0xC) = t97;
                                    m51 = 0x1;
                                    m29 = t97;
                                    m30 = t96;
                                    m34 = t95;
                                    m42 = v38;
                                    break;
                                }
                            }
                        }
                    } else {
                        goto tail4;
                    }
                    tail4:;
                    {
                        if ((u64)v0 != (u64)((u64)l2 + 0x1)) {
                            u64 nl2 = (u64)((u64)l2 + 0x1);
                            u64 nl3 = (u64)((u64)l3 + 0xC);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            if ((((u32)a3 >> 0) & 1) != 0) {
                                m52 = v1;
                                m53 = v3;
                                m57 = v5;
                                m65 = v6;
                                goto tail3;
                            } else {
                                u64 t98 = (u64)((u64)v0 + ((u64)v0 << 1));
                                u64 t99 = (u64)(t98 << 2);
                                u64 m28;
                                f32 m21;
                                f32 m22;
                                f32 m23;
                                f32 m24;
                                f32 l4 = v1;
                                u64 l5 = 0x0;
                                u64 l6 = 0x0;
                                for (;;) {
                                    u64 v41 = self->mUnk140;
                                    u64 t100 = (u64)(v41 + l5);
                                    f32 v42 = At<f32>(a2, 0x0);
                                    f32 v43 = At<f32>(a2, 0x4);
                                    f32 v44 = At<f32>((void*)t100, 0x0);
                                    f32 v45 = At<f32>((void*)t100, 0x4);
                                    f32 t101 = v43 - v45;
                                    f32 v46 = At<f32>((void*)t100, 0x8);
                                    u64 v47 = self->mUnk150;
                                    f32 t102 = v42 - v44;
                                    f32 v48 = At<f32>(a2, 0x8);
                                    f32 t103 = t101 * t101;
                                    f32 v49 = At<f32>((void*)v47, 0x0);
                                    f32 t104 = v48 - v46;
                                    f32 t105 = __builtin_elementwise_fma(t102, t102, t103);
                                    f32 t106 = __builtin_elementwise_fma(t104, t104, t105);
                                    u64 m20;
                                    if (t106 < v49) {
                                        At<f32>((void*)v47, 0x0) = t106;
                                        u64 v50 = self->mUnk140;
                                        u64 v51 = self->mUnk150;
                                        u64 t107 = (u64)(v50 + l5);
                                        u64 v52 = At<u64>((void*)t107, 0x0);
                                        u32 v53 = At<u32>((void*)t107, 0x8);
                                        At<u32>((void*)v51, 0xC) = v53;
                                        At<u64>((void*)v51, 0x4) = v52;
                                        m20 = 0x1;
                                    } else {
                                        m20 = l6;
                                    }
                                    if (t99 != (u64)((u64)l5 + 0xC)) {
                                        f32 nl4 = t106;
                                        u64 nl5 = (u64)((u64)l5 + 0xC);
                                        u64 nl6 = m20;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m28 = m20;
                                        m21 = t106;
                                        m22 = v49;
                                        m23 = t104;
                                        m24 = v46;
                                        break;
                                    }
                                }
                                m51 = m28;
                                m29 = m21;
                                m30 = m22;
                                m34 = m23;
                                m42 = m24;
                                break;
                            }
                        }
                    }
                }
                m95 = m51;
                m72 = m29;
                m73 = m30;
                m77 = m34;
                m85 = m42;
                goto tail7;
            }
            tail3:;
            {
                m95 = 0x0;
                m72 = m52;
                m73 = m53;
                m77 = m57;
                m85 = m65;
            }
            tail7:;
            u32 t108 = (u32)((u32)m95 & 0x1u);
            return t108;
        }
    }
    tail0:;
    {
        return 0x0;
    }
}
