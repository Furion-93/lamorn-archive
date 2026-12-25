// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE734 __asm__("g_71013BE734");
Floats3f Fn_71000D2BEC(void*, void*, f32, f32) __asm__("Fn_71000D2BEC");

struct ObjD2A28 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 InitD2A28(ObjD2A28* self, u8* a1, u64 a2, u8* a3);

// 0x71000D2A28
u32 InitD2A28(ObjD2A28* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x18];
    alignas(4) u8 loc24[0x2C];
    u64 v0 = self->mUnk18;
    At<u32>(loc24, 0x24) = 0x0;
    At<u64>(loc24, 0x1C) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (loc24 + 0x1C));
    u64 v3 = self->mUnk20;
    At<u32>(loc24, 0x14) = 0x0;
    At<u64>(loc24, 0xC) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x30);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc24 + 0xC));
    u64 v6 = self->mUnk28;
    At<u32>(loc24, 0x8) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc24 + 0x8));
    u64 v9 = self->mUnk30;
    At<u32>(loc24, 0x4) = 0x0;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, void*, u64, void*))v11)(v9, a1, (u64)(u32)a2, (loc24 + 0x4));
    u64 v12 = self->mUnk38;
    At<u32>(loc24, 0x0) = 0x0;
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x28);
    ((void (*)(u64, void*, u64, void*))v14)(v12, a1, (u64)(u32)a2, (loc24 + 0x0));
    u32 v15 = At<u32>(loc24, 0x14);
    f64 v16 = At<f64>(loc24, 0xC);
    v4f t0 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t1 = __builtin_bit_cast(f64, (u64)v15);
    f32 v17 = At<f32>(a1, 0x58);
    f32 t2 = (f32)(s32)(u32)a2;
    v4f t3 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
    v4f t5 = vcombine_f32(vget_low_f32(vaddq_f32(t3, t0)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vpadd_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vmulxq_laneq_f32(t4, t13, 0);
    f32 v18 = G_71013BE734;
    f32 t15 = -0.0f * vgetq_lane_f32(t14, 0);
    f32 t16 = vgetq_lane_f32(t14, 2);
    f32 t17 = (vgetq_lane_f32(t14, 0) > v18) ? 0.0f : 1.0f;
    f32 t18 = (vgetq_lane_f32(t14, 0) > v18) ? 1.0f : 0.0f;
    f32 t19 = vgetq_lane_f32(t14, 1);
    f32 t20 = -(t17);
    f32 t21 = -(t18);
    f32 t22 = __builtin_elementwise_fma(-(t16), t17, -(t15));
    f32 t23 = __builtin_elementwise_fma(t17, vgetq_lane_f32(t14, 2), t15);
    f32 t24 = t20 * vgetq_lane_f32(t14, 1);
    f32 t25 = t21 * vgetq_lane_f32(t14, 2);
    f32 t26 = __builtin_elementwise_fma(-(vgetq_lane_f32(t14, 0)), t18, -(t24));
    f32 t27 = __builtin_elementwise_fma(-(t19), 0.0f, -(t25));
    f32 t28 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t14, 1), t25);
    f32 t29 = __builtin_elementwise_fma(t18, vgetq_lane_f32(t14, 0), t24);
    f32 v19 = At<f32>(loc24, 0x4);
    f32 t30 = v17 + t2;
    f32 t31 = t22 * vgetq_lane_f32(t14, 2);
    f32 t32 = t26 * vgetq_lane_f32(t14, 0);
    f32 t33 = t27 * vgetq_lane_f32(t14, 1);
    f32 t34 = __builtin_elementwise_fma(t23, vgetq_lane_f32(t14, 0), t33);
    f32 t35 = __builtin_elementwise_fma(t29, vgetq_lane_f32(t14, 1), t31);
    At<f32>(locC, 0x0) = t28;
    At<f32>(locC, 0x4) = t23;
    f32 t36 = __builtin_elementwise_fma(t28, vgetq_lane_f32(t14, 2), t32);
    f32 v20 = At<f32>(loc24, 0x8);
    At<f32>(locC, 0x8) = t29;
    At<f32>(locC, 0xC) = t35;
    At<f32>(locC, 0x10) = t36;
    At<f32>(locC, 0x14) = t34;
    f32 t37 = __builtin_elementwise_fma(v19, t30, v20);
    f32 v21 = At<f32>(loc24, 0x0);
    Floats3f r5 = Fn_71000D2BEC((locC + 0x0), (loc24 + 0x1C), v21, t37);
    At<f32>(a3, 0x0) = r5.f0;
    At<f32>(a3, 0x4) = r5.f1;
    At<f32>(a3, 0x8) = r5.f2;
    return 0x1;
}
