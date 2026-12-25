// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE744[] __asm__("g_71013BE744") __attribute__((aligned(4)));
extern u8 G_71013BE864[] __asm__("g_71013BE864") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u32 Fn_71001FA9D8(void*, void*) __asm__("Fn_71001FA9D8");

struct Obj1FA610 {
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

f32 Get1FA610(Obj1FA610* self, u8* a1, u8* a2);

// 0x71001FA610
f32 Get1FA610(Obj1FA610* self, u8* a1, u8* a2) {
    u32 r0 = Fn_71001FA9D8(self, a1);
    u32 r1 = Fn_71001FA9D8(self, a2);
    f32 m72;
    if (r0 == r1) {
        f32 v0 = At<f32>(a1, 0x0);  // cold
        f32 v1 = At<f32>(a1, 0x4);  // cold
        f32 v2 = At<f32>(a2, 0x0);  // cold
        f32 v3 = At<f32>(a2, 0x4);  // cold
        f32 t0 = v1 - v3;  // cold
        f32 v4 = At<f32>(a2, 0x8);  // cold
        f32 t1 = v0 - v2;  // cold
        f32 v5 = At<f32>(a1, 0x8);  // cold
        f32 t2 = v5 - v4;  // cold
        f32 t3 = t1 * t1;  // cold
        f32 t4 = __builtin_elementwise_fma(t0, t0, t3);  // cold
        f32 t5 = __builtin_elementwise_fma(t2, t2, t4);  // cold
        f32 m0;  // cold
        if (!(t5 > 0.0f)) {  // cold
            m0 = 0.0f;  // cold
        } else {
            v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
            f64 v6 = At<f64>(G_71013BF2E0, 0);  // warm 1
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);  // warm 1
            v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
            v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));  // warm 1
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));  // warm 1
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));  // warm 1
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));  // warm 1
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));  // warm 1
            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));  // warm 1
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));  // warm 1
            f32 t16 = t5 * vgetq_lane_f32(t15, 0);  // warm 1
            m0 = t16;  // warm 1
        }
        m72 = m0;  // warm 1
    } else {
        u32 t17 = (u32)(((s32)r0 < (s32)r1) ? r0 : r1);
        u32 t18 = (u32)(((s32)r1 > (s32)r0) ? r1 : r0);
        u32 t19 = (u32)(t18 + t18 * t18);
        u32 t20 = (u32)(((s32)t19 < (s32)0x0u) ? t19 + 1 : t19);
        u32 t21 = (u32)(t17 + (u32)((s32)t20 >> 1));
        u64 v7 = self->mUnk30;
        u64 t22 = (u64)&((u16*)(v7))[(u64)(s32)t21];
        u32 v8 = (u32)At<u16>((void*)t22, 0x0);
        f32 m66;
        if (v8 == 0xFFFFu) {
            m66 = -1.0f;  // warm 1
        } else {
            f32 t23 = (f32)(u32)v8;
            f32 v9 = At<f32>(G_71013BE864, 0);
            f32 t24 = t23 / v9;
            f32 v10 = self->mUnk04;
            f32 t25 = t24 * v10;
            f32 m58;
            if (t25 < 0.0f) {
                m58 = t25;
            } else {
                u64 v11 = self->mUnk40;
                u64 t26 = (u64)&((u64*)(v11))[(u64)(s32)r0];
                u64 v12 = At<u64>((void*)t26, 0x0);
                u64 t27 = (u64)(v12 >> 16);
                u32 m13;
                if ((s32)(u32)t27 < (s32)(0x10u << 12)) {
                    m13 = r0;  // warm 1
                } else {
                    f32 v13 = At<f32>(G_71013BE744, 0);
                    u32 t28 = (u32)((u32)v12 + ((u32)t27 >> 16));
                    u64 v14 = self->mUnk50;
                    u64 t29 = (u64)(s32)(u32)v12;
                    u64 t30 = (u64)(s32)t28;
                    u32 m10;
                    f32 l0 = v13;
                    u64 l1 = t29;
                    u64 l2 = (u64)r0;
                    for (;;) {
                        u64 t31 = (u64)&((f32*)(v14))[l1];
                        u32 v15 = At<u32>((void*)t31, 0x0);
                        u32 t32 = (u32)(((s32)v15 < (s32)r1) ? v15 : r1);
                        u32 t33 = (u32)(((s32)r1 > (s32)v15) ? r1 : v15);
                        u32 t34 = (u32)(t33 + t33 * t33);
                        u32 t35 = (u32)(((s32)t34 < (s32)0x0u) ? t34 + 1 : t34);
                        u32 t36 = (u32)(t32 + (u32)((s32)t35 >> 1));
                        u64 t37 = (u64)&((u16*)(v7))[(u64)(s32)t36];
                        u32 v16 = (u32)At<u16>((void*)t37, 0x0);
                        f32 m4;
                        if (v16 == 0xFFFFu) {
                            m4 = -1.0f;
                        } else {
                            f32 t38 = (f32)(u32)v16;
                            f32 t39 = t38 / v9;
                            f32 t40 = v10 * t39;
                            m4 = t40;
                        }
                        u32 t41 = (u32)((m4 >= 0.0f) ? 1 : 0);
                        u32 t42 = (u32)((m4 < l0) ? 1 : 0);
                        f32 t43 = ((u32)(t41 & t42) != 0) ? m4 : l0;
                        u32 t44 = (u32)(((u32)(t41 & t42) != 0) ? v15 : (u32)l2);
                        if ((s64)(u64)((u64)l1 + 0x1) < (s64)t30) {
                            f32 nl0 = t43;
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            u64 nl2 = (u64)t44;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m10 = t44;
                            break;
                        }
                    }
                    m13 = m10;
                }
                u64 t45 = (u64)&((u64*)(v11))[(u64)(s32)r1];
                u64 v17 = At<u64>((void*)t45, 0x0);
                u64 t46 = (u64)(v17 >> 16);
                u32 m22;
                if ((s32)(u32)t46 < (s32)(0x10u << 12)) {
                    m22 = r1;  // warm 1
                } else {
                    f32 v18 = At<f32>(G_71013BE744, 0);
                    u32 t47 = (u32)((u32)v17 + ((u32)t46 >> 16));
                    u64 v19 = self->mUnk50;
                    u64 t48 = (u64)(s32)(u32)v17;
                    u64 t49 = (u64)(s32)t47;
                    u32 m17;
                    f32 l3 = v18;
                    u64 l4 = (u64)r1;
                    u64 l5 = t48;
                    for (;;) {
                        u64 t50 = (u64)&((f32*)(v19))[l5];
                        u32 v20 = At<u32>((void*)t50, 0x0);
                        u32 t51 = (u32)(((s32)v20 < (s32)r0) ? v20 : r0);
                        u32 t52 = (u32)(((s32)r0 > (s32)v20) ? r0 : v20);
                        u32 t53 = (u32)(t52 + t52 * t52);
                        u32 t54 = (u32)(((s32)t53 < (s32)0x0u) ? t53 + 1 : t53);
                        u32 t55 = (u32)(t51 + (u32)((s32)t54 >> 1));
                        u64 t56 = (u64)&((u16*)(v7))[(u64)(s32)t55];
                        u32 v21 = (u32)At<u16>((void*)t56, 0x0);
                        f32 m14;
                        if (v21 == 0xFFFFu) {
                            m14 = -1.0f;
                        } else {
                            f32 t57 = (f32)(u32)v21;
                            f32 t58 = t57 / v9;
                            f32 t59 = v10 * t58;
                            m14 = t59;
                        }
                        u32 t60 = (u32)((m14 >= 0.0f) ? 1 : 0);
                        u32 t61 = (u32)((m14 < l3) ? 1 : 0);
                        f32 t62 = ((u32)(t60 & t61) != 0) ? m14 : l3;
                        u32 t63 = (u32)(((u32)(t60 & t61) != 0) ? v20 : (u32)l4);
                        if ((s64)(u64)((u64)l5 + 0x1) < (s64)t49) {
                            f32 nl3 = t62;
                            u64 nl4 = (u64)t63;
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m17 = t63;
                            break;
                        }
                    }
                    m22 = m17;
                }
                f32 m50;
                if (m13 == r1) {
                    f32 v22 = At<f32>(a1, 0x0);  // warm 1
                    f32 v23 = At<f32>(a1, 0x4);  // warm 1
                    f32 v24 = At<f32>(a2, 0x0);  // warm 1
                    f32 v25 = At<f32>(a2, 0x4);  // warm 1
                    f32 t64 = v23 - v25;  // warm 1
                    f32 v26 = At<f32>(a2, 0x8);  // warm 1
                    f32 t65 = v22 - v24;  // warm 1
                    f32 v27 = At<f32>(a1, 0x8);  // warm 1
                    f32 t66 = v27 - v26;  // warm 1
                    f32 t67 = t65 * t65;  // warm 1
                    f32 t68 = __builtin_elementwise_fma(t64, t64, t67);  // warm 1
                    f32 t69 = __builtin_elementwise_fma(t66, t66, t68);  // warm 1
                    f32 m25;  // warm 1
                    if (!(t69 > 0.0f)) {  // warm 1
                        m25 = 0.0f;  // warm 1
                    } else {
                        v4f t70 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                        f64 v28 = At<f64>(G_71013BF2E0, 0);  // warm 1
                        v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t70, 0);  // warm 1
                        v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                        v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));  // warm 1
                        v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));  // warm 1
                        v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));  // warm 1
                        v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));  // warm 1
                        v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));  // warm 1
                        v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));  // warm 1
                        v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));  // warm 1
                        f32 t80 = t69 * vgetq_lane_f32(t79, 0);  // warm 1
                        m25 = t80;  // warm 1
                    }
                    m50 = m25;  // warm 1
                } else {
                    f32 m42;
                    if (m13 == m22) {
                        f32 v29 = At<f32>(a1, 0x0);  // warm 1
                        f32 v30 = At<f32>(a1, 0x4);  // warm 1
                        f32 v31 = At<f32>(a2, 0x0);  // warm 1
                        f32 v32 = At<f32>(a2, 0x4);  // warm 1
                        f32 t81 = v30 - v32;  // warm 1
                        f32 v33 = At<f32>(a2, 0x8);  // warm 1
                        f32 t82 = v29 - v31;  // warm 1
                        f32 v34 = At<f32>(a1, 0x8);  // warm 1
                        f32 t83 = v34 - v33;  // warm 1
                        f32 t84 = t82 * t82;  // warm 1
                        f32 t85 = __builtin_elementwise_fma(t81, t81, t84);  // warm 1
                        f32 t86 = __builtin_elementwise_fma(t83, t83, t85);  // warm 1
                        f32 m30;  // warm 1
                        if (!(t86 > 0.0f)) {  // warm 1
                            m30 = 0.0f;  // warm 1
                        } else {
                            v4f t87 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                            f64 v35 = At<f64>(G_71013BF2E0, 0);  // warm 1
                            v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t87, 0);  // warm 1
                            v4f t89 = vcombine_f32(vget_low_f32(vmaxq_f32(t88, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                            v4f t90 = vcombine_f32(vrsqrte_f32(vget_low_f32(t89)), vdup_n_f32(0));  // warm 1
                            v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));  // warm 1
                            v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));  // warm 1
                            v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));  // warm 1
                            v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));  // warm 1
                            v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t94)), vdup_n_f32(0));  // warm 1
                            v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));  // warm 1
                            f32 t97 = t86 * vgetq_lane_f32(t96, 0);  // warm 1
                            m30 = t97;  // warm 1
                        }
                        m42 = m30;  // warm 1
                    } else {
                        u32 t98 = (u32)(((s32)m13 < (s32)m22) ? m13 : m22);
                        u32 t99 = (u32)(((s32)m22 > (s32)m13) ? m22 : m13);
                        u32 t100 = (u32)(t99 + t99 * t99);
                        u32 t101 = (u32)(((s32)t100 < (s32)0x0u) ? t100 + 1 : t100);
                        u32 t102 = (u32)(t98 + (u32)((s32)t101 >> 1));
                        u64 t103 = (u64)&((u16*)(v7))[(u64)(s32)t102];
                        u32 v36 = (u32)At<u16>((void*)t103, 0x0);
                        f32 m35;
                        if (v36 == 0xFFFFu) {
                            m35 = -1.0f;  // warm 1
                        } else {
                            f32 t104 = (f32)(u32)v36;
                            f32 t105 = t104 / v9;
                            f32 t106 = v10 * t105;
                            m35 = t106;
                        }
                        u64 v37 = self->mUnk20;
                        u64 t107 = (u64)(v37 + (u64)(s64)(s32)m13 * (u64)(s64)(s32)0x18u);
                        u64 t108 = (u64)(v37 + (u64)(s64)(s32)m22 * (u64)(s64)(s32)0x18u);
                        f32 v38 = At<f32>((void*)t107, 0x0);
                        f32 v39 = At<f32>((void*)t107, 0x4);
                        f32 v40 = At<f32>((void*)t107, 0x8);
                        f32 v41 = At<f32>((void*)t107, 0xC);
                        f32 t109 = v38 + v41;
                        f32 v42 = At<f32>((void*)t107, 0x10);
                        f32 v43 = At<f32>((void*)t107, 0x14);
                        f32 t110 = v39 + v42;
                        f32 t111 = v40 + v43;
                        f32 v44 = At<f32>((void*)t108, 0x0);
                        f32 v45 = At<f32>((void*)t108, 0x4);
                        f32 v46 = At<f32>((void*)t108, 0x8);
                        f32 v47 = At<f32>((void*)t108, 0xC);
                        f32 t112 = v44 + v47;
                        f32 v48 = At<f32>((void*)t108, 0x10);
                        f32 v49 = At<f32>((void*)t108, 0x14);
                        f32 t113 = v46 + v49;
                        f32 t114 = v45 + v48;
                        f32 t115 = t109 * 0.5f;
                        f32 t116 = t110 * 0.5f;
                        f32 t117 = t111 * 0.5f;
                        f32 t118 = t112 * 0.5f;
                        f32 t119 = t114 * 0.5f;
                        f32 t120 = t113 * 0.5f;
                        f32 v50 = At<f32>(a1, 0x0);
                        f32 v51 = At<f32>(a1, 0x4);
                        f32 t121 = t116 - v51;
                        f32 t122 = t115 - v50;
                        f32 v52 = At<f32>(a1, 0x8);
                        f32 t123 = t117 - v52;
                        f32 t124 = t122 * t122;
                        f32 t125 = __builtin_elementwise_fma(t121, t121, t124);
                        f32 v53 = At<f32>(a2, 0x0);
                        f32 v54 = At<f32>(a2, 0x4);
                        f32 t126 = __builtin_elementwise_fma(t123, t123, t125);
                        f32 t127 = t118 - v53;
                        f32 v55 = At<f32>(a2, 0x8);
                        f32 t128 = t119 - v54;
                        v4f t129 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 t130 = t120 - v55;
                        f32 m38;
                        if (!(t126 > 0.0f)) {
                            m38 = 0.0f;
                        } else {
                            f64 v56 = At<f64>(G_71013BF2E0, 0);
                            v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t126, vdupq_n_f32(0), 0), 0), t129, 0);
                            v4f t132 = vcombine_f32(vget_low_f32(vmaxq_f32(t131, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vrsqrte_f32(vget_low_f32(t132)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                            v4f t135 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
                            v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
                            v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
                            v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t137)), vdup_n_f32(0));
                            v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
                            f32 t140 = t126 * vgetq_lane_f32(t139, 0);
                            m38 = t140;
                        }
                        f32 t141 = t127 * t127;
                        f32 t142 = __builtin_elementwise_fma(t128, t128, t141);
                        f32 t143 = __builtin_elementwise_fma(t130, t130, t142);
                        f32 m40;
                        if (!(t143 > 0.0f)) {
                            m40 = 0.0f;
                        } else {
                            v4f t144 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 0), t129, 0);
                            f64 v57 = At<f64>(G_71013BF2E0, 0);
                            v4f t145 = vcombine_f32(vget_low_f32(vmaxq_f32(t144, vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t146 = vcombine_f32(vrsqrte_f32(vget_low_f32(t145)), vdup_n_f32(0));
                            v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
                            v4f t148 = vcombine_f32(vrsqrts_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
                            v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t148)), vdup_n_f32(0));
                            v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));
                            v4f t151 = vcombine_f32(vrsqrts_f32(vget_low_f32(t145), vget_low_f32(t150)), vdup_n_f32(0));
                            v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
                            f32 t153 = t143 * vgetq_lane_f32(t152, 0);
                            m40 = t153;
                        }
                        f32 t154 = m38 + m40;
                        f32 t155 = m35 + t154;
                        m42 = t155;
                    }
                    m50 = m42;
                }
                m58 = m50;
            }
            m66 = m58;
        }
        m72 = m66;
    }
    return m72;
}
