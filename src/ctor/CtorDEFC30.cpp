// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDEFC30 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 InitDEFC30(ObjDEFC30* self, u8* a1, u64 a2, u8* a3);

// 0x7100DEFC30
u32 InitDEFC30(ObjDEFC30* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc0[0x48];
    alignas(8) u8 loc48[0x8];
    f32 m14;
    f32 m15;
    v4f m16;
    if ((u32)a2 == 0) {
        u32 v0 = (u32)At<u8>(a1, 0x60);
        f32 m8;
        f32 m9;
        v4f m10;
        if (v0 == 0) {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x28);
            ((void (*)(u64, void*, u64, void*))v3)(v1, a1, a2, (loc48 + 0x0));
            f32 v4 = At<f32>(loc48, 0x0);
            f32 v5 = At<f32>(a3, 0x0);
            f32 v6 = At<f32>(a3, 0x4);
            f32 t0 = v4 * v5;
            f32 t1 = v4 * v6;
            At<f32>(a3, 0x0) = t0;
            At<f32>(a3, 0x4) = t1;
            f32 v7 = At<f32>(a3, 0x8);
            f32 t2 = v4 * v7;
            m8 = t2;
            m9 = v7;
            m10 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);
        } else {
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            bool again;
#pragma nounroll
            do {  // warm
                u64 v8 = At<u64>(a1, 0x10);  // warm
                u32 v9 = At<u32>((void*)v8, 0x0);  // warm
                u32 t3 = (u32)(0x3039u + v9 * 0x41C64E6Du);  // warm
                u32 t4 = (u32)(0x3039u + t3 * 0x41C64E6Du);  // warm
                u32 t5 = (u32)(0x3039u + t4 * 0x41C64E6Du);  // warm
                At<u32>((void*)v8, 0x0) = t5;  // warm
                u32 t6 = (u32)(t3 & 0xFFFFFFFu);  // warm
                u32 t7 = (u32)(t4 & 0xFFFFFFFu);  // warm
                u32 t8 = (u32)(t5 & 0xFFFFFFFu);  // warm
                f32 t9 = (f32)(u32)t6;  // warm
                f32 t10 = (f32)(u32)t7;  // warm
                f32 t11 = t9 * 3.725290298461914e-09f;  // warm
                f32 t12 = (f32)(u32)t8;  // warm
                f32 t13 = t10 * 3.725290298461914e-09f;  // warm
                f32 t14 = t12 * 3.725290298461914e-09f;  // warm
                f32 t15 = t11 + -0.5f;  // warm
                f32 t16 = t13 + -0.5f;  // warm
                f32 t17 = t14 + -0.5f;  // warm
                At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t17);  // warm
                At<u64>(loc0, 0x28) = 0x0;  // warm
                At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t15);  // warm
                At<u64>(loc0, 0x8) = 0x0;  // warm
                At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t16);  // warm
                At<u64>(loc0, 0x18) = 0x0;  // warm
                f32 t18 = t16 * t16;  // warm
                f32 t19 = __builtin_elementwise_fma(t15, t15, t18);  // warm
                f32 t20 = __builtin_elementwise_fma(t17, t17, t19);  // warm
                again = t20 > 1.0f;  // warm
                m0 = t20;  // warm
                m1 = t17;  // warm
                m2 = t13;  // warm
                m3 = t15;  // warm
            } while (again);  // warm
            u64 v10 = self->mUnk18;
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x28);
            ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32))v12)(v10, a1, 0x0, (loc48 + 0x4), -0.5f, 1.0f, m0, m1, m2, m3);
            u64 v13 = At<u64>(loc0, 0x0);
            u64 v14 = At<u64>(loc0, 0x8);
            u64 v15 = At<u64>(loc0, 0x10);
            u64 v16 = At<u64>(loc0, 0x18);
            u64 v17 = At<u64>(loc0, 0x20);
            u64 v18 = At<u64>(loc0, 0x28);
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 1);
            v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
            v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0), t22, 1);
            v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t25)), vdup_n_f32(0));
            v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0), t26, 2);
            v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
            f32 v19 = At<f32>(loc48, 0x4);
            v4f t37 = vmulxq_laneq_f32(t28, t36, 0);
            f32 t38 = v19 * vgetq_lane_f32(t37, 0);
            f32 t39 = v19 * vgetq_lane_f32(t37, 1);
            f32 t40 = v19 * vgetq_lane_f32(t37, 2);
            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 1);
            At<f64>(a3, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
            m8 = t40;
            m9 = v19;
            m10 = t41;
        }
        m14 = m8;
        m15 = m9;
        m16 = m10;
    } else {
        u64 v20 = self->mUnk20;
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x28);
        ((void (*)(u64, void*, u64, void*))v22)(v20, a1, a2, (loc48 + 0x0));
        f32 v23 = At<f32>(loc48, 0x0);
        f32 v24 = At<f32>(a3, 0x0);
        f32 v25 = At<f32>(a3, 0x4);
        f32 t42 = v23 * v24;
        f32 t43 = v23 * v25;
        At<f32>(a3, 0x0) = t42;
        At<f32>(a3, 0x4) = t43;
        f32 v26 = At<f32>(a3, 0x8);
        f32 t44 = v23 * v26;
        m14 = t44;
        m15 = v26;
        m16 = vsetq_lane_f32(t43, vdupq_n_f32(0), 0);
    }
    At<f32>(a3, 0x8) = m14;
    return 0x0;
}
