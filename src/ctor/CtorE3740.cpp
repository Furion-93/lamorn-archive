// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100070F90; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100070F90(u64, u64, void*, u64, u64, u64, u64, void*, u64) __asm__("Fn_7100070F90");
void Fn_7100098290(u64, void*) __asm__("Fn_7100098290");
void Fn_71000E3B70(u64, u64, u64, void*) __asm__("Fn_71000E3B70");

struct ObjE3740 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void InitE3740(ObjE3740* self);

// 0x71000E3740
void InitE3740(ObjE3740* self) {
    alignas(16) u8 frame[0x240];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    At<u32>(frame, 0xA4) = 0x0;
    Fn_71000E3B70(v0, v1, v2, (frame + 0xA0));
    At<u64>(frame, 0x98) = 0xFFFFFFFFFFFFFFFF;
    u64 v3 = (u64)(s32)At<u32>(frame, 0xA4);
    if (!((u32)v3 == 0)) {
        u64 t0 = (u64)((u64)(u64)((frame + 0xA8)) + (v3 << 2));
        At<u64>(frame, 0x10) = t0;
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l1 = 0x14;
        u64 l2 = (u64)(u64)(frame + 0xA0);
        u64 l3 = (u64)(u64)(frame + 0xA8);
        for (;;) {
            At<u64>(frame, 0x18) = l3;
            u64 v4 = (u64)(s32)At<u32>((void*)l3, 0x0);
            u64 v5 = self->mUnk00;
            u64 v6 = At<u64>((void*)v5, 0x58);
            u64 t1 = (u64)(v6 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x48u);
            u64 v7 = (u64)(s32)At<u32>((void*)t1, 0x38);
            v4f m9;
            u64 m10;
            u64 m11;
            if ((u32)v7 == 0) {
                m9 = l0;
                m10 = l1;
                m11 = l2;
            } else {
                u64 t2 = (u64)(v7 << 4);
                u64 t3 = (u64)(v6 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x48u);
                u64 t4 = (u64)(t3 + 0x30ull);
                u64 v8 = At<u64>((void*)t1, 0x40);
                v4f m5;
                u64 m7;
                u64 m8;
                v4f l4 = l0;
                u64 l5 = l1;
                u64 l6 = t2;
                u64 l7 = (u64)((u64)v8 + 0x8);
                for (;;) {
                    u64 v9 = self->mUnk00;
                    u64 v10 = self->mUnk08;
                    u64 v11 = (u64)(s16)At<u16>((void*)l7, 0x4);
                    u64 v12 = At<u64>((void*)v9, 0x48);
                    u32 v13 = At<u32>((void*)v9, 0x14);
                    u32 v14 = At<u32>((void*)v9, 0x18);
                    u64 v15 = At<u64>((void*)v10, 0x20);
                    u64 v16 = At<u64>((void*)v10, 0x28);
                    u64 t5 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)(u32)l5);
                    u32 v17 = At<u32>((void*)t5, 0x0);
                    u32 v18 = At<u32>((void*)t5, 0x4);
                    u32 v19 = At<u32>((void*)t5, 0x8);
                    u32 v20 = At<u32>((void*)t5, 0xC);
                    u32 v21 = At<u32>((void*)t5, 0x10);
                    u32 t6 = (u32)(((v13 != 0x450076D4u) ? v13 == 0x1344B4AAu : 1) ? v18 : v13);
                    u32 v22 = At<u32>((void*)v9, 0x1C);
                    u32 v23 = At<u32>((void*)v9, 0x20);
                    u32 t7 = (u32)((v14 == 0x1344B4AAu) ? v19 : v14);
                    At<u32>(frame, 0x84) = v17;
                    At<u32>(frame, 0x88) = t6;
                    u32 t8 = (u32)(v22 | v20);
                    u32 t9 = (u32)(v23 | v21);
                    At<u32>(frame, 0x8C) = t7;
                    At<u32>(frame, 0x90) = t8;
                    At<u32>(frame, 0x94) = t9;
                    u64 v24 = At<u64>((void*)t4, 0x0);
                    u64 v25 = At<u64>((void*)v10, 0x0);
                    u64 v26 = At<u64>((void*)v10, 0x8);
                    u64 v27 = At<u64>((void*)v10, 0x10);
                    u64 v28 = At<u64>((void*)v10, 0x18);
                    u64 v29 = (u64)(s32)At<u32>((void*)l7, -0x8);
                    u64 v30 = (u64)(s32)At<u32>((void*)l7, -0x4);
                    u64 t10 = (u64)(v24 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0xCu);
                    f64 v31 = At<f64>((void*)t10, 0x0);
                    v4f t11 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
                    v4f t12 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
                    v4f t13 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), l4);
                    v4f t14 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), l4);
                    u32 v32 = At<u32>((void*)t10, 0x8);
                    v4f t15 = vzip1q_f32(t11, t13);
                    v4f t16 = vzip2q_f32(t11, t13);
                    v4f t17 = vzip1q_f32(t12, t14);
                    v4f t18 = vzip2q_f32(t12, t14);
                    f64 t19 = __builtin_bit_cast(f64, (u64)v32);
                    u64 t20 = (u64)(v24 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0xCu);
                    v4f t21 = vmulq_laneq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)), 0);
                    v4f t22 = vfmaq_laneq_f32(t21, t16, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)), 1);
                    v4f t23 = vfmaq_laneq_f32(t22, t17, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
                    f64 v33 = At<f64>((void*)t20, 0x0);
                    u32 v34 = At<u32>((void*)t20, 0x8);
                    v4f t24 = vmulq_laneq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), 0);
                    v4f t25 = vfmaq_laneq_f32(t24, t16, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), 1);
                    f64 t26 = __builtin_bit_cast(f64, (u64)v34);
                    u64 v35 = (u64)(s32)At<u32>((void*)l7, 0x0);
                    u64 t27 = (u64)(v24 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0xCu);
                    u64 v36 = At<u64>(frame, 0x8C);
                    v4f t28 = vfmaq_laneq_f32(t25, t17, vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)), 0);
                    v4f t29 = vaddq_f32(t18, t23);
                    v4f t30 = vaddq_f32(t18, t28);
                    f64 v37 = At<f64>((void*)t27, 0x0);
                    u32 v38 = At<u32>((void*)t27, 0x8);
                    At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0);
                    At<f64>(frame, 0x58) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
                    v4f t31 = vmulq_laneq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 0);
                    v4f t32 = vfmaq_laneq_f32(t31, t16, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 1);
                    f64 t33 = __builtin_bit_cast(f64, (u64)v38);
                    v4f t34 = vextq_f32(t29, t29, 2);
                    At<f32>(frame, 0x54) = vgetq_lane_f32(t29, 2);
                    At<f32>(frame, 0x60) = vgetq_lane_f32(t30, 2);
                    v4f t35 = vfmaq_laneq_f32(t32, t17, vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)), 0);
                    v4f t36 = vsetq_lane_f32(0.0f, t34, 1);
                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(t29, 0), t34, 1);
                    v4f t38 = vaddq_f32(t18, t35);
                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0);
                    At<f64>(frame, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
                    At<f32>(frame, 0x6C) = vgetq_lane_f32(t38, 2);
                    u64 v39 = At<u64>(frame, 0x84);
                    At<f64>(frame, 0x64) = vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0);
                    At<u64>(frame, 0x70) = v39;
                    At<u64>(frame, 0x78) = v36;
                    u64 t39 = (u64)((u64)(u64)((frame + 0x30)) | 0x8ull);
                    At<f32>(frame, 0x40) = vgetq_lane_f32(t29, 1);
                    f64 v40 = At<f64>(frame, 0x3C);
                    v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)), t30)), vdup_n_f32(0));
                    v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
                    v4f t42 = vextq_f32(t30, t30, 2);
                    v4f t43 = vsetq_lane_f32(0.0f, t42, 1);
                    v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t43), 0), vreinterpretq_u64_f32(t30), 1));
                    u64 v41 = At<u64>(frame, 0x30);
                    u64 v42 = At<u64>(frame, 0x38);
                    At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
                    v4f t45 = vmaxq_f32(t41, t44);
                    v4f t46 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t44);
                    u32 t47 = __builtin_bit_cast(u32, vgetq_lane_f32(t45, 2));
                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
                    At<f32>((void*)t39, 0x0) = vgetq_lane_f32(t46, 2);
                    v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, t38)), vdup_n_f32(0));
                    f64 t49 = __builtin_bit_cast(f64, (u64)t47);
                    u32 v43 = At<u32>(frame, 0x94);
                    At<u32>(frame, 0x80) = v43;
                    v4f t50 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
                    v4f t51 = vextq_f32(t38, t38, 2);
                    v4f t52 = vsetq_lane_f32(0.0f, t51, 1);
                    v4f t53 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0), vreinterpretq_u64_f32(t38), 1));
                    u64 v44 = At<u64>(frame, 0x30);
                    u64 v45 = At<u64>(frame, 0x38);
                    At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
                    v4f t54 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), t53);
                    v4f t55 = vmaxq_f32(t50, t53);
                    At<f32>((void*)t39, 0x0) = vgetq_lane_f32(t54, 2);
                    u64 v46 = self->mUnk10;
                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
                    u32 v47 = At<u32>((void*)v46, 0x14);
                    f64 v48 = At<f64>((void*)v46, 0xC);
                    f64 t56 = __builtin_bit_cast(f64, (u64)v47);
                    u32 t57 = __builtin_bit_cast(u32, vgetq_lane_f32(t55, 2));
                    f64 t58 = __builtin_bit_cast(f64, (u64)t57);
                    v4f t59 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0))), 1));
                    v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t48), 1));
                    u64 v49 = At<u64>((void*)v46, 0x0);
                    u64 v50 = At<u64>((void*)v46, 0x8);
                    v4f t61 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), t60));
                    u64 v51 = At<u64>(frame, 0x30);
                    u64 v52 = At<u64>(frame, 0x38);
                    v4f t62 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), t59));
                    v4f t63 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t62), vreinterpretq_u32_f32(t61)));
                    v4f t64 = vsetq_lane_f32(0.0f, t63, 3);
                    v4f t65 = vextq_f32(t64, t64, 2);
                    v4f t66 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t65), vreinterpretq_u32_f32(t63)))), vdup_n_f32(0));
                    v4f t67 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t66)), vget_low_u32(vreinterpretq_u32_f32(t66))), vdup_n_u32(0)));
                    u32 t68 = __builtin_bit_cast(u32, vgetq_lane_f32(t67, 0));
                    v4f m2;
                    u64 m4;
                    if (t68 == 0) {
                        u64 t69 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0));
                        f32 t70 = vgetq_lane_f32(t29, 2);
                        u64 t71 = (u64)(t69 >> 32);
                        f32 t72 = __builtin_bit_cast(f32, (u32)t69);
                        u64 t73 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0));
                        f32 t74 = __builtin_bit_cast(f32, (u32)t73);
                        f32 t75 = vgetq_lane_f32(t29, 1);
                        f32 t76 = t74 - vgetq_lane_f32(t29, 0);
                        f32 t77 = vgetq_lane_f32(t30, 2);
                        f32 t78 = t77 - t70;
                        f32 t79 = vgetq_lane_f32(t38, 2);
                        f32 t80 = __builtin_bit_cast(f32, (u32)t71);
                        u64 t81 = (u64)(t73 >> 32);
                        f32 t82 = __builtin_bit_cast(f32, (u32)t81);
                        f32 t83 = t80 - t75;
                        f32 t84 = t79 - t70;
                        f32 t85 = t72 - vgetq_lane_f32(t29, 0);
                        u64 v53 = self->mUnk18;
                        u64 v54 = self->mUnk20;
                        f32 t86 = t82 - t75;
                        f32 t87 = -(t83 * t78);
                        f32 t88 = __builtin_elementwise_fma(t86, t84, t87);
                        f32 t89 = -(t84 * t76);
                        f32 t90 = __builtin_elementwise_fma(t78, t85, t89);
                        f32 t91 = -(t85 * t86);
                        f32 t92 = __builtin_elementwise_fma(t76, t83, t91);
                        v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), l4, 0);
                        v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 1);
                        v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), t93, 1);
                        v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t96, 2);
                        v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                        v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                        v4f t100 = vcombine_f32(vget_low_f32(vaddq_f32(t98, t99)), vdup_n_f32(0));
                        v4f t101 = vcombine_f32(vpadd_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
                        v4f t102 = vcombine_f32(vrsqrte_f32(vget_low_f32(t101)), vdup_n_f32(0));
                        v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                        v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                        v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                        v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                        v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t106)), vdup_n_f32(0));
                        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                        v4f t109 = vmulxq_laneq_f32(t97, t108, 0);
                        At<f64>(frame, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t109), 0);
                        At<f32>(frame, 0x2C) = vgetq_lane_f32(t109, 2);
                        u64 v55 = At<u64>((void*)v53, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x20);
                        u64 r1 = ((u64 (*)(u64, u64, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v56)(v53, v9, (frame + 0x84), (frame + 0x24), v54, vgetq_lane_f32(t109, 0), vgetq_lane_f32(t97, 0), vgetq_lane_f32(t105, 0), vgetq_lane_f32(t106, 0), vgetq_lane_f32(t94, 0), t78, t79, t72);
                        if (!((((u32)r1 >> 0) & 1) == 0)) {
                            u64 v57 = self->mUnk30;
                            u64 v58 = self->mUnk38;
                            u64 v59 = self->mUnk20;
                            u64 v60 = self->mUnk28;
                            u64 v61 = self->mUnk40;
                            u64 v62 = self->mUnk48;
                            u64 v63 = self->mUnk50;
                            At<u64>(frame, 0x0) = v63;
                            u64 r2 = Fn_7100070F90(v60, v57, (frame + 0x4C), v58, v61, v59, v62, (frame + 0x98), (u64)At<u64>(frame, 0x0));
                            if ((u32)r2 != 0) {
                                u64 v64 = self->mUnk58;
                                At<u32>((void*)v64, 0x0) = (u32)r2;
                            }
                        }
                        m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m4 = 0x14;
                    } else {
                        m2 = l4;
                        m4 = l5;
                    }
                    u64 t110 = (u64)(l6 - 0x10ull);
                    if (l6 != 0x10ull) {
                        v4f nl4 = m2;
                        u64 nl5 = m4;
                        u64 nl6 = t110;
                        u64 nl7 = (u64)((u64)l7 + 0x10);
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m5 = m2;
                        m7 = m4;
                        m8 = t110;
                        break;
                    }
                }
                m9 = m5;
                m10 = m7;
                m11 = m8;
            }
            u64 v65 = self->mUnk58;
            u32 v66 = At<u32>((void*)v65, 0x0);
            v4f m12;
            u64 m13;
            if (v66 != 0) {
                u64 v67 = self->mUnk48;
                Fn_7100098290(v67, (frame + 0x98));
                m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m13 = 0x14;
            } else {
                m12 = m9;
                m13 = m10;
            }
            u64 v68 = At<u64>(frame, 0x10);
            u64 v69 = At<u64>(frame, 0x18);
            if ((u64)((u64)v69 + 0x4) != v68) {
                v4f nl0 = m12;
                u64 nl1 = m13;
                u64 nl2 = m11;
                u64 nl3 = (u64)((u64)v69 + 0x4);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
