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

f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjE97894 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
};

f32 InitE97894(ObjE97894* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100E97894
f32 InitE97894(ObjE97894* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 loc34[0xC];
    alignas(8) u8 loc28[0xC];
    alignas(16) u8 loc0[0x28];
    f32 v0 = self->mUnk18;
    At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, f0);
    At<u64>(loc0, 0x18) = 0x0;
    f32 t0 = v0 + f0;
    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    self->mUnk18 = t0;
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(f0, vdupq_n_f32(0), 0), 0), t1, 0);
    f32 v1 = At<f32>(a2, 0x2E0);
    f32 v2 = At<f32>(a2, 0x2F0);
    f32 v3 = At<f32>(a2, 0x300);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    f32 v4 = At<f32>(a2, 0x390);
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    f32 v5 = At<f32>(a2, 0x380);
    f32 t8 = v5 - v2;
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t7), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t7), 1);
    f32 v6 = At<f32>(a2, 0x370);
    f32 t9 = v6 - v1;
    At<f32>(loc34, 0x0) = t9;
    At<f32>(loc34, 0x4) = t8;
    f32 t10 = v4 - v3;
    At<f32>(loc34, 0x8) = t10;
    f32 r0 = Fn_Vec3Length((loc34 + 0x0));
    u64 v7 = At<u64>(loc0, 0x0);
    u64 v8 = At<u64>(loc0, 0x8);
    f32 t11 = r0 * __builtin_bit_cast(f32, (u32)v7);
    u64 v9 = self->mUnk10;
    f32 r1 = Fn_EvaluateCurveAt((u8*)v9 + 0x8, 0x0, t11);
    u64 v10 = self->mUnk10;
    f32 v11 = self->mUnk18;
    f32 r2 = Fn_EvaluateCurveAt((u8*)v10 + 0x38, 0x0, v11);
    u64 v12 = self->mUnk10;
    f32 v13 = self->mUnk18;
    f32 r3 = Fn_EvaluateCurveAt((u8*)v12 + 0x68, 0x0, v13);
    f32 t12 = r1 * r3;
    u64 v14 = self->mUnk10;
    f32 v15 = self->mUnk18;
    f32 r4 = Fn_EvaluateCurveAt((u8*)v14 + 0x98, 0x0, v15);
    f32 t13 = r1 * r4;
    f32 t14 = -(r2 * r1);
    At<f32>(loc28, 0x8) = t12;
    At<f32>(loc28, 0x0) = t14;
    At<f32>(loc28, 0x4) = t13;
    Floats3f r5 = Fn_RotateVector((u8*)a3 + 0x48, (loc28 + 0x0));
    u64 v16 = At<u64>(loc0, 0x10);
    u64 v17 = At<u64>(loc0, 0x18);
    f32 t15 = r5.f0 * __builtin_bit_cast(f32, (u32)v16);
    f32 v18 = At<f32>(a3, 0x54);
    f32 v19 = At<f32>(a3, 0x64);
    f32 t16 = r5.f1 * __builtin_bit_cast(f32, (u32)v16);
    f32 t17 = r5.f2 * __builtin_bit_cast(f32, (u32)v16);
    f32 t18 = v18 + t15;
    f32 t19 = t16 + v19;
    At<f32>(a3, 0x54) = t18;
    f32 v20 = At<f32>(a3, 0x74);
    At<f32>(a3, 0x64) = t19;
    f32 t20 = t17 + v20;
    At<f32>(a3, 0x74) = t20;
    return t20;
}
