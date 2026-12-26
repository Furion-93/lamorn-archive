// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kBoxMin[] __asm__("g_71013BE160");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF460 __asm__("g_71013BF460");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");

struct ObjEA01B4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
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
    u64 v1 = At<u64>(kEmptyBoundsC, 0);
    u64 v2 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v3 = At<u64>(kEmptyBoundsC, 0x10);
    At<u64>(&ret, 0x0) = v1;
    At<u64>(&ret, 0x8) = v2;
    At<u64>(&ret, 0x10) = v3;
    v4f m7;
    f64 m9;
    v4f m8;
    if ((s32)v0 < (s32)1) {
        v4f t0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));  // cold
        u64 v4 = At<u64>(kBoxMin, 0);  // cold
        u64 v5 = At<u64>(kBoxMin, 0x8);  // cold
        m7 = t0;  // cold
        m9 = G_71013BF460;  // cold
        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5)));  // cold
    } else {
        u64 v7 = self->mUnk08;
        u32 m5;
        v4f m0;
        v4f l0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
        u64 l1 = (u64)v7 + 0x38;
        u64 l2 = 0xD368D4A5;
        u64 l3 = (u64)v0;
        for (;;) {
            u64 t2 = l3 - 1;
            f64 t3 = __builtin_bit_cast(f64, (u64)(u32)l2);
            v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l0), 1));
            f64 v8 = At<f64>(l1, -8);
            f64 t5 = __builtin_bit_cast(f64, (u64)At<u32>(l1, 0));
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(l0, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
            u64 v10 = At<u64>(&ret, 0x0);
            u64 v11 = At<u64>(&ret, 0x8);
            At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t6), 0);
            v4f t8 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t7);
            At<f32>(&ret, 0x8) = vgetq_lane_f32(t8, 2);
            At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
            u32 t10 = __builtin_bit_cast(u32, vgetq_lane_f32(vmaxq_f32(t4, t7), 2));
            if (l3 != 1) {
                l0 = t6;
                l1 = (u64)l1 + 0x44;
                l2 = (u64)t10;
                l3 = t2;
                continue;
            }
            m5 = t10;
            m0 = t6;
            break;
        }
        u64 v12 = At<u64>(&ret, 0x0);
        u64 v13 = At<u64>(&ret, 0x8);
        m7 = m0;
        m9 = __builtin_bit_cast(f64, (u64)m5);
        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13)));
    }
    f64 v15 = self->mUnk28;
    v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(m7, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t13 = __builtin_bit_cast(f64, (u64)self->mUnk30);
    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m7), 1));
    v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
    v4f t16 = vminq_f32(m8, t15);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t16), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t16, 2);
    At<f32>(&ret, 0x14) = vgetq_lane_f32(vmaxq_f32(t14, t15), 2);
    return ret;
}
