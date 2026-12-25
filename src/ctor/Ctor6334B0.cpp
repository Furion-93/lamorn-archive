// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_71006336F8(u64, u64, u64) __asm__("Fn_71006336F8");
Floats3f Fn_MulVec633650(void*, void*) __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");
Result Fn_RotationY633694(void*) __asm__("_Z15RotationY633694RKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj6334B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Floats4f Init6334B0(Obj6334B0* self);

// 0x71006334B0
Floats4f Init6334B0(Obj6334B0* self) {
    alignas(4) u8 loc24[0xC];
    alignas(16) u8 loc0[0x24];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x20);
    f32 v2 = At<f32>((void*)v0, 0x544);
    u64 v3 = At<u64>((void*)v1, 0x38);
    f32 v4 = At<f32>((void*)v3, 0x3C);
    f32 t0 = v2 - v4;
    f32 v5 = At<f32>((void*)v0, 0x54C);
    f32 v6 = At<f32>((void*)v3, 0x44);
    f32 t1 = v5 - v6;
    f32 t2 = t0 * t0;
    f32 t3 = __builtin_elementwise_fma(t1, t1, t2);
    f32 m1;
    if (!(t3 > 0.0f)) {
        m1 = 0.0f;  // cold
    } else {
        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v7 = At<f64>(G_71013BF2E0, 0);
        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        f32 t14 = t3 * vgetq_lane_f32(t13, 0);
        m1 = t14;
    }
    u64 v8 = self->mUnk08;
    u64 v9 = self->mUnk10;
    f32 r0 = Fn_71006336F8(v0, v8, v9);
    f32 v10 = At<f32>((void*)v0, 0x868);
    f32 t15 = r0 * 360.0f;
    f32 v11 = At<f32>(G_71013BE478, 0);
    f32 t16 = m1 * v11;
    f32 t17 = (f32)__builtin_bit_cast(s32, v10);
    f32 t18 = t15 / t16;
    f32 v12 = At<f32>(G_71013BEB4C, 0);
    f32 t19 = t18 * v12;
    [[gnu::nodebug]] f32 t20 = t19 * t17;
    At<f32>(loc24, 0x0) = t20;
    new ((loc0 + 0x0)) Result(Fn_RotationY633694((loc24 + 0x0)));
    f32 t21 = -(t0);
    At<u32>(loc24, 0x4) = 0x80000000;
    At<f32>(loc24, 0x0) = t21;
    f32 t22 = -(t1);
    At<f32>(loc24, 0x8) = t22;
    Floats3f r2 = Fn_MulVec633650((loc0 + 0x0), (loc24 + 0x0));
    f32 v13 = At<f32>((void*)v0, 0x554);
    u64 v14 = At<u64>((void*)v0, 0x30);
    At<u32>(loc24, 0x4) = 0x0;
    At<f32>(loc24, 0x8) = r2.f2;
    At<f32>(loc24, 0x0) = r2.f0;
    f32 v15 = At<f32>((void*)v14, 0x1CC);
    f32 t23 = v13 + -9.0f;
    f32 t24 = t23 - m1;
    Floats3f r3 = Fn_SafeNormalized((loc24 + 0x0));
    f32 t25 = t24 * v15;
    u64 v16 = self->mUnk18;
    f32 t26 = t25 * r3.f0;
    f32 t27 = t25 * r3.f1;
    f32 t28 = t25 * r3.f2;
    f32 v17 = At<f32>((void*)v16, 0x0);
    f32 v18 = At<f32>((void*)v0, 0x548);
    f32 v19 = At<f32>((void*)v0, 0x54C);
    f32 t29 = r2.f1 + v18;
    f32 t30 = r2.f2 + v19;
    f32 t31 = t26 * v17;
    f32 t32 = t27 * v17;
    f32 t33 = t28 * v17;
    f32 v20 = At<f32>((void*)v0, 0x544);
    f32 t34 = r2.f0 + v20;
    f32 t35 = t32 + t29;
    f32 t36 = t33 + t30;
    f32 t37 = t31 + t34;
    return {t37, t35, t36, t34};
}
