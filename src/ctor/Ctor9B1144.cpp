// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006878C0(void*, u64, u64, u32) __asm__("Fn_71006878C0");
void Fn_71009B1420(void*, void*, u64) __asm__("Fn_71009B1420");
void Fn_AddRecordMotion22DA8C(u64, void*, void*) __asm__("_Z21AddRecordMotion22DA8CP10EntityBaseP11EntityWorldPK7RecPos3") NOCAPTURE;
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj9B1144 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
};

u64 Init9B1144(Obj9B1144* self, u8* a1);

// 0x71009B1144
u64 Init9B1144(Obj9B1144* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk80;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    ((void (*)(u64))v2)(v0);
    f32 v3 = self->mUnk94;
    f32 v4 = self->mUnk88;
    f32 t0 = v3 - v4;
    u32 t1 = __builtin_bit_cast(u32, t0);
    v4f m13;
    v4f m11;
    f32 m6;
    v4f m12;
    f32 m15;
    f32 m16;
    f32 m17;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m6 = v4;  // cold
        goto tail0;  // cold
    }
    {
        f32 v5 = self->mUnk98;
        f32 v6 = self->mUnk8C;
        f32 t2 = v5 - v6;
        u32 t3 = __builtin_bit_cast(u32, t2);
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m6 = t2;  // cold
            goto tail0;  // cold
        }
        f32 v7 = self->mUnk9C;
        f32 v8 = self->mUnk90;
        f32 t4 = v7 - v8;
        u32 t5 = __builtin_bit_cast(u32, t4);
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m6 = t2;  // cold
            goto tail0;  // cold
        }
        f32 t6 = t2 * t2;
        f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
        f32 v9 = G_71013BE960;
        f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
        v4f m2;
        v4f m0;
        v4f m1;
        f32 m4;
        f32 m5;
        if (!(t8 >= v9)) {
            m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m0 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
            m1 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
            m4 = 0.0f;
            m5 = 0.0f;
        } else {
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
            f64 t10 = __builtin_bit_cast(f64, (u64)t5);
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
            f32 t24 = vgetq_lane_f32(t23, 2);
            f32 t25 = vgetq_lane_f32(t23, 1);
            m2 = t23;
            m0 = t22;
            m1 = t19;
            m4 = t25;
            m5 = t24;
        }
        m13 = m2;
        m11 = m0;
        m12 = m1;
        m15 = t7;
        m16 = m4;
        m17 = m5;
        goto tail2;
    }
    tail0:;
    {
        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m11 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
        m12 = vsetq_lane_f32(m6, vdupq_n_f32(0), 0);
        m15 = 0.0f;
        m16 = 0.0f;
        m17 = 0.0f;
    }
    tail2:;
    u64 v10 = self->mUnk80;
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m13), 0);
    At<u64>(loc8, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m13), 1);
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x50);
    f32 r1 = ((f32 (*)(u64, f32, f32, f32, f32, f32))v12)(v10, vgetq_lane_f32(m11, 0), vgetq_lane_f32(m12, 0), vgetq_lane_f32(m13, 0), JUNK_S(3), m15);
    u64 v13 = At<u64>(frame, 0x0);
    u64 v14 = At<u64>(loc8, 0x0);
    f32 t26 = m16 * r1;
    f32 t27 = __builtin_bit_cast(f32, (u32)v13) * r1;
    f32 v15 = self->mUnk88;
    f32 v16 = self->mUnk8C;
    f32 t28 = m17 * r1;
    u64 v17 = self->mUnk20;
    f32 t29 = t26 + v16;
    u64 v18 = At<u64>((void*)v17, 0xF0);
    u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
    f32 t30 = t27 + v15;
    f32 v20 = self->mUnk90;
    f32 t31 = t28 + v20;
    At<f32>(frame, 0x14) = t30;
    At<f32>(frame, 0x18) = t29;
    At<f32>(frame, 0x1C) = t31;
    u64 m23;
    u64 m30;
    if ((u32)v19 == 0) {
        m23 = v18;
        goto tail3;
    }
    {
        u64 t32 = (u64)(v19 << 2);
        u64 l0 = v18;
        u64 l1 = t32;
        for (;;) {
            u32 v21 = At<u32>((void*)l0, 0x0);
            if (v21 == 0x21C57D2Bu) {
                m23 = l0;
                goto tail3;
            } else {
                u64 t33 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t33;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m30 = (u64)(u64)G_71013CE3C0;
        goto tail4;
    }
    tail3:;
    {
        u64 t34 = (u64)&((f32*)(v18))[v19];
        u64 m26;
        if ((u8*)m23 == (u8*)t34) {
            m26 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v22 = At<u64>((void*)v17, 0xB0);
            u64 t35 = (u64)(m23 - v18);
            u64 t36 = (u64)(v22 + t35);
            m26 = t36;
        }
        m30 = m26;
    }
    tail4:;
    u32 v23 = At<u32>((void*)m30, 0x0);
    if ((u32)(v23 + 0x1u) == 0) {
        goto tail5;  // cold
    }
    {
        u64 t37 = (u64)((u64)v23 & 0x1FFFFull);
        u64 t38 = (u64)((Stride<16>*)(u64)a1 + t37);
        u64 t39 = (u64)((u8*)t38) + 0x570160ull;
        u64 v24 = At<u64>((void*)t39, 0x0);
        if (v24 == 0) {
            goto tail5;  // cold
        }
        u32 v25 = At<u32>((void*)v24, 0x18);
        if (v25 != v23) {
            goto tail5;  // cold
        }
        u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
        u32 t40 = (u32)(v26 & 0x6u);
        if (t40 != 0x2u) {
            goto tail5;  // cold
        }
        u64 v27 = At<u64>((void*)v24, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x10);
        u32 r2 = ((u32 (*)(u64, f32, f32, f32, f32, f32))v28)(v24, t31, t30, t29, v20, v16);
        if (r2 != 0x21C57D2Bu) {
            goto tail5;  // cold
        }
        u32 v29 = (u32)At<u8>((void*)v24, 0x1C);
        u32 t41 = (u32)(v29 & 0xF8u);
        if (t41 != 0xD8u) {
            goto tail5;  // cold
        }
        Fn_AddRecordMotion22DA8C(v24, a1, (frame + 0x14));
        goto tail10;
    }
    tail5:;
    {
        Fn_71009B1420(self, a1, 0x1);
    }
    tail10:;
    u64 v30 = self->mUnk80;
    u64 v31 = At<u64>((void*)v30, 0x0);
    u64 v32 = At<u64>((void*)v31, 0x50);
    f32 r5 = ((f32 (*)(u64))v32)(v30);
    u64 v33 = self->mUnk80;
    u64 v34 = At<u64>((void*)v33, 0x0);
    u64 v35 = At<u64>((void*)v34, 0x48);
    f32 r6 = ((f32 (*)(u64))v35)(v33);
    u64 xj6_0 = JUNK_X(0);
    f32 t42 = __builtin_fabsf(r5 - r6);
    f32 v36 = G_71013BEEAC;
    u64 m62;
    f32 m58;
    if (t42 < v36) {
        u64 v37 = self->mUnk80;  // cold
        u64 v38 = At<u64>((void*)v37, 0x0);  // cold
        u64 v39 = At<u64>((void*)v38, 0x58);  // cold
        f32 r7 = ((f32 (*)(u64, f32))v39)(v37, t42);  // cold
        u64 xj7_0 = JUNK_X(0);  // cold
        f32 t43 = __builtin_fabsf(r7);  // cold
        if (!(t43 < v36)) {  // cold
            m62 = xj7_0;  // cold
            m58 = t43;  // cold
            goto tail11;  // cold
        } else {
            Fn_CEntityComponent_SendState(self, 0x8537F28B, a1);  // cold
            u32 v40 = self->mUnk18;  // cold
            return Fn_71006878C0((u8*)a1 + 0x38, (u64)v40, 0x0, 0x0);  // cold
        }
    } else {
        m62 = xj6_0;
        m58 = t42;
        goto tail11;
    }
    tail11:;
    {
        return m62;
    }
}
