// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
f32 Fn_71000F09C0(void*, u64, u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71000F09C0");
Floats4f Fn_71000F0C90(void*, u64, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000F0C90");
Floats4f Fn_71000F0E7C(void*, u64, void*, u64) __asm__("Fn_71000F0E7C");
Floats4f Fn_710092DBB0(u64, u64, f32, f32, f32, f32, f32) __asm__("Fn_710092DBB0");
Floats4f Fn_EvaluateCurveRaw(u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_GetHashVal43BB0(u64, u64, f32, f32, f32, f32, f32) __asm__("_Z15GetHashVal43BB0j");
u64 Fn_InitF1190(void*, u64, f32, f32, f32, f32, f32) __asm__("_Z9InitF1190P8ObjF1190m");
Floats4f Fn_acosf(f32) __asm__("acosf");

struct ObjCAD990 {
    u8 mData[1];
};

u64 Fn_7100CAD990(ObjCAD990* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, u8* a8, u32 a9, u32 a10, u64 a11, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100CAD990");

// 0x7100CAD990
u64 Fn_7100CAD990(ObjCAD990* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, u8* a8, u32 a9, u32 a10, u64 a11, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    At<u64>(frame, 0x0) = a6;
    At<u64>(frame, 0x10) = a5;
    At<u64>(frame, 0x18) = a4;
    if ((u32)a7 == 0x2u) {
        u64 v0 = At<u64>(frame, 0x10);
        u64 v1 = At<u64>(frame, 0x18);
        At<u32>((void*)v1, 0x0) = 0x0;
        u64 v2 = At<u64>((void*)v0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x18);
        return ((u64 (*)(u64, u64, u64, void*, u64, u64, u64, u64, f32))v3)(v0, v3, a2, a3, a4, a5, a6, a7, 0.0f);
    } else {
        At<u64>(frame, 0x8) = a11;
        Floats4f r1 = Fn_71000F0C90(self, a1, a2, a8, G_71013CB294, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v4 = At<u32>(a8, 0x0);
        f32 m0;
        if (v4 == 0x1u) {
            f32 r2 = Fn_71000F09C0(self, a1, 0xC, G_71013CB294, a2, 0x0, r1.f0, r1.f1, r1.f2, r1.f3);
            f32 t0 = r1.f0 + r2;
            m0 = t0;
        } else {
            m0 = r1.f0;
        }
        f32 v5 = At<f32>(a3, 0x4);
        f32 v6 = At<f32>(a3, 0x8);
        f32 t1 = m0 * f1;
        f32 v7 = At<f32>(a3, 0x14);
        f32 v8 = At<f32>(a3, 0x18);
        f32 t2 = __builtin_elementwise_fma(v6, 0.0f, v8);
        f32 v9 = At<f32>(a3, 0x24);
        f32 v10 = At<f32>(a3, 0x28);
        f32 t3 = __builtin_elementwise_fma(v5, 0.0f, v7);
        f32 t4 = __builtin_elementwise_fma(v10, 0.0f, t2);
        f32 t5 = __builtin_elementwise_fma(v9, 0.0f, t3);
        f32 t6 = -1.0f - t5;
        f32 t7 = (t6 >= 0.0f) ? -1.0f : t5;
        f32 t8 = t7 + -1.0f;
        f32 t9 = (t8 >= 0.0f) ? 1.0f : t7;
        Floats4f r3 = Fn_acosf(t9);
        f32 t10 = -(r3.f0);
        f32 t11 = __builtin_fabsf(t1);
        f32 t12 = (t4 < 0.0f) ? t10 : r3.f0;
        f32 m8;
        f32 m10;
        u32 m11;
        u64 m12;
        if (!((u32)a7 == 0x1u)) {
            m8 = r3.f0;
            goto tail0;
        }
        {
            f32 v11 = At<f32>(G_71013BEC88, 0);
            if (!(t11 >= v11)) {
                m8 = v11;
                goto tail0;
            }
            u64 v12 = At<u64>(frame, 0x18);
            At<f32>((void*)v12, 0x0) = t12;
            m10 = v11;
            m11 = 0x1;
            m12 = v12;
            goto tail1;
        }
        tail0:;
        {
            u64 v13 = At<u64>(frame, 0x18);
            m10 = m8;
            m11 = 0x0;
            m12 = v13;
        }
        tail1:;
        u64 r4 = Fn_GetHashVal43BB0(0x4B, 0x0, m10, t10, r3.f2, r3.f3, 0.0f);
        u64 r5 = Fn_71000592D0((u8*)self + 0x6F0310, r4, (u8*)self + 0x6F0480, 0x1);
        u64 m122;
        f32 m114;
        u64 m119;
        u64 m120;
        f32 m115;
        f32 m116;
        f32 m117;
        f32 m113;
        u64 m154;
        u64 m152;
        if (!((((u32)r5 >> 0) & 1) != 0)) {
            u64 r16 = Fn_GetHashVal43BB0(0x73, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            Floats4f r17 = Fn_71000F0E7C((u8*)self + 0x6F0310, r16, (u8*)self + 0x6F0480, 0x1);
            u64 r18 = Fn_GetHashVal43BB0(0x75, 0x0, r17.f0, r17.f1, r17.f2, r17.f3, 0.0f);
            Floats4f r19 = Fn_71000F0E7C((u8*)self + 0x6F0310, r18, (u8*)self + 0x6F0480, 0x1);
            u64 xj19_0 = JUNK_X(0);
            f32 t23 = t11 + -1.0f;
            u32 t24 = (u32)((t1 < 0.0f) ? (u32)(u32)(u64)a10 : (u32)(u32)(u64)a9);
            f32 t25 = (t23 >= 0.0f) ? 1.0f : t11;
            u64 m111;
            f32 m103;
            u64 m108;
            u64 m109;
            f32 m104;
            f32 m105;
            f32 m106;
            f32 m102;
            if (!(t25 <= r17.f0)) {
                u64 m71;
                f32 m68;
                f32 m69;
                u64 m73;
                if (t25 >= r19.f0) {
                    u64 r20 = Fn_InitF1190((u8*)self + 0x6F0480, (u64)t24, r19.f0, 0.0f, 0.0f, 0.0f, 0.0f);
                    m71 = r20;
                    m68 = 1.0f;
                    m69 = 0.0f;
                    m73 = r20;
                } else {
                    f32 t26 = r17.f0 - r19.f0;
                    f32 v39 = At<f32>(G_71013BEEAC, 0);
                    f32 t27 = (t26 >= 0.0f) ? r19.f0 : r17.f0;
                    f32 t28 = (t26 >= 0.0f) ? r17.f0 : r19.f0;
                    f32 t29 = __builtin_fabsf(t28 - t27);
                    f32 m63;
                    f32 m64;
                    f32 m65;
                    f32 m66;
                    f32 m67;
                    if (t29 < v39) {
                        m63 = t28;
                        m64 = t29;
                        m65 = v39;
                        m66 = 0.0f;
                        m67 = 1.0f;
                    } else {
                        f32 t30 = t27 - t11;
                        f32 t31 = t28 - t27;
                        f32 t32 = (t30 >= 0.0f) ? t27 : t11;
                        f32 t33 = t32 - t28;
                        f32 t34 = (t33 >= 0.0f) ? t28 : t32;
                        f32 t35 = t34 - t27;
                        f32 t36 = t35 / t31;
                        m63 = t35;
                        m64 = t31;
                        m65 = t32;
                        m66 = t33;
                        m67 = t36;
                    }
                    u64 r21 = Fn_InitF1190((u8*)self + 0x6F0480, (u64)t24, m63, t27, m64, m65, m66);
                    f32 t37 = -1.0f - m67;
                    f32 t38 = (t37 >= 0.0f) ? -1.0f : m67;
                    f32 t39 = t38 + -1.0f;
                    f32 t40 = (t39 >= 0.0f) ? 1.0f : t38;
                    m71 = r21;
                    m68 = t40;
                    m69 = t39;
                    m73 = r21;
                }
                Floats4f r22 = Fn_EvaluateCurveRaw(m71, 0x0, m68, m69, JUNK_S(2));
                u64 xj22_0 = JUNK_X(0);
                u64 xj22_1 = JUNK_X(1);
                u32 v40 = (u32)(s8)At<u8>((void*)m73, 0x2A);
                f32 m95;
                u64 m100;
                f32 m97;
                f32 m98;
                f32 m99;
                if (v40 == 0x1u) {
                    f32 v41 = At<f32>((void*)m73, 0x20);
                    f32 v42 = At<f32>((void*)m73, 0x24);
                    f32 t41 = v41 - r22.f0;
                    f32 t42 = (t41 >= 0.0f) ? v41 : r22.f0;
                    f32 t43 = t42 - v42;
                    f32 t44 = (t43 >= 0.0f) ? v42 : t42;
                    m95 = t44;
                    m100 = m12;
                    m97 = v42;
                    m98 = t41;
                    m99 = 0.0f;
                } else {
                    f32 m88;
                    u64 m93;
                    f32 m90;
                    f32 m91;
                    f32 m92;
                    if (v40 == 0x2u) {
                        f32 v43 = At<f32>((void*)m73, 0x20);
                        f32 v44 = At<f32>((void*)m73, 0x24);
                        f32 t45 = v44 - v43;
                        f32 m82;
                        u64 m86;
                        f32 m83;
                        f32 m84;
                        f32 m85;
                        if (!(t45 > 0.0f)) {
                            u64 v45 = At<u64>(frame, 0x18);
                            m82 = v43;
                            m86 = v45;
                            m83 = v43;
                            m84 = v44;
                            m85 = 0.0f;
                        } else {
                            f32 t46 = v44 + 1.1920928955078125e-07f;
                            f32 m77;
                            u64 m80;
                            f32 m78;
                            f32 m79;
                            if (r22.f0 > t46) {
                                f32 t47 = r22.f0 - v44;
                                u64 v46 = At<u64>(frame, 0x18);
                                f32 t48 = t47 / t45;
                                u32 t49 = (u32)(t48 != t48 ? 0 : t48 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t48 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t48);
                                u32 t50 = (u32)(t49 + 0x1u);
                                f32 t51 = (f32)(s32)t50;
                                f32 t52 = __builtin_elementwise_fma(-(t45), t51, r22.f0);
                                m77 = t52;
                                m80 = v46;
                                m78 = t51;
                                m79 = v44;
                            } else {
                                u64 v47 = At<u64>(frame, 0x18);
                                f32 t53 = v43 + -1.1920928955078125e-07f;
                                f32 m74;
                                f32 m75;
                                if (!(r22.f0 < t53)) {
                                    m74 = r22.f0;
                                    m75 = v43;
                                } else {
                                    f32 t54 = r22.f0 - v43;
                                    f32 t55 = t54 / t45;
                                    u32 t56 = (u32)(t55 != t55 ? 0 : t55 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t55 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t55);
                                    u32 t57 = (u32)(((s32)(t56 - 0x0u) < 0) ? -t56 : t56);
                                    u32 t58 = (u32)(t57 + 0x1u);
                                    f32 t59 = (f32)(s32)t58;
                                    f32 t60 = __builtin_elementwise_fma(t45, t59, r22.f0);
                                    m74 = t60;
                                    m75 = t59;
                                }
                                m77 = m74;
                                m80 = v47;
                                m78 = m75;
                                m79 = t53;
                            }
                            m82 = m77;
                            m86 = m80;
                            m83 = m78;
                            m84 = m79;
                            m85 = t46;
                        }
                        m88 = m82;
                        m93 = m86;
                        m90 = m83;
                        m91 = m84;
                        m92 = m85;
                    } else {
                        m88 = r22.f0;
                        m93 = m12;
                        m90 = r22.f2;
                        m91 = r22.f3;
                        m92 = 0.0f;
                    }
                    m95 = m88;
                    m100 = m93;
                    m97 = m90;
                    m98 = m91;
                    m99 = m92;
                }
                f32 v48 = At<f32>(G_71013BEF24, 0);
                f32 t61 = m95 * v48;
                m111 = m100;
                m103 = t61;
                m108 = xj22_0;
                m109 = xj22_1;
                m104 = m97;
                m105 = m98;
                m106 = m99;
                m102 = m95;
            } else {
                m111 = m12;
                m103 = 0.0f;
                m108 = xj19_0;
                m109 = (u64)t24;
                m104 = t25;
                m105 = r19.f3;
                m106 = 0.0f;
                m102 = r19.f0;
            }
            m122 = m111;
            m114 = m103;
            m119 = m108;
            m120 = m109;
            m115 = m104;
            m116 = m105;
            m117 = m106;
            m113 = m102;
            goto tail2;
        }
        {
            u64 r6 = Fn_GetHashVal43BB0(0x31, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            Pair2 p7 = ((Pair2 (*)(void*, u64, void*, u64))Fn_71000592D0)((u8*)self + 0x6F0310, r6, (u8*)self + 0x6F0480, 0x0);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            f32 m36;
            f32 m37;
            u64 m38;
            f32 m34;
            f32 m35;
            u64 m61;
            u64 m59;
            if ((((u32)r7 >> 0) & 1) != 0) {
                m122 = m12;
                m114 = 0.0f;
                m119 = r7;
                m120 = y7;
                m115 = 0.0f;
                m116 = 0.0f;
                m117 = 0.0f;
                m113 = 0.0f;
                goto tail2;
            }
            {
                u64 m24;
                f32 m21;
                u64 m32;
                u64 m22;
                u64 m30;
                if ((u32)a7 != 0x3u) {
                    f32 t13 = t1 * f0;
                    f32 t14 = t13 * 0.125f;
                    f32 m14;
                    if (!(t1 > 0.0f)) {
                        u64 v14 = At<u64>(frame, 0x18);
                        f32 v15 = At<f32>((void*)v14, 0x0);
                        f32 t15 = v15 + t14;
                        m14 = t15;
                    } else {
                        u64 v16 = At<u64>(frame, 0x18);
                        f32 v17 = At<f32>((void*)v16, 0x0);
                        f32 t16 = t14 + v17;
                        m14 = t16;
                    }
                    f32 t17 = -(f0);
                    u64 v18 = At<u64>(frame, 0x18);
                    f32 t18 = t17 - m14;
                    f32 t19 = (t18 >= 0.0f) ? t17 : m14;
                    f32 t20 = t19 - f0;
                    f32 t21 = (t20 >= 0.0f) ? f0 : t19;
                    At<f32>((void*)v18, 0x0) = t21;
                    m36 = t18;
                    m37 = t14;
                    m38 = v18;
                    m34 = t21;
                    m35 = t20;
                    goto tail3;
                } else {
                    u64 v19 = At<u64>(frame, 0x0);
                    f32 v20 = At<f32>((void*)v19, 0x4);
                    Floats4f r8 = Fn_710092DBB0(0x0, 0x0, v20, 0.0f, 0.0f, 0.0f, 0.0f);
                    u64 v21 = At<u64>(frame, 0x18);
                    At<f32>((void*)v21, 0x0) = r8.f0;
                    u64 v22 = At<u64>(frame, 0x0);
                    f32 v23 = At<f32>((void*)v22, 0x4);
                    f32 r9 = ((f32 (*)(u64, u64, f32))Fn_710092DBB0)(0x0, 0x0, v23);
                    u64 v24 = At<u64>(frame, 0x10);
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x28);
                    u64 r10 = ((u64 (*)(u64))v26)(v24);
                    m24 = v21;
                    m21 = r9;
                    m22 = r10;
                    goto tail4;
                }
                tail4:;
                {
                    u64 v27 = At<u64>(frame, 0x8);
                    At<f32>((void*)m24, 0x0) = m21;
                    m32 = v27;
                    m30 = m22;
                }
                m61 = m32;
                m59 = m30;
                goto tail6;
            }
            tail3:;
            {
                u32 t22 = (u32)(((u32)a7 == 0x1u) ? m11 : 0x0u + 1);
                u64 m53;
                u64 m51;
                if (((t22 >> 0) & 1) == 0) {
                    u64 v28 = At<u64>(frame, 0x10);
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x20);
                    u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32))v30)(v28, t12, t12, m36, m37);
                    u64 v31 = At<u64>(frame, 0x8);
                    At<f32>((void*)m38, 0x0) = t12;
                    m53 = v31;
                    m51 = r11;
                } else {
                    u64 r12 = Fn_GetHashVal43BB0(0x65, 0x0, m34, m35, m36, m37, 0.0f);
                    u64 r13 = Fn_71000592D0((u8*)self + 0x6F0310, r12, (u8*)self + 0x6F0480, 0x1);
                    u64 v32 = At<u64>(frame, 0x8);
                    u64 v33 = At<u64>(frame, 0x10);
                    f32 v34 = At<f32>((void*)m38, 0x0);
                    u64 v35 = At<u64>((void*)v33, 0x0);
                    u64 m45;
                    if ((((u32)r13 >> 0) & 1) != 0) {
                        goto tail7;
                    }
                    {
                        u32 v36 = At<u32>(a8, 0x0);
                        if (v36 == 0x1u) {
                            goto tail7;
                        }
                        u64 v37 = At<u64>((void*)v35, 0x18);
                        f32 r14 = ((f32 (*)(u64, f32))v37)(v33, v34);
                        u64 xj14_0 = JUNK_X(0);
                        At<f32>((void*)m38, 0x0) = r14;
                        m45 = xj14_0;
                        goto tail8;
                    }
                    tail7:;
                    {
                        u64 v38 = At<u64>((void*)v35, 0x20);
                        u64 r15 = ((u64 (*)(u64, f32, f32))v38)(v33, v34, v34);
                        m45 = r15;
                    }
                    tail8:;
                    m53 = v32;
                    m51 = m45;
                }
                m61 = m53;
                m59 = m51;
            }
            tail6:;
            m154 = m61;
            m152 = m59;
            goto tail9;
        }
        tail2:;
        {
            At<f32>((void*)m122, 0x0) = m114;
            f32 m135;
            u64 m145;
            u64 m136;
            u64 m143;
            if ((u32)a7 == 0x3u) {
                u64 v49 = At<u64>(frame, 0x0);
                f32 v50 = At<f32>((void*)v49, 0x4);
                f32 r23 = ((f32 (*)(u64, u64, f32))Fn_710092DBB0)(m119, m120, v50);
                u64 v51 = At<u64>(frame, 0x10);
                u64 v52 = At<u64>((void*)v51, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x28);
                u64 r24 = ((u64 (*)(u64))v53)(v51);
                m135 = r23;
                m136 = r24;
                goto tail10;
            }
            {
                u32 t62 = (u32)(((u32)a7 == 0x1u) ? m11 : 0x0u + 1);
                if (((t62 >> 0) & 1) == 0) {
                    u64 v54 = At<u64>(frame, 0x10);
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x20);
                    u64 r25 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v56)(v54, m120, t12, t12, m115, m116, m117);
                    m135 = t12;
                    m136 = r25;
                    goto tail10;
                }
                u64 r26 = Fn_GetHashVal43BB0(0x65, m120, m113, m114, m115, m116, m117);
                u64 r27 = Fn_71000592D0((u8*)self + 0x6F0310, r26, (u8*)self + 0x6F0480, 0x1);
                u64 v57 = At<u64>(frame, 0x8);
                u64 v58 = At<u64>(frame, 0x10);
                f32 v59 = At<f32>((void*)m122, 0x0);
                u64 v60 = At<u64>((void*)v58, 0x0);
                u64 m129;
                if ((((u32)r27 >> 0) & 1) != 0) {
                    goto tail11;
                }
                {
                    u32 v61 = At<u32>(a8, 0x0);
                    if (v61 == 0x1u) {
                        goto tail11;
                    }
                    u64 v62 = At<u64>((void*)v60, 0x18);
                    f32 r28 = ((f32 (*)(u64, f32))v62)(v58, v59);
                    u64 xj28_0 = JUNK_X(0);
                    At<f32>((void*)m122, 0x0) = r28;
                    m129 = xj28_0;
                    goto tail12;
                }
                tail11:;
                {
                    u64 v63 = At<u64>((void*)v60, 0x20);
                    u64 r29 = ((u64 (*)(u64, f32, f32))v63)(v58, v59, v59);
                    m129 = r29;
                }
                tail12:;
                m145 = v57;
                m143 = m129;
                goto tail13;
            }
            tail10:;
            {
                u64 v64 = At<u64>(frame, 0x8);
                At<f32>((void*)m122, 0x0) = m135;
                m145 = v64;
                m143 = m136;
            }
            tail13:;
            m154 = m145;
            m152 = m143;
        }
        tail9:;
        At<u8>((void*)m154, 0x0) = (u8)m11;
        return m152;
    }
}
