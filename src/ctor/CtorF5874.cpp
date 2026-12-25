// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF5874 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x24C];
    u8 mUnk314;  // 0x314
};

u32 Fn_71000F5874(ObjF5874* self, u8* a1) __asm__("Fn_71000F5874");

// 0x71000F5874
u32 Fn_71000F5874(ObjF5874* self, u8* a1) {
    u64 v0 = self->mUnkC0;
    if (v0 == 0) {
        return 0x0;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        if (v1 == 0) {
            return 0x0;  // cold
        } else {
            u32 v2 = (u32)At<u16>((void*)v1, 0x9A);
            if (((v2 >> 13) & 1) != 0) {
                u64 v3 = At<u64>((void*)v1, 0x190);  // cold
                u64 v4 = At<u64>((void*)v1, 0x198);  // cold
                u64 v5 = At<u64>((void*)v1, 0x1A0);  // cold
                At<u64>(self, 0x304) = v4;  // cold
                At<u64>(self, 0x30C) = v5;  // cold
                At<u64>(self, 0x2FC) = v3;  // cold
                u32 v6 = (u32)At<u16>((void*)v1, 0x9A);  // cold
                u32 t0 = (u32)(v6 & 0xFFFFDFFFu);  // cold
                At<u16>((void*)v1, 0x9A) = (u16)t0;  // cold
                self->mUnk314 = 0x1;  // cold
                u64 v7 = self->mUnk20;  // cold
                u32 v8 = At<u32>(self, 0x304);  // cold
                u32 v9 = At<u32>(self, 0x310);  // cold
                u64 v10 = At<u64>((void*)v7, 0x38);  // cold
                f32 v11 = At<f32>((void*)v10, 0x30);  // cold
                f32 v12 = At<f32>((void*)v10, 0x34);  // cold
                f32 v13 = At<f32>((void*)v10, 0x0);  // cold
                f32 v14 = At<f32>((void*)v10, 0x4);  // cold
                f32 v15 = At<f32>((void*)v10, 0x8);  // cold
                f32 v16 = At<f32>((void*)v10, 0x10);  // cold
                f32 v17 = At<f32>((void*)v10, 0x14);  // cold
                f32 t1 = v12 * v14;  // cold
                f32 v18 = At<f32>((void*)v10, 0x20);  // cold
                f32 v19 = At<f32>((void*)v10, 0x24);  // cold
                f32 t2 = v11 * v13;  // cold
                f32 t3 = v11 * v16;  // cold
                f32 t4 = v12 * v17;  // cold
                f32 v20 = At<f32>((void*)v10, 0x38);  // cold
                f32 t5 = v11 * v18;  // cold
                f32 t6 = v12 * v19;  // cold
                f32 v21 = At<f32>((void*)v10, 0x18);  // cold
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);  // cold
                f32 v22 = At<f32>((void*)v10, 0x28);  // cold
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);  // cold
                f32 t9 = v20 * v15;  // cold
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);  // cold
                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t7, 2);  // cold
                f32 t12 = v20 * v21;  // cold
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t10, 2);  // cold
                f32 t14 = v20 * v22;  // cold
                f64 v23 = At<f64>(self, 0x2FC);  // cold
                u64 t15 = (u64)((u64)v8 | 0x3F80000000000000ull);  // cold
                u64 t16 = (u64)((u64)v9 | 0x3F80000000000000ull);  // cold
                f64 t17 = __builtin_bit_cast(f64, t15);  // cold
                f32 v24 = At<f32>((void*)v10, 0xC);  // cold
                v4f t18 = vsetq_lane_f32(v24, t11, 3);  // cold
                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t8, 2);  // cold
                f64 v25 = At<f64>(self, 0x308);  // cold
                v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0))), 1));  // cold
                f64 t21 = __builtin_bit_cast(f64, t16);  // cold
                f32 v26 = At<f32>((void*)v10, 0x1C);  // cold
                v4f t22 = vsetq_lane_f32(v26, t13, 3);  // cold
                v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0))), 1));  // cold
                f32 v27 = At<f32>((void*)v10, 0x2C);  // cold
                v4f t24 = vsetq_lane_f32(v27, t19, 3);  // cold
                v4f t25 = vmulq_f32(t18, t20);  // cold
                v4f t26 = vmulq_f32(t22, t20);  // cold
                v4f t27 = vmulq_f32(t18, t23);  // cold
                v4f t28 = vmulq_f32(t22, t23);  // cold
                v4f t29 = vmulq_f32(t24, t20);  // cold
                v4f t30 = vmulq_f32(t24, t23);  // cold
                v4f t31 = vminq_f32(t25, t27);  // cold
                v4f t32 = vmaxq_f32(t25, t27);  // cold
                v4f t33 = vextq_f32(t32, t32, 2);  // cold
                v4f t34 = vminq_f32(t26, t28);  // cold
                v4f t35 = vextq_f32(t34, t34, 2);  // cold
                v4f t36 = vmaxq_f32(t26, t28);  // cold
                v4f t37 = vextq_f32(t36, t36, 2);  // cold
                v4f t38 = vminq_f32(t29, t30);  // cold
                v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t33, t32)), vdup_n_f32(0));  // cold
                v4f t40 = vmaxq_f32(t29, t30);  // cold
                v4f t41 = vextq_f32(t31, t31, 2);  // cold
                v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t31)), vdup_n_f32(0));  // cold
                v4f t43 = vextq_f32(t38, t38, 2);  // cold
                v4f t44 = vextq_f32(t40, t40, 2);  // cold
                v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t34)), vdup_n_f32(0));  // cold
                v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t36)), vdup_n_f32(0));  // cold
                v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t38)), vdup_n_f32(0));  // cold
                v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t40)), vdup_n_f32(0));  // cold
                v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));  // cold
                v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));  // cold
                v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));  // cold
                v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));  // cold
                v4f t53 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));  // cold
                v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));  // cold
                v4f t55 = vcombine_f32(vzip1_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));  // cold
                v4f t56 = vcombine_f32(vzip1_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));  // cold
                At<f32>(a1, 0x8) = vgetq_lane_f32(t53, 0);  // cold
                At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t55), 0);  // cold
                At<f64>(a1, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);  // cold
                At<f32>(a1, 0x14) = vgetq_lane_f32(t54, 0);  // cold
                return 0x1;  // cold
            } else {
                u32 v28 = (u32)self->mUnk314;
                if (v28 == 0) {
                    return 0x0;  // cold
                } else {
                    u64 v29 = self->mUnk20;
                    u32 v30 = At<u32>(self, 0x304);
                    u32 v31 = At<u32>(self, 0x310);
                    u64 v32 = At<u64>((void*)v29, 0x38);
                    f32 v33 = At<f32>((void*)v32, 0x30);
                    f32 v34 = At<f32>((void*)v32, 0x34);
                    f32 v35 = At<f32>((void*)v32, 0x0);
                    f32 v36 = At<f32>((void*)v32, 0x4);
                    f32 v37 = At<f32>((void*)v32, 0x8);
                    f32 v38 = At<f32>((void*)v32, 0x10);
                    f32 v39 = At<f32>((void*)v32, 0x14);
                    f32 t57 = v34 * v36;
                    f32 v40 = At<f32>((void*)v32, 0x20);
                    f32 v41 = At<f32>((void*)v32, 0x24);
                    f32 t58 = v33 * v35;
                    f32 t59 = v33 * v38;
                    f32 t60 = v34 * v39;
                    f32 v42 = At<f32>((void*)v32, 0x38);
                    f32 t61 = v33 * v40;
                    f32 t62 = v34 * v41;
                    f32 v43 = At<f32>((void*)v32, 0x18);
                    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 1);
                    f32 v44 = At<f32>((void*)v32, 0x28);
                    v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 1);
                    f32 t65 = v42 * v37;
                    v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 1);
                    v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t63, 2);
                    f32 t68 = v42 * v43;
                    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t66, 2);
                    f32 t70 = v42 * v44;
                    f64 v45 = At<f64>(self, 0x2FC);
                    u64 t71 = (u64)((u64)v30 | 0x3F80000000000000ull);
                    u64 t72 = (u64)((u64)v31 | 0x3F80000000000000ull);
                    f64 t73 = __builtin_bit_cast(f64, t71);
                    f32 v46 = At<f32>((void*)v32, 0xC);
                    v4f t74 = vsetq_lane_f32(v46, t67, 3);
                    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t64, 2);
                    f64 v47 = At<f64>(self, 0x308);
                    v4f t76 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t73, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v45, vdupq_n_f64(0), 0))), 1));
                    f64 t77 = __builtin_bit_cast(f64, t72);
                    f32 v48 = At<f32>((void*)v32, 0x1C);
                    v4f t78 = vsetq_lane_f32(v48, t69, 3);
                    v4f t79 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0))), 1));
                    f32 v49 = At<f32>((void*)v32, 0x2C);
                    v4f t80 = vsetq_lane_f32(v49, t75, 3);
                    v4f t81 = vmulq_f32(t74, t76);
                    v4f t82 = vmulq_f32(t78, t76);
                    v4f t83 = vmulq_f32(t74, t79);
                    v4f t84 = vmulq_f32(t78, t79);
                    v4f t85 = vmulq_f32(t80, t76);
                    v4f t86 = vmulq_f32(t80, t79);
                    v4f t87 = vminq_f32(t81, t83);
                    v4f t88 = vmaxq_f32(t81, t83);
                    v4f t89 = vextq_f32(t88, t88, 2);
                    v4f t90 = vminq_f32(t82, t84);
                    v4f t91 = vextq_f32(t90, t90, 2);
                    v4f t92 = vmaxq_f32(t82, t84);
                    v4f t93 = vextq_f32(t92, t92, 2);
                    v4f t94 = vminq_f32(t85, t86);
                    v4f t95 = vcombine_f32(vget_low_f32(vaddq_f32(t89, t88)), vdup_n_f32(0));
                    v4f t96 = vmaxq_f32(t85, t86);
                    v4f t97 = vextq_f32(t87, t87, 2);
                    v4f t98 = vcombine_f32(vget_low_f32(vaddq_f32(t97, t87)), vdup_n_f32(0));
                    v4f t99 = vextq_f32(t94, t94, 2);
                    v4f t100 = vextq_f32(t96, t96, 2);
                    v4f t101 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t90)), vdup_n_f32(0));
                    v4f t102 = vcombine_f32(vget_low_f32(vaddq_f32(t93, t92)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vget_low_f32(vaddq_f32(t99, t94)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t96)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vpadd_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vpadd_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                    v4f t108 = vcombine_f32(vpadd_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vpadd_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t110 = vcombine_f32(vpadd_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t111 = vcombine_f32(vzip1_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                    v4f t112 = vcombine_f32(vzip1_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                    At<f32>(a1, 0x8) = vgetq_lane_f32(t109, 0);
                    At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t111), 0);
                    At<f64>(a1, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t112), 0);
                    At<f32>(a1, 0x14) = vgetq_lane_f32(t110, 0);
                    return 0x1;
                }
            }
        }
    }
}
