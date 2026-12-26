// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct ObjE1C0E0 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
};

u32 InitE1C0E0(ObjE1C0E0* self, u8* a1, u8* a2);

// 0x7100E1C0E0
u32 InitE1C0E0(ObjE1C0E0* self, u8* a1, u8* a2) {
    u8* v0 = (u8*)self->mUnk28;
    f32 v1 = At<f32>(a1, 0);
    f32 v2 = At<f32>(a1, 0x4);
    f32 v3 = At<f32>(a1, 0x8);
    f32 v4 = At<f32>(v0, 0xC);
    f32 v5 = At<f32>(v0, 0x10);
    f32 v6 = At<f32>(v0, 0x14);
    f32 t0 = v2 * v5;
    u32 v7 = At<u32>(v0, 0x8);
    u32 v8 = At<u32>(v0, 0);
    u32 v9 = At<u32>(v0, 0x4);
    f32 t1 = v3 * v6;
    f32 t2 = v1 * v4;
    u32 t3 = __builtin_floorf(t0) != __builtin_floorf(t0) ? 0 : __builtin_floorf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t0);
    f32 t4 = __builtin_floorf(t0);
    u32 t5 = __builtin_floorf(t1) != __builtin_floorf(t1) ? 0 : __builtin_floorf(t1) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t1) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t1);
    u32 t6 = __builtin_floorf(t2) != __builtin_floorf(t2) ? 0 : __builtin_floorf(t2) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t2) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t2);
    f32 t7 = __builtin_floorf(t2);
    f32 t8 = __builtin_floorf(t1);
    f32 t9 = t2 - t7;
    f32 t10 = t0 - t4;
    f32 t11 = t1 - t8;
    u32 t12 = (u32)(v9 == 0 ? 0 : ((s32)t3 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t3 : (s32)t3 / (s32)v9);
    u32 t13 = (u32)(v7 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t5 : (s32)t5 / (s32)v7);
    f32 t14 = 1.0f - t10;
    f32 t15 = 1.0f - t11;
    f32 t16 = 1.0f - t9;
    v4f t17 = vdupq_laneq_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0);
    v4f t18 = vdupq_laneq_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0);
    u32 t19 = t3 - t12 * v9;
    u32 t20 = (u32)(v8 == 0 ? 0 : ((s32)t6 == (u32)1 << 31 && (s32)v8 == -1) ? (s32)t6 : (s32)t6 / (s32)v8);
    u32 t21 = t5 - t13 * v7;
    u32 t22 = t6 - t20 * v8;
    u32 t23 = (u32)(v9 & (u32)((s32)t19 >> 31));
    u32 t24 = t23 + t19;
    u32 t25 = (u32)(v7 & (u32)((s32)t21 >> 31));
    u32 t26 = t25 + t21;
    u32 t27 = t24 + 1;
    u32 t28 = t26 + 1;
    u32 t29 = (u32)(v8 & (u32)((s32)t22 >> 31));
    u32 t30 = t29 + t22;
    u32 v10 = At<u32>(v0, 0x18);
    u64 v11 = At<u64>(v0, 0x40);
    u32 t31 = t26 * v8;
    u32 t32 = v10 * t24;
    u32 t33 = (u32)(v9 == 0 ? 0 : ((s32)t27 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t27 : (s32)t27 / (s32)v9);
    u32 t34 = t27 - t33 * v9;
    u32 t35 = t30 + 1;
    u32 t36 = (u32)(v7 == 0 ? 0 : ((s32)t28 == (u32)1 << 31 && (s32)v7 == -1) ? (s32)t28 : (s32)t28 / (s32)v7);
    u32 t37 = t28 - t36 * v7;
    u32 t38 = t32 + t30;
    u32 t39 = (u32)(v8 == 0 ? 0 : ((s32)t35 == (u32)1 << 31 && (s32)v8 == -1) ? (s32)t35 : (s32)t35 / (s32)v8);
    u32 t40 = t35 - t39 * v8;
    u32 t41 = t38 + t31;
    u32 t42 = t32 + t40;
    u32 t43 = t37 * v8;
    u32 t44 = t38 + t43;
    u32 t45 = t42 + t31;
    u32 t46 = t42 + t43;
    u32 t47 = v10 * t34;
    u32 t48 = t47 + t30;
    u32 t49 = t47 + t40;
    u32 t50 = t48 + t31;
    u32 t51 = t49 + t31;
    u32 t52 = t48 + t43;
    u32 t53 = t49 + t43;
    u8* t54 = (u8*)((u64)(v11 + (u64)(s64)(s32)t41 * (u64)(s64)(s32)0xCu));
    f64 v12 = At<f64>(t54, 0);
    f64 t55 = __builtin_bit_cast(f64, (u64)At<u32>(t54, 0x8));
    v4f t56 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), 1));
    u8* t57 = (u8*)((u64)(v11 + (u64)(s64)(s32)t45 * (u64)(s64)(s32)0xCu));
    f64 v14 = At<f64>(t57, 0);
    f64 t58 = __builtin_bit_cast(f64, (u64)At<u32>(t57, 0x8));
    u8* t59 = (u8*)((u64)(v11 + (u64)(s64)(s32)t44 * (u64)(s64)(s32)0xCu));
    u8* t60 = (u8*)((u64)(v11 + (u64)(s64)(s32)t52 * (u64)(s64)(s32)0xCu));
    u8* t61 = (u8*)((u64)(v11 + (u64)(s64)(s32)t53 * (u64)(s64)(s32)0xCu));
    v4f t62 = vmulxq_f32(t56, t17);
    v4f t63 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), 1));
    f64 v16 = At<f64>(t59, 0);
    f64 t64 = __builtin_bit_cast(f64, (u64)At<u32>(t59, 0x8));
    u8* t65 = (u8*)((u64)(v11 + (u64)(s64)(s32)t46 * (u64)(s64)(s32)0xCu));
    v4f t66 = vmulxq_f32(t63, t17);
    v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
    f64 v18 = At<f64>(t65, 0);
    f64 t68 = __builtin_bit_cast(f64, (u64)At<u32>(t65, 0x8));
    u8* t69 = (u8*)((u64)(v11 + (u64)(s64)(s32)t50 * (u64)(s64)(s32)0xCu));
    v4f t70 = vmulxq_f32(t67, t17);
    v4f t71 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t68, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), 1));
    f64 v20 = At<f64>(t69, 0);
    f64 t72 = __builtin_bit_cast(f64, (u64)At<u32>(t69, 0x8));
    u8* t73 = (u8*)((u64)(v11 + (u64)(s64)(s32)t51 * (u64)(s64)(s32)0xCu));
    v4f t74 = vmulxq_f32(t71, t17);
    v4f t75 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));
    f64 v22 = At<f64>(t73, 0);
    f64 t76 = __builtin_bit_cast(f64, (u64)At<u32>(t73, 0x8));
    v4f t77 = vfmaq_laneq_f32(t62, t75, vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0);
    v4f t78 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t76, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), 1));
    f64 v24 = At<f64>(t60, 0);
    f64 t79 = __builtin_bit_cast(f64, (u64)At<u32>(t60, 0x8));
    v4f t80 = vfmaq_laneq_f32(t66, t78, vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0);
    v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));
    f64 v26 = At<f64>(t61, 0);
    f64 t82 = __builtin_bit_cast(f64, (u64)At<u32>(t61, 0x8));
    v4f t83 = vfmaq_laneq_f32(t70, t81, vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0);
    v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
    v4f t85 = vfmaq_laneq_f32(t74, t84, vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0);
    v4f t86 = vdupq_laneq_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0);
    v4f t88 = vfmaq_laneq_f32(vmulxq_f32(t77, t86), t83, vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0);
    v4f t90 = vfmaq_laneq_f32(vmulxq_f32(t80, t86), t85, vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0);
    v4f t92 = vfmaq_laneq_f32(vmulxq_f32(t88, t18), t90, vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0);
    At<f64>(a2, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t92), 0);
    At<f32>(a2, 0x8) = vgetq_lane_f32(t92, 2);
    return 1;
}
