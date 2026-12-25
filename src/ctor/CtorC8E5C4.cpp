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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013D49F4[] __asm__("g_71013D49F4");
Floats3f Fn_71001B9490(u64, u64) __asm__("Fn_71001B9490");

struct ObjC8E5C4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC8E5C4(ObjC8E5C4* self, u64 a1, u8* a2);

// 0x7100C8E5C4
u64 GetC8E5C4(ObjC8E5C4* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m18;
    if (r0 == 0) {
        m18 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        u32 m13;
        if (v2 == 0) {
            m13 = 0x0;
        } else {
            Floats3f r1 = Fn_71001B9490(a1, v2);
            f32 t0 = r1.f0 * r1.f0;
            f32 t1 = __builtin_elementwise_fma(r1.f1, r1.f1, t0);
            f32 t2 = __builtin_elementwise_fma(r1.f2, r1.f2, t1);
            f32 m0;
            if (!(t2 > 0.0f)) {
                m0 = 0.0f;
            } else {
                v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v3 = At<f64>(G_71013BF2E0, 0);
                v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
                v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
                v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
                v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                f32 t13 = t2 * vgetq_lane_f32(t12, 0);
                m0 = t13;
            }
            u64 v4 = self->mUnk08;
            u32 v5 = At<u32>((void*)v4, 0xC);
            u32 m8;
            if (v5 > 0x5u) {
                m8 = 0x0;
            } else {
                f32 v6 = At<f32>((void*)v4, 0x8);
                u32 m5;
                switch (v5) {
                case 2:
                    {
                        f32 t14 = __builtin_fabsf(m0 - v6);
                        u32 t15 = (u32)((m0 > v6) ? 1 : 0);
                        u32 t16 = (u32)((t14 < 1.1920928955078125e-07f) ? 0x0u : t15);
                        m5 = t16;
                    }
                    break;
                case 3:
                    {
                        u32 t17 = (u32)((m0 >= v6) ? 1 : 0);
                        f32 t18 = __builtin_fabsf(v6 - m0);
                        u32 t19 = (u32)((!(t18 < 1.1920928955078125e-07f)) ? t17 : 0x0u + 1);
                        m5 = t19;
                    }
                    break;
                case 5:
                    {
                        u32 t20 = (u32)((m0 <= v6) ? 1 : 0);
                        f32 t21 = __builtin_fabsf(v6 - m0);
                        u32 t22 = (u32)((!(t21 < 1.1920928955078125e-07f)) ? t20 : 0x0u + 1);
                        m5 = t22;
                    }
                    break;
                case 4:
                    {
                        f32 t23 = __builtin_fabsf(m0 - v6);
                        u32 t24 = (u32)((m0 < v6) ? 1 : 0);
                        u32 t25 = (u32)((t23 < 1.1920928955078125e-07f) ? 0x0u : t24);
                        m5 = t25;
                    }
                    break;
                case 0:
                    {
                        f32 t26 = __builtin_fabsf(m0 - v6);
                        u32 t27 = (u32)((t26 < 1.1920928955078125e-07f) ? 1 : 0);
                        m5 = t27;
                    }
                    break;
                case 1:
                    {
                        f32 t28 = __builtin_fabsf(m0 - v6);
                        u32 t29 = (u32)((!(t28 < 1.1920928955078125e-07f)) ? 1 : 0);
                        m5 = t29;
                    }
                    break;
                }
                m8 = m5;
            }
            m13 = m8;
        }
        m18 = (u64)m13;
    }
    return m18;
}
