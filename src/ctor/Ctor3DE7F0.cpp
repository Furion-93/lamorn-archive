// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000F3EBC(void*, u64) __asm__("Fn_71000F3EBC");
u64 Fn_Init3304E0(void*, u64, u64, f32, f32) __asm__("_Z10Init3304E0P9Obj3304E0mPhff");

struct Obj3DE7F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 Fn_71003DE7F0(Obj3DE7F0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71003DE7F0");

// 0x71003DE7F0
u32 Fn_71003DE7F0(Obj3DE7F0* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x78];
    alignas(16) u8 loc80[0x4F0];
    At<u64>(loc8, 0x0) = a1;
    At<u64>(loc8, 0x8) = a2;
    At<void*>(loc8, 0x10) = (loc80 + 0x40);
    At<u64>(loc80, 0x3C) = 0x1;
    u64 t0 = (u64)((u64)(u64)((loc80 + 0x20)) | 0x8ull);
    u32 m9;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = 0x48;
    u64 l3 = 0x1;
    for (;;) {
    cont0:;
        u64 v0 = self->mUnk20;
        u32 t1 = (u32)((u32)l3 - 0x1u);
        u64 v1 = At<u64>(loc8, 0x10);
        u64 t2 = (u64)((u8*)v1) + ((u64)(s32)t1 << 2);
        u64 v2 = (u64)(s32)At<u32>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v0, 0x48);
        At<u32>(loc80, 0x3C) = t1;
        u64 t3 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)(u32)l2);
        u32 v4 = At<u32>((void*)t3, 0x44);
        if (v4 != 0) {
            if (v4 != 0x1u) {
                if (t1 != 0) {
                    u64 nl2 = 0x48;
                    u64 nl3 = (u64)t1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m9 = 0x0;
                    break;
                }
            } else {
                u64 t4 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)(u32)l2);
                u32 v5 = At<u32>((void*)t4, 0x40);
                u64 v6 = (u64)(s32)At<u32>((void*)t4, 0x3C);
                if ((s32)(u32)v6 >= (s32)v5) {
                    if (t1 != 0) {
                        u64 nl2 = 0x48;
                        u64 nl3 = (u64)t1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m9 = 0x0;
                        break;
                    }
                } else {
                    u64 t5 = (u64)(v6 << 4);
                    f32 l4 = l0;
                    u64 l5 = l1;
                    u64 l6 = v6;
                    u64 l7 = t5;
                    for (;;) {
                        u64 v7 = self->mUnk20;
                        u64 v8 = self->mUnk28;
                        u64 v9 = At<u64>((void*)v7, 0x38);
                        u64 v10 = At<u64>((void*)v8, 0x20);
                        u64 v11 = At<u64>((void*)v8, 0x28);
                        u64 v12 = At<u64>((void*)v8, 0x0);
                        u64 v13 = At<u64>((void*)v8, 0x8);
                        u64 v14 = At<u64>((void*)v8, 0x10);
                        u64 v15 = At<u64>((void*)v8, 0x18);
                        u64 t6 = (u64)(v9 + l7);
                        u64 v16 = At<u64>((void*)v7, 0x28);
                        u64 v17 = At<u64>((void*)v7, 0x58);
                        u64 v18 = (u64)(s32)At<u32>((void*)t6, 0x0);
                        u64 v19 = (u64)(s32)At<u32>((void*)t6, 0x4);
                        u64 t7 = (u64)(v16 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0xCu);
                        f64 v20 = At<f64>((void*)t7, 0x0);
                        v4f t8 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))));
                        v4f t9 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))));
                        v4f t10 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t11 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t12 = vzip1q_f32(t8, t10);
                        v4f t13 = vzip2q_f32(t8, t10);
                        u32 v21 = At<u32>((void*)t7, 0x8);
                        v4f t14 = vzip1q_f32(t9, t11);
                        v4f t15 = vzip2q_f32(t9, t11);
                        f64 t16 = __builtin_bit_cast(f64, (u64)v21);
                        u64 t17 = (u64)(v16 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0xCu);
                        v4f t18 = vmulq_laneq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 0);
                        v4f t19 = vfmaq_laneq_f32(t18, t13, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 1);
                        v4f t20 = vfmaq_laneq_f32(t19, t14, vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)), 0);
                        f64 v22 = At<f64>((void*)t17, 0x0);
                        u32 v23 = At<u32>((void*)t17, 0x8);
                        v4f t21 = vmulq_laneq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)), 0);
                        v4f t22 = vfmaq_laneq_f32(t21, t13, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)), 1);
                        f64 t23 = __builtin_bit_cast(f64, (u64)v23);
                        u64 v24 = (u64)(s32)At<u32>((void*)t6, 0x8);
                        u64 t24 = (u64)(v16 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0xCu);
                        v4f t25 = vfmaq_laneq_f32(t22, t14, vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)), 0);
                        v4f t26 = vaddq_f32(t15, t20);
                        At<f64>(loc80, 0x440) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
                        v4f t27 = vaddq_f32(t15, t25);
                        f64 v25 = At<f64>((void*)t24, 0x0);
                        u32 v26 = At<u32>((void*)t24, 0x8);
                        v4f t28 = vmulq_laneq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 0);
                        v4f t29 = vfmaq_laneq_f32(t28, t13, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 1);
                        f64 t30 = __builtin_bit_cast(f64, (u64)v26);
                        u64 v27 = (u64)(s16)At<u16>((void*)t6, 0xC);
                        At<f64>(loc80, 0x44C) = vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0);
                        u64 t31 = (u64)(v17 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x14u);
                        v4f t32 = vfmaq_laneq_f32(t29, t14, vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0)), 0);
                        At<f32>(loc80, 0x448) = vgetq_lane_f32(t26, 2);
                        u64 v28 = At<u64>(loc80, 0x440);
                        u32 v29 = At<u32>(loc80, 0x448);
                        f64 t33 = __builtin_bit_cast(f64, v28);
                        At<u64>(loc80, 0x20) = v28;
                        At<u64>(loc80, 0x2C) = v28;
                        At<u32>(loc80, 0x28) = v29;
                        u64 v30 = At<u64>((void*)t31, 0x0);
                        u64 v31 = At<u64>((void*)t31, 0x8);
                        u32 v32 = At<u32>((void*)t31, 0x10);
                        At<u64>(loc80, 0x464) = v30;
                        At<u64>(loc80, 0x46C) = v31;
                        u64 v33 = self->mUnk10;
                        At<u32>(loc80, 0x474) = v32;
                        v4f t34 = vaddq_f32(t15, t32);
                        v4f t35 = vextq_f32(t26, t26, 2);
                        v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)), t27)), vdup_n_f32(0));
                        u32 v34 = At<u32>((void*)v33, 0x14);
                        v4f t37 = vsetq_lane_f32(0.0f, t35, 1);
                        v4f t38 = vuzp1q_f32(t27, t34);
                        v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t37), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), 1));
                        v4f t40 = vextq_f32(t27, t27, 2);
                        v4f t41 = vzip2q_f32(t27, t38);
                        v4f t42 = vsetq_lane_f32(0.0f, t40, 1);
                        At<f64>(loc80, 0x454) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
                        v4f t43 = vextq_f32(t34, t34, 1);
                        At<f64>(loc80, 0x45C) = vgetq_lane_f64(vreinterpretq_f64_f32(t43), 0);
                        u64 v35 = At<u64>(loc80, 0x20);
                        u64 v36 = At<u64>(loc80, 0x28);
                        At<f64>(loc80, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
                        v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0), vreinterpretq_u64_f32(t27), 1));
                        v4f t45 = vmaxq_f32(t39, t44);
                        v4f t46 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), t44);
                        At<f64>(loc80, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
                        u32 t47 = __builtin_bit_cast(u32, vgetq_lane_f32(t45, 2));
                        At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t46, 2);
                        f64 v37 = At<f64>(loc80, 0x458);
                        u64 v38 = At<u64>(loc80, 0x20);
                        u64 v39 = At<u64>(loc80, 0x28);
                        v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f64 t49 = __builtin_bit_cast(f64, (u64)t47);
                        At<f64>(loc80, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
                        v4f t50 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t36), 1));
                        v4f t51 = vextq_f32(t34, t34, 2);
                        v4f t52 = vsetq_lane_f32(0.0f, t51, 1);
                        v4f t53 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0))), 1));
                        v4f t54 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), t53);
                        At<f64>(loc80, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
                        v4f t55 = vmaxq_f32(t50, t53);
                        f64 t56 = __builtin_bit_cast(f64, (u64)v34);
                        u32 t57 = __builtin_bit_cast(u32, vgetq_lane_f32(t55, 2));
                        At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t54, 2);
                        f64 v40 = At<f64>((void*)v33, 0xC);
                        v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
                        u64 v41 = At<u64>(loc80, 0x20);
                        u64 v42 = At<u64>(loc80, 0x28);
                        f64 t59 = __builtin_bit_cast(f64, (u64)t57);
                        v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t48), 1));
                        u64 v43 = At<u64>((void*)v33, 0x0);
                        u64 v44 = At<u64>((void*)v33, 0x8);
                        v4f t61 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t58));
                        v4f t62 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t60));
                        v4f t63 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t61), vreinterpretq_u32_f32(t62)));
                        v4f t64 = vsetq_lane_f32(0.0f, t63, 3);
                        v4f t65 = vextq_f32(t64, t64, 2);
                        v4f t66 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t65), vreinterpretq_u32_f32(t63)))), vdup_n_f32(0));
                        v4f t67 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t66)), vget_low_u32(vreinterpretq_u32_f32(t66))), vdup_n_u32(0)));
                        u32 t68 = __builtin_bit_cast(u32, vgetq_lane_f32(t67, 0));
                        if (t68 == 0) {
                            f32 t69 = vgetq_lane_f32(t26, 2);
                            u64 t70 = (u64)(v28 >> 32);
                            f32 t71 = vgetq_lane_f32(t27, 2);
                            f32 t72 = vgetq_lane_f32(t34, 2);
                            f32 t73 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 1);
                            f32 t74 = vgetq_lane_f32(t27, 1);
                            f32 t75 = vgetq_lane_f32(t27, 0) - vgetq_lane_f32(t26, 0);
                            f32 t76 = __builtin_bit_cast(f32, (u32)t70);
                            f32 t77 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v37)) - vgetq_lane_f32(t26, 0);
                            u64 v45 = self->mUnk30;
                            u32 v46 = At<u32>((void*)v45, 0x14);
                            u32 v47 = At<u32>((void*)v45, 0x18);
                            f32 t78 = t74 - t76;
                            f32 t79 = t71 - t69;
                            f32 t80 = t73 - t76;
                            f32 t81 = t72 - t69;
                            u32 v48 = At<u32>(loc80, 0x46C);
                            u32 v49 = At<u32>(loc80, 0x470);
                            u32 v50 = At<u32>(loc80, 0x474);
                            u32 v51 = At<u32>((void*)v45, 0x1C);
                            u32 v52 = At<u32>((void*)v45, 0x20);
                            u64 v53 = self->mUnk18;
                            u32 t82 = (u32)(v51 | v49);
                            f32 t83 = -(t80 * t79);
                            f32 t84 = __builtin_elementwise_fma(t78, t81, t83);
                            f32 t85 = -(t81 * t75);
                            f32 t86 = __builtin_elementwise_fma(t79, t77, t85);
                            f32 t87 = -(t77 * t78);
                            f32 t88 = __builtin_elementwise_fma(t75, t80, t87);
                            u32 t89 = (u32)(v52 | v50);
                            At<u32>(loc80, 0x10) = t89;
                            v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                            v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
                            v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                            v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t92, 1);
                            v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t94)), vdup_n_f32(0));
                            v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t95, 2);
                            v4f t98 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                            v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
                            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                            v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                            v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                            v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                            v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
                            v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                            v4f t106 = vmulxq_laneq_f32(t97, t105, 0);
                            At<f32>(loc80, 0x1C) = vgetq_lane_f32(t106, 2);
                            u32 v54 = At<u32>(loc80, 0x464);
                            u32 v55 = At<u32>(loc80, 0x468);
                            At<f64>(loc80, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(t106), 0);
                            u32 t107 = (u32)(((v46 != 0x450076D4u) ? v46 == 0x1344B4AAu : 1) ? v55 : v46);
                            u32 t108 = (u32)((v47 == 0x1344B4AAu) ? v48 : v47);
                            At<u32>(loc80, 0x0) = v54;
                            At<u32>(loc80, 0x4) = t107;
                            At<u32>(loc80, 0x8) = t108;
                            At<u32>(loc80, 0xC) = t82;
                            u64 v56 = At<u64>((void*)v53, 0x0);
                            u64 v57 = At<u64>((void*)v56, 0x18);
                            u64 r0 = ((u64 (*)(u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v57)(v53, v45, (loc80 + 0x0), (loc80 + 0x14), vgetq_lane_f32(t106, 0), vgetq_lane_f32(t104, 0), t86, vgetq_lane_f32(t102, 0), vgetq_lane_f32(t97, 0), vgetq_lane_f32(t103, 0), t80, t78);
                            if ((((u32)r0 >> 0) & 1) == 0) {
                                u64 v58 = (u64)(s32)At<u32>((void*)t4, 0x40);
                                if ((s64)(u64)((u64)l6 + 0x1) < (s64)v58) {
                                    f32 nl4 = 0.0f;
                                    u64 nl5 = r0;
                                    u64 nl6 = (u64)((u64)l6 + 0x1);
                                    u64 nl7 = (u64)((u64)l7 + 0x10);
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    if (t1 != 0) {
                                        f32 nl0 = 0.0f;
                                        u64 nl1 = r0;
                                        u64 nl2 = 0x48;
                                        u64 nl3 = (u64)t1;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        goto cont0;
                                    } else {
                                        m9 = 0x0;
                                        goto brk0;
                                    }
                                }
                            } else {
                                u64 v59 = At<u64>(loc8, 0x0);
                                f32 v60 = At<f32>((void*)v59, 0x0);
                                u64 v61 = At<u64>(loc8, 0x8);
                                u64 v62 = self->mUnk00;
                                u64 v63 = self->mUnk08;
                                f32 v64 = At<f32>((void*)v61, 0x0);
                                u64 r1 = Fn_Init3304E0((loc80 + 0x440), v63, v62, v64, v60);
                                if ((((u32)r1 >> 0) & 1) == 0) {
                                    u64 v65 = (u64)(s32)At<u32>((void*)t4, 0x40);
                                    if ((s64)(u64)((u64)l6 + 0x1) < (s64)v65) {
                                        u64 nl5 = r1;
                                        u64 nl6 = (u64)((u64)l6 + 0x1);
                                        u64 nl7 = (u64)((u64)l7 + 0x10);
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        if (t1 != 0) {
                                            u64 nl1 = r1;
                                            u64 nl2 = 0x48;
                                            u64 nl3 = (u64)t1;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            goto cont0;
                                        } else {
                                            m9 = 0x0;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m9 = 0x1;
                                    goto brk0;
                                }
                            }
                        } else {
                            u64 v66 = (u64)(s32)At<u32>((void*)t4, 0x40);
                            if ((s64)(u64)((u64)l6 + 0x1) < (s64)v66) {
                                f32 nl4 = vgetq_lane_f32(t26, 0);
                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                l4 = nl4;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                if (t1 != 0) {
                                    f32 nl0 = vgetq_lane_f32(t26, 0);
                                    u64 nl1 = l5;
                                    u64 nl2 = 0x48;
                                    u64 nl3 = (u64)t1;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    goto cont0;
                                } else {
                                    m9 = 0x0;
                                    goto brk0;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 t109 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)(u32)l2);
            u32 v67 = At<u32>((void*)t109, 0x3C);
            u32 v68 = At<u32>((void*)t109, 0x40);
            u64 t110 = (u64)(s32)v68;
            u64 m8;
            u64 m6;
            if ((s32)v67 >= (s32)(u32)t110) {
                m8 = (u64)t1;
                m6 = l1;
            } else {
                u64 v69 = self->mUnk28;
                u64 t111 = (u64)(s32)v67;
                u64 v70 = self->mUnk10;
                u64 t112 = (u64)(v3 + (u64)(s64)(s32)(u32)t111 * (u64)(s64)(s32)(u32)l2);
                u64 t113 = (u64)(t110 - t111);
                u64 t114 = (u64)(t112 + 0x20ull);
                u64 v71 = At<u64>((void*)v69, 0x0);
                u64 v72 = At<u64>((void*)v69, 0x8);
                u64 v73 = At<u64>((void*)v69, 0x10);
                u64 v74 = At<u64>((void*)v69, 0x18);
                At<u64>(loc8, 0x58) = v73;
                At<u64>(loc8, 0x60) = v74;
                At<u64>(loc8, 0x68) = v71;
                At<u64>(loc8, 0x70) = v72;
                v4f t115 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), 3);
                v4f t116 = vsetq_lane_f32(vgetq_lane_f32(t115, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t117 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74))), 3);
                v4f t118 = vsetq_lane_f32(vgetq_lane_f32(t117, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                At<u64>(loc8, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t116), 0);
                At<u64>(loc8, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t116), 1);
                u64 v75 = At<u64>((void*)v69, 0x20);
                u64 v76 = At<u64>((void*)v69, 0x28);
                v4f t119 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76))), 3);
                At<u64>(loc8, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t118), 0);
                At<u64>(loc8, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t118), 1);
                At<u64>(loc8, 0x38) = v75;
                At<u64>(loc8, 0x40) = v76;
                v4f t120 = vsetq_lane_f32(vgetq_lane_f32(t119, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t120), 0);
                At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t120), 1);
                u64 m5;
                u64 m1;
                v4f l8 = t119;
                u64 l9 = l1;
                u64 l10 = (u64)v67;
                u64 l11 = t114;
                u64 l12 = t113;
                u64 l13 = (u64)t1;
                for (;;) {
                    u64 v77 = At<u64>((void*)l11, -0x20);
                    u64 v78 = At<u64>((void*)l11, -0x18);
                    u64 v79 = At<u64>((void*)l11, -0x10);
                    u64 v80 = At<u64>((void*)l11, -0x8);
                    u64 v81 = At<u64>((void*)l11, 0x0);
                    u64 v82 = At<u64>((void*)l11, 0x8);
                    u64 v83 = At<u64>(loc8, 0x38);
                    u64 v84 = At<u64>(loc8, 0x40);
                    u64 v85 = At<u64>((void*)l11, 0x10);
                    At<u64>(loc80, 0x470) = v85;
                    u32 v86 = At<u32>((void*)l11, 0x18);
                    At<u32>(loc80, 0x478) = v86;
                    u64 v87 = At<u64>(loc8, 0x58);
                    u64 v88 = At<u64>(loc8, 0x60);
                    u64 v89 = At<u64>(loc8, 0x68);
                    u64 v90 = At<u64>(loc8, 0x70);
                    v4f t121 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 0);
                    v4f t122 = vfmaq_laneq_f32(t121, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 1);
                    v4f t123 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 0);
                    v4f t124 = vfmaq_laneq_f32(t123, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 1);
                    v4f t125 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 0);
                    v4f t126 = vfmaq_laneq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 1);
                    u64 v91 = At<u64>(loc8, 0x48);
                    u64 v92 = At<u64>(loc8, 0x50);
                    v4f t127 = vfmaq_laneq_f32(t122, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 2);
                    v4f t128 = vfmaq_laneq_f32(t124, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 2);
                    v4f t129 = vfmaq_laneq_f32(t126, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 2);
                    v4f t130 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), t127);
                    u64 v93 = At<u64>(loc8, 0x18);
                    u64 v94 = At<u64>(loc8, 0x20);
                    u64 v95 = At<u64>(loc8, 0x28);
                    u64 v96 = At<u64>(loc8, 0x30);
                    v4f t131 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), t128);
                    v4f t132 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), t129);
                    At<u64>(loc80, 0x440) = vgetq_lane_u64(vreinterpretq_u64_f32(t130), 0);
                    At<u64>(loc80, 0x448) = vgetq_lane_u64(vreinterpretq_u64_f32(t130), 1);
                    At<u64>(loc80, 0x450) = vgetq_lane_u64(vreinterpretq_u64_f32(t131), 0);
                    At<u64>(loc80, 0x458) = vgetq_lane_u64(vreinterpretq_u64_f32(t131), 1);
                    At<u64>(loc80, 0x460) = vgetq_lane_u64(vreinterpretq_u64_f32(t132), 0);
                    At<u64>(loc80, 0x468) = vgetq_lane_u64(vreinterpretq_u64_f32(t132), 1);
                    u64 r2 = Fn_71000F3EBC((loc80 + 0x440), v70);
                    u64 m0;
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        m0 = l13;
                    } else {
                        u64 v97 = At<u64>(loc8, 0x10);
                        u64 t133 = (u64)((u8*)v97) + ((u64)(s32)(u32)l13 << 2);
                        At<u32>((void*)t133, 0x0) = (u32)l10;
                        u32 v98 = At<u32>(loc80, 0x3C);
                        u32 t134 = (u32)(v98 + 0x1u);
                        At<u32>(loc80, 0x3C) = t134;
                        m0 = (u64)t134;
                    }
                    u64 t135 = (u64)(l12 - 0x1ull);
                    u32 t136 = (u32)((u32)l10 + 0x1u);
                    if (l12 != 0x1ull) {
                        u64 nl9 = r2;
                        u64 nl10 = (u64)t136;
                        u64 nl11 = (u64)((u64)l11 + 0x48);
                        u64 nl12 = t135;
                        u64 nl13 = m0;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m5 = m0;
                        m1 = r2;
                        break;
                    }
                }
                m8 = m5;
                m6 = m1;
            }
            if ((u32)m8 != 0) {
                u64 nl1 = m6;
                u64 nl2 = 0x48;
                u64 nl3 = m8;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m9 = 0x0;
                break;
            }
        }
    }
    brk0:;
    return m9;
}
