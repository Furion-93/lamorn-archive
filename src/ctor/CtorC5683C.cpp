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

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Result Fn_710020E140(void*, u64, u32, u32, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710020E140");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats4f Fn_QuatFromAxisAngle(void*, void*, f32, f32, f32, f32) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjC5683C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

struct RetC5683C {
    u8 mPad0[0x24];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

RetC5683C InitC5683C(ObjC5683C* self, u8* a1, u8* a2, u64 a3, u32 a4, u32 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C5683C
RetC5683C InitC5683C(ObjC5683C* self, u8* a1, u8* a2, u64 a3, u32 a4, u32 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 locC[0x28];
    alignas(4) u8 loc34[0x68];
    alignas(4) u8 loc9C[0x24];
    RetC5683C ret;
    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f, f1, f3, f4, f5, f6, f7));
    u32 v0 = (u32)ret.mUnk24;
    u64 m198;
    f32 m178;
    f32 m179;
    f32 m190;
    f32 m191;
    if (v0 == 0) {
        m198 = JUNK_X(0);
        m178 = JUNK_S(0);
        m179 = JUNK_S(1);
        m190 = JUNK_S(2);
        m191 = JUNK_S(3);
    } else {
        f32 t0 = __builtin_fabsf(f0);
        f32 v1 = At<f32>(G_71013BEEAC, 0);
        void* m6;
        if (t0 < v1) {
            m6 = self;
        } else {
            u32 v2 = self->mUnk24;
            u64 t1 = (u64)(a1) + 0x6F0924ull;
            u32 v3 = At<u32>((void*)t1, 0x0);
            u32 t2 = (u32)(v3 - 0x1u);
            if ((s32)v2 < (s32)t2) {
                u64 v4 = self->mUnk08;
                At<u32>(self, 0x28) = 0x0;
                u32 v5 = (u32)At<u8>((void*)v4, 0x80);
                if (!(v5 == 0)) {
                    u64 v6 = At<u64>(&ret, 0x0);
                    self->mUnk18 = v6;
                    u32 v7 = At<u32>(&ret, 0x8);
                    self->mUnk20 = v7;
                }
            } else {
                if (!(v2 != t2)) {
                    f32 v8 = At<f32>(self, 0x28);
                    f32 t3 = v8 + f0;
                    At<f32>(self, 0x28) = t3;
                }
            }
            self->mUnk24 = v3;
            m6 = self;
        }
        u64 v9 = At<u64>((void*)m6, 0x8);
        u32 v10 = (u32)At<u8>((void*)v9, 0x80);
        if (v10 == 0) {
            u64 v11 = At<u64>(&ret, 0x0);
            At<u64>((void*)m6, 0x18) = v11;
            u32 v12 = At<u32>(&ret, 0x8);
            At<u32>((void*)m6, 0x20) = v12;
        }
        u64 v13 = At<u64>((void*)m6, 0x18);
        At<u64>(&ret, 0x0) = v13;
        u32 v14 = At<u32>((void*)m6, 0x20);
        At<u32>(&ret, 0x8) = v14;
        u32 v15 = (u32)At<u8>(a2, 0x38);
        u64 m11;
        if (v15 != 0) {
            m11 = (u64)((u64)a2 + 0x8);
        } else {
            u64 v16 = At<u64>(a2, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x38);
            m11 = v17;
        }
        f32 v18 = At<f32>((void*)m11, 0xC);
        f32 v19 = At<f32>(&ret, 0x0);
        f32 t4 = v19 - v18;
        f32 v20 = At<f32>((void*)m11, 0x2C);
        f32 v21 = At<f32>(&ret, 0x8);
        u32 t5 = __builtin_bit_cast(u32, t4);
        f32 t6 = v21 - v20;
        v4f m20;
        v4f m21;
        f32 m23;
        f32 m22;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m21 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
            m23 = 0.0f;
            m22 = 0.0f;
        } else {
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m16;
            v4f m17;
            f32 m19;
            f32 m18;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m17 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
                m19 = 0.0f;
                m18 = 0.0f;
            } else {
                f32 t8 = __builtin_elementwise_fma(t4, t4, 0.0f);
                f32 v22 = At<f32>(G_71013BE960, 0);
                f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                v4f m12;
                v4f m13;
                f32 m15;
                f32 m14;
                if (!(t9 >= v22)) {
                    m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m13 = vsetq_lane_f32(v22, vdupq_n_f32(0), 0);
                    m15 = 0.0f;
                    m14 = 0.0f;
                } else {
                    f64 t10 = __builtin_bit_cast(f64, (u64)t7);
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t11), 1));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t12)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vmulxq_laneq_f32(t13, t23, 0);
                    f32 t25 = vgetq_lane_f32(t24, 2);
                    f32 t26 = vgetq_lane_f32(t24, 1);
                    m12 = t24;
                    m13 = t23;
                    m15 = t25;
                    m14 = t26;
                }
                m16 = m12;
                m17 = m13;
                m19 = m15;
                m18 = m14;
            }
            m20 = m16;
            m21 = m17;
            m23 = m19;
            m22 = m18;
        }
        At<u64>(locC, 0x4) = (u64)__builtin_bit_cast(u32, t4);
        At<u64>(locC, 0xC) = 0x0;
        At<u64>(locC, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(m20), 0);
        At<u64>(locC, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(m20), 1);
        f32 v23 = At<f32>((void*)m6, 0x28);
        f32 v24 = At<f32>((void*)m11, 0x1C);
        f32 v25 = At<f32>(&ret, 0x4);
        u32 v26 = (u32)At<u8>((void*)v9, 0x81);
        Floats4f r1 = Fn_EvaluateCurveRaw((u8*)v9 + 0x20, 0x0, v23, vgetq_lane_f32(m21, 0), JUNK_S(2), 0.0f);
        u32 v27 = (u32)(s8)At<u8>((void*)v9, 0x4A);
        f32 m156;
        u64 m172;
        f32 m157;
        f32 m164;
        f32 m165;
        if (v26 != 0) {
            f32 m47;
            f32 m44;
            f32 m45;
            f32 m46;
            if (v27 == 0x1u) {
                f32 v28 = At<f32>((void*)v9, 0x40);
                f32 v29 = At<f32>((void*)v9, 0x44);
                f32 t27 = v28 - r1.f0;
                f32 t28 = (t27 >= 0.0f) ? v28 : r1.f0;
                f32 t29 = t28 - v29;
                f32 t30 = (t29 >= 0.0f) ? v29 : t28;
                m47 = t30;
                m44 = v29;
                m45 = t29;
                m46 = r1.f3;
            } else {
                f32 m41;
                f32 m38;
                f32 m39;
                f32 m40;
                if (v27 == 0x2u) {
                    f32 v30 = At<f32>((void*)v9, 0x40);
                    f32 v31 = At<f32>((void*)v9, 0x44);
                    f32 t31 = v31 - v30;
                    f32 m35;
                    f32 m32;
                    f32 m33;
                    f32 m34;
                    if (!(t31 > 0.0f)) {
                        m35 = v30;
                        m32 = v30;
                        m33 = v31;
                        m34 = r1.f3;
                    } else {
                        f32 t32 = v31 + 1.1920928955078125e-07f;
                        f32 m30;
                        f32 m28;
                        f32 m29;
                        if (r1.f0 > t32) {
                            f32 t33 = r1.f0 - v31;
                            f32 t34 = t33 / t31;
                            u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);
                            u32 t36 = (u32)(t35 + 0x1u);
                            f32 t37 = (f32)(s32)t36;
                            f32 t38 = __builtin_elementwise_fma(-(t31), t37, r1.f0);
                            m30 = t38;
                            m28 = t37;
                            m29 = v31;
                        } else {
                            f32 t39 = v30 + -1.1920928955078125e-07f;
                            f32 m26;
                            f32 m25;
                            if (!(r1.f0 < t39)) {
                                m26 = r1.f0;
                                m25 = v30;
                            } else {
                                f32 t40 = r1.f0 - v30;
                                f32 t41 = t40 / t31;
                                u32 t42 = (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41);
                                u32 t43 = (u32)(((s32)(t42 - 0x0u) < 0) ? -t42 : t42);
                                u32 t44 = (u32)(t43 + 0x1u);
                                f32 t45 = (f32)(s32)t44;
                                f32 t46 = __builtin_elementwise_fma(t31, t45, r1.f0);
                                m26 = t46;
                                m25 = t45;
                            }
                            m30 = m26;
                            m28 = m25;
                            m29 = t39;
                        }
                        m35 = m30;
                        m32 = m28;
                        m33 = m29;
                        m34 = t32;
                    }
                    m41 = m35;
                    m38 = m32;
                    m39 = m33;
                    m40 = m34;
                } else {
                    m41 = r1.f0;
                    m38 = r1.f1;
                    m39 = r1.f2;
                    m40 = r1.f3;
                }
                m47 = m41;
                m44 = m38;
                m45 = m39;
                m46 = m40;
            }
            u64 v32 = At<u64>((void*)m6, 0x8);
            f32 v33 = At<f32>(G_71013BEF24, 0);
            At<f32>(locC, 0x0) = v33;
            f32 t47 = m47 * v33;
            f32 v34 = At<f32>((void*)m6, 0x28);
            f32 r2 = ((f32 (*)(void*, u32, f32))Fn_EvaluateCurveRaw)((u8*)v32 + 0x50, 0x0, v34);
            u32 v35 = (u32)(s8)At<u8>((void*)v32, 0x7A);
            f32 m57;
            if (v35 == 0x1u) {
                f32 v36 = At<f32>((void*)v32, 0x70);
                f32 v37 = At<f32>((void*)v32, 0x74);
                f32 t48 = v36 - r2;
                f32 t49 = (t48 >= 0.0f) ? v36 : r2;
                f32 t50 = t49 - v37;
                f32 t51 = (t50 >= 0.0f) ? v37 : t49;
                m57 = t51;
            } else {
                f32 m49;
                if (v35 == 0x2u) {
                    f32 v38 = At<f32>((void*)v32, 0x70);
                    f32 v39 = At<f32>((void*)v32, 0x74);
                    f32 t52 = v39 + 1.1920928955078125e-07f;
                    f32 t53 = v39 - v38;
                    f32 t54 = r2 - v38;
                    f32 t55 = r2 - v39;
                    f32 t56 = v38 + -1.1920928955078125e-07f;
                    f32 t57 = t54 / t53;
                    u32 t58 = (u32)(t57 != t57 ? 0 : t57 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t57 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t57);
                    f32 t59 = t55 / t53;
                    u32 t60 = (u32)(((s32)(t58 - 0x0u) < 0) ? -t58 : t58);
                    u32 t61 = (u32)(t60 + 0x1u);
                    f32 t62 = (f32)(s32)t61;
                    f32 t63 = __builtin_elementwise_fma(t53, t62, r2);
                    u32 t64 = (u32)(t59 != t59 ? 0 : t59 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t59 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t59);
                    u32 t65 = (u32)(t64 + 0x1u);
                    f32 t66 = (f32)(s32)t65;
                    f32 t67 = (!(r2 < t56)) ? r2 : t63;
                    f32 t68 = __builtin_elementwise_fma(-(t53), t66, r2);
                    f32 t69 = (!(r2 > t52)) ? t67 : t68;
                    f32 t70 = (!(t53 > 0.0f)) ? v38 : t69;
                    m49 = t70;
                } else {
                    m49 = r2;
                }
                m57 = m49;
            }
            f32 t71 = v25 - v24;
            At<f32>(loc34, 0x64) = t71;
            f32 v40 = At<f32>(locC, 0x0);
            f32 t72 = m57 * v40;
            At<f32>(loc9C, 0x0) = t72;
            f32 t73 = t47 * 0.5f;
            f32 r3 = Fn_cosf(t73);
            f32 r4 = Fn_sinf(t73);
            u64 xj4_0 = JUNK_X(0);
            u32 t74 = __builtin_bit_cast(u32, m23);
            u64 v41 = At<u64>(locC, 0x14);
            u64 v42 = At<u64>(locC, 0x1C);
            f32 t75 = r4 * 0.0f;
            f32 m98;
            f32 m103;
            f32 m102;
            f32 m97;
            f32 m100;
            f32 m101;
            u64 m104;
            if ((u32)(0x7F800000u & (u32)~t74) == 0) {
                m98 = 0.0f;
                m103 = t75;
                m102 = 1.0f;
                m97 = r4;
                m100 = 0.0f;
                m101 = 0.0f;
                m104 = xj4_0;
            } else {
                u32 t76 = __builtin_bit_cast(u32, m22);
                f32 m87;
                f32 m92;
                f32 m91;
                f32 m86;
                f32 m89;
                f32 m90;
                u64 m93;
                if ((u32)(0x7F800000u & (u32)~t76) == 0) {
                    m87 = 0.0f;
                    m92 = t75;
                    m91 = 1.0f;
                    m86 = r4;
                    m89 = 0.0f;
                    m90 = 0.0f;
                    m93 = xj4_0;
                } else {
                    f32 t77 = -(__builtin_bit_cast(f32, (u32)v41));
                    u32 t78 = __builtin_bit_cast(u32, t77);
                    f32 m76;
                    f32 m81;
                    f32 m80;
                    f32 m75;
                    f32 m78;
                    f32 m79;
                    u64 m82;
                    if ((u32)(0x7F800000u & (u32)~t78) == 0) {
                        m76 = 0.0f;
                        m81 = t75;
                        m80 = 1.0f;
                        m75 = r4;
                        m78 = 0.0f;
                        m79 = 0.0f;
                        m82 = xj4_0;
                    } else {
                        f32 t79 = m22 * m22;
                        f32 t80 = __builtin_elementwise_fma(m23, m23, t79);
                        f32 t81 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v41), __builtin_bit_cast(f32, (u32)v41), t80);
                        f32 v43 = At<f32>(G_71013BE960, 0);
                        f32 m65;
                        f32 m70;
                        f32 m69;
                        f32 m67;
                        f32 m68;
                        u64 m71;
                        if (t81 >= v43) {
                            At<f32>(loc34, 0x0) = m23;
                            At<f32>(loc34, 0x4) = m22;
                            At<f32>(loc34, 0x8) = t77;
                            Floats4f r5 = Fn_QuatFromAxisAngle((loc34 + 0x0), (loc9C + 0x0), r4, t81, t77, v43);
                            u64 xj5_0 = JUNK_X(0);
                            f32 t82 = r4 * r5.f2;
                            m65 = r5.f1;
                            m70 = t82;
                            m69 = r5.f0;
                            m67 = r5.f2;
                            m68 = r5.f3;
                            m71 = xj5_0;
                        } else {
                            m65 = 0.0f;
                            m70 = t75;
                            m69 = 1.0f;
                            m67 = 0.0f;
                            m68 = 0.0f;
                            m71 = xj4_0;
                        }
                        m76 = m65;
                        m81 = m70;
                        m80 = m69;
                        m75 = r4;
                        m78 = m67;
                        m79 = m68;
                        m82 = m71;
                    }
                    m87 = m76;
                    m92 = m81;
                    m91 = m80;
                    m86 = m75;
                    m89 = m78;
                    m90 = m79;
                    m93 = m82;
                }
                m98 = m87;
                m103 = m92;
                m102 = m91;
                m97 = m86;
                m100 = m89;
                m101 = m90;
                m104 = m93;
            }
            f32 t83 = __builtin_elementwise_fma(t75, m98, m103);
            f32 t84 = t75 * m102;
            f32 v44 = At<f32>(loc34, 0x64);
            f32 t85 = __builtin_elementwise_fma(r3, m98, t84);
            f32 t86 = m97 * m102;
            f32 t87 = __builtin_elementwise_fma(r3, m100, t86);
            f32 t88 = __builtin_elementwise_fma(r3, m101, t84);
            f32 t89 = __builtin_elementwise_fma(t75, m101, t83);
            f32 t90 = __builtin_elementwise_fma(m97, m101, t85);
            f32 t91 = __builtin_elementwise_fma(t75, m98, t87);
            f32 t92 = __builtin_elementwise_fma(t75, m100, t88);
            f32 t93 = __builtin_elementwise_fma(r3, m102, -(t89));
            f32 t94 = __builtin_elementwise_fma(-(m100), t75, t90);
            f32 t95 = __builtin_elementwise_fma(-(m101), t75, t91);
            f32 t96 = __builtin_elementwise_fma(-(m98), m97, t92);
            u64 v45 = At<u64>(locC, 0x4);
            u64 v46 = At<u64>(locC, 0xC);
            f32 t97 = v44 * t95;
            f32 t98 = __builtin_elementwise_fma(t94, __builtin_bit_cast(f32, (u32)v45), t97);
            f32 t99 = t6 * t95;
            f32 t100 = __builtin_elementwise_fma(t93, __builtin_bit_cast(f32, (u32)v45), t99);
            f32 t101 = __builtin_bit_cast(f32, (u32)v45) * t96;
            f32 t102 = __builtin_elementwise_fma(t93, v44, t101);
            f32 t103 = v44 * t94;
            f32 t104 = __builtin_elementwise_fma(t93, t6, t103);
            f32 t105 = __builtin_elementwise_fma(t96, t6, t98);
            f32 t106 = __builtin_elementwise_fma(-(v44), t96, t100);
            f32 t107 = __builtin_elementwise_fma(-(t6), t94, t102);
            f32 t108 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v45)), t95, t104);
            f32 t109 = t94 * t105;
            f32 t110 = __builtin_elementwise_fma(t106, t93, t109);
            f32 t111 = t95 * t105;
            f32 t112 = __builtin_elementwise_fma(t107, t93, t111);
            f32 t113 = t96 * t105;
            f32 t114 = __builtin_elementwise_fma(t108, t93, t113);
            f32 t115 = __builtin_elementwise_fma(-(t107), t96, t110);
            f32 t116 = __builtin_elementwise_fma(-(t108), t94, t112);
            f32 t117 = __builtin_elementwise_fma(-(t106), t95, t114);
            f32 t118 = __builtin_elementwise_fma(t95, t108, t115);
            f32 t119 = __builtin_elementwise_fma(t96, t106, t116);
            f32 t120 = __builtin_elementwise_fma(t94, t107, t117);
            f32 t121 = v18 + t118;
            f32 t122 = v24 + t119;
            At<f32>(&ret, 0x0) = t121;
            At<f32>(&ret, 0x4) = t122;
            f32 t123 = v20 + t120;
            m156 = t123;
            m172 = m104;
            m157 = t120;
            m164 = t121;
            m165 = t118;
        } else {
            f32 m130;
            f32 m127;
            f32 m128;
            f32 m129;
            if (v27 == 0x1u) {
                f32 v47 = At<f32>((void*)v9, 0x40);
                f32 v48 = At<f32>((void*)v9, 0x44);
                f32 t124 = v47 - r1.f0;
                f32 t125 = (t124 >= 0.0f) ? v47 : r1.f0;
                f32 t126 = t125 - v48;
                f32 t127 = (t126 >= 0.0f) ? v48 : t125;
                m130 = t127;
                m127 = v48;
                m128 = t126;
                m129 = r1.f3;
            } else {
                f32 m124;
                f32 m121;
                f32 m122;
                f32 m123;
                if (v27 == 0x2u) {
                    f32 v49 = At<f32>((void*)v9, 0x40);
                    f32 v50 = At<f32>((void*)v9, 0x44);
                    f32 t128 = v50 - v49;
                    f32 m118;
                    f32 m115;
                    f32 m116;
                    f32 m117;
                    if (!(t128 > 0.0f)) {
                        m118 = v49;
                        m115 = v49;
                        m116 = v50;
                        m117 = r1.f3;
                    } else {
                        f32 t129 = v50 + 1.1920928955078125e-07f;
                        f32 m113;
                        f32 m111;
                        f32 m112;
                        if (r1.f0 > t129) {
                            f32 t130 = r1.f0 - v50;
                            f32 t131 = t130 / t128;
                            u32 t132 = (u32)(t131 != t131 ? 0 : t131 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t131 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t131);
                            u32 t133 = (u32)(t132 + 0x1u);
                            f32 t134 = (f32)(s32)t133;
                            f32 t135 = __builtin_elementwise_fma(-(t128), t134, r1.f0);
                            m113 = t135;
                            m111 = t134;
                            m112 = v50;
                        } else {
                            f32 t136 = v49 + -1.1920928955078125e-07f;
                            f32 m109;
                            f32 m108;
                            if (!(r1.f0 < t136)) {
                                m109 = r1.f0;
                                m108 = v49;
                            } else {
                                f32 t137 = r1.f0 - v49;
                                f32 t138 = t137 / t128;
                                u32 t139 = (u32)(t138 != t138 ? 0 : t138 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t138 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t138);
                                u32 t140 = (u32)(((s32)(t139 - 0x0u) < 0) ? -t139 : t139);
                                u32 t141 = (u32)(t140 + 0x1u);
                                f32 t142 = (f32)(s32)t141;
                                f32 t143 = __builtin_elementwise_fma(t128, t142, r1.f0);
                                m109 = t143;
                                m108 = t142;
                            }
                            m113 = m109;
                            m111 = m108;
                            m112 = t136;
                        }
                        m118 = m113;
                        m115 = m111;
                        m116 = m112;
                        m117 = t129;
                    }
                    m124 = m118;
                    m121 = m115;
                    m122 = m116;
                    m123 = m117;
                } else {
                    m124 = r1.f0;
                    m121 = r1.f1;
                    m122 = r1.f2;
                    m123 = r1.f3;
                }
                m130 = m124;
                m127 = m121;
                m128 = m122;
                m129 = m123;
            }
            u64 v51 = At<u64>((void*)m6, 0x8);
            f32 t144 = m23 * m130;
            f32 v52 = At<f32>((void*)m6, 0x28);
            f32 t145 = m22 * m130;
            f32 r6 = ((f32 (*)(void*, u32, f32, f32, f32, f32))Fn_EvaluateCurveRaw)((u8*)v51 + 0x50, 0x0, v52, m127, m128, m129);
            u64 xj6_0 = JUNK_X(0);
            u32 v53 = (u32)(s8)At<u8>((void*)v51, 0x7A);
            v4f m153;
            f32 m150;
            if (v53 == 0x1u) {
                f32 v54 = At<f32>((void*)v51, 0x70);
                f32 v55 = At<f32>((void*)v51, 0x74);
                f32 t146 = v54 - r6;
                f32 t147 = (t146 >= 0.0f) ? v54 : r6;
                f32 t148 = t147 - v55;
                f32 t149 = (t148 >= 0.0f) ? v55 : t147;
                u64 v56 = At<u64>(locC, 0x14);
                u64 v57 = At<u64>(locC, 0x1C);
                m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57)));
                m150 = t149;
            } else {
                v4f m147;
                f32 m144;
                if (v53 == 0x2u) {
                    f32 v58 = At<f32>((void*)v51, 0x70);
                    f32 v59 = At<f32>((void*)v51, 0x74);
                    f32 t150 = v59 - v58;
                    v4f m141;
                    f32 m139;
                    if (!(t150 > 0.0f)) {
                        u64 v60 = At<u64>(locC, 0x14);
                        u64 v61 = At<u64>(locC, 0x1C);
                        m141 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61)));
                        m139 = v58;
                    } else {
                        f32 t151 = v59 + 1.1920928955078125e-07f;
                        v4f m137;
                        f32 m135;
                        if (r6 > t151) {
                            f32 t152 = r6 - v59;
                            f32 t153 = t152 / t150;
                            u32 t154 = (u32)(t153 != t153 ? 0 : t153 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t153 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t153);
                            u32 t155 = (u32)(t154 + 0x1u);
                            f32 t156 = (f32)(s32)t155;
                            f32 t157 = __builtin_elementwise_fma(-(t150), t156, r6);
                            u64 v62 = At<u64>(locC, 0x14);
                            u64 v63 = At<u64>(locC, 0x1C);
                            m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63)));
                            m135 = t157;
                        } else {
                            f32 t158 = v58 + -1.1920928955078125e-07f;
                            u64 v64 = At<u64>(locC, 0x14);
                            u64 v65 = At<u64>(locC, 0x1C);
                            f32 m132;
                            if (!(r6 < t158)) {
                                m132 = r6;
                            } else {
                                f32 t159 = r6 - v58;
                                f32 t160 = t159 / t150;
                                u32 t161 = (u32)(t160 != t160 ? 0 : t160 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t160 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t160);
                                u32 t162 = (u32)(((s32)(t161 - 0x0u) < 0) ? -t161 : t161);
                                u32 t163 = (u32)(t162 + 0x1u);
                                f32 t164 = (f32)(s32)t163;
                                f32 t165 = __builtin_elementwise_fma(t150, t164, r6);
                                m132 = t165;
                            }
                            m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));
                            m135 = m132;
                        }
                        m141 = m137;
                        m139 = m135;
                    }
                    m147 = m141;
                    m144 = m139;
                } else {
                    u64 v66 = At<u64>(locC, 0x14);
                    u64 v67 = At<u64>(locC, 0x1C);
                    m147 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));
                    m144 = r6;
                }
                m153 = m147;
                m150 = m144;
            }
            f32 t166 = vgetq_lane_f32(m153, 0) * m130;
            f32 t167 = m150 * 0.0f;
            f32 t168 = t145 + m150;
            f32 v68 = At<f32>(&ret, 0x0);
            f32 v69 = At<f32>(&ret, 0x4);
            f32 t169 = t168 + v69;
            f32 t170 = t144 + t167;
            f32 t171 = t167 - t166;
            f32 t172 = v68 + t170;
            At<f32>(&ret, 0x0) = t172;
            At<f32>(&ret, 0x4) = t169;
            f32 v70 = At<f32>(&ret, 0x8);
            f32 t173 = t171 + v70;
            m156 = t173;
            m172 = xj6_0;
            m157 = t171;
            m164 = t172;
            m165 = v68;
        }
        At<f32>(&ret, 0x8) = m156;
        m198 = m172;
        m178 = m156;
        m179 = m157;
        m190 = m164;
        m191 = m165;
    }
    return ret;
}
