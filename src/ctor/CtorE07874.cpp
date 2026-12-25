// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE07874 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void* InitE07874(ObjE07874* self, u64 a1);

// 0x7100E07874
void* InitE07874(ObjE07874* self, u64 a1) {
    At<u64>(self, 0x20) = 0x0;
    u64 v0 = self->mUnk40;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x10);
    u64 t0 = (u64)(v0 + (u64)((s64)v2 >> 1));
    u64 m0;
    if ((((u32)v2 >> 0) & 1) == 0) {
        m0 = v1;
    } else {
        u64 v3 = At<u64>((void*)t0, 0x0);
        u64 t1 = (u64)((u8*)v3) + v1;
        u64 v4 = At<u64>((void*)t1, 0x0);
        m0 = v4;
    }
    u64 r0 = ((u64 (*)(u64, u64))m0)(t0, a1);
    u64 v5 = At<u64>((void*)r0, 0x0);
    if (!(v5 == 0)) {
        u64 v6 = At<u64>(self, 0x20);
        if (v6 != 0) {
            u32 v7 = At<u32>((void*)v6, 0x14);
            u32 v8 = At<u32>((void*)v5, 0x8);
            f64 v9 = At<f64>((void*)v6, 0xC);
            f64 v10 = At<f64>((void*)v5, 0x0);
            v4f t2 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t3 = __builtin_bit_cast(f64, (u64)v7);
            f64 t4 = __builtin_bit_cast(f64, (u64)v8);
            u64 v11 = At<u64>((void*)v6, 0x0);
            u64 v12 = At<u64>((void*)v6, 0x8);
            At<f64>((void*)v6, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t2), 0);
            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0))), 1));
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
            v4f t8 = vsetq_lane_f32(0.0f, t6, 1);
            v4f t9 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), t7);
            At<f64>((void*)v6, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t9), 0);
            v4f t10 = vmaxq_f32(t5, t7);
            At<f32>((void*)v6, 0x8) = vgetq_lane_f32(t9, 2);
            At<f32>((void*)v6, 0x14) = vgetq_lane_f32(t10, 2);
            f64 v13 = At<f64>((void*)v5, 0xC);
            u32 v14 = At<u32>((void*)v5, 0x14);
            f64 t11 = __builtin_bit_cast(f64, (u64)v14);
            v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t2, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0), vreinterpretq_u64_f32(t2), 1));
            v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0))), 1));
            u64 v15 = At<u64>((void*)v6, 0x0);
            u64 v16 = At<u64>((void*)v6, 0x8);
            At<f64>((void*)v6, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
            v4f t15 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t14);
            v4f t16 = vmaxq_f32(t13, t14);
            At<f64>((void*)v6, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0);
            At<f32>((void*)v6, 0x8) = vgetq_lane_f32(t15, 2);
            At<f32>((void*)v6, 0x14) = vgetq_lane_f32(t16, 2);
        } else {
            At<void*>(self, 0x20) = (u8*)self + 0x28;
            u64 v17 = At<u64>((void*)r0, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v17, 0x8);
            u64 v20 = At<u64>((void*)v17, 0x10);
            self->mUnk30 = v19;
            self->mUnk38 = v20;
            self->mUnk28 = v18;
        }
    }
    u64 v21 = self->mUnk48;
    u64 v22 = At<u64>((void*)v21, 0x8);
    u64 v23 = At<u64>((void*)v21, 0x10);
    u64 t17 = (u64)(v21 + (u64)((s64)v23 >> 1));
    u64 m14;
    if ((((u32)v23 >> 0) & 1) == 0) {
        m14 = v22;
    } else {
        u64 v24 = At<u64>((void*)t17, 0x0);
        u64 t18 = (u64)((u8*)v24) + v22;
        u64 v25 = At<u64>((void*)t18, 0x0);
        m14 = v25;
    }
    u64 r1 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32))m14)(t17, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
    u64 v26 = At<u64>((void*)r1, 0x0);
    if (!(v26 == 0)) {
        u64 v27 = At<u64>(self, 0x20);
        if (v27 != 0) {
            u32 v28 = At<u32>((void*)v27, 0x14);
            u32 v29 = At<u32>((void*)v26, 0x8);
            f64 v30 = At<f64>((void*)v27, 0xC);
            f64 v31 = At<f64>((void*)v26, 0x0);
            v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t20 = __builtin_bit_cast(f64, (u64)v28);
            f64 t21 = __builtin_bit_cast(f64, (u64)v29);
            u64 v32 = At<u64>((void*)v27, 0x0);
            u64 v33 = At<u64>((void*)v27, 0x8);
            At<f64>((void*)v27, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0);
            v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0))), 1));
            v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0))), 1));
            v4f t25 = vsetq_lane_f32(0.0f, t23, 1);
            v4f t26 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), t24);
            At<f64>((void*)v27, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
            v4f t27 = vmaxq_f32(t22, t24);
            At<f32>((void*)v27, 0x8) = vgetq_lane_f32(t26, 2);
            At<f32>((void*)v27, 0x14) = vgetq_lane_f32(t27, 2);
            f64 v34 = At<f64>((void*)v26, 0xC);
            u32 v35 = At<u32>((void*)v26, 0x14);
            f64 t28 = __builtin_bit_cast(f64, (u64)v35);
            v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t30 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0), vreinterpretq_u64_f32(t19), 1));
            v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
            u64 v36 = At<u64>((void*)v27, 0x0);
            u64 v37 = At<u64>((void*)v27, 0x8);
            At<f64>((void*)v27, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t29), 0);
            v4f t32 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), t31);
            v4f t33 = vmaxq_f32(t30, t31);
            At<f64>((void*)v27, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t32), 0);
            At<f32>((void*)v27, 0x8) = vgetq_lane_f32(t32, 2);
            At<f32>((void*)v27, 0x14) = vgetq_lane_f32(t33, 2);
        } else {
            At<void*>(self, 0x20) = (u8*)self + 0x28;
            u64 v38 = At<u64>((void*)r1, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x0);
            u64 v40 = At<u64>((void*)v38, 0x8);
            u64 v41 = At<u64>((void*)v38, 0x10);
            self->mUnk30 = v40;
            self->mUnk38 = v41;
            self->mUnk28 = v39;
        }
    }
    return (u8*)self + 0x20;
}
