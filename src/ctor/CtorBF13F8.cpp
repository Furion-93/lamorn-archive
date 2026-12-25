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

u32 Fn_7100065570(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100065570");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_StepClockCE8A0(void*, f32) __asm__("_Z14StepClockCE8A0P10ClockCE8A0f");
f32 Fn_logf(f32) __asm__("logf");

struct ObjBF13F8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    f32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    u8 mUnk94;  // 0x94
    u8 mPad95[0x3];
    f32 mUnk98;  // 0x98
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x3];
    f32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x3];
    f32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x3];
    f32 mUnkC4;  // 0xC4
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x3];
    f32 mUnkCC;  // 0xCC
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x3];
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x3];
    f32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
};

u64 InitBF13F8(ObjBF13F8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BF13F8
u64 InitBF13F8(ObjBF13F8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk94;
    f32 m215;
    f32 m216;
    f32 m217;
    f32 m218;
    f32 m219;
    f32 m220;
    if (((v0 >> 6) & 1) == 0) {
        m215 = f2;
        m216 = f3;
        m217 = f4;
        m218 = f5;
        m219 = f6;
        m220 = f7;
    } else {
        u32 r0 = Fn_7100065570(self, (u8*)a1 + 0x38, 0xEB14B1D4, 0xAFFE9CF9, f0, f1, f2, f3, f4, f5, f6, f7);
        f32 m192;
        f32 m193;
        f32 m194;
        f32 m195;
        if ((u32)(r0 + 0x1u) == 0) {
            m192 = JUNK_S(4);
            m193 = JUNK_S(5);
            m194 = JUNK_S(6);
            m195 = JUNK_S(7);
        } else {
            u32 t0 = (u32)(r0 & 0x1FFFFu);
            u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v1 = At<u64>((void*)t2, 0x0);
            f32 m170;
            f32 m171;
            f32 m172;
            f32 m173;
            if (v1 == 0) {
                m170 = JUNK_S(4);
                m171 = JUNK_S(5);
                m172 = JUNK_S(6);
                m173 = JUNK_S(7);
            } else {
                u32 v2 = At<u32>((void*)v1, 0x18);
                f32 m148;
                f32 m149;
                f32 m150;
                f32 m151;
                if (v2 != r0) {
                    m148 = JUNK_S(4);
                    m149 = JUNK_S(5);
                    m150 = JUNK_S(6);
                    m151 = JUNK_S(7);
                } else {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                    u32 t3 = (u32)(v3 & 0x6u);
                    f32 m126;
                    f32 m127;
                    f32 m128;
                    f32 m129;
                    if (t3 != 0x2u) {
                        m126 = JUNK_S(4);
                        m127 = JUNK_S(5);
                        m128 = JUNK_S(6);
                        m129 = JUNK_S(7);
                    } else {
                        u64 v4 = At<u64>((void*)v1, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x10);
                        u32 r1 = ((u32 (*)(u64))v5)(v1);
                        f32 m104;
                        f32 m105;
                        f32 m106;
                        f32 m107;
                        if (r1 != 0xAFFE9CF9u) {
                            m104 = JUNK_S(4);
                            m105 = JUNK_S(5);
                            m106 = JUNK_S(6);
                            m107 = JUNK_S(7);
                        } else {
                            u64 v6 = self->mUnk30;
                            Fn_StepClockCE8A0((u8*)self + 0x80, f0);
                            f32 v7 = self->mUnk80;
                            f32 r3 = Fn_EvaluateCurveRaw((u8*)v6 + 0x10, 0x0, v7, JUNK_S(1), JUNK_S(2));
                            u32 v8 = (u32)(s8)At<u8>((void*)v6, 0x3A);
                            f32 m18;
                            f32 m22;
                            if (v8 == 0x1u) {
                                f32 v9 = At<f32>((void*)v6, 0x30);  // warm 1
                                f32 v10 = At<f32>((void*)v6, 0x34);  // warm 1
                                f32 t4 = v9 - r3;  // warm 1
                                f32 t5 = (t4 >= 0.0f) ? v9 : r3;  // warm 1
                                f32 t6 = t5 - v10;  // warm 1
                                f32 t7 = (t6 >= 0.0f) ? v10 : t5;  // warm 1
                                m18 = t7;  // warm 1
                                m22 = JUNK_S(4);  // warm 1
                            } else {
                                f32 m12;
                                f32 m16;
                                if (v8 == 0x2u) {
                                    f32 v11 = At<f32>((void*)v6, 0x30);  // cold
                                    f32 v12 = At<f32>((void*)v6, 0x34);  // cold
                                    f32 t8 = v12 - v11;  // cold
                                    f32 m7;  // cold
                                    f32 m10;  // cold
                                    if (!(t8 > 0.0f)) {  // cold
                                        m7 = v11;  // cold
                                        m10 = JUNK_S(4);  // cold
                                    } else {
                                        f32 t9 = v12 + 1.1920928955078125e-07f;  // cold
                                        f32 m3;  // cold
                                        if (r3 > t9) {  // cold
                                            f32 t10 = r3 - v12;  // cold
                                            f32 t11 = t10 / t8;  // cold
                                            u32 t12 = (u32)(t11 != t11 ? 0 : t11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t11);  // cold
                                            u32 t13 = (u32)(t12 + 0x1u);  // cold
                                            f32 t14 = (f32)(s32)t13;  // cold
                                            f32 t15 = __builtin_elementwise_fma(-(t8), t14, r3);  // cold
                                            m3 = t15;  // cold
                                        } else {
                                            f32 t16 = v11 + -1.1920928955078125e-07f;  // cold
                                            f32 m0;  // cold
                                            if (!(r3 < t16)) {  // cold
                                                m0 = r3;  // cold
                                            } else {
                                                f32 t17 = r3 - v11;  // cold
                                                f32 t18 = t17 / t8;  // cold
                                                u32 t19 = (u32)(t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18);  // cold
                                                u32 t20 = (u32)(((s32)(t19 - 0x0u) < 0) ? -t19 : t19);  // cold
                                                u32 t21 = (u32)(t20 + 0x1u);  // cold
                                                f32 t22 = (f32)(s32)t21;  // cold
                                                f32 t23 = __builtin_elementwise_fma(t8, t22, r3);  // cold
                                                m0 = t23;  // cold
                                            }
                                            m3 = m0;  // cold
                                        }
                                        m7 = m3;  // cold
                                        m10 = t9;  // cold
                                    }
                                    m12 = m7;  // cold
                                    m16 = m10;  // cold
                                } else {
                                    m12 = r3;
                                    m16 = JUNK_S(4);
                                }
                                m18 = m12;
                                m22 = m16;
                            }
                            u32 v13 = (u32)self->mUnk9C;
                            f32 t24 = 0.0f - m18;
                            u32 v14 = (u32)self->mUnkC8;
                            f32 t25 = (t24 >= 0.0f) ? 0.0f : m18;
                            f32 t26 = t25 + -1.0f;
                            f32 t27 = (t26 >= 0.0f) ? 1.0f : t25;
                            u32 m31;
                            f32 m30;
                            f32 m29;
                            if (v13 == 0) {
                                u32 m25;
                                f32 m24;
                                if (v14 != 0) {
                                    f32 v15 = self->mUnkC4;  // cold
                                    m25 = 0x0;  // cold
                                    m24 = v15;  // cold
                                } else {
                                    m25 = 0x1;
                                    m24 = 0.0f;
                                }
                                m31 = m25;
                                m30 = m24;
                                m29 = t25;
                            } else {
                                f32 v16 = self->mUnk98;
                                u32 m28;
                                f32 m27;
                                f32 m26;
                                if (v14 == 0) {
                                    m28 = v14;
                                    m27 = v16;
                                    m26 = t25;
                                } else {
                                    f32 v17 = self->mUnkC4;
                                    f32 t28 = v17 - v16;
                                    f32 t29 = __builtin_elementwise_fma(t28, t27, v16);
                                    m28 = 0x0;
                                    m27 = t29;
                                    m26 = t28;
                                }
                                m31 = m28;
                                m30 = m27;
                                m29 = m26;
                            }
                            u32 v18 = (u32)self->mUnkA4;
                            u32 v19 = (u32)self->mUnkD0;
                            u32 m39;
                            f32 m37;
                            f32 m38;
                            if (v18 == 0) {
                                u32 m33;
                                f32 m32;
                                if (v19 != 0) {
                                    f32 v20 = self->mUnkCC;  // cold
                                    m33 = 0x0;  // cold
                                    m32 = v20;  // cold
                                } else {
                                    m33 = 0x1;
                                    m32 = m29;
                                }
                                m39 = m33;
                                m37 = m32;
                                m38 = m22;
                            } else {
                                f32 v21 = self->mUnkA0;
                                u32 m36;
                                f32 m34;
                                f32 m35;
                                if (v19 == 0) {
                                    m36 = v19;
                                    m34 = v21;
                                    m35 = m22;
                                } else {
                                    f32 v22 = self->mUnkCC;
                                    f32 t30 = v22 - v21;
                                    f32 t31 = __builtin_elementwise_fma(t30, t27, v21);
                                    m36 = 0x0;
                                    m34 = t31;
                                    m35 = t30;
                                }
                                m39 = m36;
                                m37 = m34;
                                m38 = m35;
                            }
                            u32 v23 = (u32)self->mUnkB8;
                            u32 v24 = (u32)self->mUnkE4;
                            bool m63;
                            f32 m61;
                            f32 m62;
                            f32 m55;
                            f32 m54;
                            f32 m57;
                            f32 m58;
                            f32 m59;
                            f32 m60;
                            if (v23 == 0) {
                                bool m44;  // cold
                                f32 m42;  // cold
                                f32 m43;  // cold
                                f32 m41;  // cold
                                f32 m40;  // cold
                                if (v24 == 0) {  // cold
                                    m44 = 0x1;  // cold
                                    m42 = f0;  // cold
                                    m43 = 0.0f;  // cold
                                    m41 = 0.0f;  // cold
                                    m40 = 0.0f;  // cold
                                } else {
                                    f32 v25 = self->mUnkD4;  // cold
                                    f32 v26 = self->mUnkD8;  // cold
                                    f32 v27 = self->mUnkDC;  // cold
                                    f32 v28 = self->mUnkE0;  // cold
                                    m44 = 0x0;  // cold
                                    m42 = v25;  // cold
                                    m43 = v26;  // cold
                                    m41 = v27;  // cold
                                    m40 = v28;  // cold
                                }
                                m63 = m44;  // cold
                                m61 = m42;  // cold
                                m62 = m43;  // cold
                                m55 = m41;  // cold
                                m54 = m40;  // cold
                                m57 = m38;  // cold
                                m58 = JUNK_S(5);  // cold
                                m59 = JUNK_S(6);  // cold
                                m60 = JUNK_S(7);  // cold
                            } else {
                                f32 v29 = self->mUnkA8;
                                f32 m52;
                                f32 m53;
                                f32 m46;
                                f32 m45;
                                f32 m48;
                                f32 m49;
                                f32 m50;
                                f32 m51;
                                if (v24 == 0) {
                                    f32 v30 = self->mUnkAC;  // cold
                                    f32 v31 = self->mUnkB0;  // cold
                                    f32 v32 = self->mUnkB4;  // cold
                                    m52 = v29;  // cold
                                    m53 = v30;  // cold
                                    m46 = v31;  // cold
                                    m45 = v32;  // cold
                                    m48 = m38;  // cold
                                    m49 = JUNK_S(5);  // cold
                                    m50 = JUNK_S(6);  // cold
                                    m51 = JUNK_S(7);  // cold
                                } else {
                                    f32 v33 = self->mUnkD4;
                                    f32 v34 = self->mUnkD8;
                                    f32 t32 = 1.0f - t27;
                                    [[gnu::nodebug]] f32 t33 = t27 * v33;
                                    f32 t34 = t27 * v34;
                                    f32 t35 = __builtin_elementwise_fma(v29, t32, t33);
                                    f32 v35 = self->mUnkAC;
                                    f32 v36 = self->mUnkB0;
                                    f32 t36 = __builtin_elementwise_fma(v35, t32, t34);
                                    f32 v37 = self->mUnkDC;
                                    f32 v38 = self->mUnkE0;
                                    f32 t37 = t27 * v38;
                                    f32 v39 = self->mUnkB4;
                                    f32 t38 = t27 * v37;
                                    f32 t39 = __builtin_elementwise_fma(v36, t32, t38);
                                    f32 t40 = __builtin_elementwise_fma(v39, t32, t37);
                                    m52 = t35;
                                    m53 = t36;
                                    m46 = t39;
                                    m45 = t40;
                                    m48 = t32;
                                    m49 = t38;
                                    m50 = v39;
                                    m51 = v36;
                                }
                                m63 = 0x0;
                                m61 = m52;
                                m62 = m53;
                                m55 = m46;
                                m54 = m45;
                                m57 = m48;
                                m58 = m49;
                                m59 = m50;
                                m60 = m51;
                            }
                            u32 v40 = (u32)self->mUnkC0;
                            u32 v41 = (u32)self->mUnkEC;
                            bool m70;
                            f32 m68;
                            f32 m69;
                            if (v40 == 0) {
                                bool m65;
                                f32 m64;
                                if (v41 != 0) {
                                    f32 v42 = self->mUnkE8;  // cold
                                    m65 = 0x0;  // cold
                                    m64 = v42;  // cold
                                } else {
                                    m65 = 0x1;
                                    m64 = 0.0f;
                                }
                                m70 = m65;
                                m68 = m64;
                                m69 = m57;
                            } else {
                                f32 v43 = self->mUnkBC;
                                f32 m66;
                                f32 m67;
                                if (v41 == 0) {
                                    m66 = v43;
                                    m67 = m57;
                                } else {
                                    f32 v44 = self->mUnkE8;
                                    f32 t41 = v44 - v43;
                                    f32 t42 = __builtin_elementwise_fma(t41, t27, v43);
                                    m66 = t42;
                                    m67 = t41;
                                }
                                m70 = 0x0;
                                m68 = m66;
                                m69 = m67;
                            }
                            u64 v45 = At<u64>((void*)v1, 0x30);
                            u32 t43 = (u32)(m31 | m39);
                            u32 v46 = At<u32>((void*)v45, 0x40);
                            f32 t44 = (v46 == 0x1u) ? -1.0f : 1.0f;
                            f32 m77;
                            f32 m78;
                            f32 m79;
                            f32 m80;
                            if (((t43 >> 0) & 1) != 0) {
                                m77 = m69;
                                m78 = m58;
                                m79 = m59;
                                m80 = m60;
                            } else {
                                At<f32>((void*)v1, 0x1A4) = m30;
                                At<f32>((void*)v1, 0x1A8) = m37;
                                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, m30);
                                At<u64>(frame, 0x8) = 0x0;
                                f32 r4 = Fn_logf(m37);
                                u64 v47 = At<u64>(frame, 0x0);
                                u64 v48 = At<u64>(frame, 0x8);
                                v4f t45 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 t46 = -(r4);
                                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 0), t45, 0);
                                v4f t48 = vcombine_f32(vrecpe_f32(vget_low_f32(t47)), vdup_n_f32(0));
                                v4f t49 = vcombine_f32(vrecps_f32(vget_low_f32(t48), vget_low_f32(t47)), vdup_n_f32(0));
                                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t49)), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vrecps_f32(vget_low_f32(t50), vget_low_f32(t47)), vdup_n_f32(0));
                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t51)), vdup_n_f32(0));
                                f32 t53 = t46 * vgetq_lane_f32(t52, 0);
                                [[gnu::nodebug]] f32 t54 = t44 * t53;
                                At<f32>((void*)v1, 0x178) = t54;
                                m77 = JUNK_S(4);
                                m78 = JUNK_S(5);
                                m79 = JUNK_S(6);
                                m80 = JUNK_S(7);
                            }
                            if (!(m63)) {
                                f32 t55 = m61 * t44;
                                f32 t56 = m62 * t44;
                                u32 v49 = (u32)At<u8>((void*)v1, 0x18C);
                                f32 t57 = m55 * t44;
                                At<f32>((void*)v1, 0x188) = m54;
                                At<f32>((void*)v1, 0x17C) = t55;
                                At<f32>((void*)v1, 0x180) = t56;
                                At<f32>((void*)v1, 0x184) = t57;
                                if (!(v49 != 0)) {
                                    At<u8>((void*)v1, 0x18C) = 0x1;
                                }
                            }
                            if (!m70) {
                                f32 t58 = m68 * t44;  // cold
                                At<u8>((void*)v1, 0x194) = 0x1;  // cold
                                At<f32>((void*)v1, 0x190) = t58;  // cold
                            }
                            At<u8>((void*)v1, 0x1AD) = 0x1;
                            m104 = m77;
                            m105 = m78;
                            m106 = m79;
                            m107 = m80;
                        }
                        m126 = m104;
                        m127 = m105;
                        m128 = m106;
                        m129 = m107;
                    }
                    m148 = m126;
                    m149 = m127;
                    m150 = m128;
                    m151 = m129;
                }
                m170 = m148;
                m171 = m149;
                m172 = m150;
                m173 = m151;
            }
            m192 = m170;
            m193 = m171;
            m194 = m172;
            m195 = m173;
        }
        m215 = JUNK_S(2);
        m216 = JUNK_S(3);
        m217 = m192;
        m218 = m193;
        m219 = m194;
        m220 = m195;
    }
    u64 v50 = self->mUnk48;
    if (v50 == 0) {
        return v50;  // cold
    } else {
        u32 v51 = (u32)self->mUnk1C;
        u32 t59 = (u32)(v51 & 0xF8u);
        u32 v52 = (u32)self->mUnk94;
        u32 t60 = (u32)((v52 >> 6) & 0x1);
        u32 t61 = (u32)((t59 != 0xD8u) ? 0x0u : t60);
        u64 v53 = At<u64>((void*)v50, 0x0);
        u64 v54 = At<u64>((void*)v53, 0x10);
        return ((u64 (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v54)(v50, (u8*)self + 0x40, (u64)t61, v54, JUNK_S(0), JUNK_S(1), m215, m216, m217, m218, m219, m220);
    }
}
