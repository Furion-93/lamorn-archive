// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_71001DD7C4(void*, f32) __asm__("Fn_71001DD7C4");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj1DD63C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x7];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1C7];
    f32 mUnk1E4;  // 0x1E4
};

Floats4f Init1DD63C(Obj1DD63C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z10Init1DD63CP9Obj1DD63CPh");

// 0x71001DD63C
Floats4f Init1DD63C(Obj1DD63C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    f32 v0 = self->mUnk1E4;
    Floats4f r0 = Fn_71001DD7C4(self, v0);
    u64 xj0_0 = JUNK_X(0);
    u32 v1 = (u32)self->mUnk04;
    f32 m42;
    f32 m41;
    f32 m37;
    f32 m36;
    u64 m43;
    if (((v1 >> 0) & 1) == 0) {
        m42 = r0.f2;
        m41 = r0.f3;
        m37 = r0.f0;
        m36 = r0.f1;
        m43 = xj0_0;
    } else {
        f32 v2 = self->mUnk0C;
        f32 t0 = __builtin_fabsf(v2);
        f32 v3 = At<f32>(G_71013BEEAC, 0);
        f32 m28;
        f32 m27;
        f32 m23;
        f32 m22;
        u64 m29;
        if (t0 < v3) {
            m28 = r0.f2;
            m27 = r0.f3;
            m23 = r0.f0;
            m22 = r0.f1;
            m29 = xj0_0;
        } else {
            u32 v4 = (u32)self->mUnk1C;
            u64 m6;
            if (v4 == 0) {
                m6 = xj0_0;
            } else {
                u32 v5 = self->mUnk00;
                u64 r1 = Fn_ResolveParamObject062890((u64)v5, a1);
                if (!(r1 == 0)) {
                    u64 v6 = At<u64>((void*)r1, 0x38);
                    u64 v7 = At<u64>((void*)v6, 0x3C);
                    u32 v8 = At<u32>((void*)v6, 0x44);
                    At<u32>(self, 0x18) = v8;
                    At<u64>(self, 0x10) = v7;
                }
                m6 = r1;
            }
            u64 t1 = (u64)(a1) + 0x6F0268ull;
            u64 v9 = At<u64>((void*)t1, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x20);
            f32 m14;
            if (v10 == 0) {
                m14 = 0.0f;  // cold
            } else {
                u64 v11 = At<u64>((void*)v10, 0x38);
                f32 v12 = At<f32>(self, 0x10);
                f32 v13 = At<f32>(self, 0x14);
                f32 v14 = At<f32>(self, 0x18);
                f32 v15 = At<f32>((void*)v11, 0x3C);
                f32 v16 = At<f32>((void*)v11, 0x40);
                f32 v17 = At<f32>((void*)v11, 0x44);
                f32 t2 = v13 - v16;
                f32 t3 = v12 - v15;
                f32 t4 = v14 - v17;
                f32 t5 = t3 * t3;
                f32 t6 = __builtin_elementwise_fma(t2, t2, t5);
                f32 t7 = __builtin_elementwise_fma(t4, t4, t6);
                f32 m10;
                if (!(t7 > 0.0f)) {
                    m10 = 0.0f;
                } else {
                    v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v18 = At<f64>(G_71013BF2E0, 0);
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
                    v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    f32 t18 = t7 * vgetq_lane_f32(t17, 0);
                    m10 = t18;
                }
                v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v19 = self->mUnk0C;
                v4f t20 = vsetq_lane_f32(v19, t19, 0);
                v4f t21 = vcombine_f32(vrecpe_f32(vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrecps_f32(vget_low_f32(t23), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t24)), vdup_n_f32(0));
                f32 t26 = m10 * vgetq_lane_f32(t25, 0);
                f32 t27 = 0.0f - t26;
                f32 t28 = (t27 >= 0.0f) ? 0.0f : t26;
                f32 t29 = t28 + -1.0f;
                f32 t30 = 1.0f - t28;
                f32 t31 = (t29 >= 0.0f) ? 0.0f : t30;
                m14 = t31;
            }
            f32 t32 = r0.f0 * m14;
            f32 t33 = r0.f1 * m14;
            f32 t34 = r0.f2 * m14;
            f32 t35 = r0.f3 * m14;
            m28 = t34;
            m27 = t35;
            m23 = t32;
            m22 = t33;
            m29 = m6;
        }
        m42 = m28;
        m41 = m27;
        m37 = m23;
        m36 = m22;
        m43 = m29;
    }
    return {m37, m36, m42, m41};
}

