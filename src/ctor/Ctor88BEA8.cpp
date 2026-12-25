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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");

struct Obj88BEA8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    f32 mUnk4C;  // 0x4C
    u16 mUnk50;  // 0x50
    u8 mUnk52;  // 0x52
};

f32 Init88BEA8(Obj88BEA8* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0);

// 0x710088BEA8
f32 Init88BEA8(Obj88BEA8* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0) {  // hot 100000
    self->mUnk00 = a1;
    self->mUnk08 = a2;
    self->mUnk10 = (u64)(u64)a3;
    u32 v0 = At<u32>(a4, 0x0);
    self->mUnk18 = v0;
    u32 v1 = At<u32>(a4, 0x4);
    At<u64>(self, 0x44) = 0x0;
    self->mUnk4C = f0;
    self->mUnk50 = 0x1;
    self->mUnk52 = 0x0;
    self->mUnk1C = v1;
    f32 m28;
    u64 m33;
    if (((v0 >> 31) & 1) != 0) {
        m28 = f0;
        m33 = (u64)(u64)self;
    } else {
        u32 v2 = At<u32>(a3, 0x0);
        u32 t0 = (u32)(v2 - 0x1u);
        f32 m20;
        u64 m25;
        if ((s32)v0 >= (s32)t0) {
            m20 = f0;
            m25 = (u64)(u64)self;
        } else {
            f32 m12;
            u64 m17;
            f32 m4;
            u64 m9;
            if (((s32)v1 <= (s32)v0) || ((s32)v1 >= (s32)v2)) {
                m12 = f0;
                m17 = (u64)(u64)self;
            } else {
                u64 t1 = (u64)((u64)(u64)((u8*)a3 + 0x8) + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x28u);
                Floats3f r0 = Fn_FramePoint2C14F0_WorldPoint(t1);
                u64 v3 = (u64)(s32)self->mUnk1C;
                self->mUnk20 = r0.f0;
                self->mUnk24 = r0.f1;
                u64 t2 = (u64)((u64)(u64)((u8*)a3 + 0x8) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x28u);
                self->mUnk28 = r0.f2;
                Floats3f r1 = Fn_FramePoint2C14F0_WorldPoint(t2);
                f32 v4 = self->mUnk20;
                f32 v5 = self->mUnk24;
                self->mUnk2C = r1.f0;
                self->mUnk34 = r1.f2;
                f32 t3 = r1.f0 - v4;
                f32 v6 = self->mUnk28;
                self->mUnk30 = r1.f1;
                f32 t4 = r1.f1 - v5;
                self->mUnk3C = t4;
                f32 t5 = r1.f2 - v6;
                At<f32>(self, 0x44) = t4;
                self->mUnk38 = t3;
                f32 t6 = t3 * t3;
                f32 t7 = __builtin_elementwise_fma(t5, t5, t6);
                self->mUnk40 = t5;
                f32 m0;
                if (!(t7 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v7 = G_71013BF2E0;
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
                    v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
                At<f32>(self, 0x48) = m0;
                self->mUnk52 = 0x1;
                m4 = m0;
                m9 = 0x0;
                m12 = m4;
                m17 = m9;
            }
            m20 = m12;
            m25 = m17;
        }
        m28 = m20;
        m33 = m25;
    }
    return m28;
}
