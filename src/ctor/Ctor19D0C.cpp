// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats4f Fn_71001F00F0(u64, u64, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71001F00F0");
u64 Fn_71001F0784(void*) __asm__("Fn_71001F0784");

struct Obj19D0C {
    u8 mData[1];
};

u64 Fn_7100019D0C(Obj19D0C* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100019D0C");

// 0x7100019D0C
u64 Fn_7100019D0C(Obj19D0C* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = At<u64>(a4, 0x0);
    u64 m22;
    if (v0 == 0) {
        m22 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u64 m20;
        if (v1 != 0x46E092D0u) {
            m20 = (u64)(u64)self;
        } else {
            u64 r0 = Fn_71001F0784(a4);
            u64 m17;
            if (r0 == 0) {
                m17 = r0;
            } else {
                f32 v2 = At<f32>((void*)r0, 0x1BC);
                At<u64>(loc8, 0x0) = 0x0;
                At<f32>(a3, 0x64) = v2;
                f32 v3 = At<f32>((void*)r0, 0x1C0);
                At<f32>(a3, 0x94) = v3;
                Floats4f r1 = Fn_71001F00F0(a1, a2, (u8*)r0 + 0x54, 0x0, (loc8 + 0x0), v3, 0.0f, 0.0f, 0.0f);
                At<f32>(a3, 0x54) = r1.f0;
                Floats4f r2 = Fn_71001F00F0(a1, a2, (u8*)r0 + 0x9C, 0x1, (loc8 + 0x0), r1.f0, r1.f1, r1.f2, r1.f3);
                At<f32>(a3, 0x58) = r2.f0;
                Floats4f r3 = Fn_71001F00F0(a1, a2, (u8*)r0 + 0xE4, 0x1, (loc8 + 0x0), r2.f0, r2.f1, r2.f2, r2.f3);
                At<f32>(a3, 0x5C) = r3.f0;
                f32 r4 = ((f32 (*)(u64, u64, void*, u32, void*, f32, f32, f32, f32))Fn_71001F00F0)(a1, a2, (u8*)r0 + 0x12C, 0x0, (loc8 + 0x0), r3.f0, r3.f1, r3.f2, r3.f3);
                f32 v4 = At<f32>(a3, 0x54);
                f32 v5 = At<f32>(a3, 0x58);
                f32 v6 = At<f32>(a3, 0x5C);
                At<f32>(a3, 0x60) = r4;
                f32 t0 = __builtin_fabsf(v4);
                u32 t1 = (u32)((v5 > 0.0f) ? 1 : 0);
                At<u8>(a3, 0x9A) = (u8)t1;
                u32 t2 = (u32)((v6 > 0.0f) ? 1 : 0);
                At<u8>(a3, 0x9B) = (u8)t2;
                f32 v7 = At<f32>(G_71013BEEAC, 0);
                v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f m1;
                if (t0 < v7) {
                    m1 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                } else {
                    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), t3, 0);
                    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
                    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
                    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
                    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
                    m1 = t9;
                }
                f32 t10 = __builtin_fabsf(r4);
                At<f32>(a3, 0x68) = vgetq_lane_f32(m1, 0);
                v4f m3;
                if (t10 < v7) {
                    m3 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                } else {
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r4, vdupq_n_f32(0), 0), 0), t3, 0);
                    v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
                    m3 = t16;
                }
                At<f32>(a3, 0x74) = vgetq_lane_f32(m3, 0);
                if (!(!(v5 > 0.0f))) {
                    f32 t17 = __builtin_fabsf(v5);
                    v4f m5;
                    if (t17 < v7) {
                        m5 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);  // cold
                    } else {
                        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 0), t3, 0);
                        v4f t19 = vcombine_f32(vrecpe_f32(vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
                        m5 = t23;
                    }
                    At<f32>(a3, 0x6C) = vgetq_lane_f32(m5, 0);
                }
                if (!(!(v6 > 0.0f))) {
                    f32 t24 = __builtin_fabsf(v6);
                    v4f m11;
                    if (t24 < v7) {
                        m11 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);  // cold
                    } else {
                        v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), t3, 0);
                        v4f t26 = vcombine_f32(vrecpe_f32(vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vrecps_f32(vget_low_f32(t26), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vrecps_f32(vget_low_f32(t28), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t29)), vdup_n_f32(0));
                        m11 = t30;
                    }
                    At<f32>(a3, 0x70) = vgetq_lane_f32(m11, 0);
                }
                m17 = 0x0;
            }
            m20 = m17;
        }
        m22 = m20;
    }
    return m22;
}
