// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct ObjF81C80 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x2B4];
    u32 mUnk394;  // 0x394
    u8 mPad398[0x118];
    f32 mUnk4B0;  // 0x4B0
};

u32 GetF81C80(ObjF81C80* self, u64 a1);

// 0x7100F81C80
u32 GetF81C80(ObjF81C80* self, u64 a1) {
    f32 v0 = self->mUnk4B0;
    if (!(v0 < 0.0f)) {
        f32 t0 = __builtin_fabsf(v0);
        f32 v1 = At<f32>(kEpsilon, 0);
        u32 m14;
        if (!(t0 < v1)) {
            u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnkDC & 0x1FFFFull)));
            u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
            u64 v3 = At<u64>(t3, 0);
            ((void (*)(u64, f32, f32))(At<u64>(At<u8*>(v3, 0), 0x10)))(v3, t0, v1);
            u64 v6 = At<u64>(v3, 0xA8);
            u64 v7 = (u64)(s32)self->mUnk394;
            u32 v8 = At<u32>(v6, 0x18);
            u32 m8;
            if ((s32)(u32)(u64)((u64)v7 + 0x1) >= (s32)v8) {
                m8 = 0;
            } else {
                u8* v10 = At<u8*>((u8*)self->mUnk20, 0x38);
                f32 v11 = At<f32>(v10, 0x44);
                f32 v12 = At<f32>(v10, 0x3C);
                f32 v13 = At<f32>(v10, 0x40);
                u64 t4 = (u64)(v6 + (u64)((u64)v7 + 0x1) * 0x58ull);
                Floats3f r1 = LocalPoint2BAD3C_WorldPoint(t4 + 0x20ull);
                f32 t6 = v12 - r1.f0;
                f32 t7 = v13 - r1.f1;
                f32 t8 = v11 - r1.f2;
                f32 t11 = __builtin_elementwise_fma(t8, t8, __builtin_elementwise_fma(t7, t7, t6 * t6));
                f32 m0;
                if (!(t11 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v14 = At<f64>(kRsqrtMin, 0);
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t12, 0);
                    v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    m0 = t11 * vgetq_lane_f32(t21, 0);
                }
                u32 t24 = (u32)((__builtin_fabsf(m0 - self->mUnk4B0) < 0.25f) ? 1 : 0);
                m8 = t24;
            }
            m14 = m8;
        } else {
            m14 = 1;
        }
        return m14;
    } else {
        return 0;
    }
}
