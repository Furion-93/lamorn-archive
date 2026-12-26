// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE790[] __asm__("g_71013BE790") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
void Fn_7100461E8C(void*, u64) __asm__("Fn_7100461E8C");
u64 Fn_7100461E94(void*, u64, f32) __asm__("Fn_7100461E94");
u64 CastEnumRef(u64) __asm__("Fn_7100461EA8");
u64 Fn_7100A68408(u64, u64) __asm__("Fn_7100A68408");
Floats3f HandlePositionA1B400(u64, u64) __asm__("_Z20HandlePositionA1B400P11ObjectTablej");

struct ObjD0E638 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x48];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x398];
    u32 mUnk410;  // 0x410
};

u64 Fn_7100D0E638(ObjD0E638* self, u64 a1, u64 a2) __asm__("Fn_7100D0E638");

// 0x7100D0E638
u64 Fn_7100D0E638(ObjD0E638* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[8];
    alignas(4) u8 loc4[4];
    u64 r0 = CastEnumRef(a2);
    u64 m8;
    if (r0 == 0) {
        m8 = r0;
    } else {
        u64 v0 = self->mUnk20;
        u64 r1 = Fn_7100A68408(v0, a1);
        u64 m5;
        if (r1 == 0) {
            m5 = r1;
        } else {
            u64 v1 = (u64)(s32)self->mUnk410;
            u64 t0 = (u64)((u8*)self + 0x410) + (v1 << 2);
            Floats3f r2 = HandlePositionA1B400(a1, (u64)At<u32>(t0, 0));
            u64 v3 = At<u64>(v0, 0x38);
            f32 v4 = At<f32>(v3, 0x3C);
            f32 t1 = r2.f1 - At<f32>(v3, 0x40);
            f32 t2 = r2.f0 - v4;
            f32 t3 = r2.f2 - At<f32>(v3, 0x44);
            f32 t6 = __builtin_elementwise_fma(t3, t3, __builtin_elementwise_fma(t1, t1, t2 * t2));
            f32 m0;
            if (!(t6 > 0.0f)) {
                m0 = 0.0f;  // cold
            } else {
                v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v7 = At<f64>(kRsqrtMin, 0);
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
                v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                m0 = t6 * vgetq_lane_f32(t16, 0);
            }
            f32 v8 = At<f32>(r1, 0x60);
            u64 v11 = self->mUnk70;
            f32 t19 = (m0 / v8) * At<f32>(G_71013BE790, 0);
            Fn_7100461E8C(loc4, (u64)At<u32>(r0, 0xC));
            u32 v12 = At<u32>(v11, 0);
            u32 v13 = At<u32>(loc4, 0);
            At<u32>(loc8, 0) = v12;
            At<u32>(loc8, 0x4) = v13;
            u64 r4 = Fn_7100461E94(loc8, a1, t19);
            m5 = r4;
        }
        m8 = m5;
    }
    return m8;
}
