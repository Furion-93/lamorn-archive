// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kIdentity[] __asm__("g_71013C0168");

struct Obj11AC268 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get11AC268(Obj11AC268* self, u8* a1, u8* a2, u8* a3);

// 0x71011AC268
u32 Get11AC268(Obj11AC268* self, u8* a1, u8* a2, u8* a3) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    if (v1 == 0) {
        return 0xFFFF;
    } else {
        u64 v2 = (u64)(s32)At<u32>(a3, 0);
        if ((u32)v2 == 0) {
            return 0xFFFF;
        } else {
            u64 v3 = At<u64>(v1, 0x38);
            u32 v4 = At<u32>(a2, 0x190);
            u64 v5 = At<u64>(a2, 0x1B8);
            u64 v6 = At<u64>(v3, 0x20);
            u64 v7 = At<u64>(v3, 0x28);
            u64 v8 = At<u64>(v3, 0);
            u64 v9 = At<u64>(v3, 0x8);
            u64 v10 = At<u64>(v3, 0x10);
            u64 v11 = At<u64>(v3, 0x18);
            v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
            v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
            u64 v12 = self->mUnk08;
            v4f t4 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
            v4f t5 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
            v4f t6 = vzip1q_f32(t2, t4);
            v4f t7 = vzip2q_f32(t2, t4);
            v4f t8 = vzip1q_f32(t3, t5);
            v4f t9 = vzip2q_f32(t3, t5);
            f64 v13 = At<f64>(v12, 0x8);
            v4f t10 = vmulq_laneq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 0);
            v4f t11 = vfmaq_laneq_f32(t10, t7, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 1);
            f64 t12 = __builtin_bit_cast(f64, (u64)At<u32>(v12, 0x10));
            u64 v15 = At<u64>(a3, 0x8);
            v4f t13 = vfmaq_laneq_f32(t11, t8, vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), 0);
            v4f t14 = vaddq_f32(t9, t13);
            f32 t15 = vgetq_lane_f32(t14, 2);
            f32 t16 = vgetq_lane_f32(t14, 1);
            u32 m5;
            f32 m1;
            f32 l0 = 3.4028234663852886e+38f;
            u64 l1 = 0xFFFF;
            u64 l2 = v2 << 1;
            u64 l3 = v15;
            for (;;) {
                u32 v16 = At<u16>(l3, 0);
                u64 t17 = v5 + (u64)(u32)v16 * (u64)(u32)0x30u;
                u64 t18 = (u64)(((s32)v4 > (s32)v16) ? t17 : (u64)kIdentity);
                f32 t19 = vgetq_lane_f32(t14, 0) - At<f32>(t18, 0xC);
                f32 t20 = t16 - At<f32>(t18, 0x1C);
                f32 t21 = t15 - At<f32>(t18, 0x2C);
                [[gnu::nodebug]] f32 t22 = t20 * t20;
                f32 t24 = __builtin_elementwise_fma(t21, t21, __builtin_elementwise_fma(t19, t19, t22));
                f32 t25 = (t24 < l0) ? t24 : l0;
                u32 t26 = (t24 < l0) ? v16 : (u32)l1;
                u64 t27 = l2 - 2;
                if (l2 == 2) {
                    m5 = t26;
                    m1 = t25;
                    break;
                }
                l0 = t25;
                l1 = (u64)t26;
                l2 = t27;
                l3 = (u64)l3 + 0x2;
            }
            return m5;
        }
    }
}
