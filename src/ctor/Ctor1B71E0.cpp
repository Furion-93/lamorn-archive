// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2d {
    f64 f0, f1;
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

Result Fn_DecomposeTransform(void*, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");

struct Obj1B71E0 {
    u8 mPad0[0x16];
    u16 mUnk16;  // 0x16
};

Floats2d Fn_71001B71E0(Obj1B71E0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001B71E0");

// 0x71001B71E0
Floats2d Fn_71001B71E0(Obj1B71E0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x28];
    alignas(16) u8 loc30[0x30];
    u32 v0 = (u32)self->mUnk16;
    u64 t0 = (u64)((u64)(u64)self + (u64)v0);
    u64 v1 = (u64)(s16)At<u16>((void*)t0, 0x28);
    u64 t1 = (u64)(t0 + v1);
    u64 v2 = At<u64>((void*)t1, 0x10);
    u64 m5;
    u32 m2;
    f64 m0;
    u64 m4;
    f64 m1;
    if (v2 == 0) {
        new ((loc30 + 0x0)) Result(Fn_DecomposeTransform(a1, f0, f1, f2, f3));
        u32 v3 = (u32)self->mUnk16;
        u64 t2 = (u64)((u64)(u64)self + (u64)v3);
        u32 v4 = At<u32>(loc30, 0x1C);
        f64 v5 = At<f64>(loc30, 0x0);
        f64 v6 = At<f64>(loc30, 0x8);
        u64 v7 = (u64)(s16)At<u16>((void*)t2, 0x28);
        u64 t3 = (u64)(t2 + v7);
        u64 v8 = (u64)(s16)At<u16>((void*)t3, 0x2C);
        u64 t4 = (u64)(t2 + v8);
        At<f64>((void*)t4, 0x0) = v5;
        At<f64>((void*)t4, 0x8) = v6;
        f64 v9 = At<f64>(loc30, 0x20);
        m5 = t4;
        m2 = v4;
        m0 = v9;
        m4 = t2;
        m1 = v6;
    } else {
        new ((loc30 + 0x0)) Result(Fn_InvertMatrix34(v2));
        u64 v10 = At<u64>(loc30, 0x0);
        u64 v11 = At<u64>(loc30, 0x8);
        u64 v12 = At<u64>(loc30, 0x10);
        u64 v13 = At<u64>(loc30, 0x18);
        u64 v14 = At<u64>(a1, 0x0);
        u64 v15 = At<u64>(a1, 0x8);
        u64 v16 = At<u64>(a1, 0x10);
        u64 v17 = At<u64>(a1, 0x18);
        u64 v18 = At<u64>(loc30, 0x20);
        u64 v19 = At<u64>(loc30, 0x28);
        v4f t5 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
        v4f t6 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
        v4f t7 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
        v4f t8 = vfmaq_laneq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
        v4f t9 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
        v4f t10 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 1);
        f32 v20 = At<f32>((void*)v2, 0x30);
        f32 v21 = At<f32>((void*)v2, 0x34);
        v4f t11 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
        v4f t12 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 3);
        f32 v22 = At<f32>((void*)v2, 0x38);
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(t11, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t14 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 3);
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(t12, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        f32 t16 = 1.0f / v20;
        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(t14, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u64 v23 = At<u64>(a1, 0x20);
        u64 v24 = At<u64>(a1, 0x28);
        v4f t18 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
        v4f t19 = vfmaq_laneq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 2);
        v4f t20 = vfmaq_laneq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
        v4f t21 = vaddq_f32(t15, t18);
        f32 t22 = 1.0f / v21;
        v4f t23 = vaddq_f32(t17, t19);
        f32 t24 = t16 * vgetq_lane_f32(t21, 0);
        f32 t25 = t16 * vgetq_lane_f32(t21, 1);
        v4f t26 = vaddq_f32(t13, t20);
        f32 t27 = t16 * vgetq_lane_f32(t21, 2);
        f32 t28 = t16 * vgetq_lane_f32(t21, 3);
        f32 t29 = v20 * t24;
        f32 t30 = 1.0f / v22;
        f32 t31 = v21 * t25;
        At<f32>(loc30, 0x0) = t29;
        At<f32>(loc30, 0x4) = t31;
        f32 t32 = v22 * t27;
        f32 t33 = t22 * vgetq_lane_f32(t26, 0);
        f32 t34 = t22 * vgetq_lane_f32(t26, 1);
        f32 t35 = t22 * vgetq_lane_f32(t26, 2);
        f32 t36 = t22 * vgetq_lane_f32(t26, 3);
        f32 t37 = t30 * vgetq_lane_f32(t23, 0);
        f32 t38 = t30 * vgetq_lane_f32(t23, 1);
        At<f32>(loc30, 0x8) = t32;
        At<f32>(loc30, 0xC) = t28;
        f32 t39 = v20 * t33;
        f32 t40 = v21 * t34;
        f32 t41 = v20 * t37;
        At<f32>(loc30, 0x10) = t39;
        At<f32>(loc30, 0x14) = t40;
        f32 t42 = v22 * t35;
        At<f32>(loc30, 0x18) = t42;
        At<f32>(loc30, 0x1C) = t36;
        f32 t43 = v21 * t38;
        At<f32>(loc30, 0x20) = t41;
        At<f32>(loc30, 0x24) = t43;
        f32 t44 = t30 * vgetq_lane_f32(t23, 2);
        f32 t45 = t30 * vgetq_lane_f32(t23, 3);
        f32 t46 = v22 * t44;
        At<f32>(loc30, 0x28) = t46;
        At<f32>(loc30, 0x2C) = t45;
        new ((loc8 + 0x0)) Result(Fn_DecomposeTransform((loc30 + 0x0), t45, t44, t46, t40));
        u32 v25 = (u32)self->mUnk16;
        u64 t47 = (u64)((u64)(u64)self + (u64)v25);
        u32 v26 = At<u32>(loc8, 0x1C);
        f64 v27 = At<f64>(loc8, 0x0);
        f64 v28 = At<f64>(loc8, 0x8);
        u64 v29 = (u64)(s16)At<u16>((void*)t47, 0x28);
        u64 t48 = (u64)(t47 + v29);
        u64 v30 = (u64)(s16)At<u16>((void*)t48, 0x2C);
        u64 t49 = (u64)(t47 + v30);
        At<f64>((void*)t49, 0x0) = v27;
        At<f64>((void*)t49, 0x8) = v28;
        f64 v31 = At<f64>(loc8, 0x20);
        m5 = t49;
        m2 = v26;
        m0 = v31;
        m4 = t47;
        m1 = v28;
    }
    At<u32>((void*)m5, 0x1C) = m2;
    At<f64>((void*)m5, 0x20) = m0;
    At<u8>((void*)m4, 0x25) = 0x1;
    return {m0, m1};
}
