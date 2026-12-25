// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3E684 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x28];
    u64 mUnk48;  // 0x48
};

Floats2f Init3E684(Obj3E684* self, f32 f0, f32 f1);

// 0x710003E684
Floats2f Init3E684(Obj3E684* self, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u32 v2 = self->mUnk18;
    At<u32>(frame, 0x10) = v2;
    u64 v3 = self->mUnk48;
    f32 m8;
    f32 m9;
    if (v3 == 0) {
        m8 = f0;
        m9 = f1;
    } else {
        f32 v4 = self->mUnk1C;
        u64 t0 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
        f32 m4;
        f32 l0 = v4;
        u64 l1 = v3;
        for (;;) {
            u64 v5 = At<u64>((void*)l1, 0x20);
            f32 m0;
            if (v5 == 0) {
                m0 = l0;
            } else {
                u32 v6 = At<u32>((void*)v5, 0x10);
                f64 v7 = At<f64>(frame, 0xC);
                u64 v8 = At<u64>(frame, 0x0);
                u64 v9 = At<u64>(frame, 0x8);
                v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 v10 = At<f64>((void*)v5, 0x8);
                v4f t2 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                f64 t3 = __builtin_bit_cast(f64, (u64)v6);
                u64 t4 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
                v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t2), 0);
                v4f t6 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t5);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t6), 0);
                At<f32>((void*)t4, 0x0) = vgetq_lane_f32(t6, 2);
                v4f t7 = vcombine_f32(vget_low_f32(vmaxq_f32(t1, vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t8 = vsetq_lane_f32(0.0f, t7, 1);
                v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0), vreinterpretq_u64_f32(t2), 1));
                f64 v11 = At<f64>((void*)v5, 0x14);
                u32 v12 = At<u32>((void*)v5, 0x1C);
                f64 t10 = __builtin_bit_cast(f64, (u64)v12);
                v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t2, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0))), 1));
                u64 v13 = At<u64>(frame, 0x0);
                u64 v14 = At<u64>(frame, 0x8);
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t11), 0);
                v4f t13 = vmaxq_f32(t9, t12);
                v4f t14 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t12);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
                f32 t15 = vgetq_lane_f32(t13, 2);
                At<f32>((void*)t4, 0x0) = vgetq_lane_f32(t14, 2);
                m0 = t15;
            }
            u64 v15 = At<u64>((void*)l1, 0x28);
            f32 m2;
            if (v15 == 0) {
                m2 = m0;
            } else {
                u32 v16 = At<u32>((void*)v15, 0x10);
                f64 v17 = At<f64>(frame, 0xC);
                u64 v18 = At<u64>(frame, 0x0);
                u64 v19 = At<u64>(frame, 0x8);
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 v20 = At<f64>((void*)v15, 0x8);
                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                f64 t18 = __builtin_bit_cast(f64, (u64)v16);
                v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
                v4f t20 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), t19);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
                At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t20, 2);
                v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t22 = vsetq_lane_f32(0.0f, t21, 1);
                v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0), vreinterpretq_u64_f32(t17), 1));
                f64 v21 = At<f64>((void*)v15, 0x14);
                u32 v22 = At<u32>((void*)v15, 0x1C);
                f64 t24 = __builtin_bit_cast(f64, (u64)v22);
                v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t24, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), 1));
                u64 v23 = At<u64>(frame, 0x0);
                u64 v24 = At<u64>(frame, 0x8);
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
                v4f t27 = vmaxq_f32(t23, t26);
                v4f t28 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t26);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t28), 0);
                f32 t29 = vgetq_lane_f32(t27, 2);
                At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t28, 2);
                m2 = t29;
            }
            u64 v25 = At<u64>(frame, 0x0);
            u64 v26 = At<u64>(frame, 0x8);
            At<f32>((void*)l1, 0x1C) = m2;
            At<u64>((void*)l1, 0x8) = v25;
            At<u64>((void*)l1, 0x10) = v26;
            u32 v27 = At<u32>(frame, 0x10);
            At<u32>((void*)l1, 0x18) = v27;
            u64 v28 = At<u64>((void*)l1, 0x48);
            if (v28 != 0) {
                f32 nl0 = m2;
                u64 nl1 = v28;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m4 = m2;
                break;
            }
        }
        m8 = 0.0f;
        m9 = m4;
    }
    return {m8, m9};
}
