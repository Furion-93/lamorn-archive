// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE734[] __asm__("g_71013BE734") __attribute__((aligned(4)));
Floats3f Fn_71000D2BEC(void*, void*, f32, f32) __asm__("Fn_71000D2BEC");
u64 Fn_71003715DC(void*, void*) __asm__("Fn_71003715DC");

struct ObjB9AECC {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x7];
    u8 mUnk4F;  // 0x4F
    u8 mUnk50;  // 0x50
};

u32 InitB9AECC(ObjB9AECC* self, u8* a1, u64 a2, u8* a3);

// 0x7100B9AECC
u32 InitB9AECC(ObjB9AECC* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc20[0x30];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk18;
    At<u32>(loc20, 0x28) = 0x0;
    At<u64>(loc20, 0x20) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (loc20 + 0x20));
    u64 v3 = self->mUnk20;
    At<u32>(loc20, 0x18) = 0x0;
    At<u64>(loc20, 0x10) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x30);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc20 + 0x10));
    u64 v6 = self->mUnk28;
    At<u32>(loc20, 0xC) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc20 + 0xC));
    u32 v9 = (u32)self->mUnk50;
    At<u32>(loc20, 0x8) = v9;
    if (v9 == 0) {
        u64 v10 = self->mUnk30;  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x20);  // cold
        ((void (*)(u64, void*, u64, void*))v12)(v10, a1, (u64)(u32)a2, (loc20 + 0x8));  // cold
    }
    u64 v13 = self->mUnk38;
    At<u32>(loc20, 0x4) = 0x0;
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x28);
    ((void (*)(u64, void*, u64, void*))v15)(v13, a1, (u64)(u32)a2, (loc20 + 0x4));
    u64 v16 = self->mUnk40;
    At<u32>(loc20, 0x0) = 0x0;
    u64 v17 = At<u64>((void*)v16, 0x0);
    u64 v18 = At<u64>((void*)v17, 0x28);
    ((void (*)(u64, void*, u64, void*))v18)(v16, a1, (u64)(u32)a2, (loc20 + 0x0));
    u32 v19 = (u32)self->mUnk4F;
    void* m8;
    u64 m6;
    if (((v19 >> 6) & 1) == 0) {
        u64 v20 = At<u64>(a1, 0x8);  // warm 1
        u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
        u64 v22 = At<u64>((void*)v21, 0x68);  // warm 1
        u64 r6 = ((u64 (*)(u64))v22)(v20);  // warm 1
        m8 = a1;  // warm 1
        m6 = r6;  // warm 1
    } else {
        u64 r7 = Fn_71003715DC((u8*)self + 0x48, a1);
        u32 t0 = (u32)((u32)r7 & 0xFFu);
        m8 = a1;
        m6 = (u64)t0;
    }
    f32 v23 = At<f32>(loc20, 0x4);
    f32 v24 = At<f32>(loc20, 0x8);
    u64 v25 = At<u64>((void*)m8, 0x10);
    f32 t1 = (f32)(s32)(u32)m6;
    f32 t2 = (f32)__builtin_bit_cast(s32, v24);
    f32 t3 = 360.0f / t2;
    u32 v26 = At<u32>((void*)v25, 0x0);
    u32 t4 = (u32)(0x3039u + v26 * 0x41C64E6Du);
    f32 t5 = t3 * 0.5f;
    f32 t6 = v23 * t5;
    f32 v27 = At<f32>(loc20, 0xC);
    At<u32>((void*)v25, 0x0) = t4;
    u32 t7 = (u32)(t4 & 0xFFFFFFFu);
    f64 v28 = At<f64>(loc20, 0x10);
    f32 t8 = __builtin_elementwise_fma(t3, t1, v27);
    f32 t9 = (f32)(u32)t7;
    f32 t10 = t6 + t6;
    u32 v29 = At<u32>(loc20, 0x18);
    v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t12 = __builtin_bit_cast(f64, (u64)v29);
    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0))), 1));
    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f32 t15 = t9 * 3.725290298461914e-09f;
    v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t11)), vdup_n_f32(0));
    f32 t17 = __builtin_elementwise_fma(t15, t10, -(t6));
    v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
    f32 t19 = t8 + t17;
    f32 v30 = At<f32>(G_71013BE734, 0);
    v4f t20 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t18)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t21)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t22)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t23)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t24)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t25)), vdup_n_f32(0));
    v4f t27 = vmulxq_laneq_f32(t13, t26, 0);
    f32 t28 = vgetq_lane_f32(t27, 1);
    f32 t29 = vgetq_lane_f32(t27, 2);
    f32 t30 = (vgetq_lane_f32(t27, 0) > v30) ? 0.0f : 1.0f;
    f32 t31 = (vgetq_lane_f32(t27, 0) > v30) ? 1.0f : 0.0f;
    f32 t32 = -(t31);
    f32 t33 = t32 * vgetq_lane_f32(t27, 2);
    f32 t34 = __builtin_elementwise_fma(-(t28), 0.0f, -(t33));
    f32 t35 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t27, 1), t33);
    f32 t36 = -0.0f * vgetq_lane_f32(t27, 0);
    f32 t37 = __builtin_elementwise_fma(-(t29), t30, -(t36));
    f32 t38 = __builtin_elementwise_fma(t30, vgetq_lane_f32(t27, 2), t36);
    f32 t39 = -(t30);
    f32 t40 = t34 * vgetq_lane_f32(t27, 1);
    f32 t41 = t39 * vgetq_lane_f32(t27, 1);
    f32 t42 = __builtin_elementwise_fma(-(vgetq_lane_f32(t27, 0)), t31, -(t41));
    f32 t43 = __builtin_elementwise_fma(t31, vgetq_lane_f32(t27, 0), t41);
    f32 t44 = t37 * vgetq_lane_f32(t27, 2);
    f32 t45 = __builtin_elementwise_fma(t38, vgetq_lane_f32(t27, 0), t40);
    At<f32>(loc8, 0x0) = t35;
    At<f32>(loc8, 0x4) = t38;
    f32 t46 = __builtin_elementwise_fma(t43, vgetq_lane_f32(t27, 1), t44);
    f32 t47 = t42 * vgetq_lane_f32(t27, 0);
    f32 t48 = __builtin_elementwise_fma(t35, vgetq_lane_f32(t27, 2), t47);
    At<f32>(loc8, 0x8) = t43;
    At<f32>(loc8, 0xC) = t46;
    f32 v31 = At<f32>(loc20, 0x0);
    At<f32>(loc8, 0x10) = t48;
    At<f32>(loc8, 0x14) = t45;
    Floats3f r8 = Fn_71000D2BEC((loc8 + 0x0), (loc20 + 0x20), v31, t19);
    At<f32>(a3, 0x0) = r8.f0;
    At<f32>(a3, 0x4) = r8.f1;
    At<f32>(a3, 0x8) = r8.f2;
    return 0x1;
}
