// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE14544 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u32 InitE14544(ObjE14544* self, u8* a1, u64 a2, u8* a3);

// 0x7100E14544
u32 InitE14544(ObjE14544* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk18;
    At<u32>(locC, 0x0) = 0x3F800000;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (locC + 0x0));
    u64 v3 = At<u64>(a1, 0x10);
    u32 v4 = At<u32>((void*)v3, 0x0);
    u32 t0 = (u32)(0x3039u + v4 * 0x41C64E6Du);
    u32 t1 = (u32)(t0 & 0xFFFFFFFu);
    u32 t2 = (u32)(0x3039u + t0 * 0x41C64E6Du);
    f32 t3 = (f32)(u32)t1;
    u32 t4 = (u32)(t2 & 0xFFFFFFFu);
    u32 t5 = (u32)(0x3039u + t2 * 0x41C64E6Du);
    f32 t6 = (f32)(u32)t4;
    u32 t7 = (u32)(t5 & 0xFFFFFFFu);
    At<u32>((void*)v3, 0x0) = t5;
    f32 t8 = (f32)(u32)t7;
    f32 t9 = t3 * 3.725290298461914e-09f;
    f32 t10 = t6 * 3.725290298461914e-09f;
    f32 t11 = t8 * 3.725290298461914e-09f;
    f32 t12 = __builtin_elementwise_fma(t9, 2.0f, -1.0f);
    f32 t13 = __builtin_elementwise_fma(t10, 2.0f, -1.0f);
    f32 t14 = __builtin_elementwise_fma(t11, 2.0f, -1.0f);
    v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t16 = t13 * t13;
    f32 t17 = __builtin_elementwise_fma(t12, t12, t16);
    f32 t18 = __builtin_elementwise_fma(t14, t14, t17);
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t15, 0);
    v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
    f32 v5 = At<f32>(locC, 0x0);
    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
    f32 t24 = v5 * vgetq_lane_f32(t23, 0);
    f32 t25 = t12 * t24;
    f32 t26 = t24 * t13;
    f32 t27 = t24 * t14;
    At<f32>(a3, 0x0) = t25;
    At<f32>(a3, 0x4) = t26;
    At<f32>(a3, 0x8) = t27;
    return 0x1;
}
