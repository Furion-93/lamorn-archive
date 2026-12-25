// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj920308 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x94];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC];
    f32 mUnkD8;  // 0xD8
};

void Fn_7100920308(Obj920308* self, u64 a1, u8* a2) __asm__("Fn_7100920308");

// 0x7100920308
void Fn_7100920308(Obj920308* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((u64 (*)(u64))v3)(v1);
    f32 v4 = self->mUnkD8;
    f32 v5 = At<f32>(G_71013BEEAC, 0);
    f32 t3 = __builtin_fabsf(v4);
    u64 v6 = At<u64>((void*)v1, 0x20);
    f32 v7 = self->mUnkC8;
    u64 v8 = At<u64>((void*)v6, 0x38);
    u32 v9 = (u32)self->mUnkBC;
    f32 v10 = self->mUnkC0;
    f32 v11 = self->mUnkC4;
    f32 t4 = (t3 < v5) ? 1.0f : v4;
    f32 t5 = v10 * t4;
    f32 t6 = v11 * t4;
    f32 t7 = v7 * t4;
    f32 v12 = At<f32>((void*)v8, 0x3C);
    f32 v13 = At<f32>((void*)v8, 0x40);
    f32 t8 = v12 + t5;
    f32 t9 = t6 + v13;
    f32 v14 = At<f32>((void*)v8, 0x44);
    f32 t10 = t7 + v14;
    self->mUnkB0 = t8;
    self->mUnkB4 = t9;
    self->mUnkB8 = t10;
    if (!(v9 != 0)) {
        self->mUnkBC = 0x1;
    }
    u32 v15 = (u32)At<u8>(a2, 0xC);
    if (v15 != 0) {
        f32 v16 = At<f32>(a2, 0x0);  // cold
        f32 v17 = At<f32>(a2, 0x4);  // cold
        f32 v18 = At<f32>(a2, 0x8);  // cold
        f32 v19 = At<f32>((void*)v8, 0x3C);  // cold
        f32 v20 = At<f32>((void*)v8, 0x40);  // cold
        f32 t11 = v17 - v20;  // cold
        f32 v21 = At<f32>((void*)v8, 0x44);  // cold
        f32 t12 = v16 - v19;  // cold
        f32 t13 = v18 - v21;  // cold
        f32 t14 = t12 * t12;  // cold
        f32 t15 = __builtin_elementwise_fma(t11, t11, t14);  // cold
        f32 t16 = __builtin_elementwise_fma(t13, t13, t15);  // cold
        f32 m1;  // cold
        if (!(t16 > 0.0f)) {  // cold
            m1 = 0.0f;  // cold
        } else {
            v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
            f64 v22 = At<f64>(G_71013BF2E0, 0);  // warm 1
            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);  // warm 1
            v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
            v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));  // warm 1
            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));  // warm 1
            v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));  // warm 1
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));  // warm 1
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));  // warm 1
            v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));  // warm 1
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));  // warm 1
            f32 t27 = t16 * vgetq_lane_f32(t26, 0);  // warm 1
            m1 = t27;  // warm 1
        }
        f32 t28 = t8 - v16;  // warm 1
        f32 t29 = t9 - v17;  // warm 1
        f32 t30 = t10 - v18;  // warm 1
        At<f32>(loc4, 0x0) = t28;  // warm 1
        At<f32>(loc4, 0x4) = t29;  // warm 1
        At<f32>(loc4, 0x8) = t30;  // warm 1
        Floats3f r1 = Fn_SafeNormalized((loc4 + 0x0));  // warm 1
        if (!(r1.f0 == 0.0f)) {  // warm 1
            f32 t31 = m1 * r1.f0;  // warm 1
            f32 t32 = m1 * r1.f1;  // warm 1
            f32 t33 = m1 * r1.f2;  // warm 1
            f32 t34 = v16 + t31;  // warm 1
            f32 t35 = v17 + t32;  // warm 1
            self->mUnkB0 = t34;  // warm 1
            self->mUnkB4 = t35;  // warm 1
            f32 t36 = v18 + t33;  // warm 1
            self->mUnkB8 = t36;  // warm 1
        } else {
            if (!(r1.f1 == 0.0f)) {  // warm 1
                f32 t37 = m1 * r1.f0;  // warm 1
                f32 t38 = m1 * r1.f1;  // warm 1
                f32 t39 = m1 * r1.f2;  // warm 1
                f32 t40 = v16 + t37;  // warm 1
                f32 t41 = v17 + t38;  // warm 1
                self->mUnkB0 = t40;  // warm 1
                self->mUnkB4 = t41;  // warm 1
                f32 t42 = v18 + t39;  // warm 1
                self->mUnkB8 = t42;  // warm 1
            } else {
                if (!(r1.f2 == 0.0f)) {  // warm 1
                    f32 t43 = m1 * r1.f0;  // warm 1
                    f32 t44 = m1 * r1.f1;  // warm 1
                    f32 t45 = m1 * r1.f2;  // warm 1
                    f32 t46 = v16 + t43;  // warm 1
                    f32 t47 = v17 + t44;  // warm 1
                    self->mUnkB0 = t46;  // warm 1
                    self->mUnkB4 = t47;  // warm 1
                    f32 t48 = v18 + t45;  // warm 1
                    self->mUnkB8 = t48;  // warm 1
                }
            }
        }
    }
}
