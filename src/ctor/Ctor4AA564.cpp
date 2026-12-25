// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_71002F89A4(u64, void*) __asm__("Fn_71002F89A4");
Floats3f Fn_71004A9FB0(void*, u64) __asm__("Fn_71004A9FB0");
Floats2f Fn_71004AAA00(void*, u64, u64, void*) __asm__("Fn_71004AAA00");

struct Obj4AA564 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x174];
    f32 mUnk1A4;  // 0x1A4
    f32 mUnk1A8;  // 0x1A8
    f32 mUnk1AC;  // 0x1AC
};

u64 Init4AA564(Obj4AA564* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5);

// 0x71004AA564
u64 Init4AA564(Obj4AA564* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u32>(a3, 0x0);
    u64 m201;
    if ((u32)(v0 + 0x1u) == 0) {
        m201 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m195;
        if (v1 == 0) {
            m195 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m189;
            if (v2 != v0) {
                m189 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m183;
                if (t3 != 0x2u) {
                    m183 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x18);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m173;
                    if ((u32)r0 != 0x7AA90231u) {
                        m173 = r0;
                    } else {
                        Floats3f r1 = Fn_71004A9FB0(a1, v1);
                        u64 xj1_0 = JUNK_X(0);
                        f32 v6 = self->mUnk1A4;
                        f32 t4 = v6 - r1.f0;
                        f32 v7 = self->mUnk1A8;
                        f32 t5 = v7 - r1.f1;
                        f32 v8 = self->mUnk1AC;
                        f32 t6 = v8 - r1.f2;
                        u32 t7 = __builtin_bit_cast(u32, t4);
                        u32 t8 = (u32)(0x7F800000u & ~ t7);
                        u32 t9 = __builtin_bit_cast(u32, t5);
                        u32 t10 = (u32)(0x7F800000u & ~ t9);
                        u32 t11 = __builtin_bit_cast(u32, t6);
                        u32 t12 = (u32)(0x7F800000u & ~ t11);
                        f32 m9;
                        f32 m10;
                        f32 m11;
                        f32 m15;
                        f32 m12;
                        u64 m16;
                        if (((t8 != 0x0u) ? t10 != 0x0u : 0) ? t12 == 0x0u : 1) {
                            u64 v9 = At<u64>((void*)v1, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0xC8);
                            u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v10)(v1, r1.f0, r1.f1, r1.f2, v6, v7, v8);
                            f32 v11 = At<f32>((void*)r2, 0xA0);
                            f32 v12 = At<f32>((void*)r2, 0xA4);
                            f32 t13 = -(v12);
                            f32 t14 = -(v11);
                            f32 v13 = At<f32>((void*)r2, 0xA8);
                            f32 t15 = -(v13);
                            m9 = v13;
                            m10 = v12;
                            m11 = t13;
                            m15 = t14;
                            m12 = t15;
                            m16 = r2;
                        } else {
                            f32 t16 = t5 * t5;
                            f32 t17 = __builtin_elementwise_fma(t4, t4, t16);
                            f32 v14 = G_71013BE960;
                            f32 t18 = __builtin_elementwise_fma(t6, t6, t17);
                            f32 m0;
                            f32 m1;
                            f32 m2;
                            f32 m6;
                            f32 m3;
                            u64 m7;
                            if (!(t18 >= v14)) {
                                u64 v15 = At<u64>((void*)v1, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0xC8);
                                u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v16)(v1, t18, v14, r1.f2, v6, v7, v8);
                                f32 v17 = At<f32>((void*)r3, 0xA0);
                                f32 v18 = At<f32>((void*)r3, 0xA4);
                                f32 t19 = -(v18);
                                f32 t20 = -(v17);
                                f32 v19 = At<f32>((void*)r3, 0xA8);
                                f32 t21 = -(v19);
                                m0 = v19;
                                m1 = v18;
                                m2 = t19;
                                m6 = t20;
                                m3 = t21;
                                m7 = r3;
                            } else {
                                m0 = t18;
                                m1 = v14;
                                m2 = t5;
                                m6 = t4;
                                m3 = t6;
                                m7 = xj1_0;
                            }
                            m9 = m0;
                            m10 = m1;
                            m11 = m2;
                            m15 = m6;
                            m12 = m3;
                            m16 = m7;
                        }
                        f32 v20 = At<f32>(a5, 0x0);
                        f32 v21 = At<f32>(a4, 0x0);
                        u64 v22 = (u64)(s32)At<u32>(a2, 0x1D0);
                        f32 m160;
                        f32 m165;
                        f32 m161;
                        u64 m166;
                        if ((u32)v22 == 0) {
                            m160 = v20;
                            m165 = v21;
                            m161 = 1.0f;
                            m166 = m16;
                        } else {
                            u64 v23 = At<u64>(a2, 0x1D8);
                            u64 t22 = (u64)(v22 << 4);
                            f32 m148;
                            f32 m153;
                            f32 m149;
                            u64 m154;
                            u64 l0 = v23;
                            u64 l1 = t22;
                            for (;;) {
                                u64 v24 = At<u64>((void*)l0, 0x0);
                                u32 v25 = At<u32>((void*)v24, 0x8);
                                if (v25 == 0xCu) {
                                    u32 v26 = At<u32>((void*)v24, 0x9C);
                                    f32 m141;
                                    f32 m136;
                                    f32 m137;
                                    if ((u32)(v26 + 0x1u) == 0) {
                                        m141 = v21;
                                        m136 = v20;
                                        m137 = 1.0f;
                                    } else {
                                        u64 t23 = (u64)((u64)v26 & 0x1FFFFull);
                                        u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                                        u64 v27 = At<u64>((void*)t25, 0x0);
                                        f32 m129;
                                        f32 m124;
                                        f32 m125;
                                        if (v27 == 0) {
                                            m129 = v21;
                                            m124 = v20;
                                            m125 = 1.0f;
                                        } else {
                                            u32 v28 = At<u32>((void*)v27, 0x18);
                                            f32 m117;
                                            f32 m112;
                                            f32 m113;
                                            if (v28 != v26) {
                                                m117 = v21;
                                                m112 = v20;
                                                m113 = 1.0f;
                                            } else {
                                                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                                u32 t26 = (u32)(v29 & 0x6u);
                                                f32 m105;
                                                f32 m100;
                                                f32 m101;
                                                if (t26 != 0x2u) {
                                                    m105 = v21;
                                                    m100 = v20;
                                                    m101 = 1.0f;
                                                } else {
                                                    u64 v30 = At<u64>((void*)v27, 0x0);
                                                    u64 v31 = At<u64>((void*)v30, 0x10);
                                                    u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v31)(v27, m9, m10, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                                                    f32 v32 = At<f32>(a5, 0x0);
                                                    f32 v33 = At<f32>((void*)v24, 0xA0);
                                                    u64 t27 = (u64)(((u32)r4 != 0xAE371A20u) ? 0x0ull : v27);
                                                    f32 t28 = v32 * 3.0f;
                                                    f32 t29 = v33 / t28;
                                                    f32 t30 = __builtin_fabsf(t29);
                                                    f32 t31 = -1.0f - t30;
                                                    f32 t32 = (t31 >= 0.0f) ? -1.0f : t30;
                                                    f32 t33 = t32 + -1.0f;
                                                    f32 t34 = (t33 >= 0.0f) ? 1.0f : t32;
                                                    f32 m18;
                                                    f32 m19;
                                                    f32 m21;
                                                    f32 m22;
                                                    f32 m23;
                                                    f32 m20;
                                                    f32 m24;
                                                    if (t27 != 0) {
                                                        u32 v34 = (u32)At<u8>((void*)t27, 0x3C);
                                                        f32 t35 = 1.0f - t34;
                                                        f32 t36 = v32 + -5.0f;
                                                        f32 t37 = v32 + -3.0f;
                                                        f32 t38 = __builtin_elementwise_fma(t36, t34, 5.0f);
                                                        f32 t39 = __builtin_elementwise_fma(t37, t34, 3.0f);
                                                        f32 t40 = 1.0f - v21;
                                                        f32 t41 = 1.5f - v21;
                                                        f32 t42 = __builtin_elementwise_fma(t40, t35, v21);
                                                        f32 t43 = __builtin_elementwise_fma(t41, t35, v21);
                                                        f32 t44 = (v34 == 0x0u) ? t38 : t39;
                                                        f32 t45 = (v34 == 0x0u) ? t43 : t42;
                                                        m18 = t39;
                                                        m19 = t42;
                                                        m21 = t35;
                                                        m22 = t38;
                                                        m23 = t43;
                                                        m20 = t44;
                                                        m24 = t45;
                                                    } else {
                                                        f32 t46 = 1.0f - v21;
                                                        f32 t47 = 1.0f - t34;
                                                        f32 t48 = __builtin_elementwise_fma(t46, t47, v21);
                                                        m18 = t46;
                                                        m19 = t47;
                                                        m21 = t32;
                                                        m22 = t33;
                                                        m23 = t31;
                                                        m20 = v20;
                                                        m24 = t48;
                                                    }
                                                    u64 v35 = At<u64>((void*)v1, 0x0);
                                                    u64 v36 = At<u64>((void*)v35, 0xC8);
                                                    u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v36)(v1, m18, m19, m21, m22, m23, JUNK_S(5));
                                                    f32 v37 = At<f32>((void*)r5, 0xA0);
                                                    f32 v38 = At<f32>((void*)r5, 0xA4);
                                                    f32 t49 = m11 * v38;
                                                    f32 v39 = At<f32>((void*)r5, 0xA8);
                                                    f32 t50 = __builtin_elementwise_fma(v37, m15, t49);
                                                    f32 t51 = __builtin_elementwise_fma(v39, m12, t50);
                                                    f32 m90;
                                                    if (t51 >= 0.0f) {
                                                        u64 v40 = At<u64>((void*)v1, 0x20);
                                                        u64 v41 = At<u64>((void*)v40, 0xF0);
                                                        u64 v42 = (u64)(s32)At<u32>((void*)v40, 0xE8);
                                                        u64 m37;
                                                        if ((u32)v42 == 0) {
                                                            u64 t52 = (u64)(v41 + (v42 << 2));
                                                            u64 m26;
                                                            if (v41 == t52) {
                                                                m26 = (u64)(u64)G_71013CE3C0;
                                                            } else {
                                                                u64 v43 = At<u64>((void*)v40, 0xB0);
                                                                u64 t53 = (u64)(v41 - v41);
                                                                u64 t54 = (u64)(v43 + t53);
                                                                m26 = t54;
                                                            }
                                                            m37 = m26;
                                                        } else {
                                                            u64 t55 = (u64)(v42 << 2);
                                                            u64 m30;
                                                            u64 l2 = v41;
                                                            u64 l3 = t55;
                                                            for (;;) {
                                                                u32 v44 = At<u32>((void*)l2, 0x0);
                                                                if (v44 == 0x9007569Fu) {
                                                                    u64 t56 = (u64)&((f32*)(v41))[v42];
                                                                    if ((u8*)l2 == (u8*)t56) {
                                                                        m30 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    } else {
                                                                        u64 v45 = At<u64>((void*)v40, 0xB0);
                                                                        u64 t57 = (u64)(l2 - v41);
                                                                        u64 t58 = (u64)(v45 + t57);
                                                                        m30 = t58;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t59 = (u64)(l3 - 0x4ull);
                                                                    if (l3 != 0x4ull) {
                                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                                        u64 nl3 = t59;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        continue;
                                                                    } else {
                                                                        m30 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m37 = m30;
                                                        }
                                                        u32 v46 = At<u32>((void*)m37, 0x0);
                                                        f32 m81;
                                                        if ((u32)(v46 + 0x1u) == 0) {
                                                            m81 = m20;
                                                        } else {
                                                            u64 t60 = (u64)((u64)v46 & 0x1FFFFull);
                                                            u64 t62 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t60];
                                                            u64 v47 = At<u64>((void*)t62, 0x0);
                                                            f32 m73;
                                                            if (v47 == 0) {
                                                                m73 = m20;
                                                            } else {
                                                                u32 v48 = At<u32>((void*)v47, 0x18);
                                                                f32 m65;
                                                                if (v48 != v46) {
                                                                    m65 = m20;
                                                                } else {
                                                                    u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
                                                                    u32 t63 = (u32)(v49 & 0x6u);
                                                                    f32 m57;
                                                                    if (t63 != 0x2u) {
                                                                        m57 = m20;
                                                                    } else {
                                                                        u64 v50 = At<u64>((void*)v47, 0x0);
                                                                        u64 v51 = At<u64>((void*)v50, 0x10);
                                                                        u64 r6 = ((u64 (*)(u64, f32, f32, f32))v51)(v47, t51, v39, t49);
                                                                        f32 m49;
                                                                        if ((u32)r6 != 0x9007569Fu) {
                                                                            m49 = m20;
                                                                        } else {
                                                                            f32 r7 = Fn_71002F89A4(v47, a1);
                                                                            u64 v52 = At<u64>((void*)v1, 0x0);
                                                                            u64 v53 = At<u64>((void*)v52, 0xC8);
                                                                            u64 r8 = ((u64 (*)(u64))v53)(v1);
                                                                            f32 v54 = At<f32>((void*)r8, 0x48);
                                                                            f32 t64 = v54 * v54;
                                                                            f32 v55 = At<f32>((void*)r8, 0x50);
                                                                            f32 t65 = __builtin_elementwise_fma(v55, v55, t64);
                                                                            f32 m41;
                                                                            if (!(t65 > 0.0f)) {
                                                                                m41 = 0.0f;
                                                                            } else {
                                                                                v4f t66 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                                f64 v56 = G_71013BF2E0;
                                                                                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t66, 0);
                                                                                v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
                                                                                v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                                                                                v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                                                                                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                                                                                v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                                                                v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
                                                                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                                                                                f32 t76 = t65 * vgetq_lane_f32(t75, 0);
                                                                                m41 = t76;
                                                                            }
                                                                            f32 t77 = 0.0f - r7;
                                                                            f32 v57 = G_71013BEEAC;
                                                                            f32 t78 = (t77 >= 0.0f) ? r7 : 0.0f;
                                                                            f32 t79 = (t77 >= 0.0f) ? 0.0f : r7;
                                                                            f32 t80 = __builtin_fabsf(t79 - t78);
                                                                            f32 m43;
                                                                            if (t80 < v57) {
                                                                                m43 = 2.0f;
                                                                            } else {
                                                                                f32 t81 = t78 - m41;
                                                                                f32 t82 = t79 - t78;
                                                                                f32 t83 = (t81 >= 0.0f) ? t78 : m41;
                                                                                f32 t84 = t83 - t79;
                                                                                f32 t85 = (t84 >= 0.0f) ? t79 : t83;
                                                                                f32 t86 = t85 - t78;
                                                                                f32 t87 = t86 / t82;
                                                                                f32 t88 = t87 + 1.0f;
                                                                                m43 = t88;
                                                                            }
                                                                            f32 t89 = m20 * m43;
                                                                            m49 = t89;
                                                                        }
                                                                        m57 = m49;
                                                                    }
                                                                    m65 = m57;
                                                                }
                                                                m73 = m65;
                                                            }
                                                            m81 = m73;
                                                        }
                                                        m90 = m81;
                                                    } else {
                                                        m90 = m20;
                                                    }
                                                    m105 = m24;
                                                    m100 = m90;
                                                    m101 = t34;
                                                }
                                                m117 = m105;
                                                m112 = m100;
                                                m113 = m101;
                                            }
                                            m129 = m117;
                                            m124 = m112;
                                            m125 = m113;
                                        }
                                        m141 = m129;
                                        m136 = m124;
                                        m137 = m125;
                                    }
                                    f32 v58 = self->mUnk1A8;
                                    f32 v59 = self->mUnk1AC;
                                    f32 t90 = m141 + v58;
                                    f32 v60 = self->mUnk1A4;
                                    f32 t91 = v59 + 0.0f;
                                    u64 v61 = self->mUnk18;
                                    u64 v62 = self->mUnk28;
                                    At<f32>(loc4, 0x0) = v60;
                                    At<f32>(loc4, 0x4) = t90;
                                    At<f32>(loc4, 0x8) = t91;
                                    Floats2f r9 = Fn_71004AAA00(a1, v61, v62, (loc4 + 0x0));
                                    u64 xj9_0 = JUNK_X(0);
                                    f32 v63 = self->mUnk1A8;
                                    f32 t92 = r9.f1 - v63;
                                    m148 = m136;
                                    m153 = t92;
                                    m149 = m137;
                                    m154 = xj9_0;
                                    break;
                                } else {
                                    u64 t93 = (u64)(l1 - 0x10ull);
                                    if (l1 != 0x10ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x10);
                                        u64 nl1 = t93;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m148 = v20;
                                        m153 = v21;
                                        m149 = 1.0f;
                                        m154 = m16;
                                        break;
                                    }
                                }
                            }
                            m160 = m148;
                            m165 = m153;
                            m161 = m149;
                            m166 = m154;
                        }
                        At<f32>(a5, 0x0) = m160;
                        f32 v64 = At<f32>(a4, 0x0);
                        f32 t94 = v64 - m165;
                        f32 t95 = __builtin_elementwise_fma(t94, m161, m165);
                        At<f32>(a4, 0x0) = t95;
                        m173 = m166;
                    }
                    m183 = m173;
                }
                m189 = m183;
            }
            m195 = m189;
        }
        m201 = m195;
    }
    return m201;
}
