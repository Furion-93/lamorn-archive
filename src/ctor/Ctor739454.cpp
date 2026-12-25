// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");

struct Obj739454 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u8 mUnk68;  // 0x68
};

u32 Fn_7100739454(Obj739454* self, u8* a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100739454");

// 0x7100739454
u32 Fn_7100739454(Obj739454* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (frame + 0x10));
    u64 v3 = self->mUnk20;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x30);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x0));
    u64 v6 = self->mUnk28;
    At<u32>(frame, 0x3C) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (frame + 0x3C));
    u64 v9 = self->mUnk30;
    At<u32>(frame, 0x38) = 0x0;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, void*, u64, void*))v11)(v9, a1, (u64)(u32)a2, (frame + 0x38));
    u64 v12 = At<u64>(a1, 0x10);
    f32 v13 = At<f32>(frame, 0x3C);
    f32 t0 = v13 + v13;
    u32 v14 = At<u32>((void*)v12, 0x0);
    u32 t1 = (u32)(0x3039u + v14 * 0x41C64E6Du);
    At<u32>((void*)v12, 0x0) = t1;
    u32 t2 = (u32)(t1 & 0xFFFFFFFu);
    f32 t3 = (f32)(u32)t2;
    u64 v15 = At<u64>(a1, 0x10);
    u32 v16 = At<u32>((void*)v15, 0x0);
    u32 t4 = (u32)(0x3039u + v16 * 0x41C64E6Du);
    f32 t5 = t3 * 3.725290298461914e-09f;
    f32 t6 = __builtin_elementwise_fma(t5, t0, -(v13));
    f32 v17 = At<f32>(frame, 0x38);
    At<u32>((void*)v15, 0x0) = t4;
    u32 t7 = (u32)(t4 & 0xFFFFFFFu);
    f32 t8 = (f32)(u32)t7;
    u32 v18 = (u32)self->mUnk68;
    f32 t9 = v17 + v17;
    f32 t10 = t8 * 3.725290298461914e-09f;
    f32 t11 = __builtin_elementwise_fma(t10, t9, -(v17));
    f32 m35;
    if (v18 != 0) {
        f32 v19 = At<f32>(frame, 0x38);
        f32 v20 = At<f32>(frame, 0x3C);
        f32 t12 = __builtin_fabsf(t6);
        f32 t13 = __builtin_fabsf(t11);
        f32 v21 = self->mUnk64;
        f32 t14 = v20 - t12;
        f32 t15 = v19 - t13;
        u32 t16 = (u32)((v20 == 0.0f) ? 1 : 0);
        u32 t17 = (u32)((!(t15 < t14)) ? t16 : 0x0u + 1);
        u32 t18 = (u32)((!(v19 == 0.0f)) ? 1 : 0);
        u32 t19 = (u32)(t18 & t17);
        f32 t20 = ((u32)(t18 & t17) != 0) ? t13 : t12;
        f32 v22 = At<f32>(frame, 0x0);
        f32 t21 = ((u32)(t18 & t17) != 0) ? v19 : v20;
        f32 m26;
        if (v21 == 0.0f) {
            m26 = v22;
        } else {
            f32 m17;
            if (t21 == 0.0f) {
                m17 = v22;
            } else {
                f32 t22 = t11 * t11;
                f32 t23 = __builtin_elementwise_fma(t6, t6, t22);
                v4f t24 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t24, 0);
                v4f t26 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t25, vdupq_n_f32(0)))), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t28)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t29)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t30), vreinterpretq_u32_f32(t27)))), vdup_n_f32(0));
                f32 t32 = t23 * vgetq_lane_f32(t31, 0);
                f32 m3;
                if (t32 == 0.0f) {
                    m3 = v22;
                } else {
                    f32 t33 = t32 / v21;
                    f32 v23 = self->mUnk60;
                    f32 t34 = v22 * v22;
                    f32 t35 = t33 * v23;
                    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 1);
                    v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t38)), vdup_n_f32(0));
                    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t36, 1);
                    v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
                    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t40, 2);
                    v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t39)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
                    v4f t52 = vmulxq_laneq_f32(t42, t51, 0);
                    f32 v24 = At<f32>(frame, 0x4);
                    f32 v25 = At<f32>(frame, 0x8);
                    f32 t53 = __builtin_elementwise_fma(v24, v24, t34);
                    f32 t54 = vgetq_lane_f32(t52, 2);
                    f32 t55 = __builtin_elementwise_fma(v25, v25, t53);
                    f32 m1;
                    if (!(t55 > 0.0f)) {
                        m1 = 0.0f;
                    } else {
                        v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), t24, 0);
                        f64 v26 = At<f64>(G_71013BF2E0, 0);
                        v4f t57 = vcombine_f32(vget_low_f32(vmaxq_f32(t56, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t58 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t57)), vdup_n_f32(0));
                        v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));
                        v4f t60 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t57, t59)), vdup_n_f32(0));
                        v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t60)), vdup_n_f32(0));
                        v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t61)), vdup_n_f32(0));
                        v4f t63 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t57, t62)), vdup_n_f32(0));
                        v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t63)), vdup_n_f32(0));
                        f32 t65 = t55 * vgetq_lane_f32(t64, 0);
                        m1 = t65;
                    }
                    f32 t66 = m1 * vgetq_lane_f32(t52, 0);
                    f32 t67 = m1 * vgetq_lane_f32(t52, 1);
                    f32 t68 = t54 * m1;
                    f32 t69 = (v24 >= 0.0f) ? 1.0f : -1.0f;
                    f32 t70 = (t67 >= 0.0f) ? 1.0f : -1.0f;
                    f32 t71 = -(t67);
                    f32 t72 = (t69 == t70) ? t67 : t71;
                    f32 t73 = __builtin_fabsf(v20 - v19);
                    u32 t74 = (u32)((v20 > v19) ? 1 : 0);
                    u32 t75 = (u32)(t74 ^ t19);
                    f32 t76 = t20 - t73;
                    f32 t77 = t21 - t73;
                    f32 t78 = t20 / t21;
                    f32 t79 = t76 / t77;
                    f32 t80 = ((u32)(t75 & 0x1u) != 0) ? t79 : t78;
                    f32 t81 = (!(v20 == v19)) ? t80 : t78;
                    f32 t82 = 1.0f - t81;
                    f32 t83 = t66 * t81;
                    f32 t84 = __builtin_elementwise_fma(v22, t82, t83);
                    f32 t85 = t72 * t81;
                    f32 t86 = __builtin_elementwise_fma(v24, t82, t85);
                    f32 t87 = t68 * t81;
                    f32 t88 = __builtin_elementwise_fma(v25, t82, t87);
                    At<f32>(frame, 0x4) = t86;
                    At<f32>(frame, 0x8) = t88;
                    m3 = t84;
                }
                m17 = m3;
            }
            m26 = m17;
        }
        m35 = m26;
    } else {
        f32 v27 = At<f32>(frame, 0x0);
        m35 = v27;
    }
    f32 v28 = self->mUnk48;
    f32 v29 = self->mUnk4C;
    f32 v30 = self->mUnk38;
    f32 v31 = self->mUnk3C;
    f32 v32 = self->mUnk40;
    f32 v33 = self->mUnk44;
    f32 t89 = v31 * 0.0f;
    f32 t90 = v28 * 0.0f;
    f32 t91 = __builtin_elementwise_fma(t6, v33, t90);
    f32 t92 = __builtin_elementwise_fma(t6, v30, t89);
    f32 v34 = self->mUnk50;
    f32 v35 = self->mUnk54;
    f32 t93 = v35 * 0.0f;
    f32 v36 = self->mUnk58;
    f32 t94 = __builtin_elementwise_fma(t11, v32, t92);
    f32 t95 = __builtin_elementwise_fma(t11, v29, t91);
    f32 v37 = At<f32>(frame, 0x18);
    f32 t96 = __builtin_elementwise_fma(t6, v34, t93);
    f32 t97 = __builtin_elementwise_fma(t11, v36, t96);
    f32 v38 = At<f32>(frame, 0x10);
    f32 v39 = At<f32>(frame, 0x14);
    f32 t98 = t94 + v38;
    f32 t99 = t95 + v39;
    f32 t100 = t97 + v37;
    At<f32>(a3, 0x0) = t98;
    At<f32>(a3, 0x4) = t99;
    At<f32>(a3, 0x8) = t100;
    f32 v40 = At<f32>(frame, 0x4);
    f32 v41 = At<f32>(frame, 0x8);
    f32 v42 = self->mUnk48;
    f32 v43 = self->mUnk4C;
    f32 v44 = self->mUnk38;
    f32 v45 = self->mUnk3C;
    f32 t101 = v40 * v45;
    f32 v46 = self->mUnk40;
    f32 v47 = self->mUnk44;
    f32 t102 = v40 * v42;
    f32 t103 = __builtin_elementwise_fma(m35, v47, t102);
    f32 v48 = self->mUnk50;
    f32 v49 = self->mUnk54;
    f32 t104 = __builtin_elementwise_fma(m35, v44, t101);
    f32 t105 = v40 * v49;
    f32 t106 = __builtin_elementwise_fma(v41, v46, t104);
    f32 t107 = __builtin_elementwise_fma(v41, v43, t103);
    f32 t108 = __builtin_elementwise_fma(m35, v48, t105);
    f32 v50 = self->mUnk58;
    f32 t109 = __builtin_elementwise_fma(v41, v50, t108);
    At<f32>(a4, 0x0) = t106;
    At<f32>(a4, 0x4) = t107;
    At<f32>(a4, 0x8) = t109;
    return 0x1;
}
