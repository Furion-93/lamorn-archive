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
extern const f32 G_71013BE744 __asm__("g_71013BE744");
extern const f32 G_71013BE864 __asm__("g_71013BE864");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
u32 Fn_71001FA9D8(void*, void*) __asm__("Fn_71001FA9D8");

struct Obj1FA290 {
    u8 mPad0[0x4];
    f32 mUnk04;  // 0x04
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

Floats4f Get1FA290(Obj1FA290* self, u8* a1, u8* a2);

// 0x71001FA290
Floats4f Get1FA290(Obj1FA290* self, u8* a1, u8* a2) {
    u32 r0 = Fn_71001FA9D8(self, a1);
    u32 r1 = Fn_71001FA9D8(self, a2);
    v4f m98;
    f32 m99;
    f32 m100;
    v4f m101;
    if (r0 == r1) {
        f32 v0 = At<f32>(a2, 0x0);
        f32 v1 = At<f32>(a1, 0x0);
        f32 t0 = v0 - v1;
        u32 t1 = __builtin_bit_cast(u32, t0);
        v4f m15;
        f32 m16;
        f32 m17;
        v4f m18;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m16 = 0.0f;
            m17 = 0.0f;
            m18 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
        } else {
            f32 v2 = At<f32>(a2, 0x4);
            f32 v3 = At<f32>(a1, 0x4);
            f32 t2 = v2 - v3;
            u32 t3 = __builtin_bit_cast(u32, t2);
            v4f m9;
            f32 m10;
            f32 m11;
            v4f m12;
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m10 = 0.0f;
                m11 = 0.0f;
                m12 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
            } else {
                f32 v4 = At<f32>(a2, 0x8);
                f32 v5 = At<f32>(a1, 0x8);
                f32 t4 = v4 - v5;
                u32 t5 = __builtin_bit_cast(u32, t4);
                v4f m4;
                f32 m5;
                f32 m6;
                v4f m7;
                if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                    m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m5 = 0.0f;
                    m6 = 0.0f;
                    m7 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
                } else {
                    f32 t6 = t2 * t2;
                    f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                    f32 v6 = G_71013BE960;
                    f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                    v4f m0;
                    f32 m1;
                    f32 m2;
                    v4f m3;
                    if (!(t8 >= v6)) {
                        m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m1 = 0.0f;
                        m2 = 0.0f;
                        m3 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
                    } else {
                        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                        f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                        v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                        f32 t24 = vgetq_lane_f32(t23, 2);
                        f32 t25 = vgetq_lane_f32(t23, 1);
                        m0 = t23;
                        m1 = t25;
                        m2 = t24;
                        m3 = t20;
                    }
                    m4 = m0;
                    m5 = m1;
                    m6 = m2;
                    m7 = m3;
                }
                m9 = m4;
                m10 = m5;
                m11 = m6;
                m12 = m7;
            }
            m15 = m9;
            m16 = m10;
            m17 = m11;
            m18 = m12;
        }
        m98 = m15;
        m99 = m16;
        m100 = m17;
        m101 = m18;
    } else {
        u64 v7 = self->mUnk40;
        u64 t26 = (u64)((u8*)v7) + ((u64)(s32)r0 << 3);
        u64 v8 = At<u64>((void*)t26, 0x0);
        u64 t27 = (u64)(v8 >> 16);
        u32 m34;
        if ((s32)(u32)t27 < (s32)(0x10u << 12)) {
            m34 = r0;
        } else {
            f32 v9 = self->mUnk04;
            u32 t28 = (u32)((u32)v8 + ((u32)t27 >> 16));
            f32 v10 = G_71013BE744;
            u64 t29 = (u64)(s32)(u32)v8;
            f32 v11 = G_71013BE864;
            u64 t30 = (u64)(s32)t28;
            u64 v12 = self->mUnk50;
            u64 v13 = self->mUnk30;
            u32 m27;
            f32 l0 = v10;
            u64 l1 = t29;
            u64 l2 = (u64)r0;
            for (;;) {
                u64 t31 = (u64)&((f32*)(v12))[l1];
                u32 v14 = At<u32>((void*)t31, 0x0);
                u32 t32 = (u32)(((s32)v14 < (s32)r1) ? v14 : r1);
                u32 t33 = (u32)(((s32)r1 > (s32)v14) ? r1 : v14);
                u32 t34 = (u32)(t33 + t33 * t33);
                u32 t35 = (u32)(((s32)t34 < (s32)0x0u) ? t34 + 1 : t34);
                u32 t36 = (u32)(t32 + (u32)((s32)t35 >> 1));
                u64 t37 = (u64)((u8*)v13) + ((u64)(s32)t36 << 1);
                u32 v15 = (u32)At<u16>((void*)t37, 0x0);
                f32 m21;
                if (v15 == 0xFFFFu) {
                    m21 = -1.0f;
                } else {
                    f32 t38 = (f32)(u32)v15;
                    f32 t39 = t38 / v11;
                    f32 t40 = v9 * t39;
                    m21 = t40;
                }
                u32 t41 = (u32)((m21 >= 0.0f) ? 1 : 0);
                u32 t42 = (u32)((m21 < l0) ? 1 : 0);
                f32 t43 = ((u32)(t41 & t42) != 0) ? m21 : l0;
                u32 t44 = (u32)(((u32)(t41 & t42) != 0) ? v14 : (u32)l2);
                if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)t30) {
                    f32 nl0 = t43;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    u64 nl2 = (u64)t44;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m27 = t44;
                    break;
                }
            }
            m34 = m27;
        }
        v4f m88;
        f32 m89;
        f32 m90;
        v4f m91;
        if (m34 == r1) {
            f32 v16 = At<f32>(a2, 0x0);
            f32 v17 = At<f32>(a1, 0x0);
            f32 t45 = v16 - v17;
            u32 t46 = __builtin_bit_cast(u32, t45);
            v4f m50;
            f32 m51;
            f32 m52;
            v4f m53;
            if ((u32)(0x7F800000u & (u32)~t46) == 0) {
                m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m51 = 0.0f;
                m52 = 0.0f;
                m53 = vsetq_lane_f32(t45, vdupq_n_f32(0), 0);
            } else {
                f32 v18 = At<f32>(a2, 0x4);
                f32 v19 = At<f32>(a1, 0x4);
                f32 t47 = v18 - v19;
                u32 t48 = __builtin_bit_cast(u32, t47);
                v4f m44;
                f32 m45;
                f32 m46;
                v4f m47;
                if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                    m44 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m45 = 0.0f;
                    m46 = 0.0f;
                    m47 = vsetq_lane_f32(t45, vdupq_n_f32(0), 0);
                } else {
                    f32 v20 = At<f32>(a2, 0x8);
                    f32 v21 = At<f32>(a1, 0x8);
                    f32 t49 = v20 - v21;
                    u32 t50 = __builtin_bit_cast(u32, t49);
                    v4f m39;
                    f32 m40;
                    f32 m41;
                    v4f m42;
                    if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                        m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m40 = 0.0f;
                        m41 = 0.0f;
                        m42 = vsetq_lane_f32(t45, vdupq_n_f32(0), 0);
                    } else {
                        f32 t51 = t47 * t47;
                        f32 t52 = __builtin_elementwise_fma(t45, t45, t51);
                        f32 v22 = G_71013BE960;
                        f32 t53 = __builtin_elementwise_fma(t49, t49, t52);
                        v4f m35;
                        f32 m36;
                        f32 m37;
                        v4f m38;
                        if (!(t53 >= v22)) {
                            m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m36 = 0.0f;
                            m37 = 0.0f;
                            m38 = vsetq_lane_f32(t45, vdupq_n_f32(0), 0);
                        } else {
                            v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);
                            f64 t55 = __builtin_bit_cast(f64, (u64)t50);
                            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                            v4f t57 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t54), 1));
                            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t56)), vdup_n_f32(0));
                            v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                            v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
                            v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                            v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                            v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                            v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
                            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                            v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
                            f32 t69 = vgetq_lane_f32(t68, 2);
                            f32 t70 = vgetq_lane_f32(t68, 1);
                            m35 = t68;
                            m36 = t70;
                            m37 = t69;
                            m38 = t65;
                        }
                        m39 = m35;
                        m40 = m36;
                        m41 = m37;
                        m42 = m38;
                    }
                    m44 = m39;
                    m45 = m40;
                    m46 = m41;
                    m47 = m42;
                }
                m50 = m44;
                m51 = m45;
                m52 = m46;
                m53 = m47;
            }
            m88 = m50;
            m89 = m51;
            m90 = m52;
            m91 = m53;
        } else {
            u64 v23 = self->mUnk20;
            u64 v24 = self->mUnk30;
            u64 t71 = (u64)(v23 + (u64)(s64)(s32)r0 * (u64)(s64)(s32)0x18u);
            f32 v25 = At<f32>((void*)t71, 0x10);
            f32 v26 = At<f32>((void*)t71, 0x14);
            f32 v27 = At<f32>((void*)t71, 0x0);
            f32 v28 = At<f32>((void*)t71, 0x4);
            f32 t72 = v25 - v28;
            f32 v29 = At<f32>((void*)t71, 0x8);
            f32 v30 = At<f32>((void*)t71, 0xC);
            u64 v31 = self->mUnk50;
            f32 t73 = v26 - v29;
            f32 t74 = t72 + t72;
            f32 t75 = v30 - v27;
            f32 v32 = G_71013BE744;
            f32 t76 = t74 * t73;
            f32 t77 = __builtin_elementwise_fma(t74, t75, t76);
            f32 t78 = t75 + t75;
            f32 v33 = G_71013BE864;
            f32 t79 = __builtin_elementwise_fma(t78, t73, t77);
            f32 v34 = self->mUnk04;
            v4f m69;
            f32 m70;
            f32 m75;
            v4f m79;
            u64 l3 = (u64)m34;
            for (;;) {
                u64 t80 = (u64)(v23 + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0x18u);
                f32 v35 = At<f32>((void*)t80, 0x10);
                f32 v36 = At<f32>((void*)t80, 0x14);
                f32 v37 = At<f32>((void*)t80, 0x0);
                f32 v38 = At<f32>((void*)t80, 0x4);
                f32 t81 = v35 - v38;
                f32 v39 = At<f32>((void*)t80, 0x8);
                f32 v40 = At<f32>((void*)t80, 0xC);
                f32 t82 = v40 - v37;
                f32 t83 = v36 - v39;
                f32 t84 = t81 + t81;
                f32 t85 = t84 * t83;
                f32 t86 = __builtin_elementwise_fma(t84, t82, t85);
                f32 t87 = t82 + t82;
                f32 t88 = __builtin_elementwise_fma(t87, t83, t86);
                if (t88 < t79) {
                    if ((u32)l3 == r1) {
                        f32 v41 = At<f32>(a2, 0x0);
                        f32 v42 = At<f32>(a1, 0x0);
                        f32 t89 = v41 - v42;
                        u32 t90 = __builtin_bit_cast(u32, t89);
                        if ((u32)(0x7F800000u & (u32)~t90) == 0) {
                            m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m70 = 0.0f;
                            m75 = 0.0f;
                            m79 = vsetq_lane_f32(t89, vdupq_n_f32(0), 0);
                            break;
                        } else {
                            f32 v43 = At<f32>(a2, 0x4);
                            f32 v44 = At<f32>(a1, 0x4);
                            f32 t91 = v43 - v44;
                            u32 t92 = __builtin_bit_cast(u32, t91);
                            if ((u32)(0x7F800000u & (u32)~t92) == 0) {
                                m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m70 = 0.0f;
                                m75 = 0.0f;
                                m79 = vsetq_lane_f32(t89, vdupq_n_f32(0), 0);
                                break;
                            } else {
                                f32 v45 = At<f32>(a2, 0x8);
                                f32 v46 = At<f32>(a1, 0x8);
                                f32 t93 = v45 - v46;
                                u32 t94 = __builtin_bit_cast(u32, t93);
                                if ((u32)(0x7F800000u & (u32)~t94) == 0) {
                                    m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m70 = 0.0f;
                                    m75 = 0.0f;
                                    m79 = vsetq_lane_f32(t89, vdupq_n_f32(0), 0);
                                    break;
                                } else {
                                    f32 t95 = t91 * t91;
                                    f32 t96 = __builtin_elementwise_fma(t89, t89, t95);
                                    f32 v47 = G_71013BE960;
                                    f32 t97 = __builtin_elementwise_fma(t93, t93, t96);
                                    if (!(t97 >= v47)) {
                                        m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m70 = 0.0f;
                                        m75 = 0.0f;
                                        m79 = vsetq_lane_f32(t89, vdupq_n_f32(0), 0);
                                        break;
                                    } else {
                                        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 1);
                                        f64 t99 = __builtin_bit_cast(f64, (u64)t94);
                                        v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                                        v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t98), 1));
                                        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t103 = vcombine_f32(vget_low_f32(vaddq_f32(t102, t100)), vdup_n_f32(0));
                                        v4f t104 = vcombine_f32(vpadd_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                                        v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));
                                        v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                                        v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                                        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                                        v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                                        v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));
                                        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                                        v4f t112 = vmulxq_laneq_f32(t101, t111, 0);
                                        f32 t113 = vgetq_lane_f32(t112, 2);
                                        f32 t114 = vgetq_lane_f32(t112, 1);
                                        m69 = t112;
                                        m70 = t114;
                                        m75 = t113;
                                        m79 = t109;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        f32 v48 = At<f32>(a1, 0x0);
                        f32 v49 = At<f32>(a1, 0x4);
                        f32 t115 = v37 - v48;
                        f32 t116 = (t115 >= 0.0f) ? v37 : v48;
                        f32 t117 = t116 - v40;
                        f32 t118 = (t117 >= 0.0f) ? v40 : t116;
                        f32 t119 = v38 - v49;
                        f32 t120 = t118 - v48;
                        f32 t121 = (t119 >= 0.0f) ? v38 : v49;
                        u32 t122 = __builtin_bit_cast(u32, t120);
                        f32 t123 = t121 - v35;
                        f32 t124 = (t123 >= 0.0f) ? v35 : t121;
                        f32 v50 = At<f32>(a1, 0x8);
                        f32 t125 = v39 - v50;
                        f32 t126 = (t125 >= 0.0f) ? v39 : v50;
                        f32 t127 = t126 - v36;
                        f32 t128 = (t127 >= 0.0f) ? v36 : t126;
                        if ((u32)(0x7F800000u & (u32)~t122) == 0) {
                            m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m70 = 0.0f;
                            m75 = 0.0f;
                            m79 = vsetq_lane_f32(t120, vdupq_n_f32(0), 0);
                            break;
                        } else {
                            f32 t129 = t124 - v49;
                            u32 t130 = __builtin_bit_cast(u32, t129);
                            if ((u32)(0x7F800000u & (u32)~t130) == 0) {
                                m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m70 = 0.0f;
                                m75 = 0.0f;
                                m79 = vsetq_lane_f32(t120, vdupq_n_f32(0), 0);
                                break;
                            } else {
                                f32 t131 = t128 - v50;
                                u32 t132 = __builtin_bit_cast(u32, t131);
                                if ((u32)(0x7F800000u & (u32)~t132) == 0) {
                                    m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m70 = 0.0f;
                                    m75 = 0.0f;
                                    m79 = vsetq_lane_f32(t120, vdupq_n_f32(0), 0);
                                    break;
                                } else {
                                    f32 t133 = t129 * t129;
                                    f32 t134 = __builtin_elementwise_fma(t120, t120, t133);
                                    f32 v51 = G_71013BE960;
                                    f32 t135 = __builtin_elementwise_fma(t131, t131, t134);
                                    if (!(t135 >= v51)) {
                                        m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m70 = 0.0f;
                                        m75 = 0.0f;
                                        m79 = vsetq_lane_f32(t120, vdupq_n_f32(0), 0);
                                        break;
                                    } else {
                                        v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 1);
                                        f64 t137 = __builtin_bit_cast(f64, (u64)t132);
                                        v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
                                        v4f t139 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t137, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t136), 1));
                                        v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t137, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t137, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t141 = vcombine_f32(vget_low_f32(vaddq_f32(t140, t138)), vdup_n_f32(0));
                                        v4f t142 = vcombine_f32(vpadd_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
                                        v4f t143 = vcombine_f32(vrsqrte_f32(vget_low_f32(t142)), vdup_n_f32(0));
                                        v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                                        v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
                                        v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                                        v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
                                        v4f t148 = vcombine_f32(vrsqrts_f32(vget_low_f32(t142), vget_low_f32(t147)), vdup_n_f32(0));
                                        v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t148)), vdup_n_f32(0));
                                        v4f t150 = vmulxq_laneq_f32(t139, t149, 0);
                                        f32 t151 = vgetq_lane_f32(t150, 2);
                                        f32 t152 = vgetq_lane_f32(t150, 1);
                                        m69 = t150;
                                        m70 = t152;
                                        m75 = t151;
                                        m79 = t147;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 t153 = (u64)(s32)(u32)l3;
                    u64 t154 = (u64)&((u64*)(v7))[t153];
                    u64 v52 = At<u64>((void*)t154, 0x0);
                    u64 t155 = (u64)(v52 >> 16);
                    u64 m68;
                    if ((s32)(u32)t155 < (s32)(0x10u << 12)) {
                        m68 = l3;
                    } else {
                        u64 t156 = (u64)(s32)(u32)v52;
                        u32 t157 = (u32)((u32)v52 + ((u32)t155 >> 16));
                        u64 t158 = (u64)(s32)t157;
                        u32 m62;
                        f32 l4 = v32;
                        u64 l5 = t156;
                        u64 l6 = l3;
                        for (;;) {
                            u64 t159 = (u64)((u8*)v31) + (l5 << 2);
                            u32 v53 = At<u32>((void*)t159, 0x0);
                            u32 t160 = (u32)(((s32)v53 < (s32)r1) ? v53 : r1);
                            u32 t161 = (u32)(((s32)r1 > (s32)v53) ? r1 : v53);
                            u32 t162 = (u32)(t161 + t161 * t161);
                            u32 t163 = (u32)(((s32)t162 < (s32)0x0u) ? t162 + 1 : t162);
                            u32 t164 = (u32)(t160 + (u32)((s32)t163 >> 1));
                            u64 t165 = (u64)((u8*)v24) + ((u64)(s32)t164 << 1);
                            u32 v54 = (u32)At<u16>((void*)t165, 0x0);
                            f32 m56;
                            if (v54 == 0xFFFFu) {
                                m56 = -1.0f;
                            } else {
                                f32 t166 = (f32)(u32)v54;
                                f32 t167 = t166 / v33;
                                f32 t168 = v34 * t167;
                                m56 = t168;
                            }
                            u32 t169 = (u32)((m56 >= 0.0f) ? 1 : 0);
                            u32 t170 = (u32)((m56 < l4) ? 1 : 0);
                            f32 t171 = ((u32)(t169 & t170) != 0) ? m56 : l4;
                            u32 t172 = (u32)(((u32)(t169 & t170) != 0) ? v53 : (u32)l6);
                            if ((s64)(u64)(u64)((u8*)l5 + 0x1) < (s64)t158) {
                                f32 nl4 = t171;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                u64 nl6 = (u64)t172;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m62 = t172;
                                break;
                            }
                        }
                        m68 = (u64)m62;
                    }
                    if ((u32)m68 != r1) {
                        l3 = m68;
                        continue;
                    } else {
                        f32 v55 = At<f32>(a2, 0x0);
                        f32 v56 = At<f32>(a1, 0x0);
                        f32 t173 = v55 - v56;
                        u32 t174 = __builtin_bit_cast(u32, t173);
                        if ((u32)(0x7F800000u & (u32)~t174) == 0) {
                            m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m70 = 0.0f;
                            m75 = 0.0f;
                            m79 = vsetq_lane_f32(t173, vdupq_n_f32(0), 0);
                            break;
                        } else {
                            f32 v57 = At<f32>(a2, 0x4);
                            f32 v58 = At<f32>(a1, 0x4);
                            f32 t175 = v57 - v58;
                            u32 t176 = __builtin_bit_cast(u32, t175);
                            if ((u32)(0x7F800000u & (u32)~t176) == 0) {
                                m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m70 = 0.0f;
                                m75 = 0.0f;
                                m79 = vsetq_lane_f32(t173, vdupq_n_f32(0), 0);
                                break;
                            } else {
                                f32 v59 = At<f32>(a2, 0x8);
                                f32 v60 = At<f32>(a1, 0x8);
                                f32 t177 = v59 - v60;
                                u32 t178 = __builtin_bit_cast(u32, t177);
                                if ((u32)(0x7F800000u & (u32)~t178) == 0) {
                                    m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m70 = 0.0f;
                                    m75 = 0.0f;
                                    m79 = vsetq_lane_f32(t173, vdupq_n_f32(0), 0);
                                    break;
                                } else {
                                    f32 t179 = t175 * t175;
                                    f32 t180 = __builtin_elementwise_fma(t173, t173, t179);
                                    f32 v61 = G_71013BE960;
                                    f32 t181 = __builtin_elementwise_fma(t177, t177, t180);
                                    if (!(t181 >= v61)) {
                                        m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m70 = 0.0f;
                                        m75 = 0.0f;
                                        m79 = vsetq_lane_f32(t173, vdupq_n_f32(0), 0);
                                        break;
                                    } else {
                                        v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 1);
                                        f64 t183 = __builtin_bit_cast(f64, (u64)t178);
                                        v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
                                        v4f t185 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t183, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t182), 1));
                                        v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t183, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t183, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t187 = vcombine_f32(vget_low_f32(vaddq_f32(t186, t184)), vdup_n_f32(0));
                                        v4f t188 = vcombine_f32(vpadd_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
                                        v4f t189 = vcombine_f32(vrsqrte_f32(vget_low_f32(t188)), vdup_n_f32(0));
                                        v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t189)), vdup_n_f32(0));
                                        v4f t191 = vcombine_f32(vrsqrts_f32(vget_low_f32(t188), vget_low_f32(t190)), vdup_n_f32(0));
                                        v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t191)), vdup_n_f32(0));
                                        v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t192), vget_low_f32(t192)), vdup_n_f32(0));
                                        v4f t194 = vcombine_f32(vrsqrts_f32(vget_low_f32(t188), vget_low_f32(t193)), vdup_n_f32(0));
                                        v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t192), vget_low_f32(t194)), vdup_n_f32(0));
                                        v4f t196 = vmulxq_laneq_f32(t185, t195, 0);
                                        f32 t197 = vgetq_lane_f32(t196, 2);
                                        f32 t198 = vgetq_lane_f32(t196, 1);
                                        m69 = t196;
                                        m70 = t198;
                                        m75 = t197;
                                        m79 = t193;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m88 = m69;
            m89 = m70;
            m90 = m75;
            m91 = m79;
        }
        m98 = m88;
        m99 = m89;
        m100 = m90;
        m101 = m91;
    }
    return {vgetq_lane_f32(m98, 0), m99, m100, vgetq_lane_f32(m101, 0)};
}
