// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
Pair2 Fn_BlendFilter(void*, u64, f32) __asm__("_Z11BlendFilterfPK11MixerFilteri");
f32 Fn_EvaluateCurveAt(void*, void*, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, void*, u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Get1812F0(u64, void*) __asm__("_Z9Get1812F0P9Obj1812F0Ph");
u64 Fn_MergeFilter(void*, void*) __asm__("_Z11MergeFilterP11MixerFilterPKS_");

struct Obj1808EC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

void Init1808EC(Obj1808EC* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x71001808EC
void Init1808EC(Obj1808EC* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(self, 0x18);
    u64 m403;
    f32 m395;
    f32 m396;
    f32 m397;
    f32 m398;
    if (v0 > 0xAu) {
        m403 = (u64)(u64)self;
        m395 = f0;
        m396 = f1;
        m397 = f2;
        m398 = f3;
    } else {
        u64 v1 = At<u64>(self, 0x18);
        u64 v2 = self->mUnk20;
        At<u64>(frame, 0x0) = v1;
        At<u64>(frame, 0x8) = v2;
        u64 v3 = self->mUnk08;
        u32 v4 = At<u32>((void*)v3, 0x48);
        u64 m114;
        void* m111;
        f32 m100;
        f32 m104;
        if (v4 == 0) {
            m114 = v3;
            m111 = a1;
            m100 = f0;
            m104 = f4;
        } else {
            u64 v5 = At<u64>(a1, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x18);
            Pair2 p0 = ((Pair2 (*)(void*))v6)(a1);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v7 = self->mUnk08;
            u64 v8 = At<u64>((void*)r0, 0x8);
            u64 v9 = (u64)(s32)At<u32>((void*)r0, 0x0);
            u64 t0 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u);
            u32 v10 = At<u32>((void*)v7, 0x20);
            u64 t1 = (u64)(v9 + (v9 << 2));
            u64 m7;
            u64 m6;
            u64 m11;
            u64 m12;
            if ((s32)(u32)v9 < (s32)0x1u) {
                m7 = v8;
                m6 = y0;
                m11 = 0x0;
                m12 = 0x0;
            } else {
                u64 t2 = (u64)(t1 << 2);
                u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t4 = (u64)(t3 >> 4);
                u64 m1;
                void* m0;
                u32 m4;
                u64 m5;
                u64 l0 = v8;
                u64 l1 = t4;
                u64 l2 = 0x0;
                for (;;) {
                    u64 t5 = (u64)(l1 >> 1);
                    u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t7 = (u64)(l1 + t6);
                    u64 t8 = (u64)(l0 + t5 * 0x14ull);
                    u32 v11 = At<u32>((void*)t8, 0x0);
                    u64 t9 = (u64)((v11 < v10) ? t7 : t5);
                    u64 t10 = (u64)((v11 < v10) ? (u64)((u64)t8 + 0x14) : l0);
                    if ((s64)t9 > (s64)0x0ull) {
                        u64 nl0 = t10;
                        u64 nl1 = t9;
                        u64 nl2 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m1 = t10;
                        m0 = (u8*)t8 + 0x14;
                        m4 = v11;
                        m5 = t6;
                        break;
                    }
                }
                m7 = m1;
                m6 = (u64)(u64)m0;
                m11 = (u64)m4;
                m12 = m5;
            }
            u64 m72;
            u64 m73;
            f32 m57;
            if (t0 == m7) {
                goto tail0;
            }
            {
                u32 v12 = At<u32>((void*)m7, 0x0);
                if (!(v10 >= v12)) {
                    goto tail0;
                }
                u64 v13 = At<u64>((void*)r0, 0x18);
                f32 m13;
                if (v13 == 0) {
                    goto tail0;
                } else {
                    goto tail2;
                }
                tail2:;
                {
                    u64 t11 = (u64)(m7 - v8);
                    u64 t12 = (u64)(t11 >> 2);
                    u64 t13 = (u64)(t12 * 0x6666666666666668ull);
                    u64 t14 = (u64)((u8*)v13) + t13;
                    f32 v14 = At<f32>((void*)t14, 0x0);
                    m13 = v14;
                }
                m72 = m11;
                m73 = m12;
                m57 = m13;
                goto tail4;
            }
            tail0:;
            {
                u32 v15 = G_71013CB294;
                u64 m53;
                u64 m54;
                f32 m38;
                if (v10 == v15) {
                    goto tail5;
                }
                {
                    u64 m22;
                    if ((s32)(u32)v9 < (s32)0x1u) {
                        m22 = v8;
                    } else {
                        u64 t15 = (u64)(t1 << 2);
                        u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t17 = (u64)(t16 >> 4);
                        u64 m16;
                        u64 l3 = v8;
                        u64 l4 = t17;
                        u64 l5 = 0xCCCCCCCCCCCCCCCD;
                        for (;;) {
                            u64 t18 = (u64)(l4 >> 1);
                            u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                            u64 t20 = (u64)(l4 + t19);
                            u64 t21 = (u64)(l3 + t18 * 0x14ull);
                            u32 v16 = At<u32>((void*)t21, 0x0);
                            u64 t22 = (u64)((v16 < v15) ? t20 : t18);
                            u64 t23 = (u64)((v16 < v15) ? (u64)((u64)t21 + 0x14) : l3);
                            if ((s64)t22 > (s64)0x0ull) {
                                u64 nl3 = t23;
                                u64 nl4 = t22;
                                u64 nl5 = t18;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m16 = t23;
                                break;
                            }
                        }
                        m22 = m16;
                    }
                    if (t0 == m22) {
                        goto tail5;
                    }
                    u32 v17 = At<u32>((void*)m22, 0x0);
                    if (!(v15 >= v17)) {
                        goto tail5;
                    }
                    u64 v18 = At<u64>((void*)r0, 0x18);
                    if (!(v18 != 0)) {
                        goto tail5;
                    }
                    u64 t24 = (u64)(m22 - v8);
                    u64 t25 = (u64)(t24 >> 2);
                    u64 t26 = (u64)(t25 * 0x6666666666666668ull);
                    u64 t27 = (u64)((u8*)v18) + t26;
                    f32 v19 = At<f32>((void*)t27, 0x0);
                    m53 = m11;
                    m54 = m12;
                    m38 = v19;
                    goto tail8;
                }
                tail5:;
                {
                    u64 v20 = At<u64>(a1, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x10);
                    f32 r1 = ((f32 (*)(void*, u64, u64, u64))v21)(a1, m6, m11, m12);
                    m53 = 0x0;
                    m54 = 0x0;
                    m38 = r1;
                }
                tail8:;
                m72 = m53;
                m73 = m54;
                m57 = m38;
            }
            tail4:;
            f32 r2 = Fn_EvaluateCurveRaw((u8*)v3 + 0x38, (u8*)self + 0x28, m72, m73, m57);
            u32 v22 = (u32)(s8)At<u8>((void*)v3, 0x62);
            f32 m94;
            f32 m98;
            if (v22 == 0x1u) {
                f32 v23 = At<f32>((void*)v3, 0x58);
                f32 v24 = At<f32>((void*)v3, 0x5C);
                f32 t28 = v23 - r2;
                f32 t29 = (t28 >= 0.0f) ? v23 : r2;
                f32 t30 = t29 - v24;
                f32 t31 = (t30 >= 0.0f) ? v24 : t29;
                m94 = t31;
                m98 = 0.0f;
            } else {
                f32 m88;
                f32 m92;
                if (v22 == 0x2u) {
                    f32 v25 = At<f32>((void*)v3, 0x58);
                    f32 v26 = At<f32>((void*)v3, 0x5C);
                    f32 t32 = v26 - v25;
                    f32 m83;
                    f32 m86;
                    if (!(t32 > 0.0f)) {
                        m83 = v25;
                        m86 = 0.0f;
                    } else {
                        f32 t33 = v26 + 1.1920928955078125e-07f;
                        f32 m79;
                        if (r2 > t33) {
                            f32 t34 = r2 - v26;
                            f32 t35 = t34 / t32;
                            u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);
                            u32 t37 = (u32)(t36 + 0x1u);
                            f32 t38 = (f32)(s32)t37;
                            f32 t39 = __builtin_elementwise_fma(-(t32), t38, r2);
                            m79 = t39;
                        } else {
                            f32 t40 = v25 + -1.1920928955078125e-07f;
                            f32 m76;
                            if (!(r2 < t40)) {
                                m76 = r2;
                            } else {
                                f32 t41 = r2 - v25;
                                f32 t42 = t41 / t32;
                                u32 t43 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);
                                u32 t44 = (u32)(((s32)(t43 - 0x0u) < 0) ? -t43 : t43);
                                u32 t45 = (u32)(t44 + 0x1u);
                                f32 t46 = (f32)(s32)t45;
                                f32 t47 = __builtin_elementwise_fma(t32, t46, r2);
                                m76 = t47;
                            }
                            m79 = m76;
                        }
                        m83 = m79;
                        m86 = t33;
                    }
                    m88 = m83;
                    m92 = m86;
                } else {
                    m88 = r2;
                    m92 = 0.0f;
                }
                m94 = m88;
                m98 = m92;
            }
            u64 v27 = self->mUnk08;
            At<f32>(frame, 0x4) = m94;
            m114 = v27;
            m111 = a1;
            m100 = m94;
            m104 = m98;
        }
        u32 v28 = At<u32>((void*)m114, 0xD8);
        u64 m141;
        f32 m132;
        if (v28 != 0) {
            u64 v29 = At<u64>((void*)m111, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x18);
            u64 r3 = ((u64 (*)(void*, f32, f32, f32, f32, f32))v30)(m111, m100, JUNK_S(1), JUNK_S(2), JUNK_S(3), m104);
            u64 v31 = self->mUnk08;
            u64 r4 = Fn_Get1812F0(r3, (u8*)v31 + 0xB0);
            f32 m122;
            if ((u64)(r4 & 0xFF00000000ull) == 0) {
                u64 v32 = At<u64>((void*)m111, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x10);
                f32 r5 = ((f32 (*)(void*))v33)(m111);
                m122 = r5;
            } else {
                f32 t48 = __builtin_bit_cast(f32, (u32)r4);
                m122 = t48;
            }
            f32 r6 = Fn_EvaluateCurveAt((u8*)m114 + 0xC8, (u8*)self + 0x60, m122);
            u64 v34 = self->mUnk08;
            At<f32>(frame, 0x8) = r6;
            m141 = v34;
            m132 = 0.0f;
        } else {
            m141 = m114;
            m132 = m104;
        }
        u32 v35 = At<u32>((void*)m141, 0x120);
        u64 m263;
        f32 m254;
        if (v35 != 0) {
            u64 v36 = At<u64>((void*)m111, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x18);
            Pair2 p7 = ((Pair2 (*)(void*, f32, f32, f32, f32, f32))v37)(m111, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m132);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            u64 v38 = self->mUnk08;
            u64 v39 = At<u64>((void*)r7, 0x8);
            u64 v40 = (u64)(s32)At<u32>((void*)r7, 0x0);
            u64 t49 = (u64)(v39 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x14u);
            u32 v41 = At<u32>((void*)v38, 0xF8);
            u64 t50 = (u64)(v40 + (v40 << 2));
            u64 m156;
            u64 m158;
            u64 m155;
            u64 m162;
            if ((s32)(u32)v40 < (s32)0x1u) {
                m156 = v39;
                m158 = 0x0;
                m155 = y7;
                m162 = 0x0;
            } else {
                u64 t51 = (u64)(t50 << 2);
                u64 t52 = (u64)(((unsigned __int128)(u64)t51 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t53 = (u64)(t52 >> 4);
                u64 m150;
                u32 m149;
                u64 m154;
                u64 l6 = v39;
                u64 l7 = t53;
                u64 l8 = 0x0;
                for (;;) {
                    u64 t54 = (u64)(l7 >> 1);
                    u64 t55 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                    u64 t56 = (u64)(l7 + t55);
                    u64 t57 = (u64)(l6 + t54 * 0x14ull);
                    u32 v42 = At<u32>((void*)t57, 0x0);
                    u64 t58 = (u64)((v42 < v41) ? t56 : t54);
                    u64 t59 = (u64)((v42 < v41) ? (u64)((u64)t57 + 0x14) : l6);
                    if ((s64)t58 > (s64)0x0ull) {
                        u64 nl6 = t59;
                        u64 nl7 = t58;
                        u64 nl8 = t54;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m150 = t59;
                        m149 = v42;
                        m154 = t55;
                        break;
                    }
                }
                m156 = m150;
                m158 = 0xFFFFFFFFFFFFFFFF;
                m155 = (u64)m149;
                m162 = m154;
            }
            u64 m223;
            f32 m208;
            if (t49 == m156) {
                goto tail9;
            }
            {
                u32 v43 = At<u32>((void*)m156, 0x0);
                if (!(v41 >= v43)) {
                    goto tail9;
                }
                u64 v44 = At<u64>((void*)r7, 0x18);
                f32 m163;
                if (v44 == 0) {
                    goto tail9;
                } else {
                    goto tail11;
                }
                tail11:;
                {
                    u64 t60 = (u64)(m156 - v39);
                    u64 t61 = (u64)(t60 >> 2);
                    u64 t62 = (u64)(t61 * 0x6666666666666668ull);
                    u64 t63 = (u64)((u8*)v44) + t62;
                    f32 v45 = At<f32>((void*)t63, 0x0);
                    m163 = v45;
                }
                m223 = m162;
                m208 = m163;
                goto tail13;
            }
            tail9:;
            {
                u32 v46 = G_71013CB294;
                u64 m205;
                f32 m190;
                if (v41 == v46) {
                    goto tail14;
                }
                {
                    u64 m172;
                    if ((s32)(u32)v40 < (s32)0x1u) {
                        m172 = v39;
                    } else {
                        u64 t64 = (u64)(t50 << 2);
                        u64 t65 = (u64)(((unsigned __int128)(u64)t64 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t66 = (u64)(t65 >> 4);
                        u64 m166;
                        u64 l9 = v39;
                        u64 l10 = t66;
                        u64 l11 = m158;
                        for (;;) {
                            u64 t67 = (u64)(l10 >> 1);
                            u64 t68 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                            u64 t69 = (u64)(l10 + t68);
                            u64 t70 = (u64)(l9 + t67 * 0x14ull);
                            u32 v47 = At<u32>((void*)t70, 0x0);
                            u64 t71 = (u64)((v47 < v46) ? t69 : t67);
                            u64 t72 = (u64)((v47 < v46) ? (u64)((u64)t70 + 0x14) : l9);
                            if ((s64)t71 > (s64)0x0ull) {
                                u64 nl9 = t72;
                                u64 nl10 = t71;
                                u64 nl11 = t67;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m166 = t72;
                                break;
                            }
                        }
                        m172 = m166;
                    }
                    if (t49 == m172) {
                        goto tail14;
                    }
                    u32 v48 = At<u32>((void*)m172, 0x0);
                    if (!(v46 >= v48)) {
                        goto tail14;
                    }
                    u64 v49 = At<u64>((void*)r7, 0x18);
                    if (!(v49 != 0)) {
                        goto tail14;
                    }
                    u64 t73 = (u64)(m172 - v39);
                    u64 t74 = (u64)(t73 >> 2);
                    u64 t75 = (u64)(t74 * 0x6666666666666668ull);
                    u64 t76 = (u64)((u8*)v49) + t75;
                    f32 v50 = At<f32>((void*)t76, 0x0);
                    m205 = m162;
                    m190 = v50;
                    goto tail17;
                }
                tail14:;
                {
                    u64 v51 = At<u64>((void*)m111, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x10);
                    f32 r8 = ((f32 (*)(void*, u64, u64))v52)(m111, m155, m162);
                    m205 = 0x0;
                    m190 = r8;
                }
                tail17:;
                m223 = m205;
                m208 = m190;
            }
            tail13:;
            f32 r9 = Fn_EvaluateCurveRaw((u8*)m141 + 0x110, (u8*)self + 0x7C, m223, 0x0, m208);
            u32 v53 = (u32)(s8)At<u8>((void*)m141, 0x13A);
            f32 m244;
            f32 m248;
            if (v53 == 0x1u) {
                f32 v54 = At<f32>((void*)m141, 0x130);
                f32 t77 = v54 - r9;
                f32 v55 = At<f32>((void*)m141, 0x134);
                f32 t78 = (t77 >= 0.0f) ? v54 : r9;
                f32 t79 = t78 - v55;
                f32 t80 = (t79 >= 0.0f) ? v55 : t78;
                m244 = t80;
                m248 = 0.0f;
            } else {
                f32 m238;
                f32 m242;
                if (v53 == 0x2u) {
                    f32 v56 = At<f32>((void*)m141, 0x134);
                    f32 v57 = At<f32>((void*)m141, 0x130);
                    f32 t81 = v56 - v57;
                    f32 m233;
                    f32 m236;
                    if (!(t81 > 0.0f)) {
                        m233 = v57;
                        m236 = 0.0f;
                    } else {
                        f32 t82 = v56 + 1.1920928955078125e-07f;
                        f32 m229;
                        if (r9 > t82) {
                            f32 t83 = r9 - v56;
                            f32 t84 = t83 / t81;
                            u32 t85 = (u32)(t84 != t84 ? 0 : t84 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t84 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t84);
                            u32 t86 = (u32)(t85 + 0x1u);
                            f32 t87 = (f32)(s32)t86;
                            f32 t88 = __builtin_elementwise_fma(-(t81), t87, r9);
                            m229 = t88;
                        } else {
                            f32 t89 = v57 + -1.1920928955078125e-07f;
                            f32 m226;
                            if (!(r9 < t89)) {
                                m226 = r9;
                            } else {
                                f32 t90 = r9 - v57;
                                f32 t91 = t90 / t81;
                                u32 t92 = (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91);
                                u32 t93 = (u32)(((s32)(t92 - 0x0u) < 0) ? -t92 : t92);
                                u32 t94 = (u32)(t93 + 0x1u);
                                f32 t95 = (f32)(s32)t94;
                                f32 t96 = __builtin_elementwise_fma(t81, t95, r9);
                                m226 = t96;
                            }
                            m229 = m226;
                        }
                        m233 = m229;
                        m236 = t82;
                    }
                    m238 = m233;
                    m242 = m236;
                } else {
                    m238 = r9;
                    m242 = 0.0f;
                }
                m244 = m238;
                m248 = m242;
            }
            u64 v58 = self->mUnk08;
            At<f32>(frame, 0xC) = m244;
            m263 = v58;
            m254 = m248;
        } else {
            m263 = m141;
            m254 = m132;
        }
        u32 v59 = At<u32>((void*)m263, 0x90);
        if (v59 != 0) {
            u64 v60 = At<u64>((void*)m111, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x18);
            Pair2 p10 = ((Pair2 (*)(void*, f32, f32, f32, f32, f32))v61)(m111, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m254);
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            u64 v62 = self->mUnk08;
            u64 v63 = At<u64>((void*)r10, 0x8);
            u64 v64 = (u64)(s32)At<u32>((void*)r10, 0x0);
            u64 t97 = (u64)(v63 + (u64)(s64)(s32)(u32)v64 * (u64)(s64)(s32)0x14u);
            u32 v65 = At<u32>((void*)v62, 0x68);
            u64 t98 = (u64)(v64 + (v64 << 2));
            u64 m278;
            u64 m280;
            u64 m277;
            u64 m284;
            if ((s32)(u32)v64 < (s32)0x1u) {
                m278 = v63;
                m280 = 0x0;
                m277 = y10;
                m284 = 0x0;
            } else {
                u64 t99 = (u64)(t98 << 2);
                u64 t100 = (u64)(((unsigned __int128)(u64)t99 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t101 = (u64)(t100 >> 4);
                u64 m272;
                u32 m271;
                u64 m276;
                u64 l12 = v63;
                u64 l13 = t101;
                u64 l14 = 0x0;
                for (;;) {
                    u64 t102 = (u64)(l13 >> 1);
                    u64 t103 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
                    u64 t104 = (u64)(l13 + t103);
                    u64 t105 = (u64)(l12 + t102 * 0x14ull);
                    u32 v66 = At<u32>((void*)t105, 0x0);
                    u64 t106 = (u64)((v66 < v65) ? t104 : t102);
                    u64 t107 = (u64)((v66 < v65) ? (u64)((u64)t105 + 0x14) : l12);
                    if ((s64)t106 > (s64)0x0ull) {
                        u64 nl12 = t107;
                        u64 nl13 = t106;
                        u64 nl14 = t102;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m272 = t107;
                        m271 = v66;
                        m276 = t103;
                        break;
                    }
                }
                m278 = m272;
                m280 = 0xFFFFFFFFFFFFFFFF;
                m277 = (u64)m271;
                m284 = m276;
            }
            u64 m345;
            f32 m330;
            if (t97 == m278) {
                goto tail18;
            }
            {
                u32 v67 = At<u32>((void*)m278, 0x0);
                if (!(v65 >= v67)) {
                    goto tail18;
                }
                u64 v68 = At<u64>((void*)r10, 0x18);
                f32 m285;
                if (v68 == 0) {
                    goto tail18;
                } else {
                    goto tail20;
                }
                tail20:;
                {
                    u64 t108 = (u64)(m278 - v63);
                    u64 t109 = (u64)(t108 >> 2);
                    u64 t110 = (u64)(t109 * 0x6666666666666668ull);
                    u64 t111 = (u64)((u8*)v68) + t110;
                    f32 v69 = At<f32>((void*)t111, 0x0);
                    m285 = v69;
                }
                m345 = m284;
                m330 = m285;
                goto tail22;
            }
            tail18:;
            {
                u32 v70 = G_71013CB294;
                u64 m327;
                f32 m312;
                if (v65 == v70) {
                    goto tail23;
                }
                {
                    u64 m294;
                    if ((s32)(u32)v64 < (s32)0x1u) {
                        m294 = v63;
                    } else {
                        u64 t112 = (u64)(t98 << 2);
                        u64 t113 = (u64)(((unsigned __int128)(u64)t112 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t114 = (u64)(t113 >> 4);
                        u64 m288;
                        u64 l15 = v63;
                        u64 l16 = t114;
                        u64 l17 = m280;
                        for (;;) {
                            u64 t115 = (u64)(l16 >> 1);
                            u64 t116 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                            u64 t117 = (u64)(l16 + t116);
                            u64 t118 = (u64)(l15 + t115 * 0x14ull);
                            u32 v71 = At<u32>((void*)t118, 0x0);
                            u64 t119 = (u64)((v71 < v70) ? t117 : t115);
                            u64 t120 = (u64)((v71 < v70) ? (u64)((u64)t118 + 0x14) : l15);
                            if ((s64)t119 > (s64)0x0ull) {
                                u64 nl15 = t120;
                                u64 nl16 = t119;
                                u64 nl17 = t115;
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                m288 = t120;
                                break;
                            }
                        }
                        m294 = m288;
                    }
                    if (t97 == m294) {
                        goto tail23;
                    }
                    u32 v72 = At<u32>((void*)m294, 0x0);
                    if (!(v70 >= v72)) {
                        goto tail23;
                    }
                    u64 v73 = At<u64>((void*)r10, 0x18);
                    if (!(v73 != 0)) {
                        goto tail23;
                    }
                    u64 t121 = (u64)(m294 - v63);
                    u64 t122 = (u64)(t121 >> 2);
                    u64 t123 = (u64)(t122 * 0x6666666666666668ull);
                    u64 t124 = (u64)((u8*)v73) + t123;
                    f32 v74 = At<f32>((void*)t124, 0x0);
                    m327 = m284;
                    m312 = v74;
                    goto tail26;
                }
                tail23:;
                {
                    u64 v75 = At<u64>((void*)m111, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x10);
                    f32 r11 = ((f32 (*)(void*, u64, u64))v76)(m111, m277, m284);
                    m327 = 0x0;
                    m312 = r11;
                }
                tail26:;
                m345 = m327;
                m330 = m312;
            }
            tail22:;
            f32 r12 = Fn_EvaluateCurveRaw((u8*)m263 + 0x80, (u8*)self + 0x44, m345, 0x0, m330);
            u32 v77 = (u32)(s8)At<u8>((void*)m263, 0xAA);
            f32 m366;
            if (v77 == 0x1u) {
                f32 v78 = At<f32>((void*)m263, 0xA0);
                f32 v79 = At<f32>((void*)m263, 0xA4);
                f32 t125 = v78 - r12;
                f32 t126 = (t125 >= 0.0f) ? v78 : r12;
                f32 t127 = t126 - v79;
                f32 t128 = (t127 >= 0.0f) ? v79 : t126;
                m366 = t128;
            } else {
                f32 m360;
                if (v77 == 0x2u) {
                    f32 v80 = At<f32>((void*)m263, 0xA0);
                    f32 v81 = At<f32>((void*)m263, 0xA4);
                    f32 t129 = v81 - v80;
                    f32 m355;
                    if (!(t129 > 0.0f)) {
                        m355 = v80;
                    } else {
                        f32 t130 = v81 + 1.1920928955078125e-07f;
                        f32 m351;
                        if (r12 > t130) {
                            f32 t131 = r12 - v81;
                            f32 t132 = t131 / t129;
                            u32 t133 = (u32)(t132 != t132 ? 0 : t132 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t132 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t132);
                            u32 t134 = (u32)(t133 + 0x1u);
                            f32 t135 = (f32)(s32)t134;
                            f32 t136 = __builtin_elementwise_fma(-(t129), t135, r12);
                            m351 = t136;
                        } else {
                            f32 t137 = v80 + -1.1920928955078125e-07f;
                            f32 m348;
                            if (!(r12 < t137)) {
                                m348 = r12;
                            } else {
                                f32 t138 = r12 - v80;
                                f32 t139 = t138 / t129;
                                u32 t140 = (u32)(t139 != t139 ? 0 : t139 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t139 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t139);
                                u32 t141 = (u32)(((s32)(t140 - 0x0u) < 0) ? -t140 : t140);
                                u32 t142 = (u32)(t141 + 0x1u);
                                f32 t143 = (f32)(s32)t142;
                                f32 t144 = __builtin_elementwise_fma(t129, t143, r12);
                                m348 = t144;
                            }
                            m351 = m348;
                        }
                        m355 = m351;
                    }
                    m360 = m355;
                } else {
                    m360 = r12;
                }
                m366 = m360;
            }
            Pair2 p13 = Fn_BlendFilter((frame + 0x0), 0xBB80, m366);
            u64 r13 = p13.x;
            u64 y13 = p13.y;
            At<u64>(frame, 0x0) = r13;
            At<u64>(frame, 0x8) = y13;
        }
        u64 r14 = Fn_MergeFilter(a2, (frame + 0x0));
        u64 m392;
        if ((u32)r14 == 0) {
            u64 r15 = Fn_MergeFilter((u8*)a2 + 0x10, (frame + 0x0));
            m392 = r15;
        } else {
            m392 = r14;
        }
        m403 = m392;
        m395 = 0.0f;
        m396 = 0.0f;
        m397 = 0.0f;
        m398 = 0.0f;
    }

}
