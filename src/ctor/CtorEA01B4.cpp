// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE160[] __asm__("g_71013BE160");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF460 __asm__("g_71013BF460");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");

struct ObjEA01B4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    f64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

struct RetEA01B4 {
    u8 mPad0[0x18];
};

RetEA01B4 InitEA01B4(ObjEA01B4* self);

// 0x7100EA01B4
RetEA01B4 InitEA01B4(ObjEA01B4* self) {
    RetEA01B4 ret;
    u32 v0 = self->mUnk00;
    u64 v1 = At<u64>(G_71013C2E70, 0);
    u64 v2 = At<u64>(G_71013C2E70, 0x8);
    u64 v3 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(&ret, 0x0) = v1;
    At<u64>(&ret, 0x8) = v2;
    At<u64>(&ret, 0x10) = v3;
    v4f m7;
    f64 m9;
    v4f m8;
    if ((s32)v0 < (s32)0x1u) {
        v4f t0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));  // cold
        u64 v4 = At<u64>(G_71013BE160, 0);  // cold
        u64 v5 = At<u64>(G_71013BE160, 0x8);  // cold
        f64 v6 = G_71013BF460;  // cold
        m7 = t0;  // cold
        m9 = v6;  // cold
        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5)));  // cold
    } else {
        v4f t1 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
        u64 v7 = self->mUnk08;
        u32 m5;
        v4f m0;
        v4f l0 = t1;
        u64 l1 = (u64)((u64)v7 + 0x38);
        u64 l2 = 0xD368D4A5;
        u64 l3 = (u64)v0;
        for (;;) {
            u64 t2 = (u64)(l3 - 0x1ull);
            f64 t3 = __builtin_bit_cast(f64, (u64)(u32)l2);
            v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l0), 1));
            f64 v8 = At<f64>((void*)l1, -0x8);
            u32 v9 = At<u32>((void*)l1, 0x0);
            f64 t5 = __builtin_bit_cast(f64, (u64)v9);
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(l0, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
            u64 v10 = At<u64>(&ret, 0x0);
            u64 v11 = At<u64>(&ret, 0x8);
            At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t6), 0);
            v4f t8 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t7);
            At<f32>(&ret, 0x8) = vgetq_lane_f32(t8, 2);
            v4f t9 = vmaxq_f32(t4, t7);
            At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
            u32 t10 = __builtin_bit_cast(u32, vgetq_lane_f32(t9, 2));
            if (l3 != 0x1ull) {
                v4f nl0 = t6;
                u64 nl1 = (u64)((u64)l1 + 0x44);
                u64 nl2 = (u64)t10;
                u64 nl3 = t2;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m5 = t10;
                m0 = t6;
                break;
            }
        }
        u64 v12 = At<u64>(&ret, 0x0);
        u64 v13 = At<u64>(&ret, 0x8);
        f64 t11 = __builtin_bit_cast(f64, (u64)m5);
        m7 = m0;
        m9 = t11;
        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13)));
    }
    u32 v14 = self->mUnk30;
    f64 v15 = self->mUnk28;
    v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(m7, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t13 = __builtin_bit_cast(f64, (u64)v14);
    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m7), 1));
    v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
    v4f t16 = vminq_f32(m8, t15);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t16), 0);
    v4f t17 = vmaxq_f32(t14, t15);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t16, 2);
    At<f32>(&ret, 0x14) = vgetq_lane_f32(t17, 2);
    return ret;
}
