// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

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

extern u8 kTwoPi[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_71006336F8(u64, u64, u64) __asm__("Fn_71006336F8");
Floats3f MulVec633650(void*, void*) __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");
Result RotationY633694(void*) __asm__("_Z15RotationY633694RKf");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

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
    f32 v2 = At<f32>(v0, 0x544);
    u8* v1 = At<u8*>(v0, 0x20);
    u8* v3 = At<u8*>(v1, 0x38);
    f32 t0 = v2 - At<f32>(At<u8*>(v1, 0x38), 0x3C);
    f32 t1 = At<f32>(v0, 0x54C) - At<f32>(v3, 0x44);
    f32 m1;
    if (!((f32)(__builtin_elementwise_fma(t1, t1, t0 * t0)) > 0.0f)) {
        m1 = 0.0f;  // cold
    } else {
        f64 v7 = At<f64>(kRsqrtMin, 0);
        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32((f32)(__builtin_elementwise_fma(t1, t1, t0 * t0)), vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        m1 = (f32)(__builtin_elementwise_fma(t1, t1, t0 * t0)) * vgetq_lane_f32(t13, 0);
    }
    f32 r0 = Fn_71006336F8(v0, self->mUnk08, self->mUnk10);
    f32 t15 = r0 * 360.0f;
    f32 t16 = m1 * At<f32>(kTwoPi, 0);
    f32 v10 = At<f32>(v0, 0x868);
    [[gnu::nodebug]] f32 t20 = ((t15 / t16) * At<f32>(G_71013BEB4C, 0)) * ((f32)__builtin_bit_cast(s32, v10));
    At<f32>(loc24, 0) = t20;
    new (loc0) Result(RotationY633694(loc24));
    At<u32>(loc24, 0x4) = 0x80000000;
    f32 t21 = -t0;
    At<f32>(loc24, 0) = t21;
    At<f32>(loc24, 0x8) = -t1;
    Floats3f r2 = MulVec633650(loc0, loc24);
    f32 v13 = At<f32>(v0, 0x554);
    f32 t24 = (v13 + -9.0f) - m1;
    u8* v14 = At<u8*>(v0, 0x30);
    At<u32>(loc24, 0x4) = 0;
    At<f32>(loc24, 0x8) = r2.f2;
    At<f32>(loc24, 0) = r2.f0;
    f32 v15 = At<f32>(v14, 0x1CC);
    Floats3f r3 = SafeNormalized(loc24);
    f32 t25 = t24 * v15;
    u8* v16 = (u8*)self->mUnk18;
    f32 t26 = r3.f0 * t25;
    f32 t27 = t25 * r3.f1;
    f32 t28 = t25 * r3.f2;
    f32 v17 = At<f32>(v16, 0);
    f32 v18 = At<f32>(v0, 0x548);
    f32 t29 = r2.f1 + v18;
    f32 v19 = At<f32>(v0, 0x54C);
    f32 t30 = r2.f2 + v19;
    f32 t31 = t26 * v17;
    f32 t32 = t27 * v17;
    f32 t33 = t28 * v17;
    f32 t34 = r2.f0 + At<f32>(v0, 0x544);
    return {t31 + t34, t32 + t29, t33 + t30, t34};
}
