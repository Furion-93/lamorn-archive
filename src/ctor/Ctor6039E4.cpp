// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100603AF0(u64, u64, f32) __asm__("Fn_7100603AF0");
u64 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");

struct Obj6039E4 {
    u8 mPad0[0xC8];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x37];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x14];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x80];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
};

Floats4f Fn_71006039E4(Obj6039E4* self, f32 f0) __asm__("Fn_71006039E4");

// 0x71006039E4
Floats4f Fn_71006039E4(Obj6039E4* self, f32 f0) {
    u32 v0 = self->mUnk1A0;
    if (v0 == 0) {
        return Floats4f{1.0f, 0.0f, 0.0f, 0.0f};  // cold
    } else {
        u64 r0 = Fn_KeyIndex492D58((u8*)self + 0xC0, f0);
        u32 v1 = self->mUnk100;
        u32 t0 = (u32)(v1 - 0x1u);
        u32 v2 = (u32)self->mUnkC8;
        Floats4f m30;
        u64 m38;
        if ((u32)r0 != t0) {
            goto tail0;
        }
        {
            Floats4f m0;
            if (((v2 >> 0) & 1) == 0) {
                goto tail1;  // cold
            } else {
                goto tail0;
            }
            tail1:;
            {
                u64 v3 = self->mUnk1A8;
                u64 t1 = (u64)&((Stride<16>*)(v3))[(u64)(u32)(u32)r0];
                f32 v4 = At<f32>((void*)t1, 0x0);
                f32 v5 = At<f32>((void*)t1, 0x4);
                f32 v6 = At<f32>((void*)t1, 0x8);
                f32 v7 = At<f32>((void*)t1, 0xC);
                m0 = Floats4f{v4, v5, v6, v7};
            }
            m30 = m0;
            m38 = r0;
            goto tail3;
        }
        tail0:;
        {
            u32 t2 = (u32)((u32)r0 + 0x1u);
            u32 t3 = (u32)(v1 == 0 ? 0 : t2 / v1);
            u32 t4 = (u32)(t2 - t3 * v1);
            u64 v8 = self->mUnk118;
            u32 m9;
            u64 m14;
            f32 m8;
            f32 m11;
            f32 m5;
            if (((v2 >> 0) & 1) == 0) {
                u32 t5 = (u32)((t0 < (u32)r0) ? t0 : (u32)r0);  // cold
                u64 t6 = (u64)&((f32*)(v8))[(u64)(u32)t5];  // cold
                f32 v9 = At<f32>((void*)t6, 0x0);  // cold
                if (!(t4 == 0)) {  // cold
                    u32 t7 = (u32)((t0 < t4) ? t0 : t4);  // cold
                    m9 = t7;  // cold
                    m8 = v9;  // cold
                    goto tail4;  // cold
                }
                m5 = v9;  // cold
            } else {
                u32 t8 = (u32)(v1 == 0 ? 0 : (u32)r0 / v1);
                u32 t9 = (u32)((u32)r0 - t8 * v1);
                u64 t10 = (u64)&((f32*)(v8))[(u64)(u32)t9];
                f32 v10 = At<f32>((void*)t10, 0x0);
                if (!(t4 == 0)) {
                    m9 = t4;
                    m8 = v10;
                    goto tail4;
                }
                m5 = v10;
            }
            m14 = (u64)((u64)self + 0x168);
            m11 = m5;
            goto tail5;
            tail4:;
            {
                u64 t11 = (u64)&((f32*)(v8))[(u64)(u32)m9];
                m14 = t11;
                m11 = m8;
            }
            tail5:;
            f32 v11 = At<f32>((void*)m14, 0x0);
            f32 t12 = v11 - m11;
            Floats4f m15;
            u64 m23;
            if (!(t12 > 0.0f)) {
                u64 v12 = self->mUnk1A8;  // cold
                u64 t13 = (u64)&((Stride<16>*)(v12))[(u64)(u32)(u32)r0];  // cold
                f32 v13 = At<f32>((void*)t13, 0x0);  // cold
                f32 v14 = At<f32>((void*)t13, 0x4);  // cold
                f32 v15 = At<f32>((void*)t13, 0x8);  // cold
                f32 v16 = At<f32>((void*)t13, 0xC);  // cold
                m15 = Floats4f{v13, v14, v15, v16};  // cold
                m23 = r0;  // cold
            } else {
                v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t15 = f0 - m11;
                u64 v17 = self->mUnk1A8;
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t14, 0);
                u64 t17 = (u64)&((Stride<16>*)(v17))[(u64)(u32)(u32)r0];
                u64 t18 = (u64)&((Stride<16>*)(v17))[(u64)(u32)t4];
                v4f t19 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
                f32 t24 = t15 * vgetq_lane_f32(t23, 0);
                Floats4f r1 = Fn_7100603AF0(t17, t18, t24);
                u64 xj1_0 = JUNK_X(0);
                m15 = r1;
                m23 = xj1_0;
            }
            m30 = m15;
            m38 = m23;
        }
        tail3:;
        return m30;
    }
}
