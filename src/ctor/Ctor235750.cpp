// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats2f Fn_Normalize2(void*, f32, f32, f32, f32) __asm__("_Z10Normalize2PK4Vec2");

struct Obj235750 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mPad8[0x4];
    f32 mUnk0C;  // 0x0C
};

Floats4f Init235750(Obj235750* self, u8* a1, u64 a2, u64 a3);

// 0x7100235750
Floats4f Init235750(Obj235750* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk0C;
    v4f t1 = vsetq_lane_f32(v2, t0, 0);
    v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
    f32 v3 = self->mUnk00;
    f32 v4 = self->mUnk04;
    f32 t7 = -(v4 * v0);
    f32 t8 = __builtin_elementwise_fma(v3, v1, t7);
    f32 t9 = v3 * vgetq_lane_f32(t6, 0);
    f32 t10 = v4 * vgetq_lane_f32(t6, 0);
    u64 t11 = (u64)((t8 < 0.0f) ? (u64)a2 : (u64)a3);
    f32 v5 = At<f32>((void*)t11, 0x0);
    f32 v6 = At<f32>((void*)t11, 0x4);
    f32 t12 = v1 - v6;
    f32 t13 = v0 - v5;
    f32 t14 = v6 * t12;
    f32 t15 = __builtin_elementwise_fma(v5, t13, t14);
    if (t15 >= 0.0f) {
        f32 t16 = v6 * v6;
        f32 t17 = __builtin_elementwise_fma(v5, v5, t16);
        u32 t18 = __builtin_bit_cast(u32, t17);
        f32 t19 = v1 * v6;
        f32 t20 = __builtin_elementwise_fma(v0, v5, t19);
        f32 t21 = t20 / t17;
        f32 t22 = v5 - t9;
        f32 t23 = v6 - t10;
        f32 t24 = t22 * t22;
        f32 t25 = __builtin_elementwise_fma(t23, t23, t24);
        u32 t26 = (u32)(t18 & 0x7F800000u);
        u32 t27 = (u32)(t18 & 0x7FFFFFu);
        f32 t28 = v5 * t21;
        f32 t29 = v6 * t21;
        f32 t30 = ((t26 == 0x0u) ? t27 == 0x0u : 0) ? 0.0f : t28;
        f32 t31 = ((t26 == 0x0u) ? t27 == 0x0u : 0) ? 0.0f : t29;
        f32 m1;
        if (!(t25 > 0.0f)) {
            m1 = 0.0f;
        } else {
            v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t0, 0);
            f64 v7 = G_71013BF2E0;
            v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
            f32 t41 = t25 * vgetq_lane_f32(t40, 0);
            m1 = t41;
        }
        f32 t42 = 1.0f / m1;
        f32 t43 = t22 * t42;
        f32 t44 = t23 * t42;
        return Floats4f{t30, t31, t43, t44};
    } else {
        f32 t45 = v0 - t9;
        f32 t46 = v1 - t10;
        u32 t47 = __builtin_bit_cast(u32, t45);
        u32 t48 = __builtin_bit_cast(u32, t46);
        At<f32>(frame, 0x18) = t45;
        At<f32>(frame, 0x1C) = t46;
        u32 t49 = (u32)(0x7F800000u & ~ t47);
        u32 t50 = (u32)(t48 & 0x7F800000u);
        u64 m29;
        v4f m22;
        f32 m24;
        f32 m25;
        f32 m27;
        f32 m26;
        if ((t49 != 0x0u) ? t50 == 0x7F800000u : 1) {
            f32 t51 = -(v4);
            f32 t52 = v3 * v3;
            f32 t53 = __builtin_elementwise_fma(v4, v4, t52);
            f32 m5;
            if (!(t53 > 0.0f)) {
                m5 = 0.0f;
            } else {
                v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t0, 0);
                f64 v8 = G_71013BF2E0;
                v4f t55 = vcombine_f32(vget_low_f32(vmaxq_f32(t54, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vrsqrte_f32(vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t60)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                f32 t63 = t53 * vgetq_lane_f32(t62, 0);
                m5 = t63;
            }
            f32 t64 = 1.0f / m5;
            f32 t65 = -(v3 * t64);
            f32 t66 = t64 * t51;
            m29 = (u64)(u64)self;
            m22 = t6;
            m24 = t65;
            m25 = t66;
            m27 = t9;
            m26 = t10;
        } else {
            f32 t67 = t46 * t46;
            f32 t68 = __builtin_elementwise_fma(t45, t45, t67);
            f32 v9 = G_71013BE960;
            u64 m19;
            v4f m12;
            f32 m14;
            f32 m15;
            f32 m17;
            f32 m16;
            if (t68 >= v9) {
                At<void*>(frame, 0x10) = self;
                At<f32>(frame, 0x8) = t9;
                At<f32>(frame, 0xC) = t10;
                Floats2f r0 = Fn_Normalize2((frame + 0x18), vgetq_lane_f32(t6, 0), v3, vgetq_lane_f32(t0, 0), v4);
                u64 v10 = At<u64>(frame, 0x10);
                v4f t69 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v11 = At<f32>(frame, 0x8);
                f32 v12 = At<f32>(frame, 0xC);
                f32 v13 = At<f32>((void*)v10, 0xC);
                v4f t70 = vsetq_lane_f32(v13, t69, 0);
                v4f t71 = vcombine_f32(vrecpe_f32(vget_low_f32(t70)), vdup_n_f32(0));
                v4f t72 = vcombine_f32(vrecps_f32(vget_low_f32(t71), vget_low_f32(t70)), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vrecps_f32(vget_low_f32(t73), vget_low_f32(t70)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t74)), vdup_n_f32(0));
                m19 = v10;
                m12 = t75;
                m14 = r0.f0;
                m15 = r0.f1;
                m17 = v11;
                m16 = v12;
            } else {
                f32 t76 = -(v4);
                f32 t77 = v3 * v3;
                f32 t78 = __builtin_elementwise_fma(v4, v4, t77);
                f32 m9;
                if (!(t78 > 0.0f)) {
                    m9 = 0.0f;
                } else {
                    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t0, 0);
                    f64 v14 = G_71013BF2E0;
                    v4f t80 = vcombine_f32(vget_low_f32(vmaxq_f32(t79, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vrsqrte_f32(vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t80), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                    f32 t88 = t78 * vgetq_lane_f32(t87, 0);
                    m9 = t88;
                }
                f32 t89 = 1.0f / m9;
                f32 t90 = -(v3 * t89);
                f32 t91 = t89 * t76;
                m19 = (u64)(u64)self;
                m12 = t6;
                m14 = t90;
                m15 = t91;
                m17 = t9;
                m16 = t10;
            }
            m29 = m19;
            m22 = m12;
            m24 = m14;
            m25 = m15;
            m27 = m17;
            m26 = m16;
        }
        f32 v15 = At<f32>((void*)m29, 0x8);
        f32 t92 = v15 * vgetq_lane_f32(m22, 0);
        f32 t93 = m24 * t92;
        f32 t94 = m25 * t92;
        f32 t95 = m27 + t93;
        f32 t96 = m26 + t94;
        return Floats4f{t95, t96, m24, m25};
    }
}
