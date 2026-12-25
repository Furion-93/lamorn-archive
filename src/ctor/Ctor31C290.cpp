// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFAB8[] __asm__("g_71013BFAB8");
extern const u64 G_71013BFD50 __asm__("g_71013BFD50");
extern u8 G_71013BFD58[] __asm__("g_71013BFD58");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
u64 Fn_NormalFromCross31C6E0(void*, u64, u64, u64) __asm__("_Z21NormalFromCross31C6E0Pfiii");

struct Obj31C290 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

// a quaternion (s0-s3)
struct Quat31C290 {
    f32 w, x, y, z;
};

Quat31C290 Fn_710031C290(Obj31C290* self, u8* a1, u8* a2) __asm__("Fn_710031C290");

// 0x710031C290
Quat31C290 Fn_710031C290(Obj31C290* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a1, 0x8);
    f32 t1 = v0 - v2;
    f32 v5 = At<f32>(a2, 0x8);
    f32 t2 = v5 - v4;
    f32 t3 = t0 * t0;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 m1;
    f32 m0;
    f32 m2;
    if (t5 < 1.4210854715202004e-14f) {
        m1 = 0.0f;  // cold
        m0 = 1.0f;  // cold
        m2 = 0.0f;  // cold
    } else {
        m1 = t1;
        m0 = t0;
        m2 = t2;
    }
    u64 v6 = self->mUnk00;
    v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<f32>(frame, 0x1C) = m1;
    At<f32>(frame, 0x20) = m0;
    At<f32>(frame, 0x24) = m2;
    At<u64>(frame, 0x28) = v6;
    u32 v7 = self->mUnk08;
    f32 v8 = At<f32>(frame, 0x28);
    f32 v9 = At<f32>(frame, 0x2C);
    At<u32>(frame, 0x30) = v7;
    f32 v10 = At<f32>(frame, 0x30);
    f32 t7 = v9 * v9;
    f32 t8 = __builtin_elementwise_fma(v8, v8, t7);
    f32 t9 = __builtin_elementwise_fma(v10, v10, t8);
    f32 m4;
    f32 m3;
    f32 m5;
    if (t9 < 1.4210854715202004e-14f) {
        u64 v11 = G_71013BFD50;  // cold
        u32 v12 = At<u32>(G_71013BFD58, 0);  // cold
        At<u64>(frame, 0x28) = v11;  // cold
        At<u32>(frame, 0x30) = v12;  // cold
        m4 = 0.0f;  // cold
        m3 = 1.0f;  // cold
        m5 = 0.0f;  // cold
    } else {
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t6, 0);
        f64 v13 = G_71013BF2E0;
        v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        f32 t19 = v8 * vgetq_lane_f32(t18, 0);
        f32 t20 = v9 * vgetq_lane_f32(t18, 0);
        f32 t21 = v10 * vgetq_lane_f32(t18, 0);
        At<f32>(frame, 0x28) = t19;
        At<f32>(frame, 0x2C) = t20;
        At<f32>(frame, 0x30) = t21;
        m4 = t20;
        m3 = t21;
        m5 = t19;
    }
    f32 t22 = -(m4 * m2);
    f32 t23 = __builtin_elementwise_fma(m0, m3, t22);
    f32 t24 = -(m3 * m1);
    f32 t25 = __builtin_elementwise_fma(m2, m5, t24);
    f32 t26 = -(m5 * m0);
    f32 t27 = __builtin_elementwise_fma(m1, m4, t26);
    f32 t28 = t25 * t25;
    f32 t29 = __builtin_elementwise_fma(t23, t23, t28);
    f32 t30 = __builtin_elementwise_fma(t27, t27, t29);
    f32 m28;
    f32 m23;
    f32 m24;
    f32 m29;
    f32 m26;
    f32 m30;
    v4f m27;
    u64 m33;
    if (t30 < 1.4210854715202004e-14f) {
        f32 t31 = __builtin_fabsf(m5);  // cold
        f32 v14 = At<f32>(G_71013BEE0C, 0);  // cold
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0);  // cold
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 1);  // cold
        void* m22;  // cold
        if (!(t31 < v14)) {  // cold
            goto tail0;  // cold
        }
        {
            f32 t32 = m4 + -1.0f;  // cold
            f32 t33 = __builtin_fabsf(t32);  // cold
            if (!(t33 < v14)) {  // cold
                goto tail0;  // cold
            }
            f32 t34 = __builtin_fabsf(m3);  // cold
            if (!(t34 < v14)) {  // cold
                goto tail0;  // cold
            } else {
                goto tail2;  // cold
            }
            tail2:;
            {
            }
            m22 = G_71013BFAB8;  // cold
            goto tail4;  // cold
        }
        tail0:;
        {
            f32 t35 = m5 + 0.0f;  // cold
            f32 t36 = __builtin_fabsf(t35);  // cold
            void* m17;  // cold
            if (!(t36 < v14)) {  // cold
                goto tail5;  // cold
            }
            {
                f32 t37 = m4 + 1.0f;  // cold
                f32 t38 = __builtin_fabsf(t37);  // cold
                if (!(t38 < v14)) {  // cold
                    goto tail5;  // cold
                }
                f32 t39 = m3 + 0.0f;  // cold
                f32 t40 = __builtin_fabsf(t39);  // cold
                if (!(t40 < v14)) {  // cold
                    goto tail5;  // cold
                }
                m17 = G_71013BFAB8;  // cold
                goto tail7;  // cold
            }
            tail5:;
            {
                m17 = G_71013BFA88;  // cold
            }
            tail7:;
            m22 = m17;  // cold
        }
        tail4:;
        u64 v15 = At<u64>((void*)m22, 0x0);  // cold
        u32 v16 = At<u32>((void*)m22, 0x8);  // cold
        At<u64>(frame, 0x1C) = v15;  // cold
        At<u32>(frame, 0x24) = v16;  // cold
        u64 r0 = Fn_NormalFromCross31C6E0((frame + 0x10), 0x3, 0x6, 0x0);  // cold
        f32 v17 = At<f32>(frame, 0x2C);  // cold
        f32 v18 = At<f32>(frame, 0x30);  // cold
        f32 v19 = At<f32>(frame, 0x10);  // cold
        f32 v20 = At<f32>(frame, 0x14);  // cold
        f32 v21 = At<f32>(frame, 0x28);  // cold
        f32 v22 = At<f32>(frame, 0x18);  // cold
        u64 v23 = At<u64>(frame, 0x0);  // cold
        u64 v24 = At<u64>(frame, 0x8);  // cold
        m28 = v20;  // cold
        m23 = v18;  // cold
        m24 = v17;  // cold
        m29 = v22;  // cold
        m26 = v21;  // cold
        m30 = v19;  // cold
        m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24)));  // cold
        m33 = r0;  // cold
    } else {
        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t6, 0);
        f64 v25 = G_71013BF2E0;
        v4f t42 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
        v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
        f32 t50 = t23 * vgetq_lane_f32(t49, 0);
        f32 t51 = t25 * vgetq_lane_f32(t49, 0);
        f32 t52 = t27 * vgetq_lane_f32(t49, 0);
        At<f32>(frame, 0x10) = t50;
        At<f32>(frame, 0x14) = t51;
        At<f32>(frame, 0x18) = t52;
        m28 = t51;
        m23 = m3;
        m24 = m4;
        m29 = t52;
        m26 = m5;
        m30 = t50;
        m27 = t6;
        m33 = (u64)(u64)self;
    }
    f32 t53 = -(m28 * m23);
    f32 t54 = __builtin_elementwise_fma(m24, m29, t53);
    f32 t55 = -(m29 * m26);
    f32 t56 = __builtin_elementwise_fma(m23, m30, t55);
    f32 t57 = -(m30 * m24);
    f32 t58 = __builtin_elementwise_fma(m26, m28, t57);
    f32 t59 = t56 * t56;
    f32 t60 = __builtin_elementwise_fma(t54, t54, t59);
    f32 t61 = __builtin_elementwise_fma(t58, t58, t60);
    f32 m49;
    if (t61 < 1.4210854715202004e-14f) {
        f32 v26 = At<f32>(frame, 0x20);  // cold
        m49 = v26;  // cold
    } else {
        v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), m27, 0);
        f64 v27 = G_71013BF2E0;
        v4f t63 = vcombine_f32(vget_low_f32(vmaxq_f32(t62, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
        f32 t71 = t54 * vgetq_lane_f32(t70, 0);
        f32 t72 = t56 * vgetq_lane_f32(t70, 0);
        f32 t73 = t58 * vgetq_lane_f32(t70, 0);
        At<f32>(frame, 0x1C) = t71;
        At<f32>(frame, 0x20) = t72;
        At<f32>(frame, 0x24) = t73;
        m49 = t72;
    }
    f32 t74 = m30 + m49;
    f32 t75 = t74 + m23;
    f32 m51;
    f32 m52;
    f32 m54;
    f32 m50;
    if (!(t75 > 0.0f)) {
        u32 t76 = (u32)((m49 > m30) ? 1 : 0);  // warm 1
        u64 t77 = (u64)(((u64)t76 & 0xFFFFFFFF) << 4);  // warm 1
        u64 t78 = (u64)((frame + 0x10)) + t77;  // warm 1
        f32 v28 = At<f32>((void*)t78, 0x0);  // warm 1
        u32 t79 = (u32)((m23 > v28) ? 0x2u : t76);  // warm 1
        u64 t80 = (u64)(G_71013CE3EC) + ((u64)(u32)t79 << 2);  // warm 1
        u64 v29 = (u64)(s32)At<u32>((void*)t80, 0x0);  // warm 1
        u64 t81 = (u64)(G_71013CE3EC) + (v29 << 2);  // warm 1
        u64 v30 = (u64)(s32)At<u32>((void*)t81, 0x0);  // warm 1
        u64 t82 = (u64)(v29 << 4);  // warm 1
        u64 t83 = (u64)((frame + 0x10)) + t82;  // warm 1
        f32 v31 = At<f32>((void*)t83, 0x0);  // warm 1
        u32 t84 = (u32)(t79 << 2);  // warm 1
        u64 t85 = (u64)((frame + 0x10)) + ((u64)(u32)t84 << 2);  // warm 1
        f32 v32 = At<f32>((void*)t85, 0x0);  // warm 1
        u32 t86 = (u32)((u32)v29 + ((u32)v29 << 1));  // warm 1
        u64 t87 = (u64)(v30 << 4);  // warm 1
        u32 t88 = (u32)((u32)v30 + ((u32)v30 << 1));  // warm 1
        u64 t89 = (u64)((frame + 0x10)) + t87;  // warm 1
        f32 v33 = At<f32>((void*)t89, 0x0);  // warm 1
        f32 t90 = v31 + v33;  // warm 1
        f32 t91 = v32 - t90;  // warm 1
        f32 t92 = t91 + 1.0f;  // warm 1
        f64 v34 = G_71013BF2E0;  // warm 1
        u32 t93 = (u32)(t79 + (t79 << 1));  // warm 1
        u32 t94 = (u32)(t93 + (u32)v29);  // warm 1
        u32 t95 = (u32)(t93 + (u32)v30);  // warm 1
        v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), m27, 0);  // warm 1
        v4f t97 = vcombine_f32(vget_low_f32(vmaxq_f32(t96, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
        v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));  // warm 1
        v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));  // warm 1
        v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));  // warm 1
        v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));  // warm 1
        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));  // warm 1
        v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));  // warm 1
        u64 t104 = (u64)((frame + 0x10)) + ((u64)(s32)t94 << 2);  // warm 1
        f32 v35 = At<f32>((void*)t104, 0x0);  // warm 1
        u32 t105 = (u32)(t86 + t79);  // warm 1
        u64 t106 = (u64)((frame + 0x10)) + ((u64)(s32)t105 << 2);  // warm 1
        f32 v36 = At<f32>((void*)t106, 0x0);  // warm 1
        f32 t107 = v36 + v35;  // warm 1
        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));  // warm 1
        f32 t109 = t92 * vgetq_lane_f32(t108, 0);  // warm 1
        f32 t110 = 0.5f * vgetq_lane_f32(t108, 0);  // warm 1
        f32 t111 = t109 * 0.5f;  // warm 1
        u64 t112 = (u64)((frame + 0x10)) + ((u64)(s32)t95 << 2);  // warm 1
        f32 v37 = At<f32>((void*)t112, 0x0);  // warm 1
        f32 t113 = t110 * t107;  // warm 1
        u32 t114 = (u32)(t88 + (u32)v29);  // warm 1
        u64 t115 = (u64)((frame + 0x34)) + ((u64)(u32)t79 << 2);  // warm 1
        At<f32>((void*)t115, 0x0) = t111;  // warm 1
        u32 t116 = (u32)(t88 + t79);  // warm 1
        u64 t117 = (u64)((frame + 0x34)) + (v29 << 2);  // warm 1
        At<f32>((void*)t117, 0x0) = t113;  // warm 1
        u64 t118 = (u64)((frame + 0x10)) + ((u64)(s32)t116 << 2);  // warm 1
        f32 v38 = At<f32>((void*)t118, 0x0);  // warm 1
        f32 t119 = v38 + v37;  // warm 1
        f32 t120 = t110 * t119;  // warm 1
        u64 t121 = (u64)((frame + 0x34)) + (v30 << 2);  // warm 1
        At<f32>((void*)t121, 0x0) = t120;  // warm 1
        u64 t122 = (u64)((frame + 0x10)) + ((u64)(s32)t114 << 2);  // warm 1
        f32 v39 = At<f32>((void*)t122, 0x0);  // warm 1
        u32 t123 = (u32)(t86 + (u32)v30);  // warm 1
        u64 t124 = (u64)((frame + 0x10)) + ((u64)(s32)t123 << 2);  // warm 1
        f32 v40 = At<f32>((void*)t124, 0x0);  // warm 1
        f32 v41 = At<f32>(frame, 0x3C);  // warm 1
        f32 t125 = v39 - v40;  // warm 1
        f32 t126 = t110 * t125;  // warm 1
        f32 v42 = At<f32>(frame, 0x34);  // warm 1
        f32 v43 = At<f32>(frame, 0x38);  // warm 1
        m51 = v42;  // warm 1
        m52 = v43;  // warm 1
        m54 = v41;  // warm 1
        m50 = t126;  // warm 1
    } else {
        f64 v44 = G_71013BF2E0;
        f32 t127 = m29 - m26;
        f32 t128 = t75 + 1.0f;
        v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0), m27, 0);
        v4f t130 = vcombine_f32(vget_low_f32(vmaxq_f32(t129, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t131 = vcombine_f32(vrsqrte_f32(vget_low_f32(t130)), vdup_n_f32(0));
        v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
        v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
        v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
        v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
        v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t135)), vdup_n_f32(0));
        f32 v45 = At<f32>(frame, 0x1C);
        f32 t137 = v45 - m28;
        v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
        f32 t139 = t128 * vgetq_lane_f32(t138, 0);
        f32 t140 = 0.5f * vgetq_lane_f32(t138, 0);
        f32 t141 = t139 * 0.5f;
        f32 v46 = At<f32>(frame, 0x24);
        f32 t142 = t140 * t127;
        f32 t143 = t140 * t137;
        f32 t144 = m24 - v46;
        f32 t145 = t140 * t144;
        m51 = t145;
        m52 = t142;
        m54 = t143;
        m50 = t141;
    }
    f32 t146 = -(m51);
    f32 t147 = -(m52);
    f32 t148 = -(m54);
    return {m50, t146, t147, t148};
}
