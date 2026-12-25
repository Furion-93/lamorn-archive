// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj1B8368 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct Ret1B8368 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

Ret1B8368 Init1B8368(Obj1B8368* self, u8* a1, u32 a2);

// 0x71001B8368
Ret1B8368 Init1B8368(Obj1B8368* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x60];
    Ret1B8368 ret;
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    f32 v3 = At<f32>((void*)v2, 0x10);
    f32 v4 = At<f32>((void*)v2, 0x14);
    u64 v5 = At<u64>((void*)v2, 0xC0);
    u64 v6 = At<u64>((void*)v2, 0xC8);
    f32 v7 = At<f32>((void*)v2, 0x20);
    f32 v8 = At<f32>((void*)v2, 0x24);
    u64 t1 = (u64)(((u32)((u32)a2 & 0x1u) == 0) ? (u64)(u64)G_71013C0168 : (u64)((u64)v2 + 0xD0));
    f32 v9 = At<f32>((void*)v2, 0x18);
    f32 v10 = At<f32>((void*)v2, 0x1C);
    f32 t2 = -(v9 * v8);
    f32 v11 = At<f32>((void*)v2, 0x28);
    f32 v12 = At<f32>((void*)v2, 0x2C);
    f32 t3 = __builtin_elementwise_fma(v4, v11, t2);
    f32 t4 = -(v3 * v11);
    f32 t5 = __builtin_elementwise_fma(v9, v7, t4);
    f32 t6 = -(v4 * v7);
    f32 v13 = At<f32>((void*)v2, 0x0);
    f32 v14 = At<f32>((void*)v2, 0x4);
    f32 t7 = __builtin_elementwise_fma(v3, v8, t6);
    f32 v15 = At<f32>((void*)v2, 0x8);
    f32 v16 = At<f32>((void*)v2, 0xC);
    f32 t8 = -(v15 * v7);
    u64 v17 = At<u64>((void*)v2, 0xA0);
    u64 v18 = At<u64>((void*)v2, 0xA8);
    u64 v19 = At<u64>((void*)v2, 0xB0);
    u64 v20 = At<u64>((void*)v2, 0xB8);
    f32 t9 = -(v13 * v8);
    f32 t10 = __builtin_elementwise_fma(v14, v7, t9);
    f32 t11 = -(v15 * v4);
    f32 t12 = v14 * t5;
    f32 t13 = __builtin_elementwise_fma(v13, t3, t12);
    f32 t14 = __builtin_elementwise_fma(v15, t7, t13);
    f32 t15 = 1.0f / t14;
    f32 t16 = -(v14 * v11);
    f32 t17 = __builtin_elementwise_fma(v13, v11, t8);
    f32 t18 = __builtin_elementwise_fma(v14, v9, t11);
    f32 t19 = -(v13 * v9);
    f32 t20 = __builtin_elementwise_fma(v15, v3, t19);
    f32 t21 = __builtin_elementwise_fma(v15, v8, t16);
    f32 t22 = -(v14 * v3);
    f32 t23 = __builtin_elementwise_fma(v13, v4, t22);
    v4f t24 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 3);
    u64 v21 = At<u64>((void*)t1, 0x20);
    u64 v22 = At<u64>((void*)t1, 0x28);
    u64 v23 = At<u64>((void*)t1, 0x0);
    u64 v24 = At<u64>((void*)t1, 0x8);
    u64 v25 = At<u64>((void*)t1, 0x10);
    u64 v26 = At<u64>((void*)t1, 0x18);
    v4f t25 = vsetq_lane_f32(vgetq_lane_f32(t24, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t26 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 3);
    v4f t27 = vsetq_lane_f32(vgetq_lane_f32(t26, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t28 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 3);
    v4f t29 = vsetq_lane_f32(vgetq_lane_f32(t28, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 t30 = t5 * t15;
    v4f t31 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0);
    v4f t32 = vfmaq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 1);
    v4f t33 = vfmaq_laneq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 2);
    f32 t34 = t17 * t15;
    f32 t35 = t3 * t15;
    f32 t36 = t10 * t15;
    f32 t37 = t23 * t15;
    f32 t38 = t20 * t15;
    v4f t39 = vaddq_f32(t25, t33);
    f32 t40 = t21 * t15;
    v4f t41 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
    v4f t42 = vfmaq_laneq_f32(t41, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 1);
    v4f t43 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 0);
    v4f t44 = vfmaq_laneq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 1);
    f32 t45 = -(v10 * t34);
    f32 t46 = __builtin_elementwise_fma(-(t30), v16, t45);
    v4f t47 = vfmaq_laneq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 2);
    v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 1);
    f32 t49 = t7 * t15;
    v4f t50 = vfmaq_laneq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 2);
    f32 t51 = -(v10 * t40);
    f32 t52 = __builtin_elementwise_fma(-(t35), v16, t51);
    v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 1);
    f32 t54 = -(v10 * t36);
    f32 t55 = __builtin_elementwise_fma(-(t49), v16, t54);
    v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
    f32 t57 = t18 * t15;
    v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t48, 2);
    v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t53, 2);
    f32 t60 = __builtin_elementwise_fma(-(t57), v12, t52);
    v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t56, 2);
    f32 t62 = __builtin_elementwise_fma(-(t37), v12, t55);
    v4f t63 = vdupq_laneq_f32(t39, 3);
    f32 v27 = At<f32>((void*)v2, 0x30);
    v4f t64 = vaddq_f32(t27, t47);
    v4f t65 = vaddq_f32(t29, t50);
    v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t59, 3);
    f32 t67 = __builtin_elementwise_fma(-(t38), v12, t46);
    v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), t61, 3);
    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(t63, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t70 = vdupq_laneq_f32(t64, 3);
    v4f t71 = vmulq_laneq_f32(t66, t64, 0);
    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), t58, 3);
    v4f t73 = vsetq_lane_f32(vgetq_lane_f32(t70, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t74 = vdupq_laneq_f32(t65, 3);
    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(t74, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t76 = vfmaq_laneq_f32(t71, t72, t64, 1);
    v4f t77 = vmulq_laneq_f32(t66, t39, 0);
    v4f t78 = vfmaq_laneq_f32(t77, t72, t39, 1);
    v4f t79 = vmulq_laneq_f32(t66, t65, 0);
    v4f t80 = vfmaq_laneq_f32(t79, t72, t65, 1);
    v4f t81 = vfmaq_laneq_f32(t78, t68, t39, 2);
    v4f t82 = vfmaq_laneq_f32(t76, t68, t64, 2);
    v4f t83 = vfmaq_laneq_f32(t80, t68, t65, 2);
    u64 v28 = At<u64>(a1, 0x20);
    u64 v29 = At<u64>(a1, 0x28);
    v4f t84 = vaddq_f32(t69, t81);
    v4f t85 = vdupq_laneq_f32(t84, 3);
    v4f t86 = vaddq_f32(t73, t82);
    u64 v30 = At<u64>(a1, 0x0);
    u64 v31 = At<u64>(a1, 0x8);
    u64 v32 = At<u64>(a1, 0x10);
    u64 v33 = At<u64>(a1, 0x18);
    v4f t87 = vaddq_f32(t75, t83);
    v4f t88 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t84, 0);
    v4f t89 = vfmaq_laneq_f32(t88, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), t84, 1);
    v4f t90 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t86, 0);
    v4f t91 = vfmaq_laneq_f32(t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), t86, 1);
    v4f t92 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t87, 0);
    v4f t93 = vfmaq_laneq_f32(t92, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), t87, 1);
    v4f t94 = vsetq_lane_f32(vgetq_lane_f32(t85, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t95 = vdupq_laneq_f32(t86, 3);
    v4f t96 = vfmaq_laneq_f32(t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), t87, 2);
    v4f t97 = vfmaq_laneq_f32(t89, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), t84, 2);
    v4f t98 = vfmaq_laneq_f32(t91, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), t86, 2);
    f32 v34 = At<f32>((void*)v2, 0x130);
    v4f t99 = vsetq_lane_f32(vgetq_lane_f32(t95, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t100 = vdupq_laneq_f32(t87, 3);
    v4f t101 = vsetq_lane_f32(vgetq_lane_f32(t100, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 t102 = __builtin_fabsf(v27 - v34);
    v4f t103 = vaddq_f32(t94, t97);
    v4f t104 = vaddq_f32(t99, t98);
    v4f t105 = vaddq_f32(t101, t96);
    ret.mUnk00 = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
    At<u64>(&ret, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
    ret.mUnk10 = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
    At<u64>(&ret, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
    ret.mUnk20 = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 0);
    ret.mUnk28 = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 1);
    f32 v35 = At<f32>(G_71013BEF18, 0);
    u64 m5;
    f32 m0;
    if (t102 < v35) {
        m5 = (u64)(u64)self;
        m0 = v35;
    } else {
        f32 v36 = At<f32>(G_71013BED94, 0);
        f32 v37 = At<f32>(G_71013BE478, 0);
        f32 t106 = v34 * v36;
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
        f32 t107 = t106 * v37;
        f32 t108 = t107 * 0.5f;
        f32 r0 = Fn_tanf(t108);
        [[gnu::nodebug]] f32 t109 = v27 * v36;
        [[gnu::nodebug]] f32 t110 = t109 * v37;
        f32 t111 = t110 * 0.5f;
        f32 r1 = Fn_tanf(t111);
        f32 t112 = r0 / r1;
        u64 v38 = At<u64>(frame, 0x0);
        u64 v39 = At<u64>(frame, 0x8);
        f32 t113 = t112 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 3);
        At<f32>(&ret, 0xC) = t113;
        u64 v40 = At<u64>(frame, 0x10);
        u64 v41 = At<u64>(frame, 0x18);
        f32 t114 = t112 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 3);
        At<f32>(&ret, 0x1C) = t114;
        m5 = 0x0;
        m0 = t114;
    }
    return ret;
}
