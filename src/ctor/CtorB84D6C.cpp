// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001756D0(void*, u64, u64) __asm__("Fn_71001756D0");

struct ObjB84D6C {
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

void InitB84D6C(ObjB84D6C* self, u64 a1);

// 0x7100B84D6C
void InitB84D6C(ObjB84D6C* self, u64 a1) {
    u32 v0 = (u32)self->mUnk35;
    u32 t0 = (u32)(v0 & 0xFFFFFFFDu);
    u32 v1 = (u32)self->mUnk90;
    self->mUnk35 = (u8)t0;
    u64 v2 = self->mUnkA8;
    u32 m7;
    u64 m6;
    u64 m4;
    if ((v1 != 0x0u) ? v2 == 0x0ull : 1) {
        u64 r0 = Fn_71001756D0((u8*)self + 0x50, a1, 0x0);  // cold
        u32 v3 = (u32)self->mUnk90;  // cold
        u64 v4 = self->mUnkA8;  // cold
        u32 t1 = (u32)((v3 != 0x0u) ? 1 : 0);  // cold
        m7 = t1;  // cold
        m6 = v4;  // cold
        m4 = r0;  // cold
    } else {
        m7 = 0x1;
        m6 = v2;
        m4 = (u64)(u64)self;
    }
    u64 m24;
    if (m7 == 0) {
        m24 = m4;
    } else {
        u64 m18;
        if (m6 == 0) {
            m18 = m4;
        } else {
            u64 v5 = self->mUnk50;
            u64 v6 = At<u64>((void*)v5, 0x10);
            u64 r1 = ((u64 (*)(void*))v6)((u8*)self + 0x50);
            f32 v7 = At<f32>((void*)r1, 0x0);
            f32 v8 = At<f32>((void*)r1, 0x4);
            f32 v9 = At<f32>((void*)r1, 0x8);
            f32 v10 = At<f32>((void*)r1, 0xC);
            f32 t2 = v10 - v7;
            f32 v11 = At<f32>((void*)r1, 0x10);
            f32 v12 = At<f32>((void*)r1, 0x14);
            f32 t3 = v11 - v8;
            f32 t4 = v12 - v9;
            f32 t5 = t2 - t3;
            f32 t6 = (t5 >= 0.0f) ? t3 : t2;
            f32 t7 = t6 - t4;
            f32 t8 = (t7 >= 0.0f) ? t4 : t6;
            v4f m11;
            v4f m8;
            v4f m10;
            v4f m9;
            if (t8 < 0.0f) {
                f64 v13 = At<f64>((void*)r1, 0x0);  // cold
                f64 v14 = At<f64>((void*)r1, 0xC);  // cold
                m11 = vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0));  // cold
                m8 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);  // cold
                m10 = vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0));  // cold
                m9 = vsetq_lane_f32(v12, vdupq_n_f32(0), 0);  // cold
            } else {
                v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u64 v15 = self->mUnk68;
                u64 v16 = self->mUnk70;
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v12, vdupq_n_f32(0), 0), 0), t9, 0);
                f64 v17 = At<f64>((void*)r1, 0x0);
                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t9, 0);
                f64 v18 = At<f64>((void*)r1, 0xC);
                v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), 1));
                u64 v19 = self->mUnk58;
                u64 v20 = self->mUnk60;
                v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), 1));
                v4f t14 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), t12);
                v4f t15 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
                v4f t16 = vmulq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
                v4f t17 = vmulq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
                v4f t18 = vminq_f32(t16, t14);
                v4f t19 = vmaxq_f32(t16, t14);
                v4f t20 = vminq_f32(t17, t15);
                v4f t21 = vmaxq_f32(t17, t15);
                v4f t22 = vextq_f32(t18, t18, 2);
                v4f t23 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t18)), vdup_n_f32(0));
                v4f t24 = vextq_f32(t19, t19, 2);
                v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t19)), vdup_n_f32(0));
                v4f t26 = vextq_f32(t20, t20, 2);
                v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t20)), vdup_n_f32(0));
                u64 v21 = self->mUnk78;
                u64 v22 = self->mUnk80;
                v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                v4f t31 = vmulq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))));
                v4f t32 = vcombine_f32(vzip1_f32(vget_low_f32(t27), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t33 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))));
                v4f t34 = vextq_f32(t21, t21, 2);
                v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t21)), vdup_n_f32(0));
                v4f t36 = vminq_f32(t31, t33);
                v4f t37 = vmaxq_f32(t31, t33);
                v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t39 = vextq_f32(t36, t36, 2);
                v4f t40 = vcombine_f32(vget_low_f32(vaddq_f32(t39, t36)), vdup_n_f32(0));
                v4f t41 = vextq_f32(t37, t37, 2);
                v4f t42 = vcombine_f32(vzip1_f32(vget_low_f32(t29), vget_low_f32(t38)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t37)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                m11 = t32;
                m8 = t44;
                m10 = t42;
                m9 = t45;
            }
            self->mUnk38 = vgetq_lane_f64(vreinterpretq_f64_f32(m11), 0);
            self->mUnk40 = vgetq_lane_f32(m8, 0);
            At<f64>(self, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(m10), 0);
            self->mUnk4C = vgetq_lane_f32(m9, 0);
            m18 = r1;
        }
        m24 = m18;
    }

}
