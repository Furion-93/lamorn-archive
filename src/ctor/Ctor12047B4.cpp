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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE670[] __asm__("g_71013BE670") __attribute__((aligned(8)));
extern u8 G_71013BE878[] __asm__("g_71013BE878") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEAAC[] __asm__("g_71013BEAAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_Get1204E2C(void*) __asm__("_Z10Get1204E2CP10Obj1204E2C");
Floats3f Fn_LinkedPosition642210(u64, u64) __asm__("_Z20LinkedPosition642210P11EntityWorldj");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_RotateTowardLimited(void*, void*, void*) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");

struct Obj12047B4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 Init12047B4(Obj12047B4* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z11Step12047B4P10Obj12047B4");

// 0x71012047B4
u32 Init12047B4(Obj12047B4* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc30[0x80];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(8) u8 loc8[0x10];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0x20);
    u32 v3 = At<u32>((void*)v0, 0xD4);
    u64 v4 = At<u64>((void*)v2, 0x38);
    Floats3f r0 = Fn_LinkedPosition642210(v1, (u64)v3);
    f32 v5 = At<f32>((void*)v4, 0x3C);
    f32 v6 = At<f32>((void*)v4, 0x40);
    At<f32>(loc30, 0x24) = r0.f0;
    At<f32>(loc30, 0x28) = r0.f1;
    At<void*>(loc30, 0x0) = (loc30 + 0x24);
    At<void*>(loc30, 0x8) = (u8*)v4 + 0x3C;
    u64 v7 = self->mUnk10;
    f32 t0 = v5 - r0.f0;
    f32 t1 = v6 - r0.f1;
    f32 v8 = At<f32>((void*)v4, 0x44);
    At<f32>(loc30, 0x2C) = r0.f2;
    At<u64>(loc30, 0x10) = v0;
    At<u64>(loc30, 0x18) = v7;
    f32 t2 = v8 - r0.f2;
    At<f32>(loc8, 0x0) = t0;
    At<f32>(loc8, 0x4) = t1;
    At<f32>(loc8, 0x8) = t2;
    Floats3f r1 = Fn_Normalized((loc8 + 0x0));
    f32 v9 = At<f32>((void*)v0, 0x1D8);
    At<f32>(loc24, 0x0) = r1.f0;
    At<f32>(loc24, 0x4) = r1.f1;
    At<f32>(loc24, 0x8) = r1.f2;
    f32 v10 = At<f32>((void*)v0, 0x1E8);
    f32 v11 = At<f32>(loc30, 0x24);
    f32 v12 = At<f32>(loc30, 0x28);
    f32 t3 = v9 - v11;
    f32 v13 = At<f32>((void*)v0, 0x1F8);
    f32 t4 = v10 - v12;
    f32 v14 = At<f32>(loc30, 0x2C);
    At<f32>(loc8, 0x0) = t3;
    At<f32>(loc8, 0x4) = t4;
    f32 t5 = v13 - v14;
    At<f32>(loc8, 0x8) = t5;
    Floats3f r2 = Fn_Normalized((loc8 + 0x0));
    u64 v15 = self->mUnk18;
    At<f32>(loc18, 0x0) = r2.f0;
    At<f32>(loc18, 0x4) = r2.f1;
    At<f32>(loc18, 0x8) = r2.f2;
    u64 v16 = At<u64>((void*)v15, 0x0);
    u64 v17 = At<u64>((void*)v15, 0x8);
    f32 v18 = At<f32>((void*)v17, 0x0);
    f32 v19 = At<f32>(G_71013BE878, 0);
    f32 t6 = v18 * v19;
    f32 v20 = At<f32>((void*)v16, 0x210);
    f32 t7 = t6 + v20;
    f32 v21 = At<f32>(G_71013BEAAC, 0);
    f32 v22 = At<f32>(G_71013BE670, 0);
    f32 t8 = (t7 < v21) ? v21 : t7;
    f32 t9 = (t7 > v22) ? v22 : t8;
    At<f32>((void*)v16, 0x210) = t9;
    u64 v23 = self->mUnk10;
    f32 v24 = At<f32>((void*)v23, 0x0);
    f32 t10 = v24 * t9;
    At<f32>(loc30, 0x3C) = t10;
    Floats4f r3 = Fn_RotateTowardLimited((loc24 + 0x0), (loc18 + 0x0), (loc30 + 0x3C));
    At<f32>(loc8, 0x0) = r3.f0;
    At<f32>(loc8, 0x4) = r3.f1;
    At<f32>(loc8, 0x8) = r3.f2;
    At<f32>(loc8, 0xC) = r3.f3;
    Floats3f r4 = Fn_QuatRotate((loc8 + 0x0), (loc24 + 0x0));
    f32 r5 = Fn_Get1204E2C((loc30 + 0x0));
    f32 t11 = r5 * r4.f0;
    f32 v25 = At<f32>(loc30, 0x24);
    f32 v26 = At<f32>(loc30, 0x28);
    f32 t12 = r5 * r4.f1;
    f32 t13 = r5 * r4.f2;
    u64 v27 = self->mUnk10;
    u64 v28 = self->mUnk20;
    u64 v29 = self->mUnk28;
    f32 t14 = v25 + t11;
    f32 v30 = At<f32>(loc30, 0x2C);
    f32 t15 = t12 + v26;
    f32 t16 = t13 + v30;
    f32 v31 = At<f32>((void*)v27, 0x0);
    At<u64>((void*)v28, 0x0) = 0x0;
    At<u32>((void*)v28, 0x8) = 0x0;
    u64 v32 = At<u64>((void*)v29, 0x38);
    f32 v33 = At<f32>((void*)v32, 0x3C);
    f32 v34 = At<f32>((void*)v32, 0x40);
    f32 t17 = t15 - v34;
    f32 t18 = t14 - v33;
    f32 v35 = At<f32>((void*)v32, 0x44);
    f32 t19 = t16 - v35;
    f32 t20 = 1.0f / v31;
    f32 t21 = t20 * t18;
    f32 t22 = t20 * t17;
    f32 t23 = t20 * t19;
    f32 t24 = t21 + 0.0f;
    f32 t25 = t23 + 0.0f;
    At<f32>((void*)v28, 0x0) = t24;
    f32 t26 = t22 + 0.0f;
    At<f32>((void*)v28, 0x8) = t25;
    At<f32>((void*)v28, 0x4) = t26;
    u64 v36 = At<u64>((void*)v0, 0x20);
    f32 v37 = At<f32>((void*)v0, 0x1D8);
    f32 v38 = At<f32>((void*)v0, 0x1E8);
    f32 v39 = At<f32>((void*)v0, 0x1F8);
    u64 v40 = At<u64>((void*)v36, 0x38);
    f32 v41 = At<f32>((void*)v40, 0x3C);
    f32 v42 = At<f32>((void*)v40, 0x40);
    f32 t27 = v38 - v42;
    f32 t28 = v37 - v41;
    f32 v43 = At<f32>((void*)v40, 0x44);
    f32 t29 = v39 - v43;
    f32 t30 = t28 * t28;
    f32 t31 = __builtin_elementwise_fma(t27, t27, t30);
    f32 t32 = __builtin_elementwise_fma(t29, t29, t31);
    u32 m4;
    f32 m0;
    f32 m1;
    v4f m2;
    v4f m3;
    if (!(t32 > 0.0f)) {
        m4 = 0x1;  // cold
        m0 = t32;  // cold
        m1 = t27;  // cold
        m2 = vsetq_lane_f32(t29, vdupq_n_f32(0), 0);  // cold
        m3 = vsetq_lane_f32(v43, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t33 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v44 = At<f64>(G_71013BF2E0, 0);
        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t33, 0);
        v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vrsqrte_f32(vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
        f32 t43 = t32 * vgetq_lane_f32(t42, 0);
        f32 v45 = At<f32>(G_71013BEA10, 0);
        u32 t44 = (u32)((t43 < v45) ? 1 : 0);
        m4 = t44;
        m0 = t43;
        m1 = v45;
        m2 = t39;
        m3 = t40;
    }
    return m4;
}
