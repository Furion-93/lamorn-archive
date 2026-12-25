// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv EQUAL 98/98 % (returns a Vec3 in s0..s2, as CtorB096DC uses it). Breaks caught as s1 return notes (none
// without them): a swapped scale, a sign.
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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
u64 Fn_71004AD800(u64, void*, u64, u64, void*, void*) __asm__("Fn_71004AD800") NOCAPTURE;
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3") NOCAPTURE;
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_") NOCAPTURE;

struct Obj136DF70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats3f Init136DF70(f32 f0, Obj136DF70* self, u64 a1, u8* a2, u8* a3, f32 f1, f32 f2, f32 f3);

// 0x710136DF70
Floats3f Init136DF70(f32 f0, Obj136DF70* self, u64 a1, u8* a2, u8* a3, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x80];
    At<f32>(frame, 0x74) = f0;
    At<f32>(frame, 0x78) = f1;
    f32 v0 = At<f32>(a3, 0x0);
    u64 v1 = At<u64>(a2, 0x38);
    f32 t0 = -(f1);
    f32 v2 = At<f32>((void*)v1, 0x40);
    At<f32>(frame, 0x7C) = f2;
    f32 t1 = f0 + v0;
    f32 v3 = At<f32>(a3, 0x8);
    f32 t2 = f2 + v3;
    f32 t3 = -(f0);
    At<f32>(frame, 0x34) = t3;
    At<f32>(frame, 0x38) = t0;
    f32 t4 = -(f2);
    At<f32>(frame, 0x3C) = t4;
    Fn_NormalizedSafe((frame + 0x4), (frame + 0x34));
    f32 t5 = f0 * f0;
    f32 t6 = __builtin_elementwise_fma(f1, f1, t5);
    f32 t7 = __builtin_elementwise_fma(f2, f2, t6);
    f32 m0;
    if (!(t7 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v4 = At<f64>(G_71013BF2E0, 0);
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
        f32 t18 = t7 * vgetq_lane_f32(t17, 0);
        m0 = t18;
    }
    f32 v5 = At<f32>(frame, 0x4);
    f32 v6 = At<f32>(frame, 0x8);
    At<f32>(frame, 0x70) = m0;
    f32 v7 = At<f32>(frame, 0xC);
    u64 v8 = At<u64>(frame, 0x4);
    u32 v9 = At<u32>(frame, 0xC);
    f32 t19 = m0 * v6;
    At<u64>(frame, 0x64) = v8;
    f32 t20 = m0 * v5;
    f32 t21 = m0 * v7;
    At<u32>(frame, 0x6C) = v9;
    u64 v10 = At<u64>(G_71013BFA88, 0);
    u32 v11 = At<u32>(G_71013BFA88, 0x8);
    u64 v12 = self->mUnk20;
    u64 v13 = self->mUnk30;
    At<u64>(frame, 0x4) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0xC) = 0xFFFFFFFF;
    At<f32>(frame, 0x40) = t1;
    At<f32>(frame, 0x44) = v2;
    f32 t22 = v2 + t19;
    At<u64>(frame, 0x14) = v10;
    f32 t23 = t1 + t20;
    f32 t24 = t2 + t21;
    u32 v14 = At<u32>(G_71013CB294, 0);
    At<u64>(frame, 0x2C) = 0x0;
    f32 t25 = t22 - v2;
    At<u32>(frame, 0x24) = v14;
    At<u32>(frame, 0x28) = v14;
    At<u32>(frame, 0x1C) = v11;
    At<u32>(frame, 0x20) = v14;
    f32 t26 = t23 - t1;
    f32 t27 = t24 - t2;
    At<f32>(frame, 0x48) = t2;
    At<f32>(frame, 0x4C) = t23;
    At<f32>(frame, 0x50) = t22;
    At<f32>(frame, 0x54) = t24;
    At<f32>(frame, 0x58) = t26;
    At<f32>(frame, 0x5C) = t25;
    At<f32>(frame, 0x60) = t27;
    u64 r1 = Fn_71004AD800(a1, (frame + 0x40), v12, v13, G_71013CE3C4, (frame + 0x4));
    u64 m11;
    f32 m4;
    f32 m5;
    f32 m8;
    if ((u32)r1 == 0) {
        f32 v15 = At<f32>(a3, 0x0);  // cold
        f32 v16 = At<f32>(a3, 0x4);  // cold
        f32 t28 = v16 + f1;  // cold
        f32 v17 = At<f32>(a3, 0x8);  // cold
        f32 t29 = v15 + f0;  // cold
        f32 t30 = v17 + f2;  // cold
        m11 = r1;  // cold
        m4 = t29;  // cold
        m5 = t28;  // cold
        m8 = t30;  // cold
    } else {
        f32 v18 = At<f32>(frame, 0x10);
        f32 v19 = At<f32>(frame, 0x6C);
        f32 v20 = At<f32>(frame, 0x64);
        f32 v21 = At<f32>(frame, 0x68);
        f32 t31 = v18 * v20;
        f32 v22 = At<f32>(frame, 0x44);
        f32 v23 = At<f32>(frame, 0x48);
        f32 t32 = v18 * v21;
        f32 t33 = v18 * v19;
        f32 v24 = At<f32>(frame, 0x40);
        f32 t34 = t31 + v24;
        f32 t35 = t32 + v22;
        f32 t36 = t33 + v23;
        Floats3f r2 = Fn_Normalized((frame + 0x74));
        f32 t37 = r2.f0 * f3;
        f32 t38 = r2.f1 * f3;
        f32 t39 = r2.f2 * f3;
        f32 t40 = t34 + t37;
        f32 t41 = t35 + t38;
        f32 t42 = t36 + t39;
        m11 = 0x0;
        m4 = t40;
        m5 = t41;
        m8 = t42;
    }
    return Floats3f{m4, m5, m8};
}
