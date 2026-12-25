// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA74[] __asm__("g_71013BFA74");

struct Obj14CEAC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

f32 Init14CEAC(Obj14CEAC* self);

// 0x710014CEAC
f32 Init14CEAC(Obj14CEAC* self) {
    alignas(16) u8 frame[0x10];
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk20;
    f32 v3 = self->mUnk08;
    f32 v4 = self->mUnk0C;
    f32 v5 = self->mUnk10;
    f32 v6 = self->mUnk14;
    f32 t0 = v4 * v5;
    f32 v7 = self->mUnk18;
    f32 v8 = self->mUnk1C;
    f32 t1 = __builtin_elementwise_fma(v0, v1, t0);
    f32 t2 = v4 * v6;
    f32 t3 = __builtin_elementwise_fma(v0, v3, t2);
    f32 t4 = __builtin_elementwise_fma(v7, v2, t3);
    f32 t5 = __builtin_elementwise_fma(v7, v8, t1);
    f32 t6 = __builtin_fabsf(t4);
    f32 t7 = v5 * v6;
    f32 t8 = __builtin_elementwise_fma(v1, v3, t7);
    f32 t9 = __builtin_fabsf(t5);
    f32 t10 = t9 + t6;
    f32 t11 = __builtin_elementwise_fma(v8, v2, t8);
    f32 t12 = __builtin_fabsf(t11);
    f32 t13 = t12 + t10;
    v4f m23;
    f32 m26;
    f32 m27;
    if (!(t13 <= 4.76837158203125e-07f)) {
        At<f32>(frame, 0x4) = t9;
        At<f32>(frame, 0x8) = t6;
        u32 t14 = (u32)((t9 > t6) ? 1 : 0);
        u64 t15 = (u64)((frame + 0x4)) + ((u64)(u32)t14 << 2);
        f32 v9 = At<f32>((void*)t15, 0x0);
        u64 t16 = (u64)((!(t9 > t6)) ? 0x2ull : 0x0ull + 1);
        u64 t17 = (u64)((v9 > t12) ? 0x0ull : t16);
        u64 t18 = (u64)((u64)(u64)G_71013BFA74 + t17);
        u64 v10 = (u64)(s8)At<u8>((void*)t18, 0x0);
        u64 v11 = (u64)(s8)At<u8>((void*)t18, 0x1);
        u64 v12 = (u64)(s8)At<u8>((void*)t18, 0x2);
        u64 t19 = (u64)((u64)(u64)self + (v11 << 2));
        u64 t20 = (u64)((u64)(u64)self + (v12 << 2));
        f32 v13 = At<f32>((void*)t19, 0xC);
        f32 v14 = At<f32>((void*)t20, 0x18);
        f32 v15 = At<f32>((void*)t20, 0xC);
        f32 v16 = At<f32>((void*)t19, 0x18);
        f32 v17 = At<f32>((void*)t20, 0x0);
        f32 v18 = At<f32>((void*)t19, 0x0);
        u64 t21 = (u64)((u64)(u64)self + (v10 << 2));
        f32 t22 = -(v15 * v16);
        f32 t23 = __builtin_elementwise_fma(v13, v14, t22);
        f32 t24 = -(v14 * v18);
        f32 t25 = __builtin_elementwise_fma(v16, v17, t24);
        f32 t26 = -(v17 * v13);
        f32 t27 = __builtin_elementwise_fma(v18, v15, t26);
        v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t29 = t25 * t25;
        f32 t30 = __builtin_elementwise_fma(t23, t23, t29);
        f32 t31 = __builtin_elementwise_fma(t27, t27, t30);
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t28, 0);
        f64 v19 = At<f64>(G_71013BF2E0, 0);
        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
        f32 t41 = t23 * vgetq_lane_f32(t40, 0);
        f32 t42 = t25 * vgetq_lane_f32(t40, 0);
        f32 t43 = t27 * vgetq_lane_f32(t40, 0);
        At<f32>((void*)t21, 0x0) = t41;
        At<f32>((void*)t21, 0xC) = t42;
        At<f32>((void*)t21, 0x18) = t43;
        f32 v20 = self->mUnk20;
        f32 v21 = self->mUnk00;
        f32 v22 = self->mUnk04;
        f32 v23 = self->mUnk08;
        f32 v24 = self->mUnk0C;
        f32 v25 = self->mUnk10;
        f32 v26 = self->mUnk14;
        f32 t44 = v24 * v26;
        f32 v27 = self->mUnk18;
        f32 v28 = self->mUnk1C;
        f32 t45 = v24 * v25;
        f32 t46 = __builtin_elementwise_fma(v21, v22, t45);
        f32 t47 = __builtin_elementwise_fma(v21, v23, t44);
        f32 t48 = __builtin_elementwise_fma(v27, v20, t47);
        f32 t49 = __builtin_elementwise_fma(v27, v28, t46);
        f32 t50 = __builtin_fabsf(t48);
        f32 t51 = v25 * v26;
        f32 t52 = __builtin_elementwise_fma(v22, v23, t51);
        f32 t53 = __builtin_fabsf(t49);
        f32 t54 = t53 + t50;
        f32 t55 = __builtin_elementwise_fma(v28, v20, t52);
        f32 t56 = __builtin_fabsf(t55);
        f32 t57 = t56 + t54;
        v4f m10;
        f32 m15;
        f32 m16;
        if (t57 <= 4.76837158203125e-07f) {
            m10 = t28;
            m15 = t53;
            m16 = t56;
        } else {
            At<f32>(frame, 0x4) = t53;
            At<f32>(frame, 0x8) = t50;
            u32 t58 = (u32)((t53 > t50) ? 1 : 0);
            u64 t59 = (u64)((frame + 0x4)) + ((u64)(u32)t58 << 2);
            f32 v29 = At<f32>((void*)t59, 0x0);
            u64 t60 = (u64)((!(t53 > t50)) ? 0x2ull : 0x0ull + 1);
            u64 t61 = (u64)((v29 > t56) ? 0x0ull : t60);
            u64 t62 = (u64)((u64)(u64)G_71013BFA74 + t61);
            u64 v30 = (u64)(s8)At<u8>((void*)t62, 0x0);
            u64 v31 = (u64)(s8)At<u8>((void*)t62, 0x1);
            u64 v32 = (u64)(s8)At<u8>((void*)t62, 0x2);
            u64 t63 = (u64)((u64)(u64)self + (v31 << 2));
            u64 t64 = (u64)((u64)(u64)self + (v32 << 2));
            u64 t65 = (u64)((u64)(u64)self + (v30 << 2));
            f32 v33 = At<f32>((void*)t63, 0xC);
            f32 v34 = At<f32>((void*)t64, 0x18);
            f32 v35 = At<f32>((void*)t64, 0xC);
            f32 v36 = At<f32>((void*)t63, 0x18);
            f32 v37 = At<f32>((void*)t64, 0x0);
            f32 v38 = At<f32>((void*)t63, 0x0);
            f32 t66 = -(v35 * v36);
            f32 t67 = __builtin_elementwise_fma(v33, v34, t66);
            f32 t68 = -(v34 * v38);
            f32 t69 = __builtin_elementwise_fma(v36, v37, t68);
            f32 t70 = -(v37 * v33);
            f32 t71 = __builtin_elementwise_fma(v38, v35, t70);
            f32 t72 = t69 * t69;
            f32 t73 = __builtin_elementwise_fma(t67, t67, t72);
            f32 t74 = __builtin_elementwise_fma(t71, t71, t73);
            v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), t28, 0);
            v4f t76 = vcombine_f32(vget_low_f32(vmaxq_f32(t75, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t77 = vcombine_f32(vrsqrte_f32(vget_low_f32(t76)), vdup_n_f32(0));
            v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
            v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
            v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
            v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
            v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t76), vget_low_f32(t81)), vdup_n_f32(0));
            v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
            f32 t84 = t69 * vgetq_lane_f32(t83, 0);
            f32 t85 = t67 * vgetq_lane_f32(t83, 0);
            At<f32>((void*)t65, 0xC) = t84;
            f32 t86 = t71 * vgetq_lane_f32(t83, 0);
            At<f32>((void*)t65, 0x0) = t85;
            At<f32>((void*)t65, 0x18) = t86;
            f32 v39 = self->mUnk20;
            f32 v40 = self->mUnk00;
            f32 v41 = self->mUnk04;
            f32 v42 = self->mUnk08;
            f32 v43 = self->mUnk0C;
            f32 v44 = self->mUnk10;
            f32 v45 = self->mUnk14;
            f32 t87 = v43 * v44;
            f32 v46 = self->mUnk18;
            f32 v47 = self->mUnk1C;
            f32 t88 = __builtin_elementwise_fma(v40, v41, t87);
            f32 t89 = v43 * v45;
            f32 t90 = __builtin_elementwise_fma(v40, v42, t89);
            f32 t91 = __builtin_elementwise_fma(v46, v39, t90);
            f32 t92 = __builtin_elementwise_fma(v46, v47, t88);
            f32 t93 = __builtin_fabsf(t91);
            f32 t94 = v44 * v45;
            f32 t95 = __builtin_elementwise_fma(v41, v42, t94);
            f32 t96 = __builtin_fabsf(t92);
            f32 t97 = t96 + t93;
            f32 t98 = __builtin_elementwise_fma(v47, v39, t95);
            f32 t99 = __builtin_fabsf(t98);
            f32 t100 = t99 + t97;
            v4f m0;
            f32 m2;
            f32 m3;
            if (t100 <= 4.76837158203125e-07f) {
                m0 = t28;
                m2 = t99;
                m3 = t96;
            } else {
                At<f32>(frame, 0x4) = t96;
                At<f32>(frame, 0x8) = t93;
                u32 t101 = (u32)((t96 > t93) ? 1 : 0);
                u64 t102 = (u64)((frame + 0x4)) + ((u64)(u32)t101 << 2);
                f32 v48 = At<f32>((void*)t102, 0x0);
                u64 t103 = (u64)((!(t96 > t93)) ? 0x2ull : 0x0ull + 1);
                u64 t104 = (u64)((v48 > t99) ? 0x0ull : t103);
                u64 t105 = (u64)((u64)(u64)G_71013BFA74 + t104);
                u64 v49 = (u64)(s8)At<u8>((void*)t105, 0x1);
                u64 v50 = (u64)(s8)At<u8>((void*)t105, 0x2);
                u64 v51 = (u64)(s8)At<u8>((void*)t105, 0x0);
                u64 t106 = (u64)((u64)(u64)self + (v49 << 2));
                u64 t107 = (u64)((u64)(u64)self + (v50 << 2));
                u64 t108 = (u64)((u64)(u64)self + (v51 << 2));
                f32 v52 = At<f32>((void*)t106, 0xC);
                f32 v53 = At<f32>((void*)t107, 0x18);
                f32 v54 = At<f32>((void*)t107, 0xC);
                f32 v55 = At<f32>((void*)t106, 0x18);
                f32 v56 = At<f32>((void*)t107, 0x0);
                f32 v57 = At<f32>((void*)t106, 0x0);
                f32 t109 = -(v54 * v55);
                f32 t110 = __builtin_elementwise_fma(v52, v53, t109);
                f32 t111 = -(v53 * v57);
                f32 t112 = __builtin_elementwise_fma(v55, v56, t111);
                f32 t113 = -(v56 * v52);
                f32 t114 = __builtin_elementwise_fma(v57, v54, t113);
                f32 t115 = t112 * t112;
                f32 t116 = __builtin_elementwise_fma(t110, t110, t115);
                f32 t117 = __builtin_elementwise_fma(t114, t114, t116);
                v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), t28, 0);
                v4f t119 = vcombine_f32(vget_low_f32(vmaxq_f32(t118, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t120 = vcombine_f32(vrsqrte_f32(vget_low_f32(t119)), vdup_n_f32(0));
                v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                v4f t122 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
                v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
                v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
                v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t124)), vdup_n_f32(0));
                v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
                f32 t127 = t110 * vgetq_lane_f32(t126, 0);
                f32 t128 = t112 * vgetq_lane_f32(t126, 0);
                At<f32>((void*)t108, 0x0) = t127;
                f32 t129 = t114 * vgetq_lane_f32(t126, 0);
                At<f32>((void*)t108, 0xC) = t128;
                At<f32>((void*)t108, 0x18) = t129;
                m0 = t126;
                m2 = t114;
                m3 = t128;
            }
            m10 = m0;
            m15 = m2;
            m16 = m3;
        }
        m23 = m10;
        m26 = m15;
        m27 = m16;
    } else {
        m23 = vsetq_lane_f32(t12, vdupq_n_f32(0), 0);
        m26 = t6;
        m27 = t13;
    }
    return vgetq_lane_f32(m23, 0);
}
