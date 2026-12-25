// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
void Fn_710009D860(void*, void*, u32, u32, void*, f32) __asm__("Fn_710009D860");
void Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj433128 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x60];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x10C];
    f32 mUnk188;  // 0x188
};

u64 Fn_7100433128(Obj433128* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100433128");

// M: equiv on 12 hand-made states (tools/synth/Curve433128.py, --real --no-step-in --max-insns 200000): no
// difference at 98 % / 93 %; a wrong wrap margin, path kind, point count or record offset is caught. Left: four
// '? stack argument' notes at sp + 0x30 behind the two point buffers, which is the original's saved x23 (frame
// layout, not part of an argument).
// 0x7100433128
u64 Fn_7100433128(Obj433128* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1B2);
    u64 m197;
    if (v1 != 0) {
        u32 v2 = At<u32>(a2, 0x3B0);
        void* m25;
        void* m46;
        u64 m47;
        u64 m21;
        u64 m42;
        if ((s32)v2 < (s32)0x1u) {
            m25 = a1;
            m21 = (u64)(u64)self;
            goto tail0;
        }
        {
            u32 v3 = At<u32>(a2, 0x3B4);
            u32 m3;
            void* m2;
            void* m11;
            u64 m12;
            u64 m9;
            if ((u32)(v3 + 0x1u) == 0) {
                u64 t0 = (u64)(a1) + 0x6F0298ull;
                u64 v4 = At<u64>((void*)t0, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                u32 v6 = At<u32>((void*)v5, 0x20);
                void* m0;
                if ((s32)v6 >= (s32)0x1u) {
                    m0 = (u8*)v5 + 0x24;
                } else {
                    m0 = G_71013CE3C0;
                }
                u32 v7 = At<u32>((void*)m0, 0x0);
                if ((u32)(v7 + 0x1u) != 0) {
                    m3 = v7;
                    m2 = a1;
                    goto tail1;
                } else {
                    m25 = a1;
                    m21 = (u64)(u64)self;
                    goto tail0;
                }
            } else {
                m3 = v3;
                m2 = a1;
                goto tail1;
            }
            tail1:;
            {
                u32 t1 = (u32)(m3 & 0x1FFFFu);
                u64 t2 = (u64)((u64)(u64)m2 + ((u64)(u32)t1 << 4));
                u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                u64 v8 = At<u64>((void*)t3, 0x0);
                if (v8 == 0) {
                    m25 = m2;
                    m21 = (u64)(u64)self;
                    goto tail0;
                }
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (v9 != m3) {
                    m25 = m2;
                    m21 = (u64)(u64)self;
                    goto tail0;
                }
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t4 = (u32)(v10 & 0x6u);
                if (t4 != 0x2u) {
                    m25 = m2;
                    m21 = (u64)(u64)self;
                    goto tail0;
                }
                u64 v11 = At<u64>((void*)v8, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x10);
                u64 r0 = ((u64 (*)(u64))v12)(v8);
                if ((u32)r0 != 0xF0240D23u) {
                    m25 = m2;
                    m21 = r0;
                    goto tail0;
                }
                m11 = m2;
                m12 = v8;
                m9 = r0;
            }
            m46 = m11;
            m47 = m12;
            m42 = m9;
            goto tail5;
        }
        tail0:;
        {
            m46 = m25;
            m47 = 0x0;
            m42 = m21;
        }
        tail5:;
        u32 v13 = self->mUnk78;
        u32 v14 = At<u32>(a3, 0x0);
        u32 t5 = (u32)(((u32)(v13 + 0x1u) == 0) ? v14 : v13);
        u64 m176;
        if ((u32)(t5 + 0x1u) == 0) {
            m176 = m42;
        } else {
            u32 t6 = (u32)(t5 & 0x1FFFFu);
            u64 t7 = (u64)((u64)(u64)m46 + ((u64)(u32)t6 << 4));
            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
            u64 v15 = At<u64>((void*)t8, 0x0);
            u64 m156;
            if (v15 == 0) {
                m156 = m42;
            } else {
                u32 v16 = At<u32>((void*)v15, 0x18);
                u64 m136;
                if (v16 != t5) {
                    m136 = m42;
                } else {
                    u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                    u32 t9 = (u32)(v17 & 0x6u);
                    u64 m116;
                    if (t9 != 0x2u) {
                        m116 = m42;
                    } else {
                        u64 v18 = At<u64>((void*)v15, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x18);
                        u64 r1 = ((u64 (*)(u64))v19)(v15);
                        u64 m104;
                        if (m47 == 0) {
                            m104 = r1;
                        } else {
                            u64 m95;
                            if ((u32)r1 != 0x7AA90231u) {
                                m95 = r1;
                            } else {
                                u64 v20 = At<u64>((void*)v15, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x88);
                                Floats3f r2 = ((Floats3f (*)(u64, void*, void*))v21)(v15, m46, a2);
                                u32 v22 = At<u32>((void*)m47, 0x170);
                                At<f32>(frame, 0x4) = r2.f0;
                                At<f32>(frame, 0x8) = r2.f1;
                                At<u64>(frame, 0x10) = 0x3F800000BF800000;
                                At<u64>(frame, 0x18) = 0x3F800000;
                                u32 v23 = At<u32>((void*)m47, 0x100);
                                At<f32>(frame, 0xC) = r2.f2;
                                u32 t10 = (u32)(v23 - 0x1u);
                                if (v22 == 0x3u) {
                                    Fn_71001A11A0((u8*)m47 + 0xC0, (frame + 0x4), 0x0, (u64)t10, (frame + 0x10), 0.0f);
                                } else {
                                    Fn_710009D860((u8*)m47 + 0xC0, (frame + 0x4), 0x0, (u64)t10, (frame + 0x10), 0.0f);
                                }
                                Floats3f r5 = Fn_710009BEF8((u8*)m47 + 0xC0, JUNK_S(0));
                                u64 xj5_0 = JUNK_X(0);
                                f32 v24 = At<f32>(frame, 0x4);
                                f32 t11 = r5.f0 - v24;
                                f32 v25 = At<f32>(frame, 0xC);
                                f32 t12 = r5.f2 - v25;
                                u64 v26 = self->mUnk10;
                                f32 t13 = t11 * t11;
                                f32 t14 = __builtin_elementwise_fma(t12, t12, t13);
                                f32 m61;
                                v4f m62;
                                v4f m63;
                                if (!(t14 > 0.0f)) {
                                    m61 = 0.0f;
                                    m62 = vsetq_lane_f32(t12, vdupq_n_f32(0), 0);
                                    m63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj5_0), vcreate_u64(0)));
                                } else {
                                    v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v27 = At<f64>(G_71013BF2E0, 0);
                                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                                    v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                    f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                                    m61 = t25;
                                    m62 = t24;
                                    m63 = t21;
                                }
                                f32 r6 = Fn_EvaluateCurveRaw((u8*)v26 + 0xA0, 0x0, m61);
                                u64 xj6_0 = JUNK_X(0);
                                u32 v28 = (u32)(s8)At<u8>((void*)v26, 0xCA);
                                f32 m84;
                                if (v28 == 0x1u) {
                                    f32 v29 = At<f32>((void*)v26, 0xC0);
                                    f32 v30 = At<f32>((void*)v26, 0xC4);
                                    f32 t26 = v29 - r6;
                                    f32 t27 = (t26 >= 0.0f) ? v29 : r6;
                                    f32 t28 = t27 - v30;
                                    f32 t29 = (t28 >= 0.0f) ? v30 : t27;
                                    m84 = t29;
                                } else {
                                    f32 m78;
                                    if (v28 == 0x2u) {
                                        f32 v31 = At<f32>((void*)v26, 0xC0);
                                        f32 v32 = At<f32>((void*)v26, 0xC4);
                                        f32 t30 = v32 - v31;
                                        f32 m73;
                                        if (!(t30 > 0.0f)) {
                                            m73 = v31;
                                        } else {
                                            f32 t31 = v32 + 1.1920928955078125e-07f;
                                            f32 m69;
                                            if (r6 > t31) {
                                                f32 t32 = r6 - v32;
                                                f32 t33 = t32 / t30;
                                                u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);
                                                u32 t35 = (u32)(t34 + 0x1u);
                                                f32 t36 = (f32)(s32)t35;
                                                f32 t37 = __builtin_elementwise_fma(-(t30), t36, r6);
                                                m69 = t37;
                                            } else {
                                                f32 t38 = v31 + -1.1920928955078125e-07f;
                                                f32 m66;
                                                if (!(r6 < t38)) {
                                                    m66 = r6;
                                                } else {
                                                    f32 t39 = r6 - v31;
                                                    f32 t40 = t39 / t30;
                                                    u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);
                                                    u32 t42 = (u32)(((s32)(t41 - 0x0u) < 0) ? -t41 : t41);
                                                    u32 t43 = (u32)(t42 + 0x1u);
                                                    f32 t44 = (f32)(s32)t43;
                                                    f32 t45 = __builtin_elementwise_fma(t30, t44, r6);
                                                    m66 = t45;
                                                }
                                                m69 = m66;
                                            }
                                            m73 = m69;
                                        }
                                        m78 = m73;
                                    } else {
                                        m78 = r6;
                                    }
                                    m84 = m78;
                                }
                                f32 t46 = 0.0f - m84;
                                f32 t47 = (t46 >= 0.0f) ? 0.0f : m84;
                                f32 t48 = t47 + -1.0f;
                                f32 t49 = 1.0f - t47;
                                f32 t50 = (t48 >= 0.0f) ? 0.0f : t49;
                                self->mUnk188 = t50;
                                m95 = xj6_0;
                            }
                            m104 = m95;
                        }
                        m116 = m104;
                    }
                    m136 = m116;
                }
                m156 = m136;
            }
            m176 = m156;
        }
        m197 = m176;
    } else {
        m197 = (u64)(u64)self;
    }
    return m197;
}
