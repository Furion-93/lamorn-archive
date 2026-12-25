// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
f64 Fn_acos(f64) __asm__("acos");

struct ObjDDAB14 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

Floats3f Fn_7100DDAB14(ObjDDAB14* self) __asm__("Fn_7100DDAB14");

// 0x7100DDAB14
Floats3f Fn_7100DDAB14(ObjDDAB14* self) {
    alignas(16) u8 frame[0x40];
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v2 = self->mUnk10;
    f32 v3 = self->mUnk14;
    f32 v4 = self->mUnk28;
    f32 t1 = v0 + v3;
    f32 v5 = self->mUnk08;
    f32 v6 = self->mUnk18;
    f32 v7 = self->mUnk20;
    f32 v8 = self->mUnk24;
    At<f32>(frame, 0x10) = v0;
    At<f32>(frame, 0x14) = v1;
    At<f32>(frame, 0x18) = v5;
    At<f32>(frame, 0x1C) = v2;
    At<f32>(frame, 0x20) = v3;
    At<f32>(frame, 0x24) = v6;
    At<f32>(frame, 0x28) = v7;
    At<f32>(frame, 0x2C) = v8;
    At<f32>(frame, 0x30) = v4;
    f32 t2 = t1 + v4;
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    f32 m9;
    f32 m11;
    f32 m12;
    f32 m2;
    if (!(t2 > 0.0f)) {
        u32 t3 = (u32)((v3 > v0) ? 1 : 0);
        u64 t4 = (u64)(((u64)t3 & 0xFFFFFFFF) << 4);
        u64 t5 = (u64)((frame + 0x10)) + t4;
        f32 v9 = At<f32>((void*)t5, 0x0);
        u32 t6 = (u32)((v4 > v9) ? 0x2u : t3);
        u64 t7 = (u64)(G_71013CE3EC) + ((u64)(u32)t6 << 2);
        u64 v10 = (u64)(s32)At<u32>((void*)t7, 0x0);
        u64 t8 = (u64)(G_71013CE3EC) + (v10 << 2);
        u64 v11 = (u64)(s32)At<u32>((void*)t8, 0x0);
        u64 t9 = (u64)(v10 << 4);
        u64 t10 = (u64)((frame + 0x10)) + t9;
        f32 v12 = At<f32>((void*)t10, 0x0);
        u32 t11 = (u32)(t6 << 2);
        u64 t12 = (u64)((frame + 0x10)) + ((u64)(u32)t11 << 2);
        f32 v13 = At<f32>((void*)t12, 0x0);
        u32 t13 = (u32)(t6 + (t6 << 1));
        u64 t14 = (u64)(v11 << 4);
        u32 t15 = (u32)(t13 + (u32)v10);
        u32 t16 = (u32)((u32)v11 + ((u32)v11 << 1));
        u64 t17 = (u64)((frame + 0x10)) + t14;
        f32 v14 = At<f32>((void*)t17, 0x0);
        u32 t18 = (u32)((u32)v10 + ((u32)v10 << 1));
        f32 t19 = v12 + v14;
        f32 t20 = v13 - t19;
        f64 v15 = At<f64>(G_71013BF2E0, 0);
        f32 t21 = t20 + 1.0f;
        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
        u64 t30 = (u64)((frame + 0x10)) + ((u64)(s32)t15 << 2);
        f32 v16 = At<f32>((void*)t30, 0x0);
        u32 t31 = (u32)(t18 + t6);
        u64 t32 = (u64)((frame + 0x10)) + ((u64)(s32)t31 << 2);
        f32 v17 = At<f32>((void*)t32, 0x0);
        f32 t33 = v17 + v16;
        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
        f32 t35 = t21 * vgetq_lane_f32(t34, 0);
        f32 t36 = 0.5f * vgetq_lane_f32(t34, 0);
        f32 t37 = t35 * 0.5f;
        f32 t38 = t36 * t33;
        u64 t39 = (u64)((frame + 0x34)) + ((u64)(u32)t6 << 2);
        At<f32>((void*)t39, 0x0) = t37;
        u32 t40 = (u32)(t16 + t6);
        u64 t41 = (u64)((frame + 0x34)) + (v10 << 2);
        At<f32>((void*)t41, 0x0) = t38;
        u64 t42 = (u64)((frame + 0x10)) + ((u64)(s32)t40 << 2);
        f32 v18 = At<f32>((void*)t42, 0x0);
        u32 t43 = (u32)(t13 + (u32)v11);
        u64 t44 = (u64)((frame + 0x10)) + ((u64)(s32)t43 << 2);
        f32 v19 = At<f32>((void*)t44, 0x0);
        u32 t45 = (u32)(t16 + (u32)v10);
        f32 t46 = v18 + v19;
        f32 t47 = t36 * t46;
        u64 t48 = (u64)((frame + 0x34)) + (v11 << 2);
        At<f32>((void*)t48, 0x0) = t47;
        u64 t49 = (u64)((frame + 0x10)) + ((u64)(s32)t45 << 2);
        f32 v20 = At<f32>((void*)t49, 0x0);
        u32 t50 = (u32)(t18 + (u32)v11);
        u64 t51 = (u64)((frame + 0x10)) + ((u64)(s32)t50 << 2);
        f32 v21 = At<f32>((void*)t51, 0x0);
        f32 v22 = At<f32>(frame, 0x3C);
        f32 v23 = At<f32>(frame, 0x34);
        f32 v24 = At<f32>(frame, 0x38);
        f32 t52 = v20 - v21;
        f32 t53 = t36 * t52;
        m9 = t53;
        m11 = v23;
        m12 = v24;
        m2 = v22;
    } else {
        f64 v25 = At<f64>(G_71013BF2E0, 0);
        f32 t54 = v8 - v6;
        f32 t55 = v5 - v7;
        f32 t56 = v2 - v1;
        f32 t57 = t2 + 1.0f;
        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t59 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vrsqrte_f32(vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
        f32 t67 = t57 * vgetq_lane_f32(t66, 0);
        f32 t68 = 0.5f * vgetq_lane_f32(t66, 0);
        f32 t69 = t67 * 0.5f;
        f32 t70 = t54 * t68;
        f32 t71 = t55 * t68;
        f32 t72 = t56 * t68;
        m9 = t69;
        m11 = t70;
        m12 = t71;
        m2 = t72;
    }
    f64 t73 = (f64)m9;
    f64 t74 = -1.0 - t73;
    f64 t75 = (t74 >= 0.0) ? -1.0 : t73;
    f64 t76 = t75 + -1.0;
    f64 t77 = (t76 >= 0.0) ? 1.0 : t75;
    f64 r0 = Fn_acos(t77);
    f32 t78 = m11 * m11;
    f32 t79 = __builtin_elementwise_fma(m12, m12, t78);
    f32 t80 = __builtin_elementwise_fma(m2, m2, t79);
    f32 m14;
    if (!(t80 > 0.0f)) {
        m14 = 0.0f;
    } else {
        u64 v26 = At<u64>(frame, 0x0);
        u64 v27 = At<u64>(frame, 0x8);
        f64 v28 = At<f64>(G_71013BF2E0, 0);
        v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
        v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t83 = vcombine_f32(vrsqrte_f32(vget_low_f32(t82)), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
        v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
        v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
        v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t87)), vdup_n_f32(0));
        v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
        f32 t90 = t80 * vgetq_lane_f32(t89, 0);
        m14 = t90;
    }
    f32 t91 = __builtin_fabsf(m14);
    f32 v29 = At<f32>(G_71013BEEAC, 0);
    f32 m15;
    f32 m16;
    f32 m17;
    if (t91 < v29) {
        m15 = 0.0f;
        m16 = 0.0f;
        m17 = 0.0f;
    } else {
        f64 t92 = r0 + r0;
        f32 t93 = (f32)t92;
        f32 t94 = t93 / m14;
        f32 t95 = m11 * t94;
        f32 t96 = m12 * t94;
        f32 t97 = m2 * t94;
        m15 = t95;
        m16 = t96;
        m17 = t97;
    }
    return {m15, m16, m17};
}
