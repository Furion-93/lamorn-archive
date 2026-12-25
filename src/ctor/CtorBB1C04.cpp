// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_AimAt77F2B0(void*, void*, void*) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_RotateTowardLimited(void*, void*, void*, f32, f32, f32, f32) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
f32 Fn_acosf(f32) __asm__("acosf");

struct ObjBB1C04 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

void InitBB1C04(ObjBB1C04* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100BB1C04
void InitBB1C04(ObjBB1C04* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x50];
    f32 v0 = At<f32>(a3, 0x50);
    f32 v1 = At<f32>(a3, 0x60);
    f32 v2 = At<f32>(a3, 0x70);
    At<f32>(frame, 0x40) = v0;
    At<f32>(frame, 0x44) = v1;
    u32 v3 = (u32)At<u8>(a3, 0x34);
    At<f32>(frame, 0x48) = v2;
    f32 m16;
    f32 m15;
    f32 m13;
    v4f m20;
    if (v3 == 0) {
        goto tail0;  // cold
    }
    {
        f32 v4 = At<f32>(a3, 0x54);
        f32 v5 = At<f32>(a3, 0x28);
        f32 t0 = v5 - v4;
        u32 t1 = __builtin_bit_cast(u32, t0);
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            goto tail0;  // cold
        }
        f32 v6 = At<f32>(a3, 0x64);
        f32 v7 = At<f32>(a3, 0x2C);
        f32 t2 = v7 - v6;
        u32 t3 = __builtin_bit_cast(u32, t2);
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            goto tail0;  // cold
        }
        f32 v8 = At<f32>(a3, 0x74);
        f32 v9 = At<f32>(a3, 0x30);
        f32 t4 = v9 - v8;
        u32 t5 = __builtin_bit_cast(u32, t4);
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            goto tail0;  // cold
        }
        f32 t6 = t2 * t2;
        f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
        f32 v10 = At<f32>(G_71013BE960, 0);
        f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
        f32 m2;
        f32 m1;
        f32 m0;
        v4f m4;
        if (!(t8 >= v10)) {
            m2 = v1;
            m1 = v0;
            m0 = v2;
            m4 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        } else {
            At<f32>(frame, 0x40) = t0;
            At<f32>(frame, 0x44) = t2;
            f64 t9 = __builtin_bit_cast(f64, (u64)t5);
            f64 v11 = At<f64>(frame, 0x40);
            v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0))), 1));
            v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t10)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
            v4f t22 = vmulxq_laneq_f32(t11, t21, 0);
            v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t21)), vdup_n_f32(0));
            At<f32>(frame, 0x48) = vgetq_lane_f32(t22, 2);
            u64 t24 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t22), 0));
            At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t22), 0);
            f32 t25 = vgetq_lane_f32(t22, 2);
            u64 t26 = (u64)(t24 >> 32);
            f32 t27 = __builtin_bit_cast(f32, (u32)t24);
            f32 t28 = __builtin_bit_cast(f32, (u32)t26);
            m2 = t28;
            m1 = t27;
            m0 = t25;
            m4 = t23;
        }
        m16 = m2;
        m15 = m1;
        m13 = m0;
        m20 = m4;
        goto tail2;
    }
    tail0:;
    {
        m16 = v1;
        m15 = v0;
        m13 = v2;
        m20 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
    }
    tail2:;
    f32 v12 = At<f32>(a2, 0x36C);
    f32 v13 = At<f32>(a2, 0x37C);
    f32 t29 = m16 * v13;
    f32 v14 = At<f32>(a2, 0x38C);
    f32 t30 = __builtin_elementwise_fma(m15, v12, t29);
    At<f32>(frame, 0x34) = v12;
    At<f32>(frame, 0x38) = v13;
    At<f32>(frame, 0x3C) = v14;
    f32 t31 = __builtin_elementwise_fma(m13, v14, t30);
    u64 m39;
    if (!(t31 < 1.0f)) {
        m39 = (u64)(u64)self;
    } else {
        u64 v15 = self->mUnk18;
        f32 t32 = -1.0f - t31;
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m20), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m20), 1);
        f32 t33 = (t32 >= 0.0f) ? -1.0f : t31;
        f32 t34 = t33 + -1.0f;
        f32 t35 = (t34 >= 0.0f) ? 1.0f : t33;
        f32 r0 = Fn_acosf(t35);
        f32 v16 = At<f32>(G_71013BE4D4, 0);
        u64 v17 = At<u64>((void*)v15, 0x0);
        f32 t36 = r0 * v16;
        u64 v18 = At<u64>((void*)v17, 0x38);
        ((void (*)(u64, f32, f32))v18)(v15, t36, v16);
        u64 v19 = self->mUnk18;
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x20);
        Floats4f r2 = ((Floats4f (*)(u64, f32))v21)(v19, f0);
        u64 xj2_0 = JUNK_X(0);
        f32 t37 = __builtin_fabsf(r2.f0);
        f32 v22 = At<f32>(G_71013BEEAC, 0);
        u64 m27;
        if (!(t37 < v22)) {
            f32 v23 = At<f32>(G_71013BEF24, 0);  // cold
            f32 t38 = r2.f0 * v23;  // cold
            At<f32>(frame, 0x18) = t38;  // cold
            Floats4f r3 = Fn_RotateTowardLimited((frame + 0x40), (frame + 0x34), (frame + 0x18), t38, v23, v22, r2.f3);  // cold
            At<f32>(frame, 0x24) = r3.f0;  // cold
            At<f32>(frame, 0x28) = r3.f1;  // cold
            At<f32>(frame, 0x2C) = r3.f2;  // cold
            At<f32>(frame, 0x30) = r3.f3;  // cold
            Floats3f r4 = Fn_QuatRotate((frame + 0x24), (frame + 0x40));  // cold
            u64 v24 = At<u64>(frame, 0x0);  // cold
            u64 v25 = At<u64>(frame, 0x8);  // cold
            f32 v26 = At<f32>(a3, 0x54);  // cold
            f32 v27 = At<f32>(a3, 0x64);  // cold
            f32 t39 = __builtin_bit_cast(f32, (u32)v24) * r4.f0;  // cold
            f32 t40 = __builtin_bit_cast(f32, (u32)v24) * r4.f1;  // cold
            f32 v28 = At<f32>(a3, 0x74);  // cold
            f32 t41 = __builtin_bit_cast(f32, (u32)v24) * r4.f2;  // cold
            f32 t42 = v26 + t39;  // cold
            f32 t43 = v27 + t40;  // cold
            At<f32>(frame, 0x18) = t42;  // cold
            At<f32>(frame, 0x1C) = t43;  // cold
            f32 t44 = v28 + t41;  // cold
            At<f32>(frame, 0x20) = t44;  // cold
            u64 r5 = Fn_AimAt77F2B0((frame + 0x18), a3, G_71013BFA88);  // cold
            m27 = r5;  // cold
        } else {
            m27 = xj2_0;
        }
        m39 = m27;
    }

}
