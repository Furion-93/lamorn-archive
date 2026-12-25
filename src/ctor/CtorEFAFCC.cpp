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


struct ObjEFAFCC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

Floats4f InitEFAFCC(ObjEFAFCC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100EFAFCC
Floats4f InitEFAFCC(ObjEFAFCC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk44;
    u64 v1 = At<u64>(a1, 0x38);
    v4f m6;
    f32 m7;
    f32 m8;
    v4f m9;
    if (v0 != 0x1u) {
        v4f m0;
        f32 m1;
        f32 m2;
        v4f m3;
        if (v0 != 0x2u) {
            m0 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
            m1 = f1;
            m2 = f2;
            m3 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v1, 0x8);
            u64 v4 = At<u64>((void*)v1, 0x10);
            u64 v5 = At<u64>((void*)v1, 0x18);
            u64 v6 = At<u64>((void*)v1, 0x20);
            u64 v7 = At<u64>((void*)v1, 0x28);
            u64 v8 = self->mUnk30;
            v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
            v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
            v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t4 = vzip1q_f32(t0, t2);
            v4f t5 = vzip2q_f32(t0, t2);
            v4f t6 = vzip1q_f32(t1, t3);
            v4f t7 = vzip2q_f32(t1, t3);
            f64 v9 = At<f64>((void*)v8, 0x8);
            u32 v10 = At<u32>((void*)v8, 0x10);
            v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), 0);
            v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), 1);
            f64 t10 = __builtin_bit_cast(f64, (u64)v10);
            v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
            v4f t12 = vaddq_f32(t7, t11);
            f32 t13 = vgetq_lane_f32(t12, 2);
            f32 t14 = vgetq_lane_f32(t12, 1);
            u64 v11 = self->mUnk48;
            At<f32>((void*)v11, 0x38) = vgetq_lane_f32(t12, 0);
            At<f32>((void*)v11, 0x3C) = t14;
            At<f32>((void*)v11, 0x40) = t13;
            m0 = t12;
            m1 = t13;
            m2 = t14;
            m3 = t5;
        }
        m6 = m0;
        m7 = m1;
        m8 = m2;
        m9 = m3;
    } else {
        f32 v12 = At<f32>((void*)v1, 0xC);
        f32 v13 = At<f32>((void*)v1, 0x1C);
        f32 v14 = At<f32>((void*)v1, 0x2C);
        u64 v15 = self->mUnk48;
        At<f32>((void*)v15, 0x38) = v12;
        At<f32>((void*)v15, 0x3C) = v13;
        At<f32>((void*)v15, 0x40) = v14;
        m6 = vsetq_lane_f32(v12, vdupq_n_f32(0), 0);
        m7 = v14;
        m8 = v13;
        m9 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    }
    return {vgetq_lane_f32(m6, 0), m7, m8, vgetq_lane_f32(m9, 0)};
}
