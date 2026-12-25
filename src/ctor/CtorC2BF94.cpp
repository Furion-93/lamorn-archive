// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_710019B4C0(void*, u64) __asm__("Fn_710019B4C0");
void Fn_710019B6E4(void*, void*, u64, f32) __asm__("Fn_710019B6E4");

struct ObjC2BF94 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x244];
    u32 mUnk26C;  // 0x26C
    u8 mPad270[0x3C];
    u32 mUnk2AC;  // 0x2AC
    f32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x8];
    u32 mUnk2BC;  // 0x2BC
    f32 mUnk2C0;  // 0x2C0
    u8 mPad2C4[0x8];
    u32 mUnk2CC;  // 0x2CC
    f32 mUnk2D0;  // 0x2D0
    u8 mPad2D4[0x4];
    u64 mUnk2D8;  // 0x2D8
};

u64 InitC2BF94(ObjC2BF94* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5);

// 0x7100C2BF94
u64 InitC2BF94(ObjC2BF94* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnk2B0;
    f32 v2 = self->mUnk2C0;
    f32 v3 = self->mUnk2D0;
    u64 v4 = At<u64>((void*)v0, 0x38);
    u64 v5 = At<u64>((void*)v4, 0x0);
    f32 v6 = At<f32>((void*)v4, 0xC);
    f32 v7 = At<f32>((void*)v4, 0x1C);
    f32 v8 = At<f32>((void*)v4, 0x2C);
    At<u64>(frame, 0x40) = v5;
    u32 v9 = At<u32>((void*)v4, 0x8);
    f32 t0 = v1 - v6;
    f32 t1 = v2 - v7;
    f32 t2 = v3 - v8;
    At<u32>(frame, 0x48) = v9;
    u64 v10 = At<u64>((void*)v4, 0x10);
    At<u64>(frame, 0x30) = v10;
    u32 v11 = At<u32>((void*)v4, 0x18);
    At<u32>(frame, 0x38) = v11;
    u64 v12 = At<u64>((void*)v4, 0x20);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
    At<u64>(frame, 0x20) = v12;
    u32 v13 = At<u32>((void*)v4, 0x28);
    At<u32>(frame, 0x28) = v13;
    u32 t4 = __builtin_bit_cast(u32, t0);
    v4f m17;
    v4f m18;
    f32 m19;
    v4f m20;
    f32 m21;
    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
        At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t2);  // cold
        At<u64>(frame, 0x8) = 0x0;  // cold
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);  // cold
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);  // cold
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m18 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);  // cold
        m19 = t1;  // cold
        m20 = t3;  // cold
        m21 = f5;  // cold
    } else {
        u32 t5 = __builtin_bit_cast(u32, t1);
        v4f m10;
        v4f m11;
        f32 m12;
        v4f m13;
        f32 m14;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t2);  // cold
            At<u64>(frame, 0x8) = 0x0;  // cold
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);  // cold
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);  // cold
            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m11 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);  // cold
            m12 = t1;  // cold
            m13 = t3;  // cold
            m14 = f5;  // cold
        } else {
            u32 t6 = __builtin_bit_cast(u32, t2);
            v4f m4;
            v4f m5;
            f32 m6;
            v4f m7;
            f32 m8;
            if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t2);  // cold
                At<u64>(frame, 0x8) = 0x0;  // cold
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);  // cold
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);  // cold
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m5 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);  // cold
                m6 = t1;  // cold
                m7 = t3;  // cold
                m8 = f5;  // cold
            } else {
                f32 t7 = t1 * t1;
                f32 t8 = __builtin_elementwise_fma(t0, t0, t7);
                f32 v14 = G_71013BE960;
                f32 t9 = __builtin_elementwise_fma(t2, t2, t8);
                v4f m0;
                v4f m1;
                f32 m2;
                v4f m3;
                if (!(t9 >= v14)) {
                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t2);  // cold
                    At<u64>(frame, 0x8) = 0x0;  // cold
                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);  // cold
                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);  // cold
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m1 = vsetq_lane_f32(t9, vdupq_n_f32(0), 0);  // cold
                    m2 = v14;  // cold
                    m3 = t3;  // cold
                } else {
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t3)), vdup_n_f32(0));
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0), vreinterpretq_u64_f32(t3), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t10)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t22)), vdup_n_f32(0));
                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
                    f32 t25 = vgetq_lane_f32(t23, 2);
                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t25);
                    At<u64>(frame, 0x8) = 0x0;
                    m0 = t24;
                    m1 = t22;
                    m2 = t25;
                    m3 = t21;
                }
                m4 = m0;
                m5 = m1;
                m6 = m2;
                m7 = m3;
                m8 = t7;
            }
            m10 = m4;
            m11 = m5;
            m12 = m6;
            m13 = m7;
            m14 = m8;
        }
        m17 = m10;
        m18 = m11;
        m19 = m12;
        m20 = m13;
        m21 = m14;
    }
    u64 v15 = self->mUnk2D8;
    u64 v16 = At<u64>((void*)v15, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x38);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32))v17)(v15, vgetq_lane_f32(m17, 0), vgetq_lane_f32(m18, 0), m19, vgetq_lane_f32(m20, 0), t2, m21);
    u64 v18 = self->mUnk2D8;
    u64 v19 = At<u64>((void*)v18, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x20);
    f32 r1 = ((f32 (*)(u64, f32))v20)(v18, f0);
    u64 v21 = At<u64>(frame, 0x40);
    u64 v22 = At<u64>(frame, 0x0);
    u64 v23 = At<u64>(frame, 0x8);
    u64 v24 = At<u64>(frame, 0x10);
    u64 v25 = At<u64>(frame, 0x18);
    At<u64>(self, 0x2A4) = v21;
    u64 v26 = At<u64>(frame, 0x30);
    f32 t26 = r1 * __builtin_bit_cast(f32, (u32)v24);
    f32 t27 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
    u32 v27 = At<u32>(frame, 0x38);
    self->mUnk2BC = v27;
    f32 t28 = __builtin_bit_cast(f32, (u32)v22) * r1;
    At<u64>(self, 0x2B4) = v26;
    u64 v28 = At<u64>(frame, 0x20);
    f32 t29 = v6 + t26;
    f32 t30 = v7 + t27;
    f32 t31 = v8 + t28;
    At<u64>(self, 0x2C4) = v28;
    u32 v29 = At<u32>(frame, 0x48);
    self->mUnk2B0 = t29;
    self->mUnk2C0 = t30;
    self->mUnk2AC = v29;
    u32 v30 = At<u32>(frame, 0x28);
    self->mUnk2D0 = t31;
    self->mUnk2CC = v30;
    Fn_710019B6E4((u8*)self + 0x48, self, a1, f0);
    u64 v31 = self->mUnk00;
    u64 v32 = At<u64>((void*)v31, 0x148);
    u64 r3 = ((u64 (*)(void*, u64))v32)(self, a1);
    self->mUnk26C = (u32)r3;
    return Fn_710019B4C0(self, a1);
}
