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
Floats3f Fn_710040FE90(u64, u64, f32) __asm__("Fn_710040FE90");
u64 Fn_InitF78378(u64, u64, f32, f32, f32) __asm__("_Z10InitF78378P9ObjF78378mfff");

struct Obj1365B90 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1C];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0xC];
    f32 mUnk6C;  // 0x6C
};

u64 Fn_7101365B90(Obj1365B90* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101365B90");

// 0x7101365B90
u64 Fn_7101365B90(Obj1365B90* self, u64 a1, u64 a2, f32 f0) {
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk58;
        At<u32>((void*)v0, 0x1A0) = 0x0;
        return (u64)(u64)self;
    } else {
        if ((u32)a2 == 0x1u) {
            u32 v1 = self->mUnk44;  // cold
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);  // cold
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // cold
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
            u64 v2 = At<u64>((void*)t2, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x10);  // cold
            Floats3f r0 = ((Floats3f (*)(u64))v4)(v2);  // cold
            f32 v5 = self->mUnk6C;  // cold
            return Fn_InitF78378(v2, a1, v5, f0, r0.f2);  // cold
        } else {
            u64 m8;
            f32 m4;
            if ((u32)a2 != 0) {
                m8 = (u64)(u64)self;
                m4 = f0;
            } else {
                u64 v6 = self->mUnk20;
                Floats3f r2 = Fn_710040FE90(a1, v6, f0);
                f32 t3 = r2.f0 * r2.f0;
                f32 t4 = __builtin_elementwise_fma(r2.f2, r2.f2, t3);
                f32 m0;
                if (!(t4 > 0.0f)) {
                    m0 = 0.0f;  // cold
                } else {
                    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v7 = At<f64>(G_71013BF2E0, 0);
                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t5, 0);
                    v4f t7 = vcombine_f32(vget_low_f32(vmaxq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t8 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t7)), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t8)), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t7, t9)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t7, t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t13)), vdup_n_f32(0));
                    f32 t15 = t4 * vgetq_lane_f32(t14, 0);
                    m0 = t15;
                }
                self->mUnk6C = m0;
                m8 = 0x0;
                m4 = m0;
            }
            return m8;
        }
    }
}
