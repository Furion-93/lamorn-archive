// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "audio/Curve.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_710004349C(void*, f32) __asm__("Fn_710004349C");
u64 Fn_71000434C8(void*, u64, f32) __asm__("Fn_71000434C8");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj45F110 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
};

u64 Fn_710045F110(Obj45F110* self, f32 f0) __asm__("Fn_710045F110");

// 0x710045F110
u64 Fn_710045F110(Obj45F110* self, f32 f0) {
    alignas(4) u8 loc2C[0x14];
    u32 v0 = self->mUnk58;
    u64 m146;
    if ((u32)(v0 + 0x1u) != 0) {
        u64 t0 = (u64)((u64)v0 & 0x7Full);
        u64 t1 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);
        u32 v1 = At<u32>((void*)t1, 0x8);
        u64 m124;
        if (v1 != v0) {
            m124 = (u64)(u64)self;
        } else {
            u64 t2 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);
            u32 v2 = (u32)At<u16>((void*)t2, 0x62);
            u64 m102;
            if (((v2 >> 4) & 1) != 0) {
                m102 = (u64)(u64)self;
            } else {
                u64 v3 = self->mUnk30;
                u32 v4 = At<u32>((void*)v3, 0x28);
                f32 m0;
                f32 m1;
                if (v4 == 0) {
                    m0 = 0.0f;
                    m1 = 0.0f;
                } else {
                    u64 v5 = At<u64>((void*)v3, 0x30);
                    u32 t3 = (u32)(v4 - 0x1u);
                    u64 t4 = (u64)((u64)(s64)(s32)t3 * (u64)(s64)(s32)0x1Cu);
                    f32 v6 = At<f32>((void*)v5, 0x0);
                    u64 t5 = (u64)((u8*)v5) + t4;
                    f32 v7 = At<f32>((void*)t5, 0x0);
                    m0 = v6;
                    m1 = v7;
                }
                f32 t6 = m0 - f0;
                f32 t7 = (t6 >= 0.0f) ? m0 : f0;
                f32 t8 = t7 - m1;
                f32 t9 = (t8 >= 0.0f) ? m1 : t7;
                f32 r0 = Fn_EvaluateCurveRaw((u8*)v3 + 0x18, 0x0, t9);
                u32 v8 = (u32)(s8)At<u8>((void*)v3, 0x42);
                f32 m23;
                if (v8 == 0x1u) {
                    f32 v9 = At<f32>((void*)v3, 0x38);
                    f32 v10 = At<f32>((void*)v3, 0x3C);
                    f32 t10 = v9 - r0;
                    f32 t11 = (t10 >= 0.0f) ? v9 : r0;
                    f32 t12 = t11 - v10;
                    f32 t13 = (t12 >= 0.0f) ? v10 : t11;
                    m23 = t13;
                } else {
                    f32 m17;
                    if (v8 == 0x2u) {
                        f32 v11 = At<f32>((void*)v3, 0x38);
                        f32 v12 = At<f32>((void*)v3, 0x3C);
                        f32 t14 = v12 - v11;
                        f32 m12;
                        if (!(t14 > 0.0f)) {
                            m12 = v11;
                        } else {
                            f32 t15 = v12 + 1.1920928955078125e-07f;
                            f32 m8;
                            if (r0 > t15) {
                                f32 t16 = r0 - v12;
                                f32 t17 = t16 / t14;
                                u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                                u32 t19 = (u32)(t18 + 0x1u);
                                f32 t20 = (f32)(s32)t19;
                                f32 t21 = __builtin_elementwise_fma(-(t14), t20, r0);
                                m8 = t21;
                            } else {
                                f32 t22 = v11 + -1.1920928955078125e-07f;
                                f32 m5;
                                if (!(r0 < t22)) {
                                    m5 = r0;
                                } else {
                                    f32 t23 = r0 - v11;
                                    f32 t24 = t23 / t14;
                                    u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);
                                    u32 t26 = (u32)(((s32)(t25 - 0x0u) < 0) ? -t25 : t25);
                                    u32 t27 = (u32)(t26 + 0x1u);
                                    f32 t28 = (f32)(s32)t27;
                                    f32 t29 = __builtin_elementwise_fma(t14, t28, r0);
                                    m5 = t29;
                                }
                                m8 = m5;
                            }
                            m12 = m8;
                        }
                        m17 = m12;
                    } else {
                        m17 = r0;
                    }
                    m23 = m17;
                }
                u32 t30 = __builtin_bit_cast(u32, m23);
                u32 v13 = self->mUnk58;
                u64 t31 = (u64)(0x8ull | ((u64)t30 << 32));
                u64 t32 = (u64)(((m23 > 0.0f) ? !(m23 == -1.0f) : 0) ? t31 : 0xFFFFFFFFull);
                if (!((u32)(v13 + 0x1u) == 0)) {
                    u64 t33 = (u64)((u64)v13 & 0x7Full);
                    u64 t34 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x3B8u);
                    u32 v14 = At<u32>((void*)t34, 0x8);
                    if (!(v14 != v13)) {
                        u64 t35 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x3B8u);
                        At<u64>((void*)t35, 0x1E8) = t32;
                        At<u64>((void*)t35, 0x1F0) = 0x0;
                    }
                }
                u32 v15 = At<u32>((void*)v3, 0x58);
                f32 m34;
                f32 m35;
                if (v15 == 0) {
                    m34 = 0.0f;
                    m35 = 0.0f;
                } else {
                    u64 v16 = At<u64>((void*)v3, 0x60);
                    u32 t36 = (u32)(v15 - 0x1u);
                    u64 t37 = (u64)((u64)(s64)(s32)t36 * (u64)(s64)(s32)0x1Cu);
                    f32 v17 = At<f32>((void*)v16, 0x0);
                    u64 t38 = (u64)((u8*)v16) + t37;
                    f32 v18 = At<f32>((void*)t38, 0x0);
                    m34 = v17;
                    m35 = v18;
                }
                f32 t39 = m34 - f0;
                f32 t40 = (t39 >= 0.0f) ? m34 : f0;
                f32 t41 = t40 - m35;
                f32 t42 = (t41 >= 0.0f) ? m35 : t40;
                f32 r1 = ((const SoundCurve*)((u8*)v3 + 0x48))->Evaluate(t42, nullptr);
                Fn_710004349C((u8*)self + 0x58, r1);
                u32 v24 = At<u32>((void*)v3, 0x88);
                f32 m63;
                f32 m64;
                if (v24 == 0) {
                    m63 = 0.0f;
                    m64 = 0.0f;
                } else {
                    u64 v25 = At<u64>((void*)v3, 0x90);
                    u32 t63 = (u32)(v24 - 0x1u);
                    u64 t64 = (u64)((u64)(s64)(s32)t63 * (u64)(s64)(s32)0x1Cu);
                    f32 v26 = At<f32>((void*)v25, 0x0);
                    u64 t65 = (u64)((u8*)v25) + t64;
                    f32 v27 = At<f32>((void*)t65, 0x0);
                    m63 = v26;
                    m64 = v27;
                }
                f32 t66 = m63 - f0;
                f32 t67 = (t66 >= 0.0f) ? m63 : f0;
                f32 t68 = t67 - m64;
                f32 t69 = (t68 >= 0.0f) ? m64 : t67;
                f32 r3 = Fn_EvaluateCurveRaw((u8*)v3 + 0x78, 0x0, t69);
                u32 v28 = (u32)(s8)At<u8>((void*)v3, 0xA2);
                f32 m86;
                if (v28 == 0x1u) {
                    f32 v29 = At<f32>((void*)v3, 0x98);
                    f32 v30 = At<f32>((void*)v3, 0x9C);
                    f32 t70 = v29 - r3;
                    f32 t71 = (t70 >= 0.0f) ? v29 : r3;
                    f32 t72 = t71 - v30;
                    f32 t73 = (t72 >= 0.0f) ? v30 : t71;
                    m86 = t73;
                } else {
                    f32 m80;
                    if (v28 == 0x2u) {
                        f32 v31 = At<f32>((void*)v3, 0x98);
                        f32 v32 = At<f32>((void*)v3, 0x9C);
                        f32 t74 = v32 - v31;
                        f32 m75;
                        if (!(t74 > 0.0f)) {
                            m75 = v31;
                        } else {
                            f32 t75 = v32 + 1.1920928955078125e-07f;
                            f32 m71;
                            if (r3 > t75) {
                                f32 t76 = r3 - v32;
                                f32 t77 = t76 / t74;
                                u32 t78 = (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77);
                                u32 t79 = (u32)(t78 + 0x1u);
                                f32 t80 = (f32)(s32)t79;
                                f32 t81 = __builtin_elementwise_fma(-(t74), t80, r3);
                                m71 = t81;
                            } else {
                                f32 t82 = v31 + -1.1920928955078125e-07f;
                                f32 m68;
                                if (!(r3 < t82)) {
                                    m68 = r3;
                                } else {
                                    f32 t83 = r3 - v31;
                                    f32 t84 = t83 / t74;
                                    u32 t85 = (u32)(t84 != t84 ? 0 : t84 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t84 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t84);
                                    u32 t86 = (u32)(((s32)(t85 - 0x0u) < 0) ? -t85 : t85);
                                    u32 t87 = (u32)(t86 + 0x1u);
                                    f32 t88 = (f32)(s32)t87;
                                    f32 t89 = __builtin_elementwise_fma(t74, t88, r3);
                                    m68 = t89;
                                }
                                m71 = m68;
                            }
                            m75 = m71;
                        }
                        m80 = m75;
                    } else {
                        m80 = r3;
                    }
                    m86 = m80;
                }
                f32 t90 = -1.0f - m86;
                u32 v33 = self->mUnk58;
                At<u32>(loc2C, 0x0) = v33;
                f32 t91 = (t90 >= 0.0f) ? -1.0f : m86;
                f32 t92 = t91 + -1.0f;
                f32 t93 = (t92 >= 0.0f) ? 1.0f : t91;
                u64 r4 = Fn_71000434C8((loc2C + 0x0), 0x2, t93);
                m102 = r4;
            }
            m124 = m102;
        }
        m146 = m124;
    } else {
        m146 = (u64)(u64)self;
    }
    return m146;
}
