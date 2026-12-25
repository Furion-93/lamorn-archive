// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Result Fn_DecomposeTransform(void*, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");

struct Obj406D48 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x28];
    u8 mUnk60;  // 0x60
};

void Fn_7100406D48(Obj406D48* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100406D48");

// 0x7100406D48
void Fn_7100406D48(Obj406D48* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 locC[0x74];
    u64 v0 = self->mUnk00;
    u32 v1 = (u32)(s16)At<u16>((void*)v0, 0x1A);
    if (((v1 >> 31) & 1) != 0) {
        new ((locC + 0x24)) Result(Fn_DecomposeTransform((u8*)self + 0x8, f0, f1, f2, f3));  // cold
        f64 v2 = At<f64>(locC, 0x24);  // cold
        f64 v3 = At<f64>(locC, 0x2C);  // cold
        At<f64>(self, 0x40) = v3;  // cold
        f64 v4 = At<f64>(locC, 0x34);  // cold
        f64 v5 = At<f64>(locC, 0x3C);  // cold
        At<f64>(self, 0x50) = v5;  // cold
        At<f64>(self, 0x38) = v2;  // cold
        f64 v6 = At<f64>(locC, 0x44);  // cold
        At<f64>(self, 0x48) = v4;  // cold
        At<f64>(self, 0x58) = v6;  // cold
    } else {
        u64 v7 = (u64)(s16)At<u16>((void*)v0, 0x18);
        u64 t0 = (u64)((u64)v1 & 0xFFFFull);
        u64 t1 = (u64)(t0 - v7);
        u64 t2 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x68u);
        u64 t3 = (u64)(t2 + 0x8ull);
        new ((locC + 0x24)) Result(Fn_InvertMatrix34(t3));
        u64 v8 = At<u64>(self, 0x24);
        u64 v9 = At<u64>(self, 0x2C);
        u64 v10 = At<u64>(locC, 0x24);
        u64 v11 = At<u64>(locC, 0x2C);
        u64 v12 = At<u64>(locC, 0x34);
        u64 v13 = At<u64>(locC, 0x3C);
        u64 v14 = At<u64>(locC, 0x44);
        u64 v15 = At<u64>(locC, 0x4C);
        f32 v16 = self->mUnk10;
        f32 v17 = self->mUnk1C;
        f32 v18 = self->mUnk20;
        f32 t4 = v18 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
        f32 t5 = v17 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
        f32 t6 = __builtin_elementwise_fma(v16, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0), t4);
        f32 t7 = v17 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
        f32 v19 = self->mUnk08;
        f32 v20 = self->mUnk0C;
        f32 t8 = __builtin_elementwise_fma(v20, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0), t7);
        f32 t9 = __builtin_elementwise_fma(v20, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0), t5);
        f32 t10 = v17 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
        f32 t11 = __builtin_elementwise_fma(v20, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0), t10);
        f32 t12 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2);
        f32 t13 = v18 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
        f32 t14 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
        f32 t15 = v18 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
        f32 t16 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
        f32 t17 = __builtin_elementwise_fma(v16, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0), t15);
        f32 t18 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
        f32 t19 = __builtin_elementwise_fma(v16, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0), t13);
        f32 t20 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 3);
        f32 t21 = __builtin_elementwise_fma(t12, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2), t8);
        f64 v21 = At<f64>(self, 0x14);
        f32 t22 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
        f32 t23 = __builtin_elementwise_fma(t12, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2), t9);
        f32 t24 = t16 * vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
        f32 t25 = __builtin_elementwise_fma(v19, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0), t24);
        f32 t26 = t14 * vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
        f32 t27 = __builtin_elementwise_fma(v19, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0), t26);
        f32 t28 = t18 * vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
        f32 t29 = __builtin_elementwise_fma(v19, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0), t28);
        f32 v22 = At<f32>((void*)t2, 0x48);
        f32 v23 = At<f32>((void*)t2, 0x4C);
        f32 t30 = __builtin_elementwise_fma(t12, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2), t11);
        f32 t31 = __builtin_elementwise_fma(t20, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2), t17);
        f32 t32 = __builtin_elementwise_fma(t22, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2), t25);
        f32 t33 = __builtin_elementwise_fma(t22, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2), t29);
        f32 t34 = __builtin_elementwise_fma(t20, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2), t19);
        f32 t35 = __builtin_elementwise_fma(t20, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2), t6);
        f32 t36 = __builtin_elementwise_fma(t22, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2), t27);
        f32 v24 = At<f32>((void*)t2, 0x50);
        f32 t37 = t21 * v22;
        f32 t38 = t23 * v23;
        f32 t39 = v22 * t34;
        f32 t40 = t35 * v23;
        v4f t41 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t42 = t30 * v24;
        f32 t43 = t31 * v24;
        f32 t44 = t33 * v24;
        f32 t45 = t38 * t38;
        f32 t46 = __builtin_elementwise_fma(t37, t37, t45);
        f32 t47 = t36 * v22;
        f32 t48 = t32 * v23;
        f32 t49 = t40 * t40;
        f32 t50 = __builtin_elementwise_fma(t39, t39, t49);
        f32 t51 = __builtin_elementwise_fma(t42, t42, t46);
        f32 t52 = t48 * t48;
        f32 t53 = __builtin_elementwise_fma(t47, t47, t52);
        v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t41, 0);
        f32 t55 = __builtin_elementwise_fma(t43, t43, t50);
        v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), t41, 0);
        f32 t57 = __builtin_elementwise_fma(t44, t44, t53);
        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t41, 0);
        v4f t59 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
        v4f t60 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
        f64 v25 = At<f64>(G_71013BF2E0, 0);
        u32 v26 = self->mUnk34;
        v4f t61 = vcombine_f32(vget_low_f32(vmaxq_f32(t54, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vget_low_f32(vmaxq_f32(t56, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t61)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(t62)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t67)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t68)), vdup_n_f32(0));
        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t69)), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t70)), vdup_n_f32(0));
        v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t72)), vdup_n_f32(0));
        v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
        v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t75)), vdup_n_f32(0));
        v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t74)), vdup_n_f32(0));
        v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
        v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t78)), vdup_n_f32(0));
        v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
        v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t76)), vdup_n_f32(0));
        v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t80)), vdup_n_f32(0));
        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t79)), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t82)), vdup_n_f32(0));
        v4f t85 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t86 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t87 = vzip1q_f32(t59, t85);
        v4f t88 = vzip2q_f32(t59, t85);
        v4f t89 = vzip1q_f32(t60, t86);
        v4f t90 = vzip2q_f32(t60, t86);
        f64 t91 = __builtin_bit_cast(f64, (u64)v26);
        v4f t92 = vmulq_laneq_f32(t87, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 0);
        v4f t93 = vfmaq_laneq_f32(t92, t88, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
        f32 t94 = t47 * vgetq_lane_f32(t84, 0);
        f32 t95 = t48 * vgetq_lane_f32(t84, 0);
        f32 t96 = 1.0f / vgetq_lane_f32(t83, 0);
        v4f t97 = vfmaq_laneq_f32(t93, t89, vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0)), 0);
        f32 t98 = t38 * vgetq_lane_f32(t83, 0);
        f32 t99 = t44 * vgetq_lane_f32(t84, 0);
        f32 t100 = 1.0f / vgetq_lane_f32(t84, 0);
        f32 t101 = t37 * vgetq_lane_f32(t83, 0);
        f32 t102 = t43 * vgetq_lane_f32(t81, 0);
        At<f32>(locC, 0x0) = t94;
        At<f32>(locC, 0x4) = t101;
        At<f32>(locC, 0x18) = t99;
        v4f t103 = vaddq_f32(t90, t97);
        f32 t104 = t42 * vgetq_lane_f32(t83, 0);
        f32 t105 = t39 * vgetq_lane_f32(t81, 0);
        f32 t106 = t40 * vgetq_lane_f32(t81, 0);
        At<f64>(self, 0x54) = vgetq_lane_f64(vreinterpretq_f64_f32(t103), 0);
        At<f32>(self, 0x5C) = vgetq_lane_f32(t103, 2);
        f32 t107 = 1.0f / vgetq_lane_f32(t81, 0);
        At<f32>(locC, 0x10) = t98;
        At<f32>(locC, 0x14) = t106;
        At<f32>(locC, 0x1C) = t104;
        At<f32>(locC, 0x20) = t102;
        At<f32>(locC, 0x8) = t105;
        At<f32>(locC, 0xC) = t95;
        At<f32>(self, 0x48) = t100;
        At<f32>(self, 0x4C) = t96;
        At<f32>(self, 0x50) = t107;
        Floats4f r2 = Fn_RotationToQuat113A7C((locC + 0x0));
        At<f32>(self, 0x38) = r2.f0;
        At<f32>(self, 0x3C) = r2.f1;
        At<f32>(self, 0x40) = r2.f2;
        At<f32>(self, 0x44) = r2.f3;
    }
    self->mUnk60 = 0x1;
}
