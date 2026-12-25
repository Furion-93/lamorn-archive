// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init102F3E4(void*, void*) __asm__("_Z11Init102F3E4P10Obj102F3E4Ph");

struct Obj102D98C {
    u8 mPad0[0x68];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x1A8];
    f32 mUnk218;  // 0x218
    u8 mPad21C[0x14];
    f32 mUnk230;  // 0x230
    u8 mPad234[0x4];
    f32 mUnk238;  // 0x238
    u8 mPad23C[0x14];
    u8 mUnk250;  // 0x250
};

u64 Fn_710102D98C(Obj102D98C* self, f32 f0) __asm__("Fn_710102D98C");

// 0x710102D98C
u64 Fn_710102D98C(Obj102D98C* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 m37;
    if (!(f0 > 0.0f)) {
        m37 = (u64)(u64)self;
    } else {
        u32 v0 = At<u32>(self, 0x210);
        u64 m31;
        if (v0 == 0x2u) {
            f32 v1 = self->mUnk238;
            u64 v2 = self->mUnk68;
            f32 t0 = v1 * 0.5f;
            f32 v3 = At<f32>(self, 0x214);
            f32 t1 = v3 + f0;
            f32 t2 = (t1 < t0) ? t1 : t0;
            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t0);
            At<u64>(frame, 0x8) = 0x0;
            At<f32>(self, 0x214) = t2;
            u64 v4 = At<u64>((void*)v2, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x20);
            u64 r0 = ((u64 (*)(u64, u64, f32, f32, f32))v5)(v2, 0x60, t2, v3, t0);
            u64 v6 = At<u64>(frame, 0x0);
            u64 v7 = At<u64>(frame, 0x8);
            if (!(r0 == 0)) {
                f32 m0;
                if (__builtin_bit_cast(f32, (u32)v6) <= 0.0f) {
                    m0 = 1.0f;
                } else {
                    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 v8 = At<f32>(self, 0x214);
                    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0), t3, 0);
                    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
                    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
                    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
                    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
                    f32 t10 = v8 * vgetq_lane_f32(t9, 0);
                    f32 t11 = 0.0f - t10;
                    f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
                    f32 t13 = t12 + -1.0f;
                    f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
                    m0 = t14;
                }
                f32 v9 = self->mUnk230;
                f32 t15 = m0 * v9;
                At<f32>((void*)r0, 0x5C) = t15;
            }
            f32 v10 = At<f32>(self, 0x214);
            if (!(!(v10 == __builtin_bit_cast(f32, (u32)v6)))) {
                At<u32>(self, 0x210) = 0x0;
                self->mUnk250 = 0x0;
            }
            m31 = r0;
        } else {
            u64 m25;
            if (v0 != 0x1u) {
                m25 = (u64)(u64)self;
            } else {
                f32 v11 = self->mUnk238;
                u64 v12 = self->mUnk68;
                f32 t16 = v11 * 0.5f;
                f32 v13 = At<f32>(self, 0x214);
                f32 t17 = v13 + f0;
                f32 t18 = (t17 < t16) ? t17 : t16;
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t16);
                At<u64>(frame, 0x8) = 0x0;
                At<f32>(self, 0x214) = t18;
                u64 v14 = At<u64>((void*)v12, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x20);
                u64 r1 = ((u64 (*)(u64, u64, f32, f32, f32))v15)(v12, 0x60, t18, v13, t16);
                u64 v16 = At<u64>(frame, 0x0);
                u64 v17 = At<u64>(frame, 0x8);
                if (!(r1 == 0)) {
                    f32 m8;
                    if (__builtin_bit_cast(f32, (u32)v16) <= 0.0f) {
                        m8 = 1.0f;
                    } else {
                        v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 v18 = At<f32>(self, 0x214);
                        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0), t19, 0);
                        v4f t21 = vcombine_f32(vrecpe_f32(vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vrecps_f32(vget_low_f32(t23), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t24)), vdup_n_f32(0));
                        f32 t26 = v18 * vgetq_lane_f32(t25, 0);
                        f32 t27 = 0.0f - t26;
                        f32 t28 = (t27 >= 0.0f) ? 0.0f : t26;
                        f32 t29 = t28 + -1.0f;
                        f32 t30 = (t29 >= 0.0f) ? 1.0f : t28;
                        m8 = t30;
                    }
                    f32 t31 = 1.0f - m8;
                    f32 v19 = self->mUnk218;
                    f32 t32 = v19 * t31;
                    At<f32>((void*)r1, 0x5C) = t32;
                }
                f32 v20 = At<f32>(self, 0x214);
                u64 m19;
                if (!(v20 == __builtin_bit_cast(f32, (u32)v16))) {
                    m19 = r1;
                } else {
                    u64 r2 = Fn_Init102F3E4(self, (u8*)self + 0x21C);
                    At<u64>(self, 0x210) = 0x2;
                    m19 = r2;
                }
                m25 = m19;
            }
            m31 = m25;
        }
        m37 = m31;
    }
    return m37;
}
