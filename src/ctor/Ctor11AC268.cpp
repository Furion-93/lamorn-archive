// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");

struct Obj11AC268 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get11AC268(Obj11AC268* self, u8* a1, u8* a2, u8* a3);

// 0x71011AC268
u32 Get11AC268(Obj11AC268* self, u8* a1, u8* a2, u8* a3) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (v1 == 0) {
        return 0xFFFF;
    } else {
        u64 v2 = (u64)(s32)At<u32>(a3, 0x0);
        if ((u32)v2 == 0) {
            return 0xFFFF;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x38);
            u64 t1 = (u64)(v2 << 1);
            u32 v4 = At<u32>(a2, 0x190);
            u64 v5 = At<u64>(a2, 0x1B8);
            u64 v6 = At<u64>((void*)v3, 0x20);
            u64 v7 = At<u64>((void*)v3, 0x28);
            u64 v8 = At<u64>((void*)v3, 0x0);
            u64 v9 = At<u64>((void*)v3, 0x8);
            u64 v10 = At<u64>((void*)v3, 0x10);
            u64 v11 = At<u64>((void*)v3, 0x18);
            v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
            v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
            u64 v12 = self->mUnk08;
            v4f t4 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t5 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t6 = vzip1q_f32(t2, t4);
            v4f t7 = vzip2q_f32(t2, t4);
            v4f t8 = vzip1q_f32(t3, t5);
            v4f t9 = vzip2q_f32(t3, t5);
            f64 v13 = At<f64>((void*)v12, 0x8);
            u32 v14 = At<u32>((void*)v12, 0x10);
            v4f t10 = vmulq_laneq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 0);
            v4f t11 = vfmaq_laneq_f32(t10, t7, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 1);
            f64 t12 = __builtin_bit_cast(f64, (u64)v14);
            u64 v15 = At<u64>(a3, 0x8);
            v4f t13 = vfmaq_laneq_f32(t11, t8, vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), 0);
            v4f t14 = vaddq_f32(t9, t13);
            f32 t15 = vgetq_lane_f32(t14, 2);
            f32 t16 = vgetq_lane_f32(t14, 1);
            u32 m5;
            f32 m1;
            f32 l0 = 3.4028234663852886e+38f;
            u64 l1 = 0xFFFF;
            u64 l2 = t1;
            u64 l3 = v15;
            for (;;) {
                u32 v16 = (u32)At<u16>((void*)l3, 0x0);
                u64 t17 = (u64)(v5 + (u64)(u64)(u32)v16 * (u64)(u64)(u32)0x30u);
                u64 t18 = (u64)(((s32)v4 > (s32)v16) ? t17 : (u64)(u64)G_71013C0168);
                f32 v17 = At<f32>((void*)t18, 0xC);
                f32 v18 = At<f32>((void*)t18, 0x1C);
                f32 v19 = At<f32>((void*)t18, 0x2C);
                f32 t19 = vgetq_lane_f32(t14, 0) - v17;
                f32 t20 = t16 - v18;
                f32 t21 = t15 - v19;
                [[gnu::nodebug]] f32 t22 = t20 * t20;
                f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
                f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                f32 t25 = (t24 < l0) ? t24 : l0;
                u32 t26 = (u32)((t24 < l0) ? v16 : (u32)l1);
                u64 t27 = (u64)(l2 - 0x2ull);
                if (l2 != 0x2ull) {
                    f32 nl0 = t25;
                    u64 nl1 = (u64)t26;
                    u64 nl2 = t27;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m5 = t26;
                    m1 = t25;
                    break;
                }
            }
            return m5;
        }
    }
}
