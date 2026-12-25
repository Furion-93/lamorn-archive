// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101852190[] __asm__("g_7101852190");
Floats4f Fn_710031C290(void*, void*, void*) __asm__("Fn_710031C290");

struct Obj31BFC0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

Floats3f Init31BFC0(Obj31BFC0* self, u8* a1);

// 0x710031BFC0
Floats3f Init31BFC0(Obj31BFC0* self, u8* a1) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u64 v0 = self->mUnk20;
    u64 m20;
    if (v0 == 0) {
        m20 = 0x1;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x20);
        u64 m13;
        if (v1 == 0) {
            m13 = 0x1;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x58);
            u64 m6;
            if (v2 == 0) {
                m6 = 0x1;
            } else {
                u64 v3 = At<u64>((void*)v1, 0x0);
                u64 r0 = ((u64 (*)(u64))v2)(v3);
                u64 t0 = (u64)(s32)(u32)r0;
                m6 = t0;
            }
            m13 = m6;
        }
        m20 = m13;
    }
    u64 v4 = self->mUnk08;
    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 t2 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m20 * (u64)(s64)(s32)0x48u);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
    u64 v5 = At<u64>((void*)v4, 0x18);
    u64 v6 = At<u64>((void*)v4, 0x38);
    u32 v7 = At<u32>((void*)v5, 0xA8);
    u32 v8 = At<u32>((void*)v5, 0xAC);
    u32 v9 = At<u32>((void*)v5, 0xB0);
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t1)), vdup_n_f32(0));
    u64 t5 = (u64)((u64)v9 & 0x7FFull);
    u64 t6 = (u64)((u64)v7 & 0x7FFull);
    u64 t7 = (u64)(v6 + (t5 << 2));
    u64 t8 = (u64)(v6 + (t6 << 2));
    u64 t9 = (u64)(t7 + 0x8ull);
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    f32 v10 = At<f32>((void*)t7, 0x0);
    v4f t11 = vsetq_lane_f32(v10, t1, 0);
    f32 v11 = At<f32>((void*)t2, 0xC);
    f32 v12 = At<f32>((void*)t2, 0x1C);
    f32 v13 = At<f32>((void*)t2, 0x2C);
    f32 v14 = At<f32>((void*)t8, 0x0);
    f32 v15 = At<f32>((void*)t8, 0x4);
    u64 t12 = (u64)((u64)v8 & 0x7FFull);
    u64 t13 = (u64)(v6 + (t12 << 2));
    f32 v16 = At<f32>((void*)t8, 0x8);
    f32 v17 = At<f32>((void*)t9, 0x0);
    v4f t14 = vsetq_lane_f32(v17, t1, 0);
    f32 t15 = v11 - v14;
    f32 v18 = At<f32>((void*)t13, 0x8);
    f32 v19 = At<f32>((void*)t13, 0xC);
    f32 t16 = v12 - v15;
    f32 v20 = At<f32>((void*)t13, 0x0);
    f32 v21 = At<f32>((void*)t13, 0x4);
    f32 t17 = v13 - v16;
    v4f t18 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
    u32 v22 = At<u32>((void*)v5, 0xB8);
    u32 v23 = At<u32>((void*)v5, 0xBC);
    u64 t19 = (u64)((u64)v22 & 0x7FFull);
    u64 t20 = (u64)((u64)v23 & 0x7FFull);
    v4f t21 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t1)), vdup_n_f32(0));
    f32 v24 = At<f32>((void*)t7, 0x4);
    v4f t22 = vsetq_lane_f32(v24, t1, 0);
    u64 t23 = (u64)(v6 + (t19 << 2));
    u64 t24 = (u64)(v6 + (t20 << 2));
    u64 v25 = (u64)(s32)At<u32>(a1, 0x0);
    v4f t25 = vcombine_f32(vrecpe_f32(vget_low_f32(t14)), vdup_n_f32(0));
    f32 t26 = t16 * v18;
    f32 t27 = __builtin_elementwise_fma(v21, t15, t26);
    f32 t28 = -(v19 * t15);
    f32 t29 = __builtin_elementwise_fma(v20, t16, t28);
    f32 t30 = -(v18 * t17);
    f32 t31 = -(v21 * t16);
    f32 t32 = __builtin_elementwise_fma(v20, t17, t31);
    f32 t33 = __builtin_elementwise_fma(v20, t15, t30);
    f32 t34 = __builtin_elementwise_fma(v19, t17, t27);
    f32 t35 = __builtin_elementwise_fma(t17, v21, t29);
    v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t18), vget_low_f32(t11)), vdup_n_f32(0));
    f32 t37 = __builtin_elementwise_fma(t16, v19, t33);
    v4f t38 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t14)), vdup_n_f32(0));
    f32 t39 = __builtin_elementwise_fma(t15, v18, t32);
    v4f t40 = vcombine_f32(vrecpe_f32(vget_low_f32(t22)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t21)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t36)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vrecps_f32(vget_low_f32(t40), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t38)), vdup_n_f32(0));
    f32 t45 = v18 * t34;
    f32 t46 = __builtin_elementwise_fma(t35, v20, t45);
    f32 t47 = v19 * t34;
    f32 t48 = __builtin_elementwise_fma(t39, v21, t46);
    v4f t49 = vcombine_f32(vrecps_f32(vget_low_f32(t42), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t14)), vdup_n_f32(0));
    f32 t51 = __builtin_elementwise_fma(-(v19), t37, t48);
    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t43)), vdup_n_f32(0));
    f32 t53 = v21 * t34;
    f32 t54 = __builtin_elementwise_fma(t37, v20, t53);
    f32 t55 = __builtin_elementwise_fma(t39, v20, t47);
    f32 t56 = __builtin_elementwise_fma(t35, v19, t54);
    f32 t57 = __builtin_elementwise_fma(t37, v18, t55);
    v4f t58 = vcombine_f32(vrecps_f32(vget_low_f32(t52), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t49)), vdup_n_f32(0));
    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t50)), vdup_n_f32(0));
    f32 t61 = __builtin_elementwise_fma(-(v18), t39, t56);
    f32 t62 = __builtin_elementwise_fma(-(v21), t35, t57);
    f32 v26 = At<f32>((void*)t23, 0x0);
    f32 v27 = At<f32>((void*)t23, 0x4);
    f32 v28 = At<f32>((void*)t24, 0x0);
    f32 v29 = At<f32>((void*)t24, 0x4);
    v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t58)), vdup_n_f32(0));
    f32 v30 = At<f32>((void*)t23, 0x8);
    f32 t64 = t61 * vgetq_lane_f32(t59, 0);
    f32 t65 = t62 * vgetq_lane_f32(t60, 0);
    f32 v31 = At<f32>((void*)t24, 0x8);
    f32 v32 = At<f32>((void*)t24, 0xC);
    u64 v33 = At<u64>(a1, 0x8);
    f32 t66 = t51 * vgetq_lane_f32(t63, 0);
    u64 t67 = (u64)(v33 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xCu);
    f32 t68 = t64 - v26;
    f32 t69 = t65 - v30;
    f32 t70 = t66 - v27;
    f32 v34 = At<f32>((void*)t67, -0x4);
    f32 t71 = -(v31 * t69);
    f32 t72 = __builtin_elementwise_fma(v28, t68, t71);
    f32 t73 = -(v32 * t68);
    f32 t74 = v31 * t70;
    f32 t75 = __builtin_elementwise_fma(v29, t68, t74);
    f32 t76 = __builtin_elementwise_fma(v28, t70, t73);
    f32 t77 = -(v29 * t70);
    f32 t78 = __builtin_elementwise_fma(v28, t69, t77);
    f32 t79 = __builtin_elementwise_fma(t70, v32, t72);
    f32 t80 = __builtin_elementwise_fma(v32, t69, t75);
    f32 t81 = __builtin_elementwise_fma(t69, v29, t76);
    f32 t82 = __builtin_elementwise_fma(t68, v31, t78);
    f32 v35 = At<f32>((void*)v33, 0x8);
    f32 t83 = v29 * t80;
    f32 t84 = __builtin_elementwise_fma(t79, v28, t83);
    f32 t85 = v31 * t80;
    f32 t86 = __builtin_elementwise_fma(t81, v28, t85);
    f32 t87 = v32 * t80;
    f32 t88 = __builtin_elementwise_fma(t82, v28, t87);
    f32 t89 = __builtin_elementwise_fma(t81, v32, t84);
    f32 t90 = __builtin_elementwise_fma(t82, v29, t86);
    f32 t91 = __builtin_elementwise_fma(t79, v31, t88);
    f32 t92 = __builtin_elementwise_fma(-(v31), t82, t89);
    f32 v36 = At<f32>((void*)v33, 0x0);
    f32 v37 = At<f32>((void*)v33, 0x4);
    f32 t93 = __builtin_elementwise_fma(-(v29), t81, t91);
    f32 v38 = At<f32>((void*)t67, -0xC);
    f32 v39 = At<f32>((void*)t67, -0x8);
    f32 t94 = v34 + v35;
    f32 t95 = __builtin_elementwise_fma(-(v32), t79, t90);
    f32 t96 = v39 + v37;
    f32 t97 = v38 + v36;
    f32 t98 = v38 - v36;
    f32 t99 = v39 - v37;
    f32 t100 = t96 * 0.5f;
    f32 t101 = t93 * vgetq_lane_f32(t41, 0);
    f32 t102 = t97 * 0.5f;
    f32 t103 = t94 * 0.5f;
    At<f32>(locC, 0x0) = t98;
    At<f32>(locC, 0x4) = t99;
    At<f32>(loc24, 0x8) = t101;
    At<f32>(loc18, 0x0) = t102;
    At<f32>(loc18, 0x4) = t100;
    At<f32>(loc18, 0x8) = t103;
    f32 t104 = t92 * vgetq_lane_f32(t41, 0);
    f32 t105 = t95 * vgetq_lane_f32(t41, 0);
    f32 t106 = v34 - v35;
    At<f32>(loc24, 0x0) = t104;
    At<f32>(loc24, 0x4) = t105;
    At<f32>(locC, 0x8) = t106;
    Floats4f r1 = Fn_710031C290((locC + 0x0), (loc18 + 0x0), (loc24 + 0x0));
    f32 t107 = r1.f2 + r1.f2;
    f32 t108 = r1.f3 + r1.f3;
    f32 t109 = r1.f1 * r1.f1;
    f32 t110 = r1.f0 * t107;
    f32 t111 = r1.f0 * t108;
    f32 t112 = __builtin_elementwise_fma(r1.f0, r1.f0, t109);
    f32 t113 = r1.f1 * t107;
    f32 t114 = r1.f1 * t108;
    f32 t115 = __builtin_elementwise_fma(-(r1.f3), r1.f3, t112);
    f32 t116 = t113 + t111;
    f32 t117 = __builtin_elementwise_fma(-(r1.f2), r1.f2, t115);
    f32 t118 = t114 - t110;
    return {t117, t116, t118};
}
