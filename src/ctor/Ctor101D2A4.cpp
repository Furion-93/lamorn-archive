// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern ENGINE_API u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 kCellOffset[] __asm__("g_71013C3548");
extern u8 kCellSize[] __asm__("g_71013C35A8");

struct Obj101D2A4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x8];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x3C];
    u8 mUnk50;  // 0x50
};

struct Arg1_101D2A4 {
    u8 mPad00[0x148];
    u64 mUnk148;  // 0x148
};

struct Arg2_101D2A4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

u32 Fn_710101D2A4(Obj101D2A4* self, Arg1_101D2A4* a1, Arg2_101D2A4* a2) __asm__("Fn_710101D2A4");

// 0x710101D2A4
u32 Fn_710101D2A4(Obj101D2A4* self, Arg1_101D2A4* a1, Arg2_101D2A4* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk50;
    if (((v0 >> 0) & 1) == 0) {
        return 0;  // cold
    }
    u8* v1 = (u8*)a1->mUnk148;
    u64 v2 = (u64)(s32)self->mUnk00;
    u32 v4 = At<u32>(v1, 0x8);
    u32 v5 = At<u32>(v1, 0);
    At<u32>(frame, 0x10) = At<u32>(kEmptyBoundsC, 0x10);
    u32 v6 = self->mUnk0C;
    u32 v7 = self->mUnk10;
    u32 t1 = (u32)v2 - v4;
    u64 v8 = At<u64>(v1, 0x58);
    u64 v9 = At<u64>(kEmptyBoundsC, 0);
    u64 v10 = At<u64>(kEmptyBoundsC, 0x8);
    u32 t2 = v7 + 2;
    At<u64>(frame, 0) = v9;
    At<u64>(frame, 0x8) = v10;
    u32 t3 = (t1 < v5) ? t1 : ~0;
    u8* t4 = (u8*)((u64)((u64)(frame) | 8));
    u64 t5 = (u64)(((((s32)(u32)v2 >= (s32)v4) ? (s32)(u32)v2 < (s32)0xCu : 0) ? v4 < 0xCu : 0) ? (u64)t3 : 0xFFFFFFFFull);
    u64 t7 = (u64)&((u64*)(v8))[t5];
    u8* t8 = (u8*)(t7 + 4);
    u64 m36;
    v4f fin;
    v4f l0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
    u64 l1 = 0xD368D4A5;
    u64 l2 = v7 - 2;
    for (;;) {
        f32 t9 = (f32)(s32)(u32)l2;
        v4f m23;
        u64 m26;
        v4f l3 = l0;
        u64 l4 = l1;
        u64 l5 = 0xFFFFFFFE;
        for (;;) {
            u32 t10 = v6 + (u32)l5;
            u32 t11 = (u32)(((s32)t10 < (s32)(u32)l2) ? t10 : (u32)l2);
            v4f m15;
            u64 m18;
            if (((t11 >> 31) & 1) != 0) {
                m15 = l3;
                m18 = l4;
            } else {
                u32 v11 = At<u32>(t7, 0);
                v4f m8;
                u64 m11;
                if ((s32)t10 >= (s32)v11) {
                    m8 = l3;
                    m11 = l4;
                } else {
                    u32 v12 = At<u32>(t8, 0);
                    v4f m1;
                    u64 m4;
                    if ((s32)(u32)l2 >= (s32)v12) {
                        m1 = l3;
                        m4 = l4;
                    } else {
                        f32 t12 = (f32)(s32)t10;
                        u32 t13 = t10 + (u32)l2 * v11;
                        u8* t14 = (u8*)((u64)&((f32*)(kCellSize))[v2]);
                        f32 v13 = At<f32>(t14, 0);
                        f32 v14 = At<f32>(v1, 0x28);
                        f32 v15 = At<f32>(v1, 0x2C);
                        u8* t15 = (u8*)((u64)&((f32*)(kCellOffset))[v2]);
                        f32 t16 = At<f32>(t15, 0) * -0.5f;
                        u8* t17 = (u8*)((u64)&((Stride<16>*)(At<u64>(v1, 0x68)))[t5]);
                        f32 t18 = __builtin_elementwise_fma(v13, t9, v15);
                        f64 t19 = __builtin_bit_cast(f64, (u64)(u32)l4);
                        f32 t20 = __builtin_elementwise_fma(v13, t12, v14);
                        u64 t21 = (u64)&((u64*)(At<u64>(t17, 0x8)))[(u64)(u32)t13];
                        f32 v19 = At<f32>(t21, 0);
                        f32 t23 = t20 + t16;
                        f32 t24 = v13 + t20;
                        f32 t25 = v13 + t18;
                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                        v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                        v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 1);
                        v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(l3, t29)), vdup_n_f32(0));
                        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t27, 1);
                        v4f t32 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), t26)), vdup_n_f32(0));
                        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t28, 1);
                        u64 v20 = At<u64>(frame, 0);
                        u64 v21 = At<u64>(frame, 0x8);
                        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 1);
                        v4f t35 = vsetq_lane_f32(0.0f, t32, 1);
                        At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
                        v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, t34)), vdup_n_f32(0));
                        v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0), t31, 2);
                        v4f t38 = vsetq_lane_f32(At<f32>((u8*)(t21 + 4), 0), t33, 2);
                        v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0), vreinterpretq_u64_f32(t30), 1));
                        v4f t40 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t37);
                        At<f64>(frame, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
                        At<f32>(t4, 0) = vgetq_lane_f32(t40, 2);
                        v4f t41 = vmaxq_f32(t39, t38);
                        u64 v23 = At<u64>(frame, 0);
                        u64 v24 = At<u64>(frame, 0x8);
                        At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
                        v4f t42 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t38);
                        At<f64>(frame, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t42), 0);
                        At<f32>(t4, 0) = vgetq_lane_f32(t42, 2);
                        m1 = t36;
                        m4 = (u64)__builtin_bit_cast(u32, vgetq_lane_f32(t41, 2));
                    }
                    m8 = m1;
                    m11 = m4;
                }
                m15 = m8;
                m18 = m11;
            }
            u32 t45 = (u32)l5 + 1;
            if (t45 == 3) {
                m23 = m15;
                m26 = m18;
                break;
            }
            l3 = m15;
            l4 = m18;
            l5 = (u64)t45;
        }
        u32 t46 = (u32)l2 + 1;
        if ((u32)l2 != t2) {
            l0 = m23;
            l1 = m26;
            l2 = (u64)t46;
            continue;
        }
        m36 = m26;
        fin = m23;
        break;
    }
    u64 v25 = At<u64>(frame, 0);
    u64 v26 = At<u64>(frame, 0x8);
    a2->mUnk00 = v25;
    a2->mUnk08 = v26;
    a2->mUnk10 = At<u32>(frame, 0x10);
    a2->mUnk14 = (u32)m36;
    u32 t47 = self->mUnk50 & 1;
    // the original leaves its -0.5 constant in s0 and the 0 vector in s1 / s3
    register f32 k0 __asm__("s0") = -0.5f;
    register f32 k1 __asm__("s1") = 0.0f;
    register f32 k3 __asm__("s3") = 0.0f;
    register f32 k2 __asm__("s2") = vgetq_lane_f32(fin, 0);  // the running maximum
    __asm__ volatile("" :: "w"(k0), "w"(k1), "w"(k2), "w"(k3));
    return t47;
}
