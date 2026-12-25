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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));
extern u8 G_71013BE844[] __asm__("g_71013BE844") __attribute__((aligned(4)));
extern u8 G_71013BEEB4[] __asm__("g_71013BEEB4") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100DA610C(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100DA610C");
u64 Fn_Init3237FC(void*, u64, void*, f32, f32, f32) __asm__("_Z10Init3237FCP9Obj3237FCmPhfff");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj243DD4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
};

f32 Fn_7100243DD4(Obj243DD4* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100243DD4");

// 0x7100243DD4
f32 Fn_7100243DD4(Obj243DD4* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    f32 m574;
    u64 m589;
    if (!(f0 > f1)) {
        u64 v0 = (u64)(s32)self->mUnk10;
        f32 m434;
        f32 m433;
        f32 m535;
        u64 m550;
        f32 m396;
        u64 m411;
        if ((u32)v0 == 0) {
            if (f1 > 0.0f) {
                goto tail1;
            }
            {
                if (f0 < 0.0f) {
                    goto tail1;
                }
                if (f0 > 0.0f) {
                    goto tail1;
                }
                if (!(!(f1 < 0.0f))) {
                    goto tail1;
                }
                goto tail4;
            }
            tail1:;
            {
                f32 t0 = (f0 >= 0.0f) ? f0 : 0.0f;
                m434 = 0.0f;
                m433 = t0;
                goto tail0;
            }
            tail4:;
            m396 = 0.0f;
            m411 = (u64)(u64)self;
        } else {
            u64 v1 = self->mUnk18;
            u32 t1 = (u32)((u32)v0 - 0x1u);
            u64 t2 = (u64)(s32)t1;
            f32 v2 = At<f32>((void*)v1, 0x0);
            f32 m357;
            u64 m372;
            if (v2 > f0) {
                goto tail5;
            }
            {
                u64 t3 = (u64)((u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x1Cu);
                u64 t4 = (u64)((u8*)v1) + t3;
                f32 v3 = At<f32>((void*)t4, 0x0);
                if (!(((!(v3 < f1)) ? !(v2 > f1) : 0) ? !(v3 < f0) : 0)) {
                    goto tail5;
                }
                f32 m316;
                u64 m331;
                if ((s32)(u32)v0 < (s32)0x2u) {
                    m316 = 0.0f;
                    m331 = (u64)(u64)self;
                } else {
                    u64 t5 = (u64)(v0 & 0xFFFFFFFFull);
                    At<u8>(frame, 0x38) = 0x0;
                    u64 t6 = (u64)(t5 - 0x1ull);
                    u64 m29;
                    u64 m24;
                    f32 m20;
                    f32 m21;
                    f32 m22;
                    f32 m23;
                    if ((u64)a1 != 0) {
                        m29 = a1;
                        m24 = (u64)(u64)self;
                        m20 = f4;
                        m21 = f5;
                        m22 = f6;
                        m23 = f7;
                    } else {
                        u64 t7 = (u64)(t6 << 5);
                        u64 t8 = (u64)(t7 & 0x1FFFFFFFE0ull);
                        At<u32>(frame, 0x0) = (u32)t6;
                        At<u32>(frame, 0x4) = (u32)t6;
                        u64 r0 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
                        At<u64>(frame, 0x8) = r0;
                        Floats4f r1 = Fn_memset(r0, 0x0, t7);
                        u64 r2 = Fn_7100DA610C((frame + 0x28), (frame + 0x0), r1.f0, r1.f1, r1.f2, r1.f3);
                        u64 v4 = At<u64>(frame, 0x8);
                        u64 m12;
                        if (v4 != 0) {
                            u64 v5 = At<u64>(G_710182C348, 0x10);
                            u64 v6 = At<u64>(G_710182C348, 0);
                            u64 t9 = (u64)(v4 - v6);
                            u64 t10 = (u64)(t9 >> 17);
                            u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                            u64 t12 = (u64)((u8*)v5) + t11;
                            u64 v7 = At<u64>((void*)t12, 0x0);
                            u64 v8 = At<u64>(G_710182C368, 0);
                            u64 t13 = (u64)((v7 == 0x0ull) ? v8 : v7);
                            u64 m4;
                            if (t13 == 0) {
                                m4 = t13;
                            } else {
                                u64 v9 = At<u64>((void*)t13, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x30);
                                u64 r3 = ((u64 (*)(u64, u64))v10)(t13, v4);
                                m4 = r3;
                            }
                            m12 = m4;
                        } else {
                            m12 = r2;
                        }
                        m29 = (u64)(u64)(frame + 0x28);
                        m24 = m12;
                        m20 = JUNK_S(4);
                        m21 = JUNK_S(5);
                        m22 = JUNK_S(6);
                        m23 = JUNK_S(7);
                    }
                    u64 v11 = (u64)(s32)At<u32>((void*)m29, 0x0);
                    u64 m61;
                    f32 m57;
                    f32 m58;
                    f32 m59;
                    f32 m60;
                    if ((u8*)t6 == (u8*)v11) {
                        m61 = m24;
                        m57 = m20;
                        m58 = m21;
                        m59 = m22;
                        m60 = m23;
                    } else {
                        u64 t14 = (u64)(t6 << 5);
                        u64 t15 = (u64)(t14 & 0x1FFFFFFFE0ull);
                        u64 r4 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
                        u64 r5 = ((u64 (*)(u64, u64, u64))Fn_memset)(r4, 0x0, t14);
                        u64 v12 = At<u64>((void*)m29, 0x8);
                        At<u32>((void*)m29, 0x0) = 0x0;
                        u64 m49;
                        if (v12 != 0) {
                            u64 v13 = At<u64>(G_710182C348, 0x10);
                            u64 v14 = At<u64>(G_710182C348, 0);
                            u64 t16 = (u64)(v12 - v14);
                            u64 t17 = (u64)(t16 >> 17);
                            u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
                            u64 t19 = (u64)((u8*)v13) + t18;
                            u64 v15 = At<u64>((void*)t19, 0x0);
                            u64 v16 = At<u64>(G_710182C368, 0);
                            u64 t20 = (u64)((v15 == 0x0ull) ? v16 : v15);
                            u64 m41;
                            if (t20 == 0) {
                                m41 = t20;
                            } else {
                                u64 v17 = At<u64>((void*)t20, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x30);
                                u64 r6 = ((u64 (*)(u64, u64))v18)(t20, v12);
                                m41 = r6;
                            }
                            m49 = m41;
                        } else {
                            m49 = r5;
                        }
                        At<u32>((void*)m29, 0x0) = (u32)t6;
                        At<u32>((void*)m29, 0x4) = (u32)t6;
                        At<u64>((void*)m29, 0x8) = r4;
                        m61 = m49;
                        m57 = JUNK_S(4);
                        m58 = JUNK_S(5);
                        m59 = JUNK_S(6);
                        m60 = JUNK_S(7);
                    }
                    u32 v19 = self->mUnk10;
                    u64 m93;
                    u32 m95;
                    u32 m98;
                    u64 m97;
                    if (v19 != 0) {
                        u64 v20 = self->mUnk18;
                        u32 t21 = (u32)(v19 - 0x1u);
                        f32 m77;
                        u64 m80;
                        u32 m82;
                        u64 m81;
                        u64 l0 = (u64)t21;
                        u64 l1 = 0x0;
                        for (;;) {
                            u32 t22 = (u32)((u32)l0 + (u32)l1);
                            u32 t23 = (u32)((s32)t22 >> 1);
                            u64 t24 = (u64)((u64)(s64)(s32)t23 * (u64)(s64)(s32)0x1Cu);
                            u64 t25 = (u64)((u8*)v20) + t24;
                            f32 v21 = At<f32>((void*)t25, 0x0);
                            u64 m76;
                            u64 m75;
                            if (v21 > f0) {
                                u32 t26 = (u32)(t23 - 0x1u);
                                m76 = l1;
                                m75 = (u64)t26;
                                goto tail6;
                            } else {
                                if (!(v21 < f0)) {
                                    m77 = v21;
                                    m80 = t24;
                                    m82 = 0xFFFFFFFF;
                                    m81 = (u64)t23;
                                    break;
                                } else {
                                    u32 t27 = (u32)(t23 + 0x1u);
                                    m76 = (u64)t27;
                                    m75 = l0;
                                    goto tail6;
                                }
                            }
                            tail6:;
                            {
                                if ((s32)(u32)m76 <= (s32)(u32)m75) {
                                    u64 nl0 = m75;
                                    u64 nl1 = m76;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m77 = v21;
                                    m80 = t24;
                                    m82 = 0x0;
                                    m81 = m76;
                                    break;
                                }
                            }
                        }
                        u64 m87;
                        u32 m88;
                        f32 l2 = m77;
                        u64 l3 = (u64)t21;
                        u64 l4 = 0x0;
                        u64 l5 = m80;
                        for (;;) {
                            u32 t28 = (u32)((u32)l3 + (u32)l4);
                            u32 t29 = (u32)((s32)t28 >> 1);
                            u64 t30 = (u64)((u64)(s64)(s32)t29 * (u64)(s64)(s32)0x1Cu);
                            u64 t31 = (u64)((u8*)v20) + t30;
                            f32 v22 = At<f32>((void*)t31, 0x0);
                            u64 m84;
                            u64 m83;
                            if (v22 > f1) {
                                u32 t32 = (u32)(t29 - 0x1u);
                                m84 = l4;
                                m83 = (u64)t32;
                                goto tail8;
                            } else {
                                if (!(v22 < f1)) {
                                    m87 = (u64)t29;
                                    m88 = 0x0;
                                    break;
                                } else {
                                    u32 t33 = (u32)(t29 + 0x1u);
                                    m84 = (u64)t33;
                                    m83 = l3;
                                    goto tail8;
                                }
                            }
                            tail8:;
                            {
                                if ((s32)(u32)m84 <= (s32)(u32)m83) {
                                    f32 nl2 = v22;
                                    u64 nl3 = m83;
                                    u64 nl4 = m84;
                                    u64 nl5 = (u64)t29;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m87 = m84;
                                    m88 = 0x1;
                                    break;
                                }
                            }
                        }
                        m93 = m87;
                        m95 = m88;
                        m98 = m82;
                        m97 = m81;
                    } else {
                        m93 = 0x0;
                        m95 = 0x1;
                        m98 = v19;
                        m97 = 0x0;
                    }
                    u32 t34 = (u32)((t6 < (u64)(s32)(u32)m93) ? m95 : 0x0u + 1);
                    f32 m210;
                    f32 m211;
                    f32 m212;
                    f32 m213;
                    f32 m200;
                    u64 m215;
                    if (!(f0 < f1)) {
                        m210 = m57;
                        m211 = m58;
                        m212 = m59;
                        m213 = m60;
                        m200 = 0.0f;
                        m215 = m61;
                    } else {
                        f32 m172;
                        f32 m173;
                        f32 m174;
                        f32 m175;
                        f32 m162;
                        u64 m177;
                        if (t34 == 0) {
                            m172 = m57;
                            m173 = m58;
                            m174 = m59;
                            m175 = m60;
                            m162 = 0.0f;
                            m177 = m61;
                        } else {
                            u32 t35 = (u32)(~m98);
                            u32 t36 = (u32)((u32)m97 + t35);
                            u64 t37 = (u64)(s32)t36;
                            u64 t38 = (u64)((u64)((s64)(u64)((u64)t36 << 32) >> 32) << 5);
                            u64 t39 = (u64)((0x1Dull & ~((u64)0x7FFFFFFFFFFFFFF << 5)) | ((t37 & 0x7FFFFFFFFFFFFFF) << 5));
                            u64 t40 = (u64)(t38 - ((u64)(s32)t36 << 2));
                            f32 v23 = At<f32>(G_71013BEEB4, 0);
                            f32 v24 = At<f32>(G_71013BE844, 0);
                            f32 v25 = At<f32>(G_71013BE6E8, 0);
                            f32 m149;
                            f32 m150;
                            f32 m151;
                            f32 m152;
                            f32 m144;
                            u64 m154;
                            f32 l6 = 0.0f;
                            f32 l7 = f0;
                            u64 l8 = m61;
                            u64 l9 = (u64)t36;
                            u64 l10 = t39;
                            u64 l11 = t40;
                            for (;;) {
                                u64 v26 = At<u64>((void*)m29, 0x8);
                                u64 t41 = (u64)(v26 + l10);
                                u32 v27 = (u32)At<u8>((void*)t41, -0x1);
                                u64 m121;
                                f32 m117;
                                f32 m118;
                                f32 m119;
                                f32 m120;
                                if (v27 != 0) {
                                    m121 = l8;
                                    m117 = JUNK_S(4);
                                    m118 = JUNK_S(5);
                                    m119 = JUNK_S(6);
                                    m120 = JUNK_S(7);
                                } else {
                                    At<u8>((void*)t41, -0x1) = 0x1;
                                    u64 v28 = self->mUnk18;
                                    u64 t42 = (u64)((u8*)v28) + l11;
                                    f32 v29 = At<f32>((void*)t42, 0x0);
                                    At<f32>((void*)t41, -0xD) = v29;
                                    u64 v30 = self->mUnk18;
                                    u64 t43 = (u64)(v30 + l11);
                                    f32 v31 = At<f32>((void*)t43, 0x1C);
                                    At<f32>((void*)t41, -0x9) = v31;
                                    u64 v32 = self->mUnk18;
                                    u64 t44 = (u64)(v32 + l11);
                                    f32 v33 = At<f32>((void*)t44, 0x4);
                                    At<f32>((void*)t41, -0x5) = v33;
                                    u64 v34 = self->mUnk18;
                                    u64 t45 = (u64)(v34 + l11);
                                    u32 v35 = (u32)At<u8>((void*)t45, 0x9);
                                    u32 t46 = (u32)(v35 << 8);
                                    u64 m108;
                                    f32 m104;
                                    f32 m105;
                                    f32 m106;
                                    f32 m107;
                                    if (t46 != 0x300u) {
                                        At<u32>(frame, 0x0) = 0x0;
                                        u64 r7 = Fn_Init3237FC(self, (u64)(u32)l9, (frame + 0x0), v33, JUNK_S(1), JUNK_S(2));
                                        f32 v36 = At<f32>(frame, 0x4);
                                        f32 v37 = At<f32>(frame, 0x8);
                                        f32 v38 = At<f32>(frame, 0xC);
                                        f32 v39 = At<f32>(frame, 0x10);
                                        f32 t47 = v39 - v37;
                                        f32 v40 = At<f32>(frame, 0x1C);
                                        f32 v41 = At<f32>(frame, 0x20);
                                        f32 t48 = v38 - v36;
                                        f32 v42 = At<f32>(frame, 0x14);
                                        f32 v43 = At<f32>(frame, 0x18);
                                        f32 t49 = v41 - v43;
                                        f32 t50 = __builtin_fabsf(v38 - v36);
                                        f32 t51 = v40 - v36;
                                        f32 t52 = v41 - v37;
                                        At<f32>((void*)t41, -0x11) = v37;
                                        f32 t53 = t47 / t48;
                                        f32 t54 = v40 - v42;
                                        f32 t55 = __builtin_fabsf(v40 - v42);
                                        f32 t56 = t51 * t51;
                                        f32 t57 = (t50 < v23) ? v24 : t53;
                                        f32 t58 = t49 / t54;
                                        f32 t59 = t52 + t52;
                                        f32 t60 = t51 * t57;
                                        f32 t61 = (t55 < v23) ? v24 : t58;
                                        f32 t62 = t51 * t61;
                                        f32 t63 = 1.0f / t56;
                                        f32 t64 = t60 + t62;
                                        f32 t65 = t64 - t52;
                                        f32 t66 = t65 - t52;
                                        f32 t67 = t52 + t59;
                                        f32 t68 = t63 * t66;
                                        f32 t69 = t67 - t60;
                                        f32 t70 = t68 / t51;
                                        f32 t71 = t69 - t60;
                                        f32 t72 = t71 - t62;
                                        f32 t73 = t63 * t72;
                                        f32 t74 = t73 * v25;
                                        f32 t75 = t70 * 0.25f;
                                        At<f32>((void*)t41, -0x19) = t74;
                                        At<f32>((void*)t41, -0x1D) = t75;
                                        f32 t76 = t57 * 0.5f;
                                        At<f32>((void*)t41, -0x15) = t76;
                                        m108 = r7;
                                        m104 = t63;
                                        m105 = t71;
                                        m106 = t60;
                                        m107 = t68;
                                    } else {
                                        u64 t77 = (u64)((u8*)v26) + l10;
                                        At<u8>((void*)t77, 0x0) = 0x1;
                                        m108 = l8;
                                        m104 = JUNK_S(4);
                                        m105 = JUNK_S(5);
                                        m106 = JUNK_S(6);
                                        m107 = JUNK_S(7);
                                    }
                                    m121 = m108;
                                    m117 = m104;
                                    m118 = m105;
                                    m119 = m106;
                                    m120 = m107;
                                }
                                f32 v44 = At<f32>((void*)t41, -0x9);
                                f32 t78 = (v44 > f1) ? f1 : v44;
                                f32 t79 = t78 - l7;
                                f32 m133;
                                f32 m137;
                                f32 m138;
                                f32 m139;
                                f32 m140;
                                if (!(t79 > 0.0f)) {
                                    m133 = l6;
                                    m137 = m117;
                                    m138 = m118;
                                    m139 = m119;
                                    m140 = m120;
                                } else {
                                    f32 v45 = At<f32>((void*)t41, -0xD);
                                    f32 t80 = l7 - v45;
                                    u32 v46 = (u32)At<u8>((void*)t41, 0x0);
                                    f32 m126;
                                    f32 m127;
                                    f32 m128;
                                    f32 m129;
                                    f32 m130;
                                    f32 m131;
                                    if (v46 != 0) {
                                        f32 v47 = At<f32>((void*)t41, -0x5);
                                        f32 t81 = t78 - v45;
                                        m126 = v47;
                                        m127 = t81;
                                        m128 = v47;
                                        m129 = m118;
                                        m130 = m119;
                                        m131 = m120;
                                    } else {
                                        f32 v48 = At<f32>((void*)t41, -0x1D);
                                        f32 t82 = t78 - v45;
                                        f32 v49 = At<f32>((void*)t41, -0x19);
                                        f32 t83 = __builtin_elementwise_fma(t80, v48, v49);
                                        f32 t84 = __builtin_elementwise_fma(t82, v48, v49);
                                        f32 v50 = At<f32>((void*)t41, -0x15);
                                        f32 t85 = __builtin_elementwise_fma(t80, t83, v50);
                                        f32 t86 = __builtin_elementwise_fma(t82, t84, v50);
                                        f32 v51 = At<f32>((void*)t41, -0x11);
                                        f32 t87 = __builtin_elementwise_fma(t80, t85, v51);
                                        f32 t88 = __builtin_elementwise_fma(t82, t86, v51);
                                        m126 = t87;
                                        m127 = t82;
                                        m128 = t88;
                                        m129 = t86;
                                        m130 = v50;
                                        m131 = v51;
                                    }
                                    f32 t89 = t80 * m126;
                                    f32 t90 = m127 * m128;
                                    f32 t91 = t90 - t89;
                                    f32 t92 = l6 + t91;
                                    m133 = t92;
                                    m137 = m128;
                                    m138 = m129;
                                    m139 = m130;
                                    m140 = m131;
                                }
                                u32 t93 = (u32)((u32)l9 + 0x1u);
                                if (t78 < f1) {
                                    f32 nl6 = m133;
                                    f32 nl7 = t78;
                                    u64 nl8 = m121;
                                    u64 nl9 = (u64)t93;
                                    u64 nl10 = (u64)((u64)l10 + 0x20);
                                    u64 nl11 = (u64)((u64)l11 + 0x1C);
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m149 = m137;
                                    m150 = m138;
                                    m151 = m139;
                                    m152 = m140;
                                    m144 = m133;
                                    m154 = m121;
                                    break;
                                }
                            }
                            m172 = m149;
                            m173 = m150;
                            m174 = m151;
                            m175 = m152;
                            m162 = m144;
                            m177 = m154;
                        }
                        m210 = m172;
                        m211 = m173;
                        m212 = m174;
                        m213 = m175;
                        m200 = m162;
                        m215 = m177;
                    }
                    u32 v52 = (u32)At<u8>(frame, 0x38);
                    u64 m298;
                    if (v52 == 0) {
                        m298 = m215;
                    } else {
                        u64 v53 = At<u64>(frame, 0x30);
                        u64 m272;
                        if (v53 == 0) {
                            m272 = m215;
                        } else {
                            u64 v54 = At<u64>(G_710182C348, 0x10);
                            u64 v55 = At<u64>(G_710182C348, 0);
                            u64 t94 = (u64)(v53 - v55);
                            u64 t95 = (u64)(t94 >> 17);
                            u64 t96 = (u64)(t95 & 0x7FFFFFFFFFF8ull);
                            u64 t97 = (u64)((u8*)v54) + t96;
                            u64 v56 = At<u64>((void*)t97, 0x0);
                            u64 v57 = At<u64>(G_710182C368, 0);
                            u64 t98 = (u64)((v56 == 0x0ull) ? v57 : v56);
                            u64 m246;
                            if (t98 == 0) {
                                m246 = t98;
                            } else {
                                u64 v58 = At<u64>((void*)t98, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x30);
                                u64 r8 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v59)(t98, v53, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m210, m211, m212, m213);
                                m246 = r8;
                            }
                            m272 = m246;
                        }
                        m298 = m272;
                    }
                    m316 = m200;
                    m331 = m298;
                }
                m357 = m316;
                m372 = m331;
                goto tail10;
            }
            tail5:;
            {
                f32 t99 = f0 - v2;
                u64 t100 = (u64)((u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x1Cu);
                u64 t101 = (u64)((u8*)v1) + t100;
                f32 v60 = At<f32>((void*)t101, 0x0);
                f32 t102 = (t99 >= 0.0f) ? f0 : v2;
                m434 = v60;
                m433 = t102;
                goto tail0;
            }
            tail10:;
            m396 = m357;
            m411 = m372;
        }
        m535 = m396;
        m550 = m411;
        goto tail11;
        tail0:;
        {
            f32 t103 = f1 - m434;
            f32 t104 = (t103 >= 0.0f) ? m434 : f1;
            f32 m452;
            f32 m454;
            f32 m455;
            u32 m459;
            f32 m453;
            if (!(m433 > f0)) {
                m452 = 0.0f;
                m454 = f3;
                m455 = f4;
                m459 = 0x1;
                m453 = t103;
            } else {
                u32 t105 = (u32)((m433 > f1) ? 1 : 0);
                f32 m445;
                f32 m447;
                f32 m448;
                f32 m446;
                if ((u32)v0 == 0) {
                    m445 = 0.0f;
                    m447 = f3;
                    m448 = f4;
                    m446 = t103;
                } else {
                    u32 v61 = (u32)self->mUnk28;
                    f32 m438;
                    f32 m440;
                    f32 m441;
                    f32 m439;
                    if (v61 != 0) {
                        m438 = 0.0f;
                        m440 = f3;
                        m441 = f4;
                        m439 = t103;
                    } else {
                        u64 v62 = self->mUnk18;
                        f32 t106 = (m433 > f1) ? f1 : m433;
                        f32 v63 = At<f32>((void*)v62, 0x0);
                        f32 t107 = t106 - f0;
                        u64 t108 = (u64)((!(v63 >= t106)) ? (u64)((u64)v0 - 0x1) : 0x0ull);
                        u64 t109 = (u64)(v62 + t108 * 0x1Cull);
                        f32 v64 = At<f32>((void*)t109, 0x4);
                        f32 t110 = t107 * v64;
                        f32 t111 = t110 + 0.0f;
                        m438 = t111;
                        m440 = 0.0f;
                        m441 = t107;
                        m439 = t110;
                    }
                    m445 = m438;
                    m447 = m440;
                    m448 = m441;
                    m446 = m439;
                }
                m452 = m445;
                m454 = m447;
                m455 = m448;
                m459 = t105;
                m453 = m446;
            }
            f32 m484;
            f32 m485;
            f32 m483;
            f32 m513;
            u64 m520;
            if (!(t104 < f1)) {
                m484 = m453;
                m485 = m454;
                m483 = m452;
                goto tail12;
            }
            {
                u32 v65 = (u32)self->mUnk29;
                u32 t112 = (u32)((((u32)v0 != 0x0u) ? v65 == 0x0u : 0) ? 1 : 0);
                f32 m471;
                f32 m472;
                f32 m470;
                f32 m478;
                u64 m481;
                if (!(t104 < f0)) {
                    f32 m460;
                    f32 m461;
                    if (t112 == 0) {
                        m460 = 0.0f;
                        m461 = m454;
                    } else {
                        u64 v66 = self->mUnk18;
                        f32 t113 = f1 - t104;
                        f32 v67 = At<f32>((void*)v66, 0x0);
                        u64 t114 = (u64)((!(v67 >= f1)) ? (u64)((u64)v0 - 0x1) : 0x0ull);
                        u64 t115 = (u64)(v66 + t114 * 0x1Cull);
                        f32 v68 = At<f32>((void*)t115, 0x4);
                        f32 t116 = t113 * v68;
                        m460 = t116;
                        m461 = t113;
                    }
                    f32 t117 = m452 + m460;
                    m471 = m460;
                    m472 = m461;
                    m470 = t117;
                    goto tail13;
                } else {
                    f32 m465;
                    f32 m466;
                    if (t112 == 0) {
                        m465 = 0.0f;
                        m466 = m454;
                    } else {
                        u64 v69 = self->mUnk18;
                        f32 t118 = f1 - f0;
                        f32 v70 = At<f32>((void*)v69, 0x0);
                        u64 t119 = (u64)((!(v70 >= f1)) ? (u64)((u64)v0 - 0x1) : 0x0ull);
                        u64 t120 = (u64)(v69 + t119 * 0x1Cull);
                        f32 v71 = At<f32>((void*)t120, 0x4);
                        f32 t121 = t118 * v71;
                        m465 = t121;
                        m466 = t118;
                    }
                    f32 t122 = m452 + m465;
                    m484 = m465;
                    m485 = m466;
                    m483 = t122;
                    goto tail12;
                }
                tail13:;
                {
                    f32 r9 = ((f32 (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))Fn_7100243DD4)(self, a1, m433, t104, m471, m472, m455, f5, f6, f7);
                    u64 xj9_0 = JUNK_X(0);
                    f32 t123 = m470 + r9;
                    m478 = t123;
                    m481 = xj9_0;
                }
                m513 = m478;
                m520 = m481;
                goto tail15;
            }
            tail12:;
            {
                f32 m491;
                u64 m498;
                if (((m459 >> 0) & 1) == 0) {
                    f32 r10 = ((f32 (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))Fn_7100243DD4)(self, a1, m433, t104, m484, m485, m455, f5, f6, f7);
                    u64 xj10_0 = JUNK_X(0);
                    f32 t124 = m483 + r10;
                    m491 = t124;
                    m498 = xj10_0;
                } else {
                    m491 = m483;
                    m498 = (u64)(u64)self;
                }
                m513 = m491;
                m520 = m498;
            }
            tail15:;
            m535 = m513;
            m550 = m520;
        }
        tail11:;
        m574 = m535;
        m589 = m550;
    } else {
        f32 r11 = ((f32 (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))Fn_7100243DD4)(self, a1, f1, f0, f2, f3, f4, f5, f6, f7);
        u64 xj11_0 = JUNK_X(0);
        f32 t125 = -(r11);
        m574 = t125;
        m589 = xj11_0;
    }
    return m574;
}
