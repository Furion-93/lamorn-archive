// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71017BEE58[] __asm__("g_71017BEE58");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F75B8[] __asm__("g_71017F75B8");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 Fn_atan2f(u64, f32, f32) __asm__("atan2f");

struct Obj9B1C10 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x8];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

struct Ret9B1C10 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret9B1C10 Fn_71009B1C10(Obj9B1C10* self) __asm__("Fn_71009B1C10");

// 0x71009B1C10
Ret9B1C10 Fn_71009B1C10(Obj9B1C10* self) {
    Ret9B1C10 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017BEE58;
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x20) = G_7101825338;
    At<void*>((void*)r0, 0x10) = G_71017E3790;
    At<u64>((void*)r0, 0x18) = 0x0;
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x10) = G_71017F77B8;
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v1)(G_7101825338);  // cold
        m10 = r1;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    At<void*>((void*)r0, 0x10) = G_71017F75B8;
    f32 v2 = self->mUnk0C;
    f32 v3 = self->mUnk1C;
    f32 v4 = self->mUnk2C;
    At<f32>((void*)r0, 0x28) = v2;
    At<f32>((void*)r0, 0x2C) = v3;
    At<f32>((void*)r0, 0x30) = v4;
    f32 v5 = self->mUnk00;
    f32 v6 = self->mUnk10;
    f32 t12 = v5 * v5;
    f32 t13 = v6 * v6;
    f32 t14 = t12 + t13;
    f32 m16;
    if (!(t14 > 0.0f)) {
        m16 = 0.0f;  // warm 1
    } else {
        v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v7 = G_71013BF2E0;
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
        v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
        f32 t25 = t14 * vgetq_lane_f32(t24, 0);
        m16 = t25;
    }
    f32 t26 = __builtin_fabsf(m16);
    f32 v8 = self->mUnk20;
    f32 v9 = G_71013BEEAC;
    f32 m20;
    f32 m21;
    f32 m23;
    f32 m22;
    if (t26 < v9) {
        f32 v10 = self->mUnk14;  // warm 2
        f32 v11 = self->mUnk18;  // warm 2
        f32 t27 = -(v11);  // warm 2
        m20 = t27;  // warm 2
        m21 = v10;  // warm 2
        m23 = 0.0f;  // warm 2
        m22 = 1.0f;  // warm 2
    } else {
        f32 v12 = self->mUnk24;
        f32 v13 = self->mUnk28;
        m20 = v12;
        m21 = v13;
        m23 = v6;
        m22 = v5;
    }
    f32 t28 = -(v8);
    f32 r2 = Fn_atan2f(m10, m20, m21);
    f32 r3 = Fn_atan2f(0x0, t28, m16);
    f32 r4 = Fn_atan2f(0x0, m23, m22);
    f32 v14 = G_71013BE4D4;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    f32 t29 = r2 * v14;
    f32 t30 = r3 * v14;
    f32 t31 = r4 * v14;
    At<f32>((void*)r0, 0x34) = t29;
    At<f32>((void*)r0, 0x38) = t30;
    At<f32>((void*)r0, 0x3C) = t31;
    f32 v15 = self->mUnk30;
    f32 v16 = self->mUnk34;
    f32 v17 = self->mUnk38;
    f32 t32 = v16 + v16;
    f32 t33 = v15 + v15;
    At<f32>((void*)r0, 0x40) = t33;
    At<f32>((void*)r0, 0x44) = t32;
    f32 t34 = v17 + v17;
    At<f32>((void*)r0, 0x48) = t34;
    return ret;
}
