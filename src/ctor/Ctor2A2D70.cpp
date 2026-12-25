// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_ChannelCountsUser_HasPending(u64, u64, u64) __asm__("_ZNK17ChannelCountsUser10HasPendingEPKhPKi");

struct Obj2A2D70 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_71002A2D70(Obj2A2D70* self, u8* a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_71002A2D70");

// 0x71002A2D70
u32 Fn_71002A2D70(Obj2A2D70* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0xB0];
    f32 v0 = At<f32>(a1, 0x50);
    f32 v1 = G_71013BEEAC;
    f32 v2 = self->mUnk00;
    f32 t0 = __builtin_fabsf(v0);
    f32 v3 = self->mUnk08;
    f32 m2;
    if (t0 < v1) {
        f32 v4 = At<f32>(a1, 0x64);
        m2 = v4;
    } else {
        f32 v5 = self->mUnk04;
        f32 v6 = At<f32>(a1, 0x60);
        f32 v7 = At<f32>(a1, 0x64);
        f32 t1 = v5 - v7;
        f32 v8 = At<f32>(a1, 0x68);
        f32 t2 = v2 - v6;
        f32 v9 = At<f32>(a1, 0x4C);
        f32 t3 = v3 - v8;
        f32 t4 = v0 * t1;
        f32 v10 = At<f32>(a1, 0x54);
        f32 t5 = __builtin_elementwise_fma(t2, v9, t4);
        f32 t6 = __builtin_elementwise_fma(t3, v10, t5);
        f32 t7 = t6 / v0;
        f32 t8 = v5 - t7;
        m2 = t8;
    }
    u64 v11 = At<u64>(a1, 0x20);
    u64 v12 = (u64)(s32)At<u32>(a1, 0x0);
    u32 m70;
    if (v11 != 0) {
        u32 v13 = At<u32>((void*)v11, 0x0);
        if (v13 == 0) {
            if (!((s32)(u32)v12 > (s32)0x0u)) {
                goto tail0;
            }
            u64 v14 = At<u64>(a1, 0x8);
            v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v15 = At<f32>((void*)v14, 0x8);
            f32 v16 = At<f32>((void*)v14, 0x0);
            f32 v17 = At<f32>((void*)v14, 0x4);
            f32 t10 = m2 - v17;
            f32 t11 = v2 - v16;
            f32 t12 = v3 - v15;
            f32 t13 = t11 * t11;
            f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
            f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
            f32 m9;
            if (!(t15 > 0.0f)) {
                m9 = 0.0f;
            } else {
                f64 v18 = G_71013BF2E0;
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t9, 0);
                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                f32 t25 = t15 * vgetq_lane_f32(t24, 0);
                m9 = t25;
            }
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
            u64 r0 = Fn_ChannelCountsUser_HasPending(v14, a2, a3);
            f32 m13;
            if ((((u32)r0 >> 0) & 1) != 0) {
                m13 = 0.0f;
            } else {
                u64 v19 = At<u64>((void*)v14, 0x20);
                f32 m12;
                if (v19 == 0) {
                    m12 = 0.0f;
                } else {
                    f32 v20 = At<f32>((void*)v19, 0x8);
                    m12 = v20;
                }
                m13 = m12;
            }
            f32 t26 = m9 + m13;
            f64 v21 = G_71013BF2E0;
            f32 l0 = t26;
            u64 l1 = 0x0;
            u64 l2 = 0x1;
            for (;;) {
                if (v11 != 0) {
                    u64 v22 = (u64)(s32)At<u32>((void*)v11, 0x0);
                    if ((u32)v22 == 0) {
                        goto tail2;
                    } else {
                        if ((s64)l2 < (s64)v22) {
                            goto tail3;
                        } else {
                            break;
                        }
                    }
                    tail3:;
                    {
                        u64 v23 = At<u64>((void*)v11, 0x200);
                        u64 t27 = (u64)(v23 + l1);
                        f32 v24 = At<f32>((void*)t27, 0x28);
                        f32 v25 = At<f32>((void*)t27, 0x2C);
                        f32 t28 = m2 - v25;
                        f32 t29 = v2 - v24;
                        f32 v26 = At<f32>((void*)t27, 0x30);
                        f32 t30 = t29 * t29;
                        f32 t31 = __builtin_elementwise_fma(t28, t28, t30);
                        f32 t32 = v3 - v26;
                        f32 t33 = __builtin_elementwise_fma(t32, t32, t31);
                        f32 m15;
                        if (!(t33 > 0.0f)) {
                            m15 = 0.0f;
                        } else {
                            u64 v27 = At<u64>(frame, 0x0);
                            u64 v28 = At<u64>(frame, 0x8);
                            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0);
                            v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vrsqrte_f32(vget_low_f32(t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                            v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t40)), vdup_n_f32(0));
                            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                            f32 t43 = t33 * vgetq_lane_f32(t42, 0);
                            m15 = t43;
                        }
                        u64 r1 = Fn_ChannelCountsUser_HasPending((u64)(u64)(u8*)t27 + 0x28, a2, a3);
                        f32 m18;
                        if ((((u32)r1 >> 0) & 1) != 0) {
                            m18 = 0.0f;
                        } else {
                            u64 v29 = At<u64>((void*)t27, 0x48);
                            f32 m17;
                            if (v29 == 0) {
                                m17 = 0.0f;
                            } else {
                                f32 v30 = At<f32>((void*)v29, 0x8);
                                m17 = v30;
                            }
                            m18 = m17;
                        }
                        f32 t44 = m15 + m18;
                        f32 t45 = (t44 < l0) ? t44 : l0;
                        f32 nl0 = t45;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                } else {
                    goto tail2;
                }
                tail2:;
                {
                    if ((s64)l2 >= (s64)v12) {
                        break;
                    } else {
                        u64 v31 = At<u64>(a1, 0x8);
                        u64 t46 = (u64)(v31 + l1);
                        f32 v32 = At<f32>((void*)t46, 0x28);
                        f32 v33 = At<f32>((void*)t46, 0x2C);
                        f32 t47 = m2 - v33;
                        f32 t48 = v2 - v32;
                        f32 v34 = At<f32>((void*)t46, 0x30);
                        f32 t49 = t48 * t48;
                        f32 t50 = __builtin_elementwise_fma(t47, t47, t49);
                        f32 t51 = v3 - v34;
                        f32 t52 = __builtin_elementwise_fma(t51, t51, t50);
                        f32 m20;
                        if (!(t52 > 0.0f)) {
                            m20 = 0.0f;
                        } else {
                            u64 v35 = At<u64>(frame, 0x0);
                            u64 v36 = At<u64>(frame, 0x8);
                            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
                            v4f t54 = vcombine_f32(vget_low_f32(vmaxq_f32(t53, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                            v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                            v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
                            v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                            f32 t62 = t52 * vgetq_lane_f32(t61, 0);
                            m20 = t62;
                        }
                        u64 r2 = Fn_ChannelCountsUser_HasPending((u64)(u64)(u8*)t46 + 0x28, a2, a3);
                        f32 m23;
                        if ((((u32)r2 >> 0) & 1) != 0) {
                            m23 = 0.0f;
                        } else {
                            u64 v37 = At<u64>((void*)t46, 0x48);
                            f32 m22;
                            if (v37 == 0) {
                                m22 = 0.0f;
                            } else {
                                f32 v38 = At<f32>((void*)v37, 0x8);
                                m22 = v38;
                            }
                            m23 = m22;
                        }
                        f32 t63 = m20 + m23;
                        f32 t64 = (t63 < l0) ? t63 : l0;
                        f32 nl0 = t64;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
            }
            At<f32>(a4, 0x0) = l0;
        } else {
            if (!((s32)v13 > (s32)0x0u)) {
                goto tail0;
            }
            u64 v39 = At<u64>((void*)v11, 0x200);
            v4f t65 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v40 = At<f32>((void*)v39, 0x8);
            f32 v41 = At<f32>((void*)v39, 0x0);
            f32 v42 = At<f32>((void*)v39, 0x4);
            f32 t66 = m2 - v42;
            f32 t67 = v2 - v41;
            f32 t68 = v3 - v40;
            f32 t69 = t67 * t67;
            f32 t70 = __builtin_elementwise_fma(t66, t66, t69);
            f32 t71 = __builtin_elementwise_fma(t68, t68, t70);
            f32 m26;
            if (!(t71 > 0.0f)) {
                m26 = 0.0f;
            } else {
                f64 v43 = G_71013BF2E0;
                v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t65, 0);
                v4f t73 = vcombine_f32(vget_low_f32(vmaxq_f32(t72, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
                v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                f32 t81 = t71 * vgetq_lane_f32(t80, 0);
                m26 = t81;
            }
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t65), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t65), 1);
            u64 r3 = Fn_ChannelCountsUser_HasPending(v39, a2, a3);
            f32 m30;
            if ((((u32)r3 >> 0) & 1) != 0) {
                m30 = 0.0f;
            } else {
                u64 v44 = At<u64>((void*)v39, 0x20);
                f32 m29;
                if (v44 == 0) {
                    m29 = 0.0f;
                } else {
                    f32 v45 = At<f32>((void*)v44, 0x8);
                    m29 = v45;
                }
                m30 = m29;
            }
            f32 t82 = m26 + m30;
            f64 v46 = G_71013BF2E0;
            f32 l3 = t82;
            u64 l4 = 0x0;
            u64 l5 = 0x1;
            for (;;) {
                if (v11 != 0) {
                    u64 v47 = (u64)(s32)At<u32>((void*)v11, 0x0);
                    if ((u32)v47 == 0) {
                        goto tail6;
                    } else {
                        if ((s64)l5 < (s64)v47) {
                            goto tail7;
                        } else {
                            break;
                        }
                    }
                    tail7:;
                    {
                        u64 v48 = At<u64>((void*)v11, 0x200);
                        u64 t83 = (u64)(v48 + l4);
                        f32 v49 = At<f32>((void*)t83, 0x28);
                        f32 v50 = At<f32>((void*)t83, 0x2C);
                        f32 t84 = m2 - v50;
                        f32 t85 = v2 - v49;
                        f32 v51 = At<f32>((void*)t83, 0x30);
                        f32 t86 = t85 * t85;
                        f32 t87 = __builtin_elementwise_fma(t84, t84, t86);
                        f32 t88 = v3 - v51;
                        f32 t89 = __builtin_elementwise_fma(t88, t88, t87);
                        f32 m32;
                        if (!(t89 > 0.0f)) {
                            m32 = 0.0f;
                        } else {
                            u64 v52 = At<u64>(frame, 0x0);
                            u64 v53 = At<u64>(frame, 0x8);
                            v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0);
                            v4f t91 = vcombine_f32(vget_low_f32(vmaxq_f32(t90, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t92 = vcombine_f32(vrsqrte_f32(vget_low_f32(t91)), vdup_n_f32(0));
                            v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                            v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                            v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
                            v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                            v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t96)), vdup_n_f32(0));
                            v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                            f32 t99 = t89 * vgetq_lane_f32(t98, 0);
                            m32 = t99;
                        }
                        u64 r4 = Fn_ChannelCountsUser_HasPending((u64)(u64)(u8*)t83 + 0x28, a2, a3);
                        f32 m35;
                        if ((((u32)r4 >> 0) & 1) != 0) {
                            m35 = 0.0f;
                        } else {
                            u64 v54 = At<u64>((void*)t83, 0x48);
                            f32 m34;
                            if (v54 == 0) {
                                m34 = 0.0f;
                            } else {
                                f32 v55 = At<f32>((void*)v54, 0x8);
                                m34 = v55;
                            }
                            m35 = m34;
                        }
                        f32 t100 = m32 + m35;
                        f32 t101 = (t100 < l3) ? t100 : l3;
                        f32 nl3 = t101;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x28;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                } else {
                    goto tail6;
                }
                tail6:;
                {
                    if ((s64)l5 >= (s64)v12) {
                        break;
                    } else {
                        u64 v56 = At<u64>(a1, 0x8);
                        u64 t102 = (u64)(v56 + l4);
                        f32 v57 = At<f32>((void*)t102, 0x28);
                        f32 v58 = At<f32>((void*)t102, 0x2C);
                        f32 t103 = m2 - v58;
                        f32 t104 = v2 - v57;
                        f32 v59 = At<f32>((void*)t102, 0x30);
                        f32 t105 = t104 * t104;
                        f32 t106 = __builtin_elementwise_fma(t103, t103, t105);
                        f32 t107 = v3 - v59;
                        f32 t108 = __builtin_elementwise_fma(t107, t107, t106);
                        f32 m37;
                        if (!(t108 > 0.0f)) {
                            m37 = 0.0f;
                        } else {
                            u64 v60 = At<u64>(frame, 0x0);
                            u64 v61 = At<u64>(frame, 0x8);
                            v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0);
                            v4f t110 = vcombine_f32(vget_low_f32(vmaxq_f32(t109, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t111 = vcombine_f32(vrsqrte_f32(vget_low_f32(t110)), vdup_n_f32(0));
                            v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
                            v4f t113 = vcombine_f32(vrsqrts_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                            v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));
                            v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));
                            v4f t116 = vcombine_f32(vrsqrts_f32(vget_low_f32(t110), vget_low_f32(t115)), vdup_n_f32(0));
                            v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
                            f32 t118 = t108 * vgetq_lane_f32(t117, 0);
                            m37 = t118;
                        }
                        u64 r5 = Fn_ChannelCountsUser_HasPending((u64)(u64)(u8*)t102 + 0x28, a2, a3);
                        f32 m40;
                        if ((((u32)r5 >> 0) & 1) != 0) {
                            m40 = 0.0f;
                        } else {
                            u64 v62 = At<u64>((void*)t102, 0x48);
                            f32 m39;
                            if (v62 == 0) {
                                m39 = 0.0f;
                            } else {
                                f32 v63 = At<f32>((void*)v62, 0x8);
                                m39 = v63;
                            }
                            m40 = m39;
                        }
                        f32 t119 = m37 + m40;
                        f32 t120 = (t119 < l3) ? t119 : l3;
                        f32 nl3 = t120;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x28;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
            }
            At<f32>(a4, 0x0) = l3;
        }
    } else {
        if ((s32)(u32)v12 < (s32)0x1u) {
            goto tail0;
        }
        u64 v64 = At<u64>(a1, 0x8);
        v4f t121 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v65 = At<f32>((void*)v64, 0x8);
        f32 v66 = At<f32>((void*)v64, 0x0);
        f32 v67 = At<f32>((void*)v64, 0x4);
        f32 t122 = m2 - v67;
        f32 t123 = v2 - v66;
        f32 t124 = v3 - v65;
        f32 t125 = t123 * t123;
        f32 t126 = __builtin_elementwise_fma(t122, t122, t125);
        f32 t127 = __builtin_elementwise_fma(t124, t124, t126);
        f32 m48;
        if (!(t127 > 0.0f)) {
            m48 = 0.0f;
        } else {
            f64 v68 = G_71013BF2E0;
            v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), t121, 0);
            v4f t129 = vcombine_f32(vget_low_f32(vmaxq_f32(t128, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t130 = vcombine_f32(vrsqrte_f32(vget_low_f32(t129)), vdup_n_f32(0));
            v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
            v4f t132 = vcombine_f32(vrsqrts_f32(vget_low_f32(t129), vget_low_f32(t131)), vdup_n_f32(0));
            v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
            v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
            v4f t135 = vcombine_f32(vrsqrts_f32(vget_low_f32(t129), vget_low_f32(t134)), vdup_n_f32(0));
            v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
            f32 t137 = t127 * vgetq_lane_f32(t136, 0);
            m48 = t137;
        }
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t121), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t121), 1);
        u64 r6 = Fn_ChannelCountsUser_HasPending(v64, a2, a3);
        f32 m52;
        if ((((u32)r6 >> 0) & 1) != 0) {
            m52 = 0.0f;
        } else {
            u64 v69 = At<u64>((void*)v64, 0x20);
            f32 m51;
            if (v69 == 0) {
                m51 = 0.0f;
            } else {
                f32 v70 = At<f32>((void*)v69, 0x8);
                m51 = v70;
            }
            m52 = m51;
        }
        f32 t138 = m48 + m52;
        f64 v71 = G_71013BF2E0;
        f32 l6 = t138;
        u64 l7 = 0x0;
        u64 l8 = 0x1;
        for (;;) {
            if (v11 != 0) {
                u64 v72 = (u64)(s32)At<u32>((void*)v11, 0x0);
                if ((u32)v72 == 0) {
                    goto tail10;
                } else {
                    if ((s64)l8 < (s64)v72) {
                        goto tail11;
                    } else {
                        break;
                    }
                }
                tail11:;
                {
                    u64 v73 = At<u64>((void*)v11, 0x200);
                    u64 t139 = (u64)(v73 + l7);
                    f32 v74 = At<f32>((void*)t139, 0x28);
                    f32 v75 = At<f32>((void*)t139, 0x2C);
                    f32 t140 = m2 - v75;
                    f32 t141 = v2 - v74;
                    f32 v76 = At<f32>((void*)t139, 0x30);
                    f32 t142 = t141 * t141;
                    f32 t143 = __builtin_elementwise_fma(t140, t140, t142);
                    f32 t144 = v3 - v76;
                    f32 t145 = __builtin_elementwise_fma(t144, t144, t143);
                    f32 m54;
                    if (!(t145 > 0.0f)) {
                        m54 = 0.0f;
                    } else {
                        u64 v77 = At<u64>(frame, 0x0);
                        u64 v78 = At<u64>(frame, 0x8);
                        v4f t146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t145, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), 0);
                        v4f t147 = vcombine_f32(vget_low_f32(vmaxq_f32(t146, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t148 = vcombine_f32(vrsqrte_f32(vget_low_f32(t147)), vdup_n_f32(0));
                        v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                        v4f t150 = vcombine_f32(vrsqrts_f32(vget_low_f32(t147), vget_low_f32(t149)), vdup_n_f32(0));
                        v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t150)), vdup_n_f32(0));
                        v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                        v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t147), vget_low_f32(t152)), vdup_n_f32(0));
                        v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
                        f32 t155 = t145 * vgetq_lane_f32(t154, 0);
                        m54 = t155;
                    }
                    u64 r7 = Fn_ChannelCountsUser_HasPending((u64)(u64)(u8*)t139 + 0x28, a2, a3);
                    f32 m57;
                    if ((((u32)r7 >> 0) & 1) != 0) {
                        m57 = 0.0f;
                    } else {
                        u64 v79 = At<u64>((void*)t139, 0x48);
                        f32 m56;
                        if (v79 == 0) {
                            m56 = 0.0f;
                        } else {
                            f32 v80 = At<f32>((void*)v79, 0x8);
                            m56 = v80;
                        }
                        m57 = m56;
                    }
                    f32 t156 = m54 + m57;
                    f32 t157 = (t156 < l6) ? t156 : l6;
                    f32 nl6 = t157;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            } else {
                goto tail10;
            }
            tail10:;
            {
                if ((s64)l8 >= (s64)v12) {
                    break;
                } else {
                    u64 v81 = At<u64>(a1, 0x8);
                    u64 t158 = (u64)(v81 + l7);
                    f32 v82 = At<f32>((void*)t158, 0x28);
                    f32 v83 = At<f32>((void*)t158, 0x2C);
                    f32 t159 = m2 - v83;
                    f32 t160 = v2 - v82;
                    f32 v84 = At<f32>((void*)t158, 0x30);
                    f32 t161 = t160 * t160;
                    f32 t162 = __builtin_elementwise_fma(t159, t159, t161);
                    f32 t163 = v3 - v84;
                    f32 t164 = __builtin_elementwise_fma(t163, t163, t162);
                    f32 m59;
                    if (!(t164 > 0.0f)) {
                        m59 = 0.0f;
                    } else {
                        u64 v85 = At<u64>(frame, 0x0);
                        u64 v86 = At<u64>(frame, 0x8);
                        v4f t165 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 0);
                        v4f t166 = vcombine_f32(vget_low_f32(vmaxq_f32(t165, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t167 = vcombine_f32(vrsqrte_f32(vget_low_f32(t166)), vdup_n_f32(0));
                        v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                        v4f t169 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
                        v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
                        v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
                        v4f t172 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t171)), vdup_n_f32(0));
                        v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
                        f32 t174 = t164 * vgetq_lane_f32(t173, 0);
                        m59 = t174;
                    }
                    u64 r8 = Fn_ChannelCountsUser_HasPending((u64)(u64)(u8*)t158 + 0x28, a2, a3);
                    f32 m62;
                    if ((((u32)r8 >> 0) & 1) != 0) {
                        m62 = 0.0f;
                    } else {
                        u64 v87 = At<u64>((void*)t158, 0x48);
                        f32 m61;
                        if (v87 == 0) {
                            m61 = 0.0f;
                        } else {
                            f32 v88 = At<f32>((void*)v87, 0x8);
                            m61 = v88;
                        }
                        m62 = m61;
                    }
                    f32 t175 = m59 + m62;
                    f32 t176 = (t175 < l6) ? t175 : l6;
                    f32 nl6 = t176;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
        }
        At<f32>(a4, 0x0) = l6;
    }
    m70 = 0x1;
    goto tail14;
    tail0:;
    {
        m70 = 0x0;
    }
    tail14:;
    return m70;
}
