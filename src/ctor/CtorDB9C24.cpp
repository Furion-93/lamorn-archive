// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C456C[] __asm__("g_71013C456C") __attribute__((aligned(4)));
u64 Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, void*) __asm__("Fn_710004A820");
Floats4f Fn_71000DFC40(void*, void*, void*, void*) __asm__("Fn_71000DFC40");
Floats4f Fn_71000E76A0(void*, void*, u64, u64, void*, u64, void*, u64, u64) __asm__("Fn_71000E76A0");
Floats4f Fn_71000E87B0(void*, void*, void*, void*) __asm__("Fn_71000E87B0");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDB9C24 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x88];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x90];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
};

void InitDB9C24(ObjDB9C24* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100DB9C24
void InitDB9C24(ObjDB9C24* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x5D0];
    u64 m81;
    if ((u64)a4 == 0) {
        m81 = (u64)(u64)self;
    } else {
        u64 v0 = At<u64>(a4, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        u64 r0 = ((u64 (*)(void*))v1)(a4);
        u64 m60;
        if ((u32)r0 != 0) {
            m60 = r0;
        } else {
            u32 v2 = (u32)self->mUnk90;
            u64 m42;
            if (v2 == 0) {
                m42 = r0;
            } else {
                u64 v3 = self->mUnkA8;
                u64 m24;
                if (v3 == 0) {
                    m24 = r0;
                } else {
                    u64 v4 = (u64)(s8)At<u8>(a2, 0xC);
                    u64 v5 = At<u64>(a1, 0x108);
                    u64 t0 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
                    u64 t1 = (u64)(t0 + 0x10ull);
                    Floats4f r1 = Fn_memcpy((frame + 0x40), (u8*)v5 + 0x18, 0x2C);
                    At<u32>(frame, 0x4C) = 0x0;
                    At<u32>(frame, 0x5C) = 0x0;
                    At<u32>(frame, 0x6C) = 0x0;
                    Fn_710004A314(t1, (frame + 0x40));
                    u64 v6 = self->mUnk00;
                    u64 v7 = At<u64>((void*)v6, 0xA8);
                    u64 r3 = ((u64 (*)(void*))v7)(self);
                    f32 v8 = At<f32>((void*)v5, 0x34);
                    f32 v9 = At<f32>((void*)r3, 0x0);
                    f32 v10 = At<f32>((void*)r3, 0x4);
                    f32 t2 = v8 - v10;
                    f32 v11 = At<f32>((void*)v5, 0x24);
                    f32 v12 = At<f32>((void*)v5, 0x44);
                    f32 t3 = v11 - v9;
                    f32 t4 = t2 * t2;
                    f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
                    f32 v13 = At<f32>((void*)r3, 0x8);
                    f32 v14 = At<f32>((void*)r3, 0xC);
                    f32 t6 = v11 - v14;
                    f32 t7 = v12 - v13;
                    f32 t8 = __builtin_elementwise_fma(t7, t7, t5);
                    f32 v15 = At<f32>((void*)r3, 0x10);
                    f32 v16 = At<f32>((void*)r3, 0x14);
                    f32 t9 = v12 - v16;
                    f32 t10 = v8 - v15;
                    f32 t11 = t10 * t10;
                    f32 t12 = __builtin_elementwise_fma(t6, t6, t11);
                    f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
                    f32 t14 = (t13 < t8) ? t8 : t13;
                    f32 m0;
                    if (!(t14 > 0.0f)) {
                        m0 = 0.0f;  // cold
                    } else {
                        v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v17 = At<f64>(G_71013BF2E0, 0);
                        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                        v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                        f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                        m0 = t25;
                    }
                    u64 v18 = At<u64>((void*)v5, 0x48);
                    u64 v19 = At<u64>((void*)v5, 0x50);
                    At<f32>(frame, 0x60) = m0;
                    At<u64>(frame, 0x40) = v18;
                    At<u64>(frame, 0x48) = v19;
                    u64 v20 = At<u64>((void*)v5, 0x58);
                    u64 v21 = At<u64>((void*)v5, 0x60);
                    At<u64>(frame, 0x50) = v20;
                    At<u64>(frame, 0x58) = v21;
                    u64 v22 = (u64)(s8)At<u8>(a2, 0xC);
                    u64 t26 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x2CCu);
                    u64 t27 = (u64)(t26 + 0x10ull);
                    Floats4f r4 = Fn_710004A820(t27, (frame + 0x40));
                    f32 v23 = At<f32>(a4, 0x8);
                    f32 v24 = At<f32>(a4, 0xC);
                    u32 v25 = At<u32>(a2, 0xCD4);
                    f32 m5;
                    f32 m6;
                    f32 m7;
                    f32 m8;
                    if (v25 == 0) {
                        m5 = r4.f0;
                        m6 = r4.f1;
                        m7 = r4.f2;
                        m8 = r4.f3;
                    } else {
                        u64 t28 = (u64)((u64)v25 << 3);
                        Floats4f r5 = Fn_memcpy((frame + 0x5A4), (u8*)a2 + 0xCD8, t28);
                        m5 = r5.f0;
                        m6 = r5.f1;
                        m7 = r5.f2;
                        m8 = r5.f3;
                    }
                    u32 v26 = (u32)At<u16>(a2, 0xCB8);
                    At<f32>(a2, 0xCD8) = v23;
                    At<f32>(a2, 0xCDC) = v24;
                    At<u32>(a2, 0xCD4) = 0x1;
                    u32 t29 = (u32)(v26 | 0x100u);
                    At<u32>(frame, 0x10) = 0x0;
                    At<u16>(a2, 0xCB8) = (u16)t29;
                    u64 v27 = At<u64>(G_71013C456C, 0);
                    u64 v28 = At<u64>(G_71013C456C, 0x8);
                    u64 v29 = At<u64>(G_71013C456C, 0x10);
                    u64 v30 = At<u64>(G_71013C456C, 0x18);
                    u64 v31 = At<u64>(a3, 0x18);
                    u64 v32 = At<u64>(a3, 0x20);
                    At<u64>(frame, 0x57C) = v28;
                    At<u64>(frame, 0x584) = v29;
                    At<u64>(frame, 0x59C) = v28;
                    u64 v33 = self->mUnk140;
                    u64 v34 = self->mUnk148;
                    At<u64>(frame, 0x58C) = v30;
                    At<u64>(frame, 0x594) = v27;
                    At<u64>(frame, 0x56C) = v34;
                    At<u64>(frame, 0x574) = v27;
                    At<u64>(frame, 0x55C) = 0x400000048;
                    At<u64>(frame, 0x564) = v33;
                    At<u32>(frame, 0x38) = 0xFFFFFFFF;
                    Floats4f r6 = Fn_71000E76A0((frame + 0x40), a3, v31, v32, (frame + 0x55C), 0x0, (frame + 0x10), 0x1, 0x0);
                    At<u8>(frame, 0x520) = 0x1;
                    At<u32>(frame, 0x10) = 0x0;
                    Floats4f r7 = Fn_71000E87B0((u8*)self + 0x50, a2, (frame + 0x40), (frame + 0x10));
                    At<u32>(frame, 0x10) = 0x0;
                    Floats4f r8 = Fn_71000DFC40((u8*)self + 0x50, a2, (frame + 0x40), (frame + 0x10));
                    u64 v35 = (u64)(s8)At<u8>(a2, 0xC);
                    u64 t30 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x2CCu);
                    Floats4f r9 = Fn_710004A820(t30, (u8*)v5 + 0x48);
                    u64 v36 = (u64)(s8)At<u8>(a2, 0xC);
                    u64 t31 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x2CCu);
                    u64 r10 = Fn_710004A314(t31, (u8*)v5 + 0x18);
                    u64 m15;
                    if (v25 == 0) {
                        m15 = r10;
                    } else {
                        u64 t32 = (u64)((u64)v25 << 3);
                        u64 t33 = (u64)(s32)v25;
                        Fn_memcpy((frame + 0x40), (frame + 0x5A4), t32);
                        u64 t34 = (u64)(t33 << 3);
                        u64 r12 = ((u64 (*)(void*, void*, u64))Fn_memcpy)((u8*)a2 + 0xCD8, (frame + 0x40), t34);
                        m15 = r12;
                    }
                    u32 v37 = (u32)At<u16>(a2, 0xCB8);
                    At<u32>(a2, 0xCD4) = v25;
                    u32 t35 = (u32)(v37 | 0x100u);
                    At<u16>(a2, 0xCB8) = (u16)t35;
                    m24 = m15;
                }
                m42 = m24;
            }
            m60 = m42;
        }
        m81 = m60;
    }

}
