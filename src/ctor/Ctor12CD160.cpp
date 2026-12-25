// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_710022D8EC(u64, u64, void*) __asm__("Fn_710022D8EC");
u64 Fn_7100277ED0(u64, void*, void*) __asm__("Fn_7100277ED0");

struct Obj12CD160 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x47C];
    f32 mUnk540;  // 0x540
    u8 mPad544[0x14];
    f32 mUnk558;  // 0x558
    u8 mPad55C[0x4];
    f32 mUnk560;  // 0x560
    u8 mPad564[0xFC];
    u64 mUnk660;  // 0x660
    u8 mPad668[0x29C];
    f32 mUnk904;  // 0x904
    f32 mUnk908;  // 0x908
};

void Fn_71012CD160(Obj12CD160* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71012CD160");

// 0x71012CD160
void Fn_71012CD160(Obj12CD160* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnk558;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v2, 0x3C);
    f32 t0 = v1 - v3;
    f32 v4 = self->mUnk560;
    f32 v5 = At<f32>((void*)v2, 0x44);
    f32 t1 = v4 - v5;
    f32 t2 = t0 * t0;
    f32 t3 = __builtin_elementwise_fma(t1, t1, t2);
    f32 m31;
    v4f m28;
    v4f m29;
    if (!(t3 > 0.0f)) {
        m31 = 0.0f;  // cold
        m28 = vsetq_lane_f32(v5, vdupq_n_f32(0), 0);  // cold
        m29 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v6 = At<f64>(G_71013BF2E0, 0);
        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        f32 t14 = t3 * vgetq_lane_f32(t13, 0);
        v4f m22;
        v4f m23;
        if (!(t14 > 0.0f)) {
            m22 = t13;
            m23 = t10;
        } else {
            f32 v7 = self->mUnk540;
            u64 v8 = At<u64>(a2, 0x0);
            f32 m18;
            if (v8 == 0) {
                m18 = v7;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x8);
                f32 m14;
                if (v9 != 0x33EA5CB6u) {
                    f32 m7;  // cold
                    if (v9 != 0xF4E73F72u) {  // cold
                        m7 = v7;  // cold
                    } else {
                        f32 v10 = At<f32>((void*)v8, 0xC);  // cold
                        f32 m4;  // cold
                        if (!(v10 > 1.1920928955078125e-07f)) {  // cold
                            m4 = v7;  // cold
                        } else {
                            f32 m1;  // cold
                            if (t14 < v10) {  // cold
                                f32 t15 = t14 / v10;  // cold
                                f32 t16 = 1.0f - t15;  // cold
                                f32 t17 = 0.0f - t16;  // cold
                                f32 t18 = (t17 >= 0.0f) ? 0.0f : t16;  // cold
                                f32 t19 = t18 + -1.0f;  // cold
                                f32 t20 = 2.0f - v7;  // cold
                                f32 t21 = (t19 >= 0.0f) ? 1.0f : t18;  // cold
                                f32 t22 = __builtin_elementwise_fma(t20, t21, v7);  // cold
                                m1 = t22;  // cold
                            } else {
                                m1 = v7;  // cold
                            }
                            m4 = m1;  // cold
                        }
                        m7 = m4;  // cold
                    }
                    m14 = m7;  // cold
                } else {
                    u64 v11 = self->mUnk660;
                    u32 v12 = At<u32>((void*)v8, 0xC);
                    u32 v13 = At<u32>((void*)v11, 0x0);
                    At<u32>(loc4, 0x0) = v13;
                    At<u32>(loc4, 0x4) = v12;
                    u64 r0 = Fn_7100277ED0(a1, (loc4 + 0x0), (loc4 + 0x4));
                    f32 t23 = __builtin_bit_cast(f32, (u32)r0);
                    f32 v14 = self->mUnk540;
                    f32 t24 = ((u64)(r0 & 0xFF00000000ull) == 0) ? 0.0f : t23;
                    f32 m12;
                    if (!(t24 > 1.1920928955078125e-07f)) {
                        m12 = v14;
                    } else {
                        f32 m10;
                        if (t14 < t24) {
                            f32 t25 = t14 / t24;  // cold
                            f32 t26 = 1.0f - t25;  // cold
                            f32 t27 = 0.0f - t26;  // cold
                            f32 t28 = (t27 >= 0.0f) ? 0.0f : t26;  // cold
                            f32 t29 = t28 + -1.0f;  // cold
                            f32 t30 = 2.0f - v14;  // cold
                            f32 t31 = (t29 >= 0.0f) ? 1.0f : t28;  // cold
                            f32 t32 = __builtin_elementwise_fma(t30, t31, v14);  // cold
                            m10 = t32;  // cold
                        } else {
                            m10 = v14;
                        }
                        m12 = m10;
                    }
                    m14 = m12;
                }
                m18 = m14;
            }
            f32 t33 = 1.0f / t14;
            u32 v15 = self->mUnkC0;
            u64 t34 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t35 = (u64)((Stride<16>*)(u64)a1 + t34);
            u64 t36 = (u64)((u8*)t35) + 0x570160ull;
            u64 v16 = At<u64>((void*)t36, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            f32 t37 = t0 * t33;
            f32 t38 = t33 * 0.0f;
            f32 t39 = t1 * t33;
            f32 t40 = t37 * m18;
            f32 t41 = t38 * m18;
            f32 t42 = t39 * m18;
            f32 t43 = t40 * f0;
            f32 t44 = t41 * f0;
            f32 t45 = t42 * f0;
            At<f32>(loc4, 0x0) = t43;
            At<f32>(loc4, 0x4) = t44;
            At<f32>(loc4, 0x8) = t45;
            ((void (*)(u64, f32, f32, f32))v18)(v16, t45, t43, t44);
            Fn_710022D8EC(v16, a1, (loc4 + 0x0));
            f32 v19 = self->mUnk904;
            f32 t46 = m18 * f0;
            f32 t47 = __builtin_elementwise_fma(t46, -0.25f, v19);
            f32 v20 = self->mUnk908;
            f32 t48 = v20 + f0;
            f32 t49 = (t14 < t47) ? 0.0f : t48;
            self->mUnk908 = t49;
            m22 = vsetq_lane_f32(t48, vdupq_n_f32(0), 0);
            m23 = vsetq_lane_f32(-0.25f, vdupq_n_f32(0), 0);
        }
        m31 = t14;
        m28 = m22;
        m29 = m23;
    }
    self->mUnk904 = m31;
}
