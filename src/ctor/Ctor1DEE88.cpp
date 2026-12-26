// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
u64 Fn_SharedPtrSet6_aSERKS_(void*, void*) __asm__("_ZN13SharedPtrSet6aSERKS_");

struct Obj1DEE88 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x90];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x338];
    u64 mUnk428;  // 0x428
};

struct Arg1_1DEE88 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

u64 Fn_71001DEE88(Obj1DEE88* self, Arg1_1DEE88* a1) __asm__("Fn_71001DEE88");

// 0x71001DEE88
u64 Fn_71001DEE88(Obj1DEE88* self, Arg1_1DEE88* a1) {
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc0[0x30];
    u64 v0 = self->mUnk428;
    u64 m21;
    if (v0 == 0) {
        m21 = v0;
    } else {
        u8* v1 = At<u8*>((void*)v0, 0);
        u64 v2 = At<u64>(v1, 0x20);
        u64 r0 = ((u64 (*)(u64, u64))v2)(v0, 0x65);
        u64 m14;
        if (r0 == 0) {
            m14 = r0;
        } else {
            f32 v3 = a1->mUnk00;
            f32 v4 = a1->mUnk04;
            f32 v5 = a1->mUnk10;
            f32 v6 = a1->mUnk14;
            f32 v7 = a1->mUnk18;
            f32 v8 = a1->mUnk1C;
            f32 v9 = a1->mUnk08;
            f32 v10 = a1->mUnk0C;
            f32 t0 = v6 * v8;
            f32 v11 = a1->mUnk20;
            f32 v12 = a1->mUnk24;
            f32 t1 = __builtin_elementwise_fma(v10, v4, t0);
            f32 t2 = -(v5 * v8);
            f32 t3 = __builtin_elementwise_fma(-(v10), v3, t2);
            f32 t4 = -(v7 * v8);
            f32 v13 = a1->mUnk28;
            f32 v14 = a1->mUnk2C;
            f32 t5 = -(v11);
            f32 t6 = -(v3);
            f32 t7 = -(v5);
            f32 t8 = __builtin_elementwise_fma(-(v10), v9, t4);
            At<f32>(loc30, 0) = t6;
            At<f32>(loc30, 0x4) = t7;
            At<f32>(loc30, 0x10) = v4;
            At<f32>(loc30, 0x14) = v6;
            f32 t9 = -(v9);
            f32 t10 = __builtin_elementwise_fma(-(v14), t5, -(t3));
            f32 t11 = __builtin_elementwise_fma(-(v14), v12, -(t1));
            f32 t12 = -(v7);
            f32 t13 = -(v13);
            At<f32>(loc30, 0x20) = t9;
            At<f32>(loc30, 0x24) = t12;
            At<f32>(loc30, 0x8) = t5;
            At<f32>(loc30, 0xC) = t10;
            f32 t14 = __builtin_elementwise_fma(-(v14), t13, -(t8));
            At<f32>(loc30, 0x18) = v12;
            At<f32>(loc30, 0x1C) = t11;
            At<f32>(loc30, 0x28) = t13;
            At<f32>(loc30, 0x2C) = t14;
            new ((loc0 + 0)) Result(InvertMatrix34((loc30 + 0)));
            u64 v15 = At<u64>(loc0, 0);
            u64 v16 = At<u64>(loc0, 0x8);
            u64 v17 = At<u64>(loc0, 0x10);
            u64 v18 = At<u64>(loc0, 0x18);
            u64 v19 = self->mUnk00;
            u64 v20 = self->mUnk08;
            u64 v21 = self->mUnk10;
            u64 v22 = self->mUnk18;
            v4f t15 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
            u64 v23 = At<u64>(loc0, 0x20);
            u64 v24 = At<u64>(loc0, 0x28);
            v4f t16 = vfmaq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 1);
            u64 v25 = self->mUnk20;
            u64 v26 = self->mUnk28;
            u64 v27 = self->mUnkC0;
            u64 v28 = self->mUnkC8;
            u64 v29 = self->mUnkD0;
            u64 v30 = self->mUnkD8;
            v4f t17 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0);
            v4f t18 = vfmaq_laneq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 1);
            v4f t19 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 3);
            v4f t20 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 2);
            v4f t21 = vfmaq_laneq_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 2);
            u64 v31 = self->mUnkE0;
            u64 v32 = self->mUnkE8;
            v4f t22 = vaddq_f32(t20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
            v4f t23 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0);
            v4f t24 = vfmaq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 1);
            v4f t25 = vfmaq_laneq_f32(t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 2);
            v4f t26 = vaddq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
            v4f t27 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0);
            v4f t28 = vfmaq_laneq_f32(t27, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 1);
            v4f t29 = vfmaq_laneq_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 2);
            v4f t30 = vaddq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
            v4f t31 = vsetq_lane_f32(vgetq_lane_f32(t19, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
            v4f t32 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 3);
            v4f t33 = vsetq_lane_f32(vgetq_lane_f32(t32, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
            f32 t34 = vgetq_lane_f32(t30, 2);
            v4f t35 = vaddq_f32(t31, t21);
            v4f t36 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 0);
            v4f t37 = vfmaq_laneq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 1);
            v4f t38 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 0);
            v4f t39 = vfmaq_laneq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 1);
            v4f t40 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 3);
            f32 t41 = vgetq_lane_f32(t30, 1);
            v4f t42 = vsetq_lane_f32(vgetq_lane_f32(t40, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
            v4f t43 = vfmaq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 2);
            v4f t44 = vfmaq_laneq_f32(t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 2);
            f32 t45 = vgetq_lane_f32(t26, 1);
            f32 t46 = vgetq_lane_f32(t26, 2);
            v4f t47 = vaddq_f32(t42, t43);
            f32 t48 = -(t45);
            v4f t49 = vaddq_f32(t33, t44);
            f32 t50 = -(t46);
            f32 t51 = -(vgetq_lane_f32(t26, 0));
            f32 t52 = t48 * vgetq_lane_f32(t30, 0);
            f32 t53 = t50 * vgetq_lane_f32(t30, 1);
            f32 t54 = __builtin_elementwise_fma(t34, vgetq_lane_f32(t26, 1), t53);
            f32 t55 = t51 * vgetq_lane_f32(t30, 2);
            f32 t56 = __builtin_elementwise_fma(vgetq_lane_f32(t30, 0), vgetq_lane_f32(t26, 2), t55);
            f32 t57 = __builtin_elementwise_fma(t41, vgetq_lane_f32(t26, 0), t52);
            f32 t58 = t56 * vgetq_lane_f32(t22, 1);
            f32 t59 = __builtin_elementwise_fma(t54, vgetq_lane_f32(t22, 0), t58);
            f32 t60 = __builtin_elementwise_fma(t57, vgetq_lane_f32(t22, 2), t59);
            f32 t61 = __builtin_fabsf(t60);
            f32 m4;
            f32 m3;
            f32 m5;
            f32 m0;
            f32 m1;
            f32 m8;
            f32 m7;
            f32 m9;
            f32 m6;
            if (t61 <= 7.450580596923828e-09f) {
                m4 = 1.0f;
                m3 = 0.0f;
                m5 = 0.0f;
                m0 = 0.0f;
                m1 = 1.0f;
                m8 = 0.0f;
                m7 = 0.0f;
                m9 = 0.0f;
                m6 = 1.0f;
            } else {
                f32 t62 = vgetq_lane_f32(t22, 1);
                f32 t63 = vgetq_lane_f32(t22, 2);
                f32 t64 = 1.0f / t60;
                f32 t65 = -(t62 * t34);
                f32 t66 = __builtin_elementwise_fma(t63, t41, t65);
                f32 t67 = -(t63 * t45);
                f32 t68 = __builtin_elementwise_fma(t62, t46, t67);
                f32 t69 = -(vgetq_lane_f32(t22, 0) * t46);
                f32 t70 = __builtin_elementwise_fma(t63, vgetq_lane_f32(t26, 0), t69);
                f32 t71 = -(vgetq_lane_f32(t22, 0) * t41);
                f32 t72 = t54 * t64;
                f32 t73 = t66 * t64;
                f32 t74 = t68 * t64;
                f32 t75 = -(t63 * vgetq_lane_f32(t30, 0));
                f32 t76 = __builtin_elementwise_fma(vgetq_lane_f32(t22, 0), t34, t75);
                f32 t77 = __builtin_elementwise_fma(t62, vgetq_lane_f32(t30, 0), t71);
                f32 t78 = -(t62 * vgetq_lane_f32(t26, 0));
                f32 t79 = __builtin_elementwise_fma(vgetq_lane_f32(t22, 0), t45, t78);
                f32 t80 = t56 * t64;
                f32 t81 = t70 * t64;
                f32 t82 = t57 * t64;
                f32 t83 = t76 * t64;
                f32 t84 = t77 * t64;
                f32 t85 = t79 * t64;
                m4 = t72;
                m3 = t80;
                m5 = t82;
                m0 = t73;
                m1 = t83;
                m8 = t84;
                m7 = t74;
                m9 = t81;
                m6 = t85;
            }
            At<f32>((void*)r0, 0x40) = m4;
            At<f32>((void*)r0, 0x44) = m3;
            At<u64>((void*)r0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
            At<u64>((void*)r0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
            At<u64>((void*)r0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0);
            At<u64>((void*)r0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 1);
            At<f32>((void*)r0, 0x48) = m5;
            At<u32>((void*)r0, 0x4C) = 0;
            At<f32>((void*)r0, 0x50) = m0;
            At<f32>((void*)r0, 0x54) = m1;
            At<f32>((void*)r0, 0x58) = m8;
            At<u32>((void*)r0, 0x5C) = 0;
            At<f32>((void*)r0, 0x60) = m7;
            At<f32>((void*)r0, 0x64) = m9;
            At<f32>((void*)r0, 0x68) = m6;
            At<u32>((void*)r0, 0x6C) = 0;
            At<u64>((void*)r0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t47), 0);
            At<u64>((void*)r0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t47), 1);
            u64 r2 = Fn_SharedPtrSet6_aSERKS_((u8*)r0 + 0x70, (u8*)self + 0x1E0);
            m14 = r2;
        }
        m21 = m14;
    }
    return m21;
}
