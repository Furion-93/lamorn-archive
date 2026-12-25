// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u32 Fn_710056D6E0(void*, void*, f32) __asm__("Fn_710056D6E0");
u64 Fn_FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 Fn_Init85E010(void*, void*) __asm__("_Z10Init85E010P9Obj85E010Ph");

struct Obj85DEEC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF2C];
    u32 mUnkF54;  // 0xF54
};

u64 Fn_710085DEEC(Obj85DEEC* self, u8* a1) __asm__("Fn_710085DEEC");

// 0x710085DEEC
u64 Fn_710085DEEC(Obj85DEEC* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    u32 r0 = Fn_710056D6E0(self, a1, 3.0f);
    u64 v0 = self->mUnk20;
    u32 t0 = (u32)(((u32)((u32)r0 & 0x1u) != 0) ? 0x7u : 0x17u);
    self->mUnkF54 = t0;
    u64 r1 = Fn_FindEntity1B7B20(v0, a1);
    u64 m40;
    if (r1 == 0) {
        m40 = r1;
    } else {
        u64 t1 = (u64)(a1) + 0x6F02B8ull;
        u64 v1 = At<u64>((void*)t1, 0x0);
        u64 m34;
        if (v1 == 0) {
            m34 = r1;
        } else {
            u32 v2 = At<u32>((void*)r1, 0x140);
            u64 m28;
            if ((u32)(v2 + 0x1u) == 0) {
                m28 = r1;
            } else {
                u64 t2 = (u64)((u64)v2 & 0x7FFull);
                u64 t3 = (u64)&((u64*)(v1))[t2];
                u64 v3 = At<u64>((void*)t3, 0x10);
                u64 m22;
                if (v3 == 0) {
                    m22 = r1;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x0);
                    u64 m16;
                    if (v4 != v2) {
                        m16 = r1;
                    } else {
                        f32 v5 = At<f32>((void*)v3, 0x84);
                        At<u32>(loc4, 0x4) = 0x0;
                        At<f32>(loc4, 0x0) = v5;
                        f32 v6 = At<f32>((void*)v3, 0x8C);
                        f32 t4 = v5 * v5;
                        f32 t5 = __builtin_elementwise_fma(v6, v6, t4);
                        At<f32>(loc4, 0x8) = v6;
                        u64 m10;
                        if (!(t5 > 0.0f)) {
                            m10 = r1;
                        } else {
                            v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v7 = G_71013BF2E0;
                            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
                            v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
                            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
                            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                            f32 t16 = t5 * vgetq_lane_f32(t15, 0);
                            u64 m4;
                            if (!(t16 >= 0.25f)) {
                                m4 = r1;
                            } else {
                                u64 r2 = Fn_Init85E010(a1, (loc4 + 0x0));
                                if ((((u32)r2 >> 0) & 1) != 0) {
                                    u32 t17 = (u32)(((u32)((u32)r0 & 0x1u) != 0) ? 0x8u : 0x18u);
                                    self->mUnkF54 = t17;
                                }
                                m4 = r2;
                            }
                            m10 = m4;
                        }
                        m16 = m10;
                    }
                    m22 = m16;
                }
                m28 = m22;
            }
            m34 = m28;
        }
        m40 = m34;
    }
    return m40;
}
