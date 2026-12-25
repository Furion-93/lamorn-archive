// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDEC964 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

f32 Fn_7100DEC964(ObjDEC964* self, u8* a1, f32 f0) __asm__("Fn_7100DEC964");

// 0x7100DEC964
f32 Fn_7100DEC964(ObjDEC964* self, u8* a1, f32 f0) {
    u64 v0 = At<u64>(a1, 0x0);
    if (v0 == 0) {
        return f0;
    } else {
        u64 v1 = At<u64>(self, 0x0);
        if (v1 != 0) {
            u32 v2 = At<u32>((void*)v1, 0x14);
            u32 v3 = At<u32>((void*)v0, 0x8);
            f64 v4 = At<f64>((void*)v1, 0xC);
            f64 v5 = At<f64>((void*)v0, 0x0);
            v4f t0 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t1 = __builtin_bit_cast(f64, (u64)v2);
            f64 t2 = __builtin_bit_cast(f64, (u64)v3);
            u64 v6 = At<u64>((void*)v1, 0x0);
            u64 v7 = At<u64>((void*)v1, 0x8);
            At<f64>((void*)v1, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t0), 0);
            v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
            v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
            v4f t6 = vsetq_lane_f32(0.0f, t4, 1);
            v4f t7 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), t5);
            At<f64>((void*)v1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t7), 0);
            v4f t8 = vmaxq_f32(t3, t5);
            At<f32>((void*)v1, 0x8) = vgetq_lane_f32(t7, 2);
            At<f32>((void*)v1, 0x14) = vgetq_lane_f32(t8, 2);
            f64 v8 = At<f64>((void*)v0, 0xC);
            u32 v9 = At<u32>((void*)v0, 0x14);
            f64 t9 = __builtin_bit_cast(f64, (u64)v9);
            v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t0, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(t0), 1));
            v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
            u64 v10 = At<u64>((void*)v1, 0x0);
            u64 v11 = At<u64>((void*)v1, 0x8);
            At<f64>((void*)v1, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t10), 0);
            v4f t13 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t12);
            v4f t14 = vmaxq_f32(t11, t12);
            At<f64>((void*)v1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t13), 0);
            At<f32>((void*)v1, 0x8) = vgetq_lane_f32(t13, 2);
            At<f32>((void*)v1, 0x14) = vgetq_lane_f32(t14, 2);
            return vgetq_lane_f32(t14, 0);
        } else {
            At<void*>(self, 0x0) = (u8*)self + 0x8;
            u64 v12 = At<u64>(a1, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v12, 0x8);
            u64 v15 = At<u64>((void*)v12, 0x10);
            self->mUnk10 = v14;
            self->mUnk18 = v15;
            self->mUnk08 = v13;
            return f0;
        }
    }
}
