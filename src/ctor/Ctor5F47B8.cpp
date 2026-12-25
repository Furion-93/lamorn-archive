// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_7100503840(u64, u64, f32) __asm__("Fn_7100503840");
u64 Fn_71005F4A6C(u64) __asm__("Fn_71005F4A6C");
f32 Fn_71005F4A80(f32, f32, f32) __asm__("Fn_71005F4A80");
Floats2f Fn_71005F4ADC(void*, f32, f32, f32) __asm__("Fn_71005F4ADC");
void Fn_710069CD74(u64, void*, void*) __asm__("Fn_710069CD74");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj5F47B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x80];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x87];
    u32 mUnk154;  // 0x154
    u32 mUnk158;  // 0x158
    f32 mUnk15C;  // 0x15C
    u8 mPad160[0x4];
    u8 mUnk164;  // 0x164
    u8 mPad165[0x27];
    u8 mUnk18C;  // 0x18C
};

u64 Fn_71005F47B8(Obj5F47B8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71005F47B8");

// 0x71005F47B8
u64 Fn_71005F47B8(Obj5F47B8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x10];
    alignas(4) u8 loc0[0x4];
    u32 v0 = (u32)self->mUnkCC;
    u32 v1 = (u32)self->mUnk18C;
    u64 m107;
    f32 m100;
    f32 m101;
    f32 m102;
    if ((v0 != 0x0u) ? v1 != 0x0u : 1) {
        m107 = (u64)(u64)self;
        m100 = f1;
        m101 = f2;
        m102 = f3;
    } else {
        u64 v2 = self->mUnk20;
        f32 v3 = self->mUnkC0;
        f32 v4 = self->mUnkC4;
        u64 v5 = At<u64>((void*)v2, 0x38);
        f32 v6 = At<f32>((void*)v5, 0x3C);
        f32 v7 = At<f32>((void*)v5, 0x40);
        f32 v8 = At<f32>((void*)v5, 0x44);
        f32 t0 = v4 - v7;
        f32 t1 = v3 - v6;
        f32 v9 = self->mUnkC8;
        f32 t2 = v9 - v8;
        f32 t3 = t1 * t1;
        f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
        f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
        f32 m1;
        if (!(t5 > 0.0f)) {
            m1 = 0.0f;
        } else {
            v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v10 = G_71013BF2E0;
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
            v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            f32 t16 = t5 * vgetq_lane_f32(t15, 0);
            m1 = t16;
        }
        f32 t17 = __builtin_fabsf(m1);
        f32 v11 = G_71013BEEAC;
        u64 m64;
        u64 m86;
        if (t17 < v11) {
            m64 = (u64)(u64)self;
            goto tail0;
        }
        {
            f32 v12 = At<f32>(self, 0x160);
            u64 v13 = self->mUnk30;
            f32 m11;
            f32 m7;
            if (v12 >= 0.0f) {
                f32 t18 = v12 + f0;
                At<f32>(loc0, 0x0) = f0;
                At<f32>(self, 0x160) = t18;
                f32 r0 = Fn_EvaluateCurveAt((u8*)v13 + 0xB8, 0x0, t18);
                f32 v14 = At<f32>((void*)v13, 0x158);
                f32 t19 = r0 + -1.0f;
                self->mUnk15C = v14;
                f32 t20 = __builtin_fabsf(t19);
                f32 m5;
                if (t20 < v11) {
                    At<u32>(self, 0x160) = 0xBF800000;
                    m5 = v14;
                } else {
                    f32 t21 = r0 * v14;
                    self->mUnk15C = t21;
                    m5 = t21;
                }
                f32 v15 = At<f32>(loc0, 0x0);
                m11 = v15;
                m7 = m5;
            } else {
                f32 v16 = self->mUnk15C;
                m11 = f0;
                m7 = v16;
            }
            f32 v17 = At<f32>((void*)v13, 0x15C);
            f32 m25;
            f32 m30;
            u64 m51;
            if (!(m1 < v17)) {
                m25 = m7;
                m30 = m11;
                goto tail1;
            } else {
                f32 v18 = At<f32>((void*)v13, 0x160);
                f32 t22 = v18 * m11;
                f32 r1 = Fn_71005F4A80(m7, 0.0f, t22);
                u64 xj1_0 = JUNK_X(0);
                f32 t23 = __builtin_fabsf(r1);
                f32 v19 = G_71013BEC88;
                self->mUnk15C = r1;
                if (t23 < v19) {
                    m64 = xj1_0;
                    goto tail0;
                } else {
                    m25 = r1;
                    m30 = m11;
                    goto tail1;
                }
            }
            tail1:;
            {
                At<f32>(loc0, 0x0) = v8;
                u32 v20 = self->mUnk3C;
                f32 t24 = 1.0f / m1;
                u64 t25 = (u64)((u64)v20 & 0x1FFFFull);
                u64 t26 = (u64)(t25 << 4);
                f32 t27 = t1 * t24;
                f32 t28 = t0 * t24;
                f32 t29 = t2 * t24;
                f32 t30 = t27 * m25;
                f32 t31 = t28 * m25;
                f32 t32 = t29 * m25;
                f32 t33 = t30 * m30;
                f32 t34 = t31 * m30;
                f32 t35 = t32 * m30;
                At<f32>(frame, 0x4) = t33;
                At<f32>(frame, 0x8) = t34;
                u64 t36 = (u64)((u8*)a1 + 0x570160) + t26;
                u64 v21 = At<u64>((void*)t36, 0x0);
                At<f32>(frame, 0xC) = t35;
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x10);
                ((void (*)(u64, f32, f32, f32, f32, f32))v23)(v21, t33, t34, t35, JUNK_S(3), m30);
                Fn_710069CD74(v21, a1, (frame + 0x4));
                f32 v24 = At<f32>(frame, 0x4);
                f32 v25 = At<f32>(frame, 0x8);
                f32 t37 = v7 + v25;
                f32 v26 = At<f32>(frame, 0xC);
                f32 v27 = At<f32>(loc0, 0x0);
                f32 t38 = v6 + v24;
                f32 t39 = v27 + v26;
                f32 v28 = self->mUnkC0;
                f32 v29 = self->mUnkC4;
                f32 t40 = v29 - t37;
                f32 t41 = v28 - t38;
                f32 v30 = self->mUnkC8;
                f32 t42 = t28 * t40;
                f32 t43 = v30 - t39;
                f32 t44 = __builtin_elementwise_fma(t27, t41, t42);
                f32 t45 = __builtin_elementwise_fma(t29, t43, t44);
                u32 t46 = (u32)((t45 < 0.0f) ? 1 : 0);
                self->mUnk164 = (u8)t46;
                u32 v31 = self->mUnk38;
                u64 t47 = (u64)((u64)v31 & 0x1FFFFull);
                u64 t49 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t47];
                u64 v32 = At<u64>((void*)t49, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x10);
                ((void (*)(u64, f32, f32, f32, f32, f32))v34)(v32, t45, t40, t43, v30, t42);
                u64 r5 = Fn_71005F4A6C(v32);
                Floats2f r6 = Fn_71005F4ADC(self, t30, t31, t32);
                u32 v35 = self->mUnk154;
                Fn_7100503840(r5, (u64)v35, r6.f0);
                u32 v36 = self->mUnk158;
                u64 r8 = Fn_7100503840(r5, (u64)v36, r6.f1);
                m51 = r8;
            }
            m86 = m51;
            goto tail3;
        }
        tail0:;
        {
            self->mUnk164 = 0x1;
            m86 = m64;
        }
        tail3:;
        m107 = m86;
        m100 = 0.0f;
        m101 = 0.0f;
        m102 = 0.0f;
    }
    return m107;
}
