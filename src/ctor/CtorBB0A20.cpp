// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_7100030FB0(void*, void*, void*, void*, void*) __asm__("Fn_7100030FB0");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjBB0A20 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_7100BB0A20(ObjBB0A20* self, u8* a1) __asm__("Fn_7100BB0A20");

// 0x7100BB0A20
u32 Fn_7100BB0A20(ObjBB0A20* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    f32 t0 = At<f32>(a1, 0xC) - self->mUnk00;
    u64 m22;
    if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t0)) == 0) {
        m22 = 1;
    } else {
        f32 t2 = At<f32>(a1, 0x1C) - self->mUnk04;
        u32 t3 = __builtin_bit_cast(u32, t2);
        u64 m16;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m16 = 1;
        } else {
            f32 t4 = At<f32>(a1, 0x2C) - self->mUnk08;
            u64 m10;
            if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t4)) == 0) {
                m10 = 1;
            } else {
                f32 t7 = __builtin_elementwise_fma(t0, t0, t2 * t2);
                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t4);
                At<u64>(frame, 0x18) = 0;
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                u64 m4;
                if (!(t8 >= G_71013BE960)) {
                    m4 = 1;
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    At<void*>(frame, 0x80) = a1;
                    At<void*>(frame, 0x88) = self;
                    At<u64>(frame, 0) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
                    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
                    RawMemset(frame + 0x2C, 0, 0x50);
                    u64 v7 = At<u64>(frame, 0);
                    u64 v8 = At<u64>(frame, 0x8);
                    u64 v9 = At<u64>(frame, 0x10);
                    u64 v10 = At<u64>(frame, 0x18);
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                    v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))))), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t10)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t11)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
                    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8)))), 1));
                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t21, t22, 0);
                    At<f64>(frame, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
                    At<f32>(frame, 0x28) = vgetq_lane_f32(t23, 2);
                    u64 r1 = Fn_7100030FB0(frame + 0x88, frame + 0x80, frame + 0x2C, frame + 0x7F, frame + 0x20);
                    m4 = r1;
                }
                m10 = m4;
            }
            m16 = m10;
        }
        m22 = m16;
    }
    return (u32)m22 & 1;
}
