// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats4f Fn_71002CF13C(void*) __asm__("Fn_71002CF13C");
f64 Fn_acos(f64) __asm__("acos");

struct ObjEED484 {
    u8 mPad0[0x2FC];
    f32 mUnk2FC;  // 0x2FC
    f32 mUnk300;  // 0x300
    f32 mUnk304;  // 0x304
    f32 mUnk308;  // 0x308
    f32 mUnk30C;  // 0x30C
    f32 mUnk310;  // 0x310
    f32 mUnk314;  // 0x314
    u8 mPad318[0x1C];
    f32 mUnk334;  // 0x334
    f32 mUnk338;  // 0x338
    f32 mUnk33C;  // 0x33C
    f32 mUnk340;  // 0x340
    u8 mUnk344;  // 0x344
    u8 mPad345[0x63];
    u32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0x4];
    u64 mUnk3B0;  // 0x3B0
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x4];
    u64 mUnk3C0;  // 0x3C0
    u32 mUnk3C8;  // 0x3C8
    u8 mPad3CC[0x4];
    u64 mUnk3D0;  // 0x3D0
};

void InitEED484(ObjEED484* self, u64 a1);

// 0x7100EED484
void InitEED484(ObjEED484* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk344;
    u32 t0 = (u32)(v0 | (v0 >> 2));
    u32 m32;
    u64 m30;
    if (((t0 >> 1) & 1) != 0) {
        m32 = v0;
        m30 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk340;
        f32 v2 = G_71013BEEAC;
        f32 t1 = v1 + -1.0f;
        f32 t2 = __builtin_fabsf(t1);
        f32 m5;
        f32 m6;
        f32 m7;
        f32 m8;
        u64 m9;
        if (!(t2 < v2)) {
            f32 v3 = self->mUnk308;
            f64 t3 = (f64)v3;
            f64 t4 = -1.0 - t3;
            f64 t5 = (t4 >= 0.0) ? -1.0 : t3;
            f64 t6 = t5 + -1.0;
            f64 t7 = (t6 >= 0.0) ? 1.0 : t5;
            f64 r0 = Fn_acos(t7);
            f32 v4 = self->mUnk30C;
            f32 t8 = v4 * v4;
            f32 v5 = self->mUnk310;
            f32 v6 = self->mUnk314;
            f32 t9 = __builtin_elementwise_fma(v5, v5, t8);
            f32 t10 = __builtin_elementwise_fma(v6, v6, t9);
            f32 m0;
            if (!(t10 > 0.0f)) {
                m0 = 0.0f;
            } else {
                v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v7 = G_71013BF2E0;
                v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t11, 0);
                v4f t13 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                f32 t21 = t10 * vgetq_lane_f32(t20, 0);
                m0 = t21;
            }
            f32 t22 = __builtin_fabsf(m0);
            f32 m2;
            f32 m4;
            f32 m3;
            if (t22 < v2) {
                m2 = 0.0f;
                m4 = 0.0f;
                m3 = 0.0f;
            } else {
                f64 t23 = r0 + r0;
                f32 t24 = (f32)t23;
                f32 t25 = t24 / m0;
                f32 t26 = v4 * t25;
                f32 t27 = v5 * t25;
                f32 t28 = v6 * t25;
                m2 = t26;
                m4 = t27;
                m3 = t28;
            }
            f32 v8 = self->mUnk340;
            f32 t29 = m2 * v8;
            f32 t30 = m4 * v8;
            f32 t31 = m3 * v8;
            At<f32>(frame, 0x0) = t29;
            At<f32>(frame, 0x4) = t30;
            At<f32>(frame, 0x8) = t31;
            Floats4f r1 = Fn_71002CF13C((frame + 0x0));
            u64 xj1_0 = JUNK_X(0);
            m5 = r1.f0;
            m6 = r1.f1;
            m7 = r1.f2;
            m8 = r1.f3;
            m9 = xj1_0;
        } else {
            f32 v9 = self->mUnk308;
            f32 v10 = self->mUnk30C;
            f32 v11 = self->mUnk310;
            f32 v12 = self->mUnk314;
            m5 = v9;
            m6 = v10;
            m7 = v11;
            m8 = v12;
            m9 = (u64)(u64)self;
        }
        u64 v13 = (u64)(s32)self->mUnk3A8;
        At<f32>(frame, 0x0) = m5;
        At<f32>(frame, 0x4) = m6;
        At<f32>(frame, 0x8) = m7;
        At<f32>(frame, 0xC) = m8;
        u64 m24;
        if ((u32)v13 == 0) {
            m24 = m9;
        } else {
            u64 v14 = self->mUnk3B0;
            u64 t32 = (u64)(v13 + (v13 << 2));
            u64 t33 = (u64)(t32 << 3);
            u64 m17;
            f32 l0 = m5;
            f32 l1 = m7;
            u64 l2 = m9;
            u64 l3 = t33;
            u64 l4 = (u64)((u64)v14 + 0x18);
            for (;;) {
                u64 v15 = At<u64>((void*)l4, -0x10);
                u64 v16 = At<u64>((void*)l4, -0x8);
                u64 v17 = At<u64>((void*)l4, 0x0);
                u64 t34 = (u64)(v15 + (u64)((s64)v17 >> 1));
                u64 m11;
                if ((((u32)v17 >> 0) & 1) == 0) {
                    m11 = v16;
                } else {
                    u64 v18 = At<u64>((void*)t34, 0x0);
                    u64 t35 = (u64)((u8*)v18) + v16;
                    u64 v19 = At<u64>((void*)t35, 0x0);
                    m11 = v19;
                }
                Floats3f r2 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32, f32))m11)(t34, a1, (frame + 0x0), l0, JUNK_S(1), l1, JUNK_S(3));
                u64 xj2_0 = JUNK_X(0);
                u64 t36 = (u64)(l3 - 0x28ull);
                if (l3 != 0x28ull) {
                    f32 nl0 = r2.f0;
                    f32 nl1 = r2.f2;
                    u64 nl2 = xj2_0;
                    u64 nl3 = t36;
                    u64 nl4 = (u64)((u64)l4 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m17 = xj2_0;
                    break;
                }
            }
            m24 = m17;
        }
        u32 v20 = (u32)self->mUnk344;
        m32 = v20;
        m30 = m24;
    }
    u64 m67;
    if ((u32)(m32 & 0x5u) != 0) {
        m67 = m30;
    } else {
        f32 v21 = self->mUnk2FC;
        f32 v22 = self->mUnk334;
        f32 t37 = v21 * v22;
        f32 v23 = self->mUnk300;
        f32 v24 = self->mUnk338;
        f32 v25 = self->mUnk304;
        f32 v26 = self->mUnk33C;
        f32 t38 = v23 * v24;
        f32 t39 = v25 * v26;
        At<f32>(frame, 0x0) = t37;
        At<f32>(frame, 0x4) = t38;
        u64 v27 = (u64)(s32)self->mUnk3C8;
        At<f32>(frame, 0x8) = t39;
        u64 m45;
        if ((u32)v27 == 0) {
            m45 = m30;
        } else {
            u64 v28 = self->mUnk3D0;
            u64 t40 = (u64)(v28 + (v27 << 5));
            u64 m39;
            f32 l5 = t37;
            f32 l6 = t38;
            f32 l7 = t39;
            f32 l8 = v24;
            f32 l9 = v25;
            f32 l10 = v26;
            u64 l11 = m30;
            u64 l12 = v28;
            for (;;) {
                u64 v29 = At<u64>((void*)l12, 0x0);
                u64 v30 = At<u64>((void*)l12, 0x8);
                u64 v31 = At<u64>((void*)l12, 0x10);
                u64 t41 = (u64)(v29 + (u64)((s64)v31 >> 1));
                u64 m33;
                if ((((u32)v31 >> 0) & 1) == 0) {
                    m33 = v30;
                } else {
                    u64 v32 = At<u64>((void*)t41, 0x0);
                    u64 t42 = (u64)((u8*)v32) + v30;
                    u64 v33 = At<u64>((void*)t42, 0x0);
                    m33 = v33;
                }
                Floats4f r3 = ((Floats4f (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32))m33)(t41, a1, (frame + 0x0), l5, l6, l7, l8, l9, l10);
                u64 xj3_0 = JUNK_X(0);
                if ((u64)((u64)l12 + 0x20) != t40) {
                    f32 nl5 = r3.f0;
                    f32 nl6 = r3.f1;
                    f32 nl7 = r3.f2;
                    f32 nl8 = r3.f3;
                    u64 nl11 = xj3_0;
                    u64 nl12 = (u64)((u64)l12 + 0x20);
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m39 = xj3_0;
                    break;
                }
            }
            m45 = m39;
        }
        u64 v34 = (u64)(s32)self->mUnk3B8;
        u64 m60;
        if ((u32)v34 == 0) {
            m60 = m45;
        } else {
            u64 v35 = self->mUnk3C0;
            u64 t43 = (u64)(v34 + (v34 << 2));
            u64 t44 = (u64)(t43 << 3);
            u64 m53;
            u64 l13 = m45;
            u64 l14 = t44;
            u64 l15 = (u64)((u64)v35 + 0x18);
            for (;;) {
                u64 v36 = At<u64>((void*)l15, -0x10);
                u64 v37 = At<u64>((void*)l15, -0x8);
                u64 v38 = At<u64>((void*)l15, 0x0);
                u64 t45 = (u64)(v36 + (u64)((s64)v38 >> 1));
                u64 m47;
                if ((((u32)v38 >> 0) & 1) == 0) {
                    m47 = v37;
                } else {
                    u64 v39 = At<u64>((void*)t45, 0x0);
                    u64 t46 = (u64)((u8*)v39) + v37;
                    u64 v40 = At<u64>((void*)t46, 0x0);
                    m47 = v40;
                }
                u64 r4 = ((u64 (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32))m47)(t45, a1, (frame + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                u64 t47 = (u64)(l14 - 0x28ull);
                if (l14 != 0x28ull) {
                    u64 nl13 = r4;
                    u64 nl14 = t47;
                    u64 nl15 = (u64)((u64)l15 + 0x28);
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m53 = r4;
                    break;
                }
            }
            m60 = m53;
        }
        m67 = m60;
    }

}
