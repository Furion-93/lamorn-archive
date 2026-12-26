// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_7100461E94(void*, u64, f32) __asm__("Fn_7100461E94");

struct ObjCFDEF4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x51C];
    f32 mUnk544;  // 0x544
    u8 mPad548[0x4];
    f32 mUnk54C;  // 0x54C
    u8 mPad550[0x110];
    u64 mUnk660;  // 0x660
    u8 mPad668[0x288];
    f32 mUnk8F0;  // 0x8F0
    f32 mUnk8F4;  // 0x8F4
};

struct Arg2_CFDEF4 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100CFDEF4(ObjCFDEF4* self, u64 a1, Arg2_CFDEF4* a2) __asm__("Fn_7100CFDEF4");

// 0x7100CFDEF4
u64 Fn_7100CFDEF4(ObjCFDEF4* self, u64 a1, Arg2_CFDEF4* a2) {
    alignas(8) u8 loc8[8];
    u64 v0 = a2->mUnk00;
    u64 m15;
    if (v0 == 0) {
        m15 = (u64)self;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u64 m9;
        if (v1 != 0x33EA5CB6u) {
            m9 = (u64)self;
        } else {
            u64 v4 = At<u64>(self->mUnk20, 0x38);
            f32 t0 = self->mUnk544 - At<f32>(v4, 0x3C);
            f32 t1 = self->mUnk54C - At<f32>(v4, 0x44);
            f32 t3 = __builtin_elementwise_fma(t1, t1, t0 * t0);
            f32 m0;
            if (!(t3 > 0.0f)) {
                m0 = 0.0f;  // cold
            } else {
                v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v8 = At<f64>(kRsqrtMin, 0);
                v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
                v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
                v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                m0 = t3 * vgetq_lane_f32(t13, 0);
            }
            f32 t15 = m0 - self->mUnk8F4;
            f32 v10 = self->mUnk8F0;
            u32 v12 = At<u32>(v0, 0xC);
            At<u32>(loc8, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc8, 0x4) = v12;
            u64 r0 = Fn_7100461E94(loc8, a1, t15 / v10);
            m9 = r0;
        }
        m15 = m9;
    }
    return m15;
}
