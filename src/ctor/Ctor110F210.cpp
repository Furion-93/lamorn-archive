// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj110F210 {
    u8 mPad00[0x34];
    u32 mUnk34;  // 0x34
};

f32 Get110F210(Obj110F210* self, u64 a1);

// 0x710110F210
f32 Get110F210(Obj110F210* self, u64 a1) {
    u32 v0 = self->mUnk34;
    f32 m46;
    f32 m38;
    u64 m39;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0xBCA078F7u);
    if (!ent0) {
        m38 = 0.5f;
        m39 = (u64)self;
    } else {
        f32 m30;
        u64 m31;
        f32 m22;
        u64 m23;
        f32 m16;
        u64 r0 = 0xBCA078F7u;
        u64 v7 = At<u64>(At<u64>((u64)ent0, 0x260), 0xF8);
        u64 t4 = v7 + (u64)At<u16>(v7, 0x16);
        u32 v9 = At<u16>(t4, 0x2A);
        f32 m9;
        if (v7 == 0 || v9 == 0) {
            m9 = 0.5f;
        } else {
            u64 t5 = (u64)(s16)v9;
            u64 t6 = t4 + t5;
            f32 v10 = At<f32>(t6, 0x10);
            f32 v11 = At<f32>(t6, 0x18);
            f32 t8 = __builtin_elementwise_fma(v11, v11, v10 * v10);
            f32 m3;
            if (!(t8 > 0.0f)) {
                m3 = 0.0f;  // cold
            } else {
                v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v12 = At<f64>(kRsqrtMin, 0);
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
                v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                m3 = t8 * vgetq_lane_f32(t18, 0);
            }
            m9 = m3;
        }
        m16 = m9;
        m22 = m16;
        m23 = r0;
        m30 = m22;
        m31 = m23;
        m38 = m30;
        m39 = m31;
    }
    m46 = m38;
    return m46;
}
