// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
void Fn_Init14CEAC(void*) __asm__("_Z10Init14CEACP9Obj14CEAC");

struct Obj14CB88 {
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

Floats4f Fn_710014CB88(Obj14CB88* self, u8* a1) __asm__("Fn_710014CB88");

// 0x710014CB88
Floats4f Fn_710014CB88(Obj14CB88* self, u8* a1) {
    alignas(8) u8 frame[0x68];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    f32 v4 = self->mUnk10;
    f32 v5 = self->mUnk14;
    f32 t0 = v3 * v3;
    f32 v6 = self->mUnk18;
    f32 v7 = self->mUnk1C;
    f64 v8 = At<f64>(G_71013BF2E0, 0);
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 t2 = v4 * v4;
    f32 t3 = __builtin_elementwise_fma(v1, v1, t2);
    f32 v9 = self->mUnk20;
    f32 t4 = v5 * v5;
    f32 t5 = __builtin_elementwise_fma(v2, v2, t4);
    v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t7 = __builtin_elementwise_fma(v6, v6, t1);
    f32 t8 = __builtin_elementwise_fma(v7, v7, t3);
    f32 t9 = __builtin_elementwise_fma(v9, v9, t5);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0);
    At<u64>(loc8, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 1);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t6, 0);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t6, 0);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t6, 0);
    v4f t13 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t21)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t23)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
    v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t29)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t31)), vdup_n_f32(0));
    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t32)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t34, 1);
    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t35, 1);
    v4f t39 = vcombine_f32(vrecpe_f32(vget_low_f32(t38)), vdup_n_f32(0));
    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t36, 1);
    v4f t41 = vcombine_f32(vrecpe_f32(vget_low_f32(t37)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vrecps_f32(vget_low_f32(t41), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vrecpe_f32(vget_low_f32(t40)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t42)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vrecps_f32(vget_low_f32(t39), vget_low_f32(t38)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t45)), vdup_n_f32(0));
    v4f t48 = vcombine_f32(vrecps_f32(vget_low_f32(t43), vget_low_f32(t40)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vrecps_f32(vget_low_f32(t47), vget_low_f32(t38)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t48)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t40)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vzip1_f32(vget_low_f32(t50), vget_low_f32(t53)), vdup_n_f32(0));
    At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t52)), vdup_n_f32(0));
    At<f32>(a1, 0x8) = vgetq_lane_f32(t55, 0);
    f32 v10 = self->mUnk00;
    f32 v11 = self->mUnk04;
    f32 v12 = self->mUnk18;
    f32 v13 = self->mUnk1C;
    f32 t56 = v11 * vgetq_lane_f32(t35, 0);
    f32 v14 = self->mUnk08;
    f32 v15 = self->mUnk0C;
    f32 t57 = v15 * vgetq_lane_f32(t34, 0);
    f32 t58 = v10 * vgetq_lane_f32(t34, 0);
    f32 t59 = v12 * vgetq_lane_f32(t34, 0);
    At<f32>(frame, 0x10) = t58;
    At<f32>(frame, 0x14) = t56;
    f32 v16 = self->mUnk10;
    f32 v17 = self->mUnk14;
    f32 t60 = v14 * vgetq_lane_f32(t36, 0);
    f32 t61 = v16 * vgetq_lane_f32(t35, 0);
    f32 t62 = v13 * vgetq_lane_f32(t35, 0);
    f32 t63 = v17 * vgetq_lane_f32(t36, 0);
    At<f32>(frame, 0x18) = t60;
    At<f32>(frame, 0x1C) = t57;
    f32 v18 = self->mUnk20;
    At<f32>(frame, 0x28) = t59;
    At<f32>(frame, 0x2C) = t62;
    At<f32>(frame, 0x20) = t61;
    At<f32>(frame, 0x24) = t63;
    f32 t64 = v18 * vgetq_lane_f32(t36, 0);
    At<f32>(frame, 0x30) = t64;
    Fn_Init14CEAC((frame + 0x10));
    f32 v19 = At<f32>(frame, 0x10);
    f32 v20 = At<f32>(frame, 0x20);
    f32 t65 = v19 + v20;
    f32 v21 = At<f32>(frame, 0x30);
    f32 t66 = t65 + v21;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (!(t66 > 0.0f)) {
        u32 t67 = (u32)((v20 > v19) ? 1 : 0);  // cold
        u64 t68 = (u64)(((u64)t67 & 0xFFFFFFFF) << 4);  // cold
        u64 t69 = (u64)((frame + 0x10)) + t68;  // cold
        f32 v22 = At<f32>((void*)t69, 0x0);  // cold
        u32 t70 = (u32)((v21 > v22) ? 0x2u : t67);  // cold
        u64 t71 = (u64)(G_71013CE3EC) + ((u64)(u32)t70 << 2);  // cold
        u64 v23 = (u64)(s32)At<u32>((void*)t71, 0x0);  // cold
        u64 t72 = (u64)(v23 << 4);  // cold
        u64 t73 = (u64)(G_71013CE3EC) + (v23 << 2);  // cold
        u64 v24 = (u64)(s32)At<u32>((void*)t73, 0x0);  // cold
        u32 t74 = (u32)((u32)v23 + ((u32)v23 << 1));  // cold
        u64 t75 = (u64)((frame + 0x10)) + t72;  // cold
        f32 v25 = At<f32>((void*)t75, 0x0);  // cold
        u32 t76 = (u32)(t70 << 2);  // cold
        u64 t77 = (u64)((frame + 0x10)) + ((u64)(u32)t76 << 2);  // cold
        f32 v26 = At<f32>((void*)t77, 0x0);  // cold
        u64 t78 = (u64)(v24 << 4);  // cold
        u64 t79 = (u64)((frame + 0x10)) + t78;  // cold
        f32 v27 = At<f32>((void*)t79, 0x0);  // cold
        u32 t80 = (u32)(t70 + (t70 << 1));  // cold
        u32 t81 = (u32)(t80 + (u32)v23);  // cold
        u64 t82 = (u64)((frame + 0x10)) + ((u64)(s32)t81 << 2);  // cold
        f32 v28 = At<f32>((void*)t82, 0x0);  // cold
        u32 t83 = (u32)(t74 + t70);  // cold
        u64 t84 = (u64)((frame + 0x10)) + ((u64)(s32)t83 << 2);  // cold
        f32 v29 = At<f32>((void*)t84, 0x0);  // cold
        u32 t85 = (u32)((u32)v24 + ((u32)v24 << 1));  // cold
        f32 t86 = v25 + v27;  // cold
        f32 t87 = v29 + v28;  // cold
        f32 t88 = v26 - t86;  // cold
        f32 t89 = t88 + 1.0f;  // cold
        u64 v30 = At<u64>(loc0, 0x0);  // cold
        u64 v31 = At<u64>(loc8, 0x0);  // cold
        v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);  // cold
        v4f t91 = vcombine_f32(vget_low_f32(vmaxq_f32(t90, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        v4f t92 = vcombine_f32(vrsqrte_f32(vget_low_f32(t91)), vdup_n_f32(0));  // cold
        v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));  // cold
        v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));  // cold
        v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));  // cold
        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));  // cold
        v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t96)), vdup_n_f32(0));  // cold
        v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));  // cold
        f32 t99 = t89 * vgetq_lane_f32(t98, 0);  // cold
        f32 t100 = 0.5f * vgetq_lane_f32(t98, 0);  // cold
        f32 t101 = t99 * 0.5f;  // cold
        f32 t102 = t100 * t87;  // cold
        u64 t103 = (u64)((frame + 0x34)) + ((u64)(u32)t70 << 2);  // cold
        At<f32>((void*)t103, 0x0) = t101;  // cold
        u32 t104 = (u32)(t85 + t70);  // cold
        u64 t105 = (u64)((frame + 0x34)) + (v23 << 2);  // cold
        At<f32>((void*)t105, 0x0) = t102;  // cold
        u64 t106 = (u64)((frame + 0x10)) + ((u64)(s32)t104 << 2);  // cold
        f32 v32 = At<f32>((void*)t106, 0x0);  // cold
        u32 t107 = (u32)(t80 + (u32)v24);  // cold
        u64 t108 = (u64)((frame + 0x10)) + ((u64)(s32)t107 << 2);  // cold
        f32 v33 = At<f32>((void*)t108, 0x0);  // cold
        u32 t109 = (u32)(t85 + (u32)v23);  // cold
        f32 t110 = v32 + v33;  // cold
        f32 t111 = t100 * t110;  // cold
        u64 t112 = (u64)((frame + 0x34)) + (v24 << 2);  // cold
        At<f32>((void*)t112, 0x0) = t111;  // cold
        u64 t113 = (u64)((frame + 0x10)) + ((u64)(s32)t109 << 2);  // cold
        f32 v34 = At<f32>((void*)t113, 0x0);  // cold
        u32 t114 = (u32)(t74 + (u32)v24);  // cold
        u64 t115 = (u64)((frame + 0x10)) + ((u64)(s32)t114 << 2);  // cold
        f32 v35 = At<f32>((void*)t115, 0x0);  // cold
        f32 v36 = At<f32>(frame, 0x3C);  // cold
        f32 t116 = v34 - v35;  // cold
        f32 t117 = t100 * t116;  // cold
        f32 v37 = At<f32>(frame, 0x34);  // cold
        f32 v38 = At<f32>(frame, 0x38);  // cold
        m0 = t117;  // cold
        m1 = v37;  // cold
        m2 = v38;  // cold
        m3 = v36;  // cold
    } else {
        u64 v39 = At<u64>(loc0, 0x0);
        u64 v40 = At<u64>(loc8, 0x0);
        f32 t118 = t66 + 1.0f;
        f32 v41 = At<f32>(frame, 0x24);
        f32 v42 = At<f32>(frame, 0x14);
        v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
        v4f t120 = vcombine_f32(vget_low_f32(vmaxq_f32(t119, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t121 = vcombine_f32(vrsqrte_f32(vget_low_f32(t120)), vdup_n_f32(0));
        v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
        v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
        v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
        v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
        v4f t126 = vcombine_f32(vrsqrts_f32(vget_low_f32(t120), vget_low_f32(t125)), vdup_n_f32(0));
        v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
        f32 t128 = t118 * vgetq_lane_f32(t127, 0);
        f32 t129 = 0.5f * vgetq_lane_f32(t127, 0);
        f32 t130 = t128 * 0.5f;
        f32 v43 = At<f32>(frame, 0x28);
        f32 v44 = At<f32>(frame, 0x2C);
        f32 t131 = v44 - v41;
        f32 v45 = At<f32>(frame, 0x18);
        f32 v46 = At<f32>(frame, 0x1C);
        f32 t132 = v45 - v43;
        f32 t133 = v46 - v42;
        f32 t134 = t129 * t131;
        f32 t135 = t129 * t132;
        f32 t136 = t129 * t133;
        m0 = t130;
        m1 = t134;
        m2 = t135;
        m3 = t136;
    }
    return {m0, m1, m2, m3};
}
