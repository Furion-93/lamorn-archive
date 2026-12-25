// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj91AD8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
};

struct Ret91AD8 {
    u8 mPad0[0x30];
};

Ret91AD8 Fn_7100091AD8(Obj91AD8* self) __asm__("Fn_7100091AD8");

// 0x7100091AD8
Ret91AD8 Fn_7100091AD8(Obj91AD8* self) {
    Ret91AD8 ret;
    u64 v0 = self->mUnk18;
    u64 v1 = self->mUnk38;
    u32 v2 = At<u32>((void*)v0, 0xB0);
    u64 t0 = (u64)((u64)v2 & 0x7FFull);
    u64 t1 = (u64)&((f32*)(v1))[t0];
    u32 v3 = At<u32>((void*)v0, 0xA8);
    u32 v4 = At<u32>((void*)v0, 0xAC);
    u64 t2 = (u64)((u64)v4 & 0x7FFull);
    u64 t3 = (u64)((u64)v3 & 0x7FFull);
    u64 t4 = (u64)(v1 + (t2 << 2));
    u64 t5 = (u64)(v1 + (t3 << 2));
    u32 v5 = At<u32>((void*)t1, 0x0);
    u32 v6 = At<u32>((void*)t1, 0x4);
    u32 v7 = At<u32>((void*)t1, 0x8);
    f32 t6 = __builtin_bit_cast(f32, v5);
    f32 t7 = __builtin_bit_cast(f32, v6);
    u32 v8 = At<u32>((void*)v0, 0xB8);
    u32 v9 = At<u32>((void*)v0, 0xBC);
    f32 t8 = __builtin_bit_cast(f32, v7);
    u64 t9 = (u64)((u64)v9 & 0x7FFull);
    u64 t10 = (u64)((u64)v8 & 0x7FFull);
    u64 t11 = (u64)(v1 + (t9 << 2));
    u64 t12 = (u64)(v1 + (t10 << 2));
    if ((v5 == v6) ? v6 != v7 : 1) {
        f32 v10 = At<f32>((void*)t11, 0x8);  // cold
        f32 v11 = At<f32>((void*)t11, 0xC);  // cold
        f32 v12 = At<f32>((void*)t11, 0x0);  // cold
        f32 v13 = At<f32>((void*)t11, 0x4);  // cold
        f32 t13 = v13 + v13;  // cold
        f32 t14 = v11 + v11;  // cold
        f32 t15 = v10 + v10;  // cold
        f32 t16 = v12 * t14;  // cold
        f32 t17 = v11 * t14;  // cold
        f32 t18 = v13 * t13;  // cold
        f32 t19 = t13 * v11;  // cold
        f32 t20 = v10 * t15;  // cold
        f32 t21 = t13 * v10;  // cold
        f32 t22 = v12 * t15;  // cold
        f32 t23 = v12 * t13;  // cold
        f32 t24 = t15 * v11;  // cold
        f32 t25 = 1.0f - t18;  // cold
        f32 t26 = 1.0f - t20;  // cold
        f32 t27 = t21 - t16;  // cold
        f32 t28 = t21 + t16;  // cold
        f32 t29 = t19 + t22;  // cold
        f32 t30 = t19 - t22;  // cold
        f32 t31 = t25 - t17;  // cold
        f32 t32 = t26 - t17;  // cold
        f32 v14 = At<f32>((void*)t4, 0x8);  // cold
        f32 v15 = At<f32>((void*)t4, 0xC);  // cold
        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 1);  // cold
        f32 t34 = t23 + t24;  // cold
        f32 t35 = t24 - t23;  // cold
        f32 t36 = v15 + v15;  // cold
        f32 t37 = v14 + v14;  // cold
        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);  // cold
        f32 t39 = v14 * t37;  // cold
        f32 v16 = At<f32>((void*)t4, 0x0);  // cold
        f32 v17 = At<f32>((void*)t4, 0x4);  // cold
        f32 t40 = v17 + v17;  // cold
        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 1);  // cold
        u64 t42 = (u64)(t12 + 0x8ull);  // cold
        f32 t43 = v16 * t37;  // cold
        v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t33, 2);  // cold
        f32 t45 = t25 - t20;  // cold
        f32 t46 = v16 * t36;  // cold
        f32 t47 = v15 * t36;  // cold
        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t38, 2);  // cold
        f32 t49 = v17 * t40;  // cold
        f32 t50 = v16 * t40;  // cold
        f32 t51 = t40 * v14;  // cold
        f32 t52 = t40 * v15;  // cold
        f32 t53 = t37 * v15;  // cold
        f32 t54 = 1.0f - t39;  // cold
        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t41, 2);  // cold
        f32 t56 = 1.0f - t49;  // cold
        f32 t57 = t51 - t46;  // cold
        f32 t58 = t51 + t46;  // cold
        f32 t59 = t52 - t43;  // cold
        f32 t60 = t50 + t53;  // cold
        f32 t61 = t52 + t43;  // cold
        f32 t62 = t53 - t50;  // cold
        f32 t63 = t54 - t47;  // cold
        f32 t64 = t56 - t47;  // cold
        f32 v18 = At<f32>((void*)t12, 0x0);  // cold
        v4f t65 = vsetq_lane_f32(v18, t48, 3);  // cold
        f32 t66 = t56 - t39;  // cold
        f32 t67 = t57 * t7;  // cold
        f32 t68 = t58 * t6;  // cold
        f32 t69 = t59 * t6;  // cold
        f32 t70 = t60 * t7;  // cold
        f32 t71 = t61 * t8;  // cold
        f32 t72 = t62 * t8;  // cold
        f32 t73 = t63 * t6;  // cold
        f32 t74 = t64 * t7;  // cold
        f32 v19 = At<f32>((void*)t12, 0x4);  // cold
        v4f t75 = vsetq_lane_f32(v19, t44, 3);  // cold
        u64 t76 = (u64)(t5 + 0x8ull);  // cold
        f32 v20 = At<f32>((void*)t42, 0x0);  // cold
        v4f t77 = vsetq_lane_f32(v20, t55, 3);  // cold
        f32 t78 = t66 * t8;  // cold
        f32 v21 = At<f32>((void*)t5, 0x0);  // cold
        v4f t79 = vsetq_lane_f32(v21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);  // cold
        v4f t80 = vmulq_laneq_f32(t65, vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0);  // cold
        v4f t81 = vmulq_laneq_f32(t65, vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0);  // cold
        v4f t82 = vfmaq_laneq_f32(t80, t75, vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0);  // cold
        v4f t83 = vmulq_laneq_f32(t65, vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0);  // cold
        v4f t84 = vfmaq_laneq_f32(t83, t75, vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0);  // cold
        v4f t85 = vfmaq_laneq_f32(t81, t75, vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0);  // cold
        f32 v22 = At<f32>((void*)t76, 0x0);  // cold
        v4f t86 = vsetq_lane_f32(v22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);  // cold
        f32 v23 = At<f32>((void*)t5, 0x4);  // cold
        v4f t87 = vsetq_lane_f32(v23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);  // cold
        v4f t88 = vfmaq_laneq_f32(t84, t77, vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0);  // cold
        v4f t89 = vfmaq_laneq_f32(t82, t77, vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0);  // cold
        v4f t90 = vfmaq_laneq_f32(t85, t77, vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0);  // cold
        v4f t91 = vaddq_f32(t79, t88);  // cold
        v4f t92 = vaddq_f32(t87, t89);  // cold
        v4f t93 = vaddq_f32(t86, t90);  // cold
        At<u64>(&ret, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 0);  // cold
        At<u64>(&ret, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 1);  // cold
        At<u64>(&ret, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t92), 0);  // cold
        At<u64>(&ret, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t92), 1);  // cold
        At<u64>(&ret, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t93), 0);  // cold
        At<u64>(&ret, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t93), 1);  // cold
        return ret;  // cold
    } else {
        f32 v24 = At<f32>((void*)t12, 0x0);
        f32 v25 = At<f32>((void*)t12, 0x4);
        f32 t94 = v25 * t6;
        f32 v26 = At<f32>((void*)t12, 0x8);
        f32 v27 = At<f32>((void*)t4, 0x0);
        f32 v28 = At<f32>((void*)t4, 0x4);
        f32 v29 = At<f32>((void*)t11, 0x0);
        f32 v30 = At<f32>((void*)t11, 0x4);
        f32 t95 = v24 * t6;
        f32 v31 = At<f32>((void*)t4, 0x8);
        f32 v32 = At<f32>((void*)t4, 0xC);
        f32 t96 = v26 * t6;
        f32 v33 = At<f32>((void*)t11, 0x8);
        f32 v34 = At<f32>((void*)t11, 0xC);
        f32 t97 = v28 * v29;
        f32 t98 = __builtin_elementwise_fma(v27, v30, t97);
        f32 t99 = v31 * v29;
        f32 t100 = __builtin_elementwise_fma(v27, v33, t99);
        f32 t101 = v32 * v29;
        f32 t102 = __builtin_elementwise_fma(v27, v34, t101);
        f32 t103 = __builtin_elementwise_fma(v31, v34, t98);
        f32 t104 = t94 * v31;
        f32 t105 = __builtin_elementwise_fma(v32, v30, t100);
        f32 t106 = __builtin_elementwise_fma(v28, v33, t102);
        f32 t107 = t94 * v28;
        f32 t108 = __builtin_elementwise_fma(v28, t95, t104);
        f32 t109 = t96 * v31;
        f32 t110 = __builtin_elementwise_fma(v27, t95, t109);
        f32 t111 = t95 * v32;
        f32 t112 = __builtin_elementwise_fma(v27, t94, t111);
        f32 t113 = __builtin_elementwise_fma(v27, t96, t107);
        f32 t114 = __builtin_elementwise_fma(-(v33), v32, t103);
        f32 t115 = v31 * v33;
        f32 t116 = __builtin_elementwise_fma(v28, v30, t115);
        f32 t117 = __builtin_elementwise_fma(-(v34), v28, t105);
        f32 t118 = __builtin_elementwise_fma(-(t94), v32, t110);
        f32 t119 = __builtin_elementwise_fma(v32, t96, t108);
        f32 t120 = __builtin_elementwise_fma(-(t96), v28, t112);
        f32 t121 = __builtin_elementwise_fma(-(v30), v31, t106);
        f32 t122 = __builtin_elementwise_fma(-(t95), v31, t113);
        f32 t123 = __builtin_elementwise_fma(v32, v34, t116);
        f32 t124 = __builtin_elementwise_fma(v27, v29, -(t123));
        f32 t125 = t114 + t114;
        f32 t126 = t117 + t117;
        f32 t127 = v28 * t119;
        f32 t128 = __builtin_elementwise_fma(t118, v27, t127);
        f32 t129 = v31 * t119;
        f32 t130 = __builtin_elementwise_fma(t120, v27, t129);
        f32 t131 = v32 * t119;
        f32 t132 = t121 + t121;
        f32 t133 = __builtin_elementwise_fma(t122, v27, t131);
        f32 t134 = __builtin_elementwise_fma(-(t120), v32, t128);
        f32 t135 = __builtin_elementwise_fma(-(t122), v28, t130);
        f32 t136 = t114 * t125;
        f32 t137 = t117 * t126;
        f32 t138 = t117 * t125;
        f32 t139 = __builtin_elementwise_fma(v31, t122, t134);
        f32 t140 = __builtin_elementwise_fma(-(t118), v31, t133);
        f32 t141 = __builtin_elementwise_fma(v32, t118, t135);
        f32 t142 = t124 * t125;
        f32 t143 = t124 * t126;
        f32 t144 = t124 * t132;
        f32 t145 = t125 * t121;
        f32 t146 = t126 * t121;
        f32 t147 = t121 * t132;
        f32 t148 = 1.0f - t137;
        f32 t149 = 1.0f - t136;
        f32 v35 = At<f32>((void*)t5, 0x8);
        f32 t150 = __builtin_elementwise_fma(v28, t120, t140);
        f32 t151 = t138 - t144;
        f32 t152 = t138 + t144;
        f32 t153 = t145 + t143;
        f32 t154 = t145 - t143;
        f32 t155 = t146 - t142;
        f32 t156 = t142 + t146;
        f32 t157 = t148 - t147;
        f32 t158 = t149 - t147;
        f32 t159 = t149 - t137;
        f32 t160 = t151 * t7;
        f32 t161 = t153 * t8;
        f32 t162 = t155 * t8;
        f32 t163 = t152 * t6;
        f32 t164 = t154 * t6;
        f32 t165 = t156 * t7;
        f32 t166 = t159 * t8;
        f32 t167 = t157 * t6;
        f32 t168 = t158 * t7;
        At<f32>(&ret, 0x4) = t160;
        At<f32>(&ret, 0x8) = t161;
        f32 v36 = At<f32>((void*)t5, 0x0);
        f32 v37 = At<f32>((void*)t5, 0x4);
        At<f32>(&ret, 0x10) = t163;
        At<f32>(&ret, 0x18) = t162;
        At<f32>(&ret, 0x20) = t164;
        At<f32>(&ret, 0x24) = t165;
        At<f32>(&ret, 0x28) = t166;
        f32 t169 = v35 + t150;
        At<f32>(&ret, 0x0) = t167;
        At<f32>(&ret, 0x14) = t168;
        f32 t170 = v37 + t141;
        f32 t171 = v36 + t139;
        At<f32>(&ret, 0x2C) = t169;
        At<f32>(&ret, 0x1C) = t170;
        At<f32>(&ret, 0xC) = t171;
        return ret;
    }
}
