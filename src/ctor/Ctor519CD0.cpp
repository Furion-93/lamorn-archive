// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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


struct Obj519CD0 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
};

Floats4f Get519CD0(Obj519CD0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100519CD0
Floats4f Get519CD0(Obj519CD0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk0C;
    v4f m17;
    f32 m18;
    f32 m19;
    v4f m20;
    if ((u32)(v0 + 0x1u) == 0) {
        f32 v1 = At<f32>(self, 0x2C);
        f32 v2 = At<f32>(self, 0x24);
        f32 v3 = At<f32>(self, 0x28);
        m17 = vsetq_lane_f32(v2, vdupq_n_f32(0), 0);
        m18 = v3;
        m19 = v1;
        m20 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u64 v4 = (u64)(s32)At<u32>(a1, 0x0);
        v4f m10;
        f32 m11;
        f32 m12;
        v4f m13;
        if ((u32)v4 == 0) {
            f32 v5 = At<f32>(self, 0x2C);
            f32 v6 = At<f32>(self, 0x24);
            f32 v7 = At<f32>(self, 0x28);
            m10 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
            m11 = v7;
            m12 = v5;
            m13 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        } else {
            u64 v8 = At<u64>(a1, 0x8);
            u64 t0 = (u64)(v4 << 3);
            v4f m0;
            f32 m1;
            f32 m2;
            v4f m3;
            u64 l0 = t0;
            u64 l1 = v8;
            for (;;) {
                u64 t17 = (u64)(l0 - 0x8ull);
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                u64 v9 = At<u64>((void*)l1, 0x0);
                u64 t1 = (u64)(v9 + 0x235F0ull);
                u32 v10 = At<u32>((void*)t1, 0x34);
                if (v10 == v0) {
                    u64 v11 = At<u64>((void*)t1, 0x0);
                    u64 v12 = At<u64>((void*)t1, 0x8);
                    u64 v13 = At<u64>((void*)t1, 0x10);
                    u64 v14 = At<u64>((void*)t1, 0x18);
                    u64 v15 = At<u64>((void*)t1, 0x20);
                    u64 v16 = At<u64>((void*)t1, 0x28);
                    u32 v17 = At<u32>(self, 0x2C);
                    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
                    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
                    v4f t4 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t5 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t6 = vzip1q_f32(t2, t4);
                    v4f t7 = vzip2q_f32(t2, t4);
                    v4f t8 = vzip1q_f32(t3, t5);
                    v4f t9 = vzip2q_f32(t3, t5);
                    f64 v18 = At<f64>(self, 0x24);
                    v4f t10 = vmulq_laneq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), 0);
                    v4f t11 = vfmaq_laneq_f32(t10, t7, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), 1);
                    f64 t12 = __builtin_bit_cast(f64, (u64)v17);
                    v4f t13 = vfmaq_laneq_f32(t11, t8, vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), 0);
                    v4f t14 = vaddq_f32(t9, t13);
                    f32 t15 = vgetq_lane_f32(t14, 2);
                    f32 t16 = vgetq_lane_f32(t14, 1);
                    m0 = t14;
                    m1 = t16;
                    m2 = t15;
                    m3 = t7;
                    break;
                } else {
                    if (l0 != 0x8ull) {
                        u64 nl0 = t17;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        f32 v19 = At<f32>(self, 0x2C);
                        f32 v20 = At<f32>(self, 0x24);
                        f32 v21 = At<f32>(self, 0x28);
                        m0 = vsetq_lane_f32(v20, vdupq_n_f32(0), 0);
                        m1 = v21;
                        m2 = v19;
                        m3 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                        break;
                    }
                }
            }
            m10 = m0;
            m11 = m1;
            m12 = m2;
            m13 = m3;
        }
        m17 = m10;
        m18 = m11;
        m19 = m12;
        m20 = m13;
    }
    return {vgetq_lane_f32(m17, 0), m18, m19, vgetq_lane_f32(m20, 0)};
}
