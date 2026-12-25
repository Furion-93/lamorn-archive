// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001756D0(void*, u64, u64) __asm__("Fn_71001756D0");

struct ObjFD65F0 {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    f64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    f32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
};

u64 InitFD65F0(ObjFD65F0* self, u64 a1);

// 0x7100FD65F0
u64 InitFD65F0(ObjFD65F0* self, u64 a1) {
    u32 v0 = (u32)self->mUnk35;
    u32 t0 = (u32)(v0 & 0xFFFFFFFDu);
    self->mUnk35 = (u8)t0;
    u64 r0 = Fn_71001756D0((u8*)self + 0x50, a1, 0x0);
    u32 v1 = (u32)self->mUnk90;
    u64 m16;
    if (v1 == 0) {
        m16 = r0;
    } else {
        u64 v2 = self->mUnkA8;
        u64 m10;
        if (v2 == 0) {
            m10 = r0;
        } else {
            u64 v3 = self->mUnk50;
            u64 v4 = At<u64>((void*)v3, 0x10);
            u64 r1 = ((u64 (*)(void*))v4)((u8*)self + 0x50);
            f32 v5 = At<f32>((void*)r1, 0x0);
            f32 v6 = At<f32>((void*)r1, 0x4);
            f32 v7 = At<f32>((void*)r1, 0x8);
            f32 v8 = At<f32>((void*)r1, 0xC);
            f32 t1 = v8 - v5;
            f32 v9 = At<f32>((void*)r1, 0x10);
            f32 v10 = At<f32>((void*)r1, 0x14);
            f32 t2 = v9 - v6;
            f32 t3 = v10 - v7;
            f32 t4 = t1 - t2;
            f32 t5 = (t4 >= 0.0f) ? t2 : t1;
            f32 t6 = t5 - t3;
            f32 t7 = (t6 >= 0.0f) ? t3 : t5;
            v4f m3;
            v4f m0;
            v4f m2;
            v4f m1;
            if (t7 < 0.0f) {
                f64 v11 = At<f64>((void*)r1, 0x0);  // cold
                f64 v12 = At<f64>((void*)r1, 0xC);  // cold
                m3 = vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0));  // cold
                m0 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);  // cold
                m2 = vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0));  // cold
                m1 = vsetq_lane_f32(v10, vdupq_n_f32(0), 0);  // cold
            } else {
                v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u64 v13 = self->mUnk68;
                u64 v14 = self->mUnk70;
                v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0), t8, 0);
                f64 v15 = At<f64>((void*)r1, 0x0);
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0), t8, 0);
                f64 v16 = At<f64>((void*)r1, 0xC);
                v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
                u64 v17 = self->mUnk58;
                u64 v18 = self->mUnk60;
                v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
                v4f t13 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t11);
                v4f t14 = vmulq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))));
                v4f t15 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))));
                v4f t16 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))));
                v4f t17 = vminq_f32(t15, t13);
                v4f t18 = vmaxq_f32(t15, t13);
                v4f t19 = vminq_f32(t16, t14);
                v4f t20 = vmaxq_f32(t16, t14);
                v4f t21 = vextq_f32(t17, t17, 2);
                v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t17)), vdup_n_f32(0));
                v4f t23 = vextq_f32(t18, t18, 2);
                v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t18)), vdup_n_f32(0));
                v4f t25 = vextq_f32(t19, t19, 2);
                v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t19)), vdup_n_f32(0));
                u64 v19 = self->mUnk78;
                u64 v20 = self->mUnk80;
                v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t30 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
                v4f t31 = vcombine_f32(vzip1_f32(vget_low_f32(t26), vget_low_f32(t29)), vdup_n_f32(0));
                v4f t32 = vmulq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
                v4f t33 = vextq_f32(t20, t20, 2);
                v4f t34 = vcombine_f32(vget_low_f32(vaddq_f32(t33, t20)), vdup_n_f32(0));
                v4f t35 = vminq_f32(t30, t32);
                v4f t36 = vmaxq_f32(t30, t32);
                v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                v4f t38 = vextq_f32(t35, t35, 2);
                v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t35)), vdup_n_f32(0));
                v4f t40 = vextq_f32(t36, t36, 2);
                v4f t41 = vcombine_f32(vzip1_f32(vget_low_f32(t28), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t36)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                m3 = t31;
                m0 = t43;
                m2 = t41;
                m1 = t44;
            }
            self->mUnk38 = vgetq_lane_f64(vreinterpretq_f64_f32(m3), 0);
            self->mUnk40 = vgetq_lane_f32(m0, 0);
            At<f64>(self, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(m2), 0);
            self->mUnk4C = vgetq_lane_f32(m1, 0);
            m10 = r1;
        }
        m16 = m10;
    }
    return m16;
}
