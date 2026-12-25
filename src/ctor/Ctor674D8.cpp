// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

u64 Fn_71001D5F80(void*, u64, void*, f32) __asm__("Fn_71001D5F80");
Floats4f Fn_710093DDFC(void*, u64, u64) __asm__("Fn_710093DDFC");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj674D8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mPad88[0x1];
    u8 mUnk89;  // 0x89
};

Floats4f Fn_71000674D8(Obj674D8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000674D8");

// 0x71000674D8
Floats4f Fn_71000674D8(Obj674D8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x18);
    f32 m0;
    f32 m1;
    if (v1 == 0) {
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x20);
        u32 t0 = (u32)(v1 - 0x1u);
        u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu);
        f32 v3 = At<f32>((void*)v2, 0x0);
        u64 t2 = (u64)((u8*)v2) + t1;
        f32 v4 = At<f32>((void*)t2, 0x0);
        m0 = v3;
        m1 = v4;
    }
    f32 t3 = m0 - f0;
    u32 v5 = (u32)self->mUnk89;
    f32 t4 = (t3 >= 0.0f) ? m0 : f0;
    f32 t5 = t4 - m1;
    f32 t6 = (t5 >= 0.0f) ? m1 : t4;
    self->mUnk84 = t6;
    f32 m56;
    f32 m57;
    f32 m58;
    f32 m59;
    u64 m64;
    if (v5 != 0) {
        m56 = f0;
        m57 = t6;
        m58 = m1;
        m59 = t5;
        m64 = (u64)(u64)self;
    } else {
        u32 v6 = At<u32>((void*)v0, 0x18);
        f32 m5;
        if (v6 == 0) {
            m5 = 0.0f;  // warm 1
        } else {
            u32 t7 = (u32)(v6 - 0x1u);
            u64 v7 = At<u64>((void*)v0, 0x20);
            u64 t8 = (u64)((u64)(s64)(s32)t7 * (u64)(s64)(s32)0x1Cu);
            u64 t9 = (u64)((u8*)v7) + t8;
            f32 v8 = At<f32>((void*)t9, 0x0);
            m5 = v8;
        }
        f32 m35;
        f32 m36;
        f32 m37;
        f32 m38;
        u64 m43;
        if (t6 == m5) {
            u32 v9 = (u32)At<u8>((void*)v0, 0x39);  // warm 1
            f32 m14;  // warm 1
            f32 m15;  // warm 1
            f32 m16;  // warm 1
            f32 m17;  // warm 1
            u64 m22;  // warm 1
            if (v9 != 0) {  // warm 1
                f32 m10;  // warm 1
                f32 m9;  // warm 1
                if (v6 == 0) {  // warm 1
                    m10 = 0.0f;  // warm 1
                    m9 = 0.0f;  // warm 1
                } else {
                    u64 v10 = At<u64>((void*)v0, 0x20);  // warm 1
                    u32 t10 = (u32)(v6 - 0x1u);  // warm 1
                    u64 t11 = (u64)((u64)(s64)(s32)t10 * (u64)(s64)(s32)0x1Cu);  // warm 1
                    f32 v11 = At<f32>((void*)v10, 0x0);  // warm 1
                    u64 t12 = (u64)((u8*)v10) + t11;  // warm 1
                    f32 v12 = At<f32>((void*)t12, 0x0);  // warm 1
                    m10 = v12;  // warm 1
                    m9 = v11;  // warm 1
                }
                f32 t13 = f0 - m10;  // warm 1
                f32 t14 = m9 + t13;  // warm 1
                self->mUnk84 = t14;  // warm 1
                m14 = t14;  // warm 1
                m15 = m9;  // warm 1
                m16 = m10;  // warm 1
                m17 = t5;  // warm 1
                m22 = (u64)(u64)self;  // warm 1
            } else {
                Floats4f r0 = Fn_710093DDFC(self, a1, 0x1);  // warm 1
                u64 xj0_0 = JUNK_X(0);  // warm 1
                m14 = r0.f0;  // warm 1
                m15 = r0.f1;  // warm 1
                m16 = r0.f2;  // warm 1
                m17 = r0.f3;  // warm 1
                m22 = xj0_0;  // warm 1
            }
            m35 = m14;  // warm 1
            m36 = m15;  // warm 1
            m37 = m16;  // warm 1
            m38 = m17;  // warm 1
            m43 = m22;  // warm 1
        } else {
            m35 = f0;
            m36 = t6;
            m37 = m5;
            m38 = t5;
            m43 = (u64)(u64)self;
        }
        m56 = m35;
        m57 = m36;
        m58 = m37;
        m59 = m38;
        m64 = m43;
    }
    u32 v13 = self->mUnk80;
    f32 m188;
    f32 m189;
    f32 m190;
    f32 m191;
    u64 m196;
    if ((u32)(v13 + 0x1u) == 0) {
        m188 = m56;
        m189 = m57;
        m190 = m58;
        m191 = m59;
        m196 = m64;
    } else {
        u64 t15 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
        u64 t17 = (u64)((u8*)t16) + 0x570160ull;
        u64 v14 = At<u64>((void*)t17, 0x0);
        f32 m166;
        f32 m167;
        f32 m168;
        f32 m169;
        u64 m174;
        if (v14 == 0) {
            m166 = m56;
            m167 = m57;
            m168 = m58;
            m169 = m59;
            m174 = m64;
        } else {
            u32 v15 = At<u32>((void*)v14, 0x18);
            f32 m144;
            f32 m145;
            f32 m146;
            f32 m147;
            u64 m152;
            if (v15 != v13) {
                m144 = m56;
                m145 = m57;
                m146 = m58;
                m147 = m59;
                m152 = m64;
            } else {
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t18 = (u32)(v16 & 0x6u);
                f32 m122;
                f32 m123;
                f32 m124;
                f32 m125;
                u64 m130;
                if (t18 != 0x2u) {
                    m122 = m56;
                    m123 = m57;
                    m124 = m58;
                    m125 = m59;
                    m130 = m64;
                } else {
                    u64 v17 = At<u64>((void*)v14, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32))v18)(v14, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    u64 m118;
                    if ((u32)r1 != 0x63DD6841u) {
                        m118 = r1;
                    } else {
                        u64 v19 = self->mUnk30;
                        At<u8>(loc8, 0x34) = 0x0;
                        f32 v20 = self->mUnk84;
                        u32 v21 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v21;
                        Floats4f r2 = Fn_EvaluateCurveRaw((u8*)v19 + 0x8, 0x0, v20);
                        u64 xj2_0 = JUNK_X(0);
                        u32 v22 = (u32)(s8)At<u8>((void*)v19, 0x32);
                        f32 m95;
                        f32 m96;
                        f32 m97;
                        f32 m98;
                        f32 m99;
                        if (v22 == 0x1u) {
                            f32 v23 = At<f32>((void*)v19, 0x28);  // warm 1
                            f32 v24 = At<f32>((void*)v19, 0x2C);  // warm 1
                            f32 t19 = v23 - r2.f0;  // warm 1
                            f32 t20 = (t19 >= 0.0f) ? v23 : r2.f0;  // warm 1
                            f32 t21 = t20 - v24;  // warm 1
                            f32 t22 = (t21 >= 0.0f) ? v24 : t20;  // warm 1
                            m95 = t22;  // warm 1
                            m96 = t21;  // warm 1
                            m97 = v24;  // warm 1
                            m98 = t19;  // warm 1
                            m99 = JUNK_S(4);  // warm 1
                        } else {
                            f32 m89;
                            f32 m90;
                            f32 m91;
                            f32 m92;
                            f32 m93;
                            if (v22 == 0x2u) {
                                f32 v25 = At<f32>((void*)v19, 0x28);  // warm 1
                                f32 v26 = At<f32>((void*)v19, 0x2C);  // warm 1
                                f32 t23 = v26 - v25;  // warm 1
                                f32 m84;  // warm 1
                                f32 m85;  // warm 1
                                f32 m86;  // warm 1
                                f32 m87;  // warm 1
                                if (!(t23 > 0.0f)) {  // warm 1
                                    m84 = v25;  // warm 1
                                    m85 = v25;  // warm 1
                                    m86 = v26;  // warm 1
                                    m87 = JUNK_S(4);  // warm 1
                                } else {
                                    f32 t24 = v26 + 1.1920928955078125e-07f;  // warm 1
                                    f32 m80;  // warm 1
                                    f32 m81;  // warm 1
                                    f32 m82;  // warm 1
                                    if (r2.f0 > t24) {  // warm 1
                                        f32 t25 = r2.f0 - v26;  // warm 1
                                        f32 t26 = t25 / t23;  // warm 1
                                        u32 t27 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);  // warm 1
                                        u32 t28 = (u32)(t27 + 0x1u);  // warm 1
                                        f32 t29 = (f32)(s32)t28;  // warm 1
                                        f32 t30 = __builtin_elementwise_fma(-(t23), t29, r2.f0);  // warm 1
                                        m80 = t30;  // warm 1
                                        m81 = t29;  // warm 1
                                        m82 = v26;  // warm 1
                                    } else {
                                        f32 t31 = v25 + -1.1920928955078125e-07f;  // warm 1
                                        f32 m77;  // warm 1
                                        f32 m78;  // warm 1
                                        if (!(r2.f0 < t31)) {  // warm 1
                                            m77 = r2.f0;  // warm 1
                                            m78 = v25;  // warm 1
                                        } else {
                                            f32 t32 = r2.f0 - v25;  // warm 1
                                            f32 t33 = t32 / t23;  // warm 1
                                            u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);  // warm 1
                                            u32 t35 = (u32)(((s32)(t34 - 0x0u) < 0) ? -t34 : t34);  // warm 1
                                            u32 t36 = (u32)(t35 + 0x1u);  // warm 1
                                            f32 t37 = (f32)(s32)t36;  // warm 1
                                            f32 t38 = __builtin_elementwise_fma(t23, t37, r2.f0);  // warm 1
                                            m77 = t38;  // warm 1
                                            m78 = t37;  // warm 1
                                        }
                                        m80 = m77;  // warm 1
                                        m81 = m78;  // warm 1
                                        m82 = t31;  // warm 1
                                    }
                                    m84 = m80;  // warm 1
                                    m85 = m81;  // warm 1
                                    m86 = m82;  // warm 1
                                    m87 = t24;  // warm 1
                                }
                                m89 = m84;  // warm 1
                                m90 = t23;  // warm 1
                                m91 = m85;  // warm 1
                                m92 = m86;  // warm 1
                                m93 = m87;  // warm 1
                            } else {
                                m89 = r2.f0;
                                m90 = r2.f1;
                                m91 = r2.f2;
                                m92 = r2.f3;
                                m93 = JUNK_S(4);
                            }
                            m95 = m89;
                            m96 = m90;
                            m97 = m91;
                            m98 = m92;
                            m99 = m93;
                        }
                        u32 v27 = (u32)At<u8>((void*)v14, 0x1C);
                        u32 t39 = (u32)(v27 & 0xF8u);
                        u64 m114;
                        if (t39 != 0xD8u) {
                            m114 = xj2_0;
                        } else {
                            u32 v28 = (u32)At<u8>((void*)v14, 0x38);
                            u64 m106;
                            if (v28 == 0) {
                                m106 = xj2_0;
                            } else {
                                u64 r3 = Fn_71001D5F80((u8*)v14 + 0x40, a1, (loc8 + 0x0), m95);
                                m106 = r3;
                            }
                            m114 = m106;
                        }
                        m118 = m114;
                    }
                    m122 = JUNK_S(0);
                    m123 = JUNK_S(1);
                    m124 = JUNK_S(2);
                    m125 = JUNK_S(3);
                    m130 = m118;
                }
                m144 = m122;
                m145 = m123;
                m146 = m124;
                m147 = m125;
                m152 = m130;
            }
            m166 = m144;
            m167 = m145;
            m168 = m146;
            m169 = m147;
            m174 = m152;
        }
        m188 = m166;
        m189 = m167;
        m190 = m168;
        m191 = m169;
        m196 = m174;
    }
    return {m188, m189, m190, m191};
}
