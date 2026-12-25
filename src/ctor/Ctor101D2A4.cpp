// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71013C3548[] __asm__("g_71013C3548");
extern u8 G_71013C35A8[] __asm__("g_71013C35A8");

struct Obj101D2A4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x8];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x3C];
    u8 mUnk50;  // 0x50
};

u32 Fn_710101D2A4(Obj101D2A4* self, u8* a1, u8* a2) __asm__("Fn_710101D2A4");

// 0x710101D2A4
u32 Fn_710101D2A4(Obj101D2A4* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk50;
    if (((v0 >> 0) & 1) == 0) {
        return 0x0;  // cold
    } else {
        u64 v1 = At<u64>(a1, 0x148);
        u64 v2 = (u64)(s32)self->mUnk00;
        u32 v3 = At<u32>(G_71013C2E70, 0x10);
        v4f t0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
        u32 v4 = At<u32>((void*)v1, 0x8);
        u32 v5 = At<u32>((void*)v1, 0x0);
        At<u32>(frame, 0x10) = v3;
        u32 v6 = self->mUnk0C;
        u32 v7 = self->mUnk10;
        u32 t1 = (u32)((u32)v2 - v4);
        u64 v8 = At<u64>((void*)v1, 0x58);
        u64 v9 = At<u64>(G_71013C2E70, 0);
        u64 v10 = At<u64>(G_71013C2E70, 0x8);
        u32 t2 = (u32)(v7 + 0x2u);
        At<u64>(frame, 0x0) = v9;
        At<u64>(frame, 0x8) = v10;
        u32 t3 = (u32)((t1 < v5) ? t1 : ~0x0u);
        u64 t4 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
        u64 t5 = (u64)(((((s32)(u32)v2 >= (s32)v4) ? (s32)(u32)v2 < (s32)0xCu : 0) ? v4 < 0xCu : 0) ? (u64)t3 : 0xFFFFFFFFull);
        u32 t6 = (u32)(v7 - 0x2u);
        u64 t7 = (u64)&((u64*)(v8))[t5];
        u64 t8 = (u64)(t7 + 0x4ull);
        u64 m36;
        v4f fin;
        v4f l0 = t0;
        u64 l1 = 0xD368D4A5;
        u64 l2 = (u64)t6;
        for (;;) {
            f32 t9 = (f32)(s32)(u32)l2;
            v4f m23;
            u64 m26;
            v4f l3 = l0;
            u64 l4 = l1;
            u64 l5 = 0xFFFFFFFE;
            for (;;) {
                u32 t10 = (u32)(v6 + (u32)l5);
                u32 t11 = (u32)(((s32)t10 < (s32)(u32)l2) ? t10 : (u32)l2);
                v4f m15;
                u64 m18;
                if (((t11 >> 31) & 1) != 0) {
                    m15 = l3;
                    m18 = l4;
                } else {
                    u32 v11 = At<u32>((void*)t7, 0x0);
                    v4f m8;
                    u64 m11;
                    if ((s32)t10 >= (s32)v11) {
                        m8 = l3;
                        m11 = l4;
                    } else {
                        u32 v12 = At<u32>((void*)t8, 0x0);
                        v4f m1;
                        u64 m4;
                        if ((s32)(u32)l2 >= (s32)v12) {
                            m1 = l3;
                            m4 = l4;
                        } else {
                            f32 t12 = (f32)(s32)t10;
                            u32 t13 = (u32)(t10 + (u32)l2 * v11);
                            u64 t14 = (u64)&((f32*)(G_71013C35A8))[v2];
                            f32 v13 = At<f32>((void*)t14, 0x0);
                            f32 v14 = At<f32>((void*)v1, 0x28);
                            f32 v15 = At<f32>((void*)v1, 0x2C);
                            u64 t15 = (u64)&((f32*)(G_71013C3548))[v2];
                            f32 v16 = At<f32>((void*)t15, 0x0);
                            f32 t16 = v16 * -0.5f;
                            u64 v17 = At<u64>((void*)v1, 0x68);
                            u64 t17 = (u64)&((Stride<16>*)(v17))[t5];
                            f32 t18 = __builtin_elementwise_fma(v13, t9, v15);
                            f64 t19 = __builtin_bit_cast(f64, (u64)(u32)l4);
                            f32 t20 = __builtin_elementwise_fma(v13, t12, v14);
                            u64 v18 = At<u64>((void*)t17, 0x8);
                            u64 t21 = (u64)&((u64*)(v18))[(u64)(u32)t13];
                            f32 v19 = At<f32>((void*)t21, 0x0);
                            u64 t22 = (u64)(t21 + 0x4ull);
                            f32 t23 = t20 + t16;
                            f32 t24 = v13 + t20;
                            f32 t25 = v13 + t18;
                            v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 1);
                            v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(l3, t29)), vdup_n_f32(0));
                            v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t27, 1);
                            v4f t32 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), t26)), vdup_n_f32(0));
                            v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t28, 1);
                            u64 v20 = At<u64>(frame, 0x0);
                            u64 v21 = At<u64>(frame, 0x8);
                            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 1);
                            v4f t35 = vsetq_lane_f32(0.0f, t32, 1);
                            At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
                            v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, t34)), vdup_n_f32(0));
                            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0), t31, 2);
                            f32 v22 = At<f32>((void*)t22, 0x0);
                            v4f t38 = vsetq_lane_f32(v22, t33, 2);
                            v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0), vreinterpretq_u64_f32(t30), 1));
                            v4f t40 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t37);
                            At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
                            At<f32>((void*)t4, 0x0) = vgetq_lane_f32(t40, 2);
                            v4f t41 = vmaxq_f32(t39, t38);
                            u64 v23 = At<u64>(frame, 0x0);
                            u64 v24 = At<u64>(frame, 0x8);
                            At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
                            v4f t42 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t38);
                            At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t42), 0);
                            At<f32>((void*)t4, 0x0) = vgetq_lane_f32(t42, 2);
                            f32 t43 = vgetq_lane_f32(t41, 2);
                            u32 t44 = __builtin_bit_cast(u32, t43);
                            m1 = t36;
                            m4 = (u64)t44;
                        }
                        m8 = m1;
                        m11 = m4;
                    }
                    m15 = m8;
                    m18 = m11;
                }
                u32 t45 = (u32)((u32)l5 + 0x1u);
                if (t45 != 0x3u) {
                    v4f nl3 = m15;
                    u64 nl4 = m18;
                    u64 nl5 = (u64)t45;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m23 = m15;
                    m26 = m18;
                    break;
                }
            }
            u32 t46 = (u32)((u32)l2 + 0x1u);
            if ((u32)l2 != t2) {
                v4f nl0 = m23;
                u64 nl1 = m26;
                u64 nl2 = (u64)t46;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m36 = m26;
                fin = m23;
                break;
            }
        }
        u64 v25 = At<u64>(frame, 0x0);
        u64 v26 = At<u64>(frame, 0x8);
        At<u64>(a2, 0x0) = v25;
        At<u64>(a2, 0x8) = v26;
        u32 v27 = At<u32>(frame, 0x10);
        At<u32>(a2, 0x10) = v27;
        At<u32>(a2, 0x14) = (u32)m36;
        u32 v28 = (u32)self->mUnk50;
        u32 t47 = (u32)(v28 & 0x1u);
        // the original leaves its -0.5 constant in s0 and the 0 vector in s1 / s3
        register f32 k0 __asm__("s0") = -0.5f;
        register f32 k1 __asm__("s1") = 0.0f;
        register f32 k3 __asm__("s3") = 0.0f;
        register f32 k2 __asm__("s2") = vgetq_lane_f32(fin, 0);  // the running maximum
        __asm__ volatile("" :: "w"(k0), "w"(k1), "w"(k2), "w"(k3));
        return t47;
    }
}
