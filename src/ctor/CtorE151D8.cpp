// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_RandomVecA7D544(u64, void*) __asm__("_Z15RandomVecA7D544PjP10Vec3A7D544");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjE151D8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

u32 InitE151D8(ObjE151D8* self, u8* a1, u64 a2, u8* a3);

// 0x7100E151D8
u32 InitE151D8(ObjE151D8* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x14];
    alignas(8) u8 loc0[0xC];
    f32 v0 = self->mUnk40;
    At<u32>(locC, 0xC) = 0x0;
    u64 v1 = self->mUnk18;
    At<u64>(locC, 0x4) = 0x0;
    f32 t0 = (f32)(s32)(u32)a2;
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x30);
    f32 t1 = v0 * t0;
    ((void (*)(u64, void*, u64, void*, f32, f32))v3)(v1, a1, a2, (locC + 0x4), t0, v0);
    u64 v4 = self->mUnk20;
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x28);
    ((void (*)(u64, void*, u64, void*))v6)(v4, a1, (u64)(u32)a2, (locC + 0x0));
    f32 r2 = Fn_cosf(t1);
    f32 v7 = self->mUnk28;
    f32 v8 = self->mUnk2C;
    f32 t2 = r2 * v8;
    f32 v9 = self->mUnk30;
    f32 t3 = r2 * v7;
    f32 t4 = r2 * v9;
    f32 v10 = At<f32>(locC, 0x4);
    f32 v11 = At<f32>(locC, 0x8);
    f32 t5 = t2 + v11;
    f32 t6 = t3 + v10;
    f32 v12 = At<f32>(locC, 0xC);
    f32 t7 = t4 + v12;
    f32 r3 = Fn_sinf(t1);
    f32 v13 = self->mUnk34;
    f32 v14 = self->mUnk38;
    f32 t8 = r3 * v14;
    f32 v15 = self->mUnk3C;
    f32 t9 = r3 * v13;
    f32 t10 = r3 * v15;
    f32 t11 = t5 + t8;
    f32 t12 = t6 + t9;
    f32 t13 = t7 + t10;
    f32 t14 = t12 * t12;
    f32 t15 = __builtin_elementwise_fma(t11, t11, t14);
    f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
    f32 m0;
    if (!(t16 > 0.0f)) {
        m0 = 0.0f;
    } else {
        v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v16 = G_71013BF2E0;
        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);
        v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
        f32 t27 = t16 * vgetq_lane_f32(t26, 0);
        m0 = t27;
    }
    f32 v17 = At<f32>(locC, 0x0);
    f32 t28 = m0 * v17;
    u64 v18 = At<u64>(a1, 0x10);
    Fn_RandomVecA7D544(v18, (loc0 + 0x0));
    f32 v19 = At<f32>(loc0, 0x0);
    f32 v20 = At<f32>(loc0, 0x4);
    f32 v21 = At<f32>(loc0, 0x8);
    f32 t29 = __builtin_elementwise_fma(v20, t28, t11);
    f32 t30 = __builtin_elementwise_fma(v19, t28, t12);
    At<f32>(a3, 0x4) = t29;
    At<f32>(a3, 0x0) = t30;
    f32 t31 = __builtin_elementwise_fma(v21, t28, t13);
    At<f32>(a3, 0x8) = t31;
    return 0x1;
}
