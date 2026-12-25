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

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");

struct Obj495D8 {
    u8 mData[1];
};

Floats4f Init495D8(Obj495D8* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71000495D8
Floats4f Init495D8(Obj495D8* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(self, 0x240) = v0;
    At<u64>(self, 0x248) = v1;
    At<u64>(self, 0x250) = v2;
    v4f m10;
    v4f m11;
    f32 m12;
    v4f m13;
    if ((u32)a2 == 0) {
        m10 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m11 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m12 = f2;
        m13 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        v4f t0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
        v4f m0;
        v4f m1;
        f32 m2;
        v4f m3;
        v4f l0 = t0;
        u64 l1 = (u64)((u64)a1 + 0xC);
        u64 l2 = 0xD368D4A5;
        u64 l3 = (u64)(u32)a2;
        for (;;) {
            f64 v3 = At<f64>((void*)l1, -0xC);
            f64 t1 = __builtin_bit_cast(f64, (u64)(u32)l2);
            u64 t2 = (u64)(l3 - 0x1ull);
            u32 v4 = At<u32>((void*)l1, -0x4);
            f64 t3 = __builtin_bit_cast(f64, (u64)v4);
            u64 v5 = At<u64>(self, 0x240);
            u64 v6 = At<u64>(self, 0x248);
            v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(l0, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l0), 1));
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0))), 1));
            At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t4), 0);
            v4f t8 = vsetq_lane_f32(0.0f, t6, 1);
            v4f t9 = vmaxq_f32(t5, t7);
            At<f32>(self, 0x254) = vgetq_lane_f32(t9, 2);
            v4f t10 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), t7);
            At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t10), 0);
            At<f32>(self, 0x248) = vgetq_lane_f32(t10, 2);
            u32 v7 = At<u32>((void*)l1, 0x8);
            v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0), vreinterpretq_u64_f32(t4), 1));
            f64 v8 = At<f64>((void*)l1, 0x0);
            f64 t12 = __builtin_bit_cast(f64, (u64)v7);
            v4f t13 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
            u64 v9 = At<u64>(self, 0x240);
            u64 v10 = At<u64>(self, 0x248);
            At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t13), 0);
            v4f t15 = vmaxq_f32(t11, t14);
            At<f32>(self, 0x254) = vgetq_lane_f32(t15, 2);
            f32 t16 = vgetq_lane_f32(t15, 2);
            v4f t17 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), t14);
            At<f32>(self, 0x248) = vgetq_lane_f32(t17, 2);
            At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
            u32 t18 = __builtin_bit_cast(u32, t16);
            if (l3 != 0x1ull) {
                v4f nl0 = t13;
                u64 nl1 = (u64)((u64)l1 + 0x18);
                u64 nl2 = (u64)t18;
                u64 nl3 = t2;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m0 = t13;
                m1 = t15;
                m2 = t16;
                m3 = t17;
                break;
            }
        }
        m10 = m0;
        m11 = m1;
        m12 = m2;
        m13 = m3;
    }
    return {vgetq_lane_f32(m10, 0), vgetq_lane_f32(m11, 0), m12, vgetq_lane_f32(m13, 0)};
}
