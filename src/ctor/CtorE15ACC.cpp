// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE15ACC {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u32 InitE15ACC(ObjE15ACC* self, u8* a1, u64 a2, u8* a3);

// 0x7100E15ACC
u32 InitE15ACC(ObjE15ACC* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (loc4 + 0x0));
    u64 v3 = At<u64>(a1, 0x8);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v4 = At<f32>(loc4, 0x0);
    f32 v5 = At<f32>(loc4, 0x4);
    f32 v6 = At<f32>(loc4, 0x8);
    u64 v7 = At<u64>((void*)v3, 0x18);
    u64 v8 = At<u64>((void*)v3, 0x38);
    u32 v9 = At<u32>((void*)v7, 0xB8);
    u32 v10 = At<u32>((void*)v7, 0xBC);
    u64 t1 = (u64)((u64)v9 & 0x7FFull);
    u64 t2 = (u64)(v8 + (t1 << 2));
    f32 v11 = At<f32>((void*)t2, 0x8);
    f32 v12 = At<f32>((void*)t2, 0x0);
    f32 v13 = At<f32>((void*)t2, 0x4);
    u64 t3 = (u64)((u64)v10 & 0x7FFull);
    u64 t4 = (u64)(v8 + (t3 << 2));
    f32 v14 = At<f32>((void*)t4, 0x8);
    f32 v15 = At<f32>((void*)t4, 0xC);
    f32 v16 = At<f32>((void*)t4, 0x0);
    f32 v17 = At<f32>((void*)t4, 0x4);
    f32 t5 = v5 - v13;
    f32 t6 = v4 - v12;
    f32 t7 = v6 - v11;
    v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t0)), vdup_n_f32(0));
    f32 t9 = t5 * v14;
    f32 t10 = -(v17 * t5);
    f32 t11 = __builtin_elementwise_fma(v17, t6, t9);
    f32 t12 = -(v14 * t7);
    f32 t13 = __builtin_elementwise_fma(v16, t6, t12);
    f32 t14 = -(v15 * t6);
    f32 t15 = __builtin_elementwise_fma(v16, t5, t14);
    [[gnu::nodebug]] f32 t16 = __builtin_elementwise_fma(v16, t7, t10);
    v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t0)), vdup_n_f32(0));
    f32 t18 = __builtin_elementwise_fma(t5, v15, t13);
    f32 t19 = __builtin_elementwise_fma(v15, t7, t11);
    f32 t20 = __builtin_elementwise_fma(t7, v17, t15);
    f32 t21 = __builtin_elementwise_fma(t6, v14, t16);
    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t17)), vdup_n_f32(0));
    f32 t23 = v17 * t19;
    [[gnu::nodebug]] f32 t24 = __builtin_elementwise_fma(t18, v16, t23);
    f32 t25 = v14 * t19;
    f32 t26 = __builtin_elementwise_fma(t20, v16, t25);
    f32 t27 = v15 * t19;
    f32 t28 = __builtin_elementwise_fma(t21, v16, t27);
    v4f t29 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t0)), vdup_n_f32(0));
    [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(t20, v15, t24);
    f32 t31 = __builtin_elementwise_fma(t21, v17, t26);
    f32 t32 = __builtin_elementwise_fma(t18, v14, t28);
    f32 t33 = __builtin_elementwise_fma(-(v14), t21, t30);
    f32 t34 = __builtin_elementwise_fma(-(v15), t18, t31);
    f32 t35 = __builtin_elementwise_fma(-(v17), t20, t32);
    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t29)), vdup_n_f32(0));
    f32 t37 = t33 * vgetq_lane_f32(t36, 0);
    f32 t38 = t34 * vgetq_lane_f32(t36, 0);
    f32 t39 = t35 * vgetq_lane_f32(t36, 0);
    At<f32>(a3, 0x0) = t37;
    At<f32>(a3, 0x4) = t38;
    At<f32>(a3, 0x8) = t39;
    return 0x1;
}
