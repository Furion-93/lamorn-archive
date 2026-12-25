// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE07A60 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitE07A60(ObjE07A60* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E07A60
u64 InitE07A60(ObjE07A60* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnk40;
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 v2 = At<u64>((void*)v1, 0x0);
    v4f m9;
    v4f m10;
    v4f m11;
    v4f m12;
    if (v2 == 0) {
        m9 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m10 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m11 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m12 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u64 v3 = At<u64>(self, 0x20);
        v4f m0;
        v4f m1;
        v4f m2;
        v4f m3;
        if (v3 != 0) {
            u32 v4 = At<u32>((void*)v3, 0x14);
            u32 v5 = At<u32>((void*)v2, 0x8);
            f64 v6 = At<f64>((void*)v3, 0xC);
            f64 v7 = At<f64>((void*)v2, 0x0);
            v4f t0 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t1 = __builtin_bit_cast(f64, (u64)v4);
            f64 t2 = __builtin_bit_cast(f64, (u64)v5);
            u64 v8 = At<u64>((void*)v3, 0x0);
            u64 v9 = At<u64>((void*)v3, 0x8);
            At<f64>((void*)v3, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t0), 0);
            v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
            v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), 1));
            v4f t6 = vsetq_lane_f32(0.0f, t4, 1);
            v4f t7 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t5);
            At<f64>((void*)v3, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t7), 0);
            v4f t8 = vmaxq_f32(t3, t5);
            At<f32>((void*)v3, 0x8) = vgetq_lane_f32(t7, 2);
            At<f32>((void*)v3, 0x14) = vgetq_lane_f32(t8, 2);
            f64 v10 = At<f64>((void*)v2, 0xC);
            u32 v11 = At<u32>((void*)v2, 0x14);
            f64 t9 = __builtin_bit_cast(f64, (u64)v11);
            v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t0, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(t0), 1));
            v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
            u64 v12 = At<u64>((void*)v3, 0x0);
            u64 v13 = At<u64>((void*)v3, 0x8);
            At<f64>((void*)v3, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t10), 0);
            v4f t13 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t12);
            v4f t14 = vmaxq_f32(t11, t12);
            At<f64>((void*)v3, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t13), 0);
            At<f32>((void*)v3, 0x8) = vgetq_lane_f32(t13, 2);
            At<f32>((void*)v3, 0x14) = vgetq_lane_f32(t14, 2);
            m0 = t14;
            m1 = t13;
            m2 = t6;
            m3 = t10;
        } else {
            At<void*>(self, 0x20) = (u8*)self + 0x28;
            u64 v14 = At<u64>((void*)v1, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v14, 0x8);
            u64 v17 = At<u64>((void*)v14, 0x10);
            self->mUnk30 = v16;
            self->mUnk38 = v17;
            self->mUnk28 = v15;
            m0 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
            m1 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
            m2 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
            m3 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        }
        m9 = m0;
        m10 = m1;
        m11 = m2;
        m12 = m3;
    }
    u64 v18 = self->mUnk18;
    return v18;
}
