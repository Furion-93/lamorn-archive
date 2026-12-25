// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71006993B0(u64, u64) __asm__("Fn_71006993B0");
bool Fn_710073B1A8(u64, u64) __asm__("Fn_710073B1A8");
void Fn_71012FCD7C(void*, u64) __asm__("Fn_71012FCD7C");
void Fn_71012FCE2C(void*, u64, void*) __asm__("Fn_71012FCE2C");
void Fn_71012FCED0(u64, u64) __asm__("Fn_71012FCED0");
f32 Fn_Box5DA860_Extend(void*, u64) __asm__("_ZN9Box5DA8606ExtendEPK11Point5DA860");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");
bool Fn_Init6B4DA0(void*, void*, u64, u64) __asm__("_Z10Init6B4DA0P9Obj6B4DA0mPhm");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
bool Fn_b5_RingU32InsertB(void*, u64, u64, void*, u64) __asm__("_ZN2b514RingU32InsertBEP7RingU32lmPKj");

struct Obj12FB7CC {
    u8 mPad0[0x280];
    u32 mUnk280;  // 0x280
    u8 mPad284[0x4];
    u64 mUnk288;  // 0x288
};

void Init12FB7CC(Obj12FB7CC* self, u8* a1, u8* a2, u64 a3, f32 f0);

// 0x71012FB7CC
void Init12FB7CC(Obj12FB7CC* self, u8* a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x120];
    At<u64>(loc0, 0x0) = a3;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    u64 v3 = (u64)(s32)self->mUnk280;
    At<u64>(loc10, 0x58) = v0;
    At<u64>(loc10, 0x60) = v1;
    At<u64>(loc10, 0x68) = v2;
    if (!((u32)v3 == 0)) {
        u64 v4 = self->mUnk288;
        u64 t0 = (u64)(v3 + (v3 << 3));
        u64 t1 = (u64)(t0 << 2);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t1;
        u64 l3 = v4;
        for (;;) {
            f32 r0 = Fn_Box5DA860_Extend((loc10 + 0x58), l3);
            u64 t2 = (u64)(l2 - 0x24ull);
            if (l2 != 0x24ull) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = t2;
                u64 nl3 = (u64)((u64)l3 + 0x24);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    Floats3f r1 = Fn_BoxCenter048F28((loc10 + 0x58));
    f32 v5 = At<f32>(loc10, 0x64);
    f32 v6 = At<f32>(loc10, 0x68);
    f32 v7 = At<f32>(loc10, 0x6C);
    f32 t3 = v6 - r1.f1;
    f32 t4 = v5 - r1.f0;
    At<f32>(loc10, 0x4C) = t4;
    At<f32>(loc10, 0x50) = t3;
    f32 t5 = v7 - r1.f2;
    At<f32>(loc10, 0x54) = t5;
    Floats3f r2 = Fn_SafeNormalized((loc10 + 0x4C));
    u32 v8 = self->mUnk280;
    f32 t6 = __builtin_fabsf(r2.f0);
    f32 t7 = __builtin_fabsf(r2.f1);
    f32 t8 = __builtin_fabsf(r2.f2);
    if (!((s32)v8 < (s32)0x1u)) {
        f32 v9 = At<f32>(G_71013BE964, 0);
        f32 v10 = At<f32>(G_71013BEEAC, 0);
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        for (;;) {
            f32 v11 = At<f32>(loc10, 0x4C);
            u64 v12 = self->mUnk288;
            u64 t9 = (u64)(v12 + l4);
            f32 t10 = __builtin_fabsf(v11);
            f32 m18;
            if (t10 < v9) {
                m18 = 0.0f;
            } else {
                f32 m15;
                if (t6 < v10) {
                    m15 = 0.0f;
                } else {
                    f32 v13 = At<f32>((void*)t9, 0x0);
                    f32 t11 = v13 - r1.f0;
                    f32 t12 = t11 / v11;
                    f32 t13 = r2.f0 * t12;
                    m15 = t13;
                }
                m18 = m15;
            }
            At<f32>((void*)t9, 0x10) = m18;
            f32 v14 = At<f32>((void*)t9, 0x4);
            f32 v15 = At<f32>((void*)t9, 0x8);
            f32 v16 = At<f32>(loc10, 0x50);
            f32 t14 = __builtin_fabsf(v16);
            f32 m20;
            if (t14 < v9) {
                m20 = 0.0f;
            } else {
                f32 m19;
                if (t7 < v10) {
                    m19 = 0.0f;
                } else {
                    f32 t15 = v14 - r1.f1;
                    f32 t16 = t15 / v16;
                    f32 t17 = r2.f1 * t16;
                    m19 = t17;
                }
                m20 = m19;
            }
            At<f32>((void*)t9, 0x14) = m20;
            f32 v17 = At<f32>(loc10, 0x54);
            f32 t18 = __builtin_fabsf(v17);
            f32 m22;
            if (t18 < v9) {
                m22 = 0.0f;
            } else {
                f32 m21;
                if (t8 < v10) {
                    m21 = 0.0f;
                } else {
                    f32 t19 = v15 - r1.f2;
                    f32 t20 = t19 / v17;
                    f32 t21 = r2.f2 * t20;
                    m21 = t21;
                }
                m22 = m21;
            }
            At<f32>((void*)t9, 0x18) = m22;
            u64 v18 = (u64)(s32)self->mUnk280;
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v18) {
                u64 nl4 = (u64)((u64)l4 + 0x24);
                u64 nl5 = (u64)((u64)l5 + 0x1);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v19 = At<u64>(loc0, 0x0);
    At<u32>((void*)v19, 0x0) = 0x0;
    At<u32>((void*)v19, 0x8) = 0x0;
    At<u32>((void*)v19, 0x50) = 0x0;
    u64 v20 = (u64)(s32)At<u32>(a2, 0x0);
    Fn_71006993B0(v19, v20);
    u64 v21 = (u64)(s32)At<u32>(a2, 0x0);
    At<u64>(loc10, 0x38) = 0x0;
    At<u64>(loc10, 0x40) = 0x0;
    Fn_71012FCD7C((loc10 + 0x38), v21);
    u64 v22 = (u64)(s32)At<u32>(a2, 0x0);
    At<u64>(loc10, 0x20) = v0;
    At<u64>(loc10, 0x28) = v1;
    At<u64>(loc10, 0x30) = v2;
    if (!((u32)v22 == 0)) {
        u64 v23 = At<u64>(a2, 0x60);
        u64 t22 = (u64)(v22 << 2);
        u64 l6 = v23;
        u64 l7 = t22;
        for (;;) {
            u32 v24 = At<u32>((void*)l6, 0x0);
            u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v24);
            if (!(r5 == 0)) {
                u64 v25 = At<u64>((void*)r5, 0x20);
                if (!(v25 == 0)) {
                    u64 v26 = At<u64>((void*)v25, 0x38);
                    u64 v27 = At<u64>((void*)v26, 0x3C);
                    u32 v28 = At<u32>((void*)v26, 0x44);
                    At<u64>(loc10, 0x0) = v27;
                    At<u32>(loc10, 0x8) = v28;
                    Fn_Box5DA860_Extend((loc10 + 0x20), (u64)(u64)(loc10 + 0x0));
                    Fn_71012FCE2C((loc10 + 0x38), l6, (loc10 + 0x0));
                }
            }
            u64 t23 = (u64)(l7 - 0x4ull);
            if (l7 != 0x4ull) {
                u64 nl6 = (u64)((u64)l6 + 0x4);
                u64 nl7 = t23;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    Floats3f r8 = Fn_BoxCenter048F28((loc10 + 0x20));
    u64 v29 = At<u64>(loc10, 0x40);
    u32 v30 = At<u32>(loc10, 0x38);
    u64 t24 = (u64)(v29 + (u64)(s64)(s32)v30 * (u64)(s64)(s32)0x28u);
    if (!(v30 == 0)) {
        f32 v31 = At<f32>(loc10, 0x2C);
        f32 v32 = At<f32>(loc10, 0x30);
        f32 v33 = At<f32>(loc10, 0x34);
        f32 v34 = At<f32>(G_71013BE964, 0);
        f32 t25 = v32 - r8.f1;
        f32 t26 = v31 - r8.f0;
        f32 t27 = v33 - r8.f2;
        f32 t28 = __builtin_fabsf(t26);
        f32 t29 = __builtin_fabsf(t25);
        u32 t30 = (u32)((t28 < v34) ? 1 : 0);
        f32 t31 = __builtin_fabsf(t27);
        u32 t32 = (u32)((t29 < v34) ? 1 : 0);
        f32 v35 = At<f32>(G_71013BEEAC, 0);
        u32 t33 = (u32)((t31 < v34) ? 1 : 0);
        u32 t34 = (u32)((!(t6 < v35)) ? t30 : 0x0u + 1);
        u32 t35 = (u32)((!(t7 < v35)) ? t32 : 0x0u + 1);
        u32 t36 = (u32)((!(t8 < v35)) ? t33 : 0x0u + 1);
        u64 l8 = v29;
        for (;;) {
            f32 v36 = At<f32>((void*)l8, 0x4);
            f32 m44;
            if (((t34 >> 0) & 1) != 0) {
                m44 = 0.0f;
            } else {
                f32 t37 = v36 - r8.f0;
                f32 t38 = t37 / t26;
                f32 t39 = r2.f0 * t38;
                m44 = t39;
            }
            At<f32>((void*)l8, 0x10) = m44;
            f32 v37 = At<f32>((void*)l8, 0x8);
            f32 v38 = At<f32>((void*)l8, 0xC);
            f32 m45;
            if (((t35 >> 0) & 1) != 0) {
                m45 = 0.0f;
            } else {
                f32 t40 = v37 - r8.f1;
                f32 t41 = t40 / t25;
                f32 t42 = r2.f1 * t41;
                m45 = t42;
            }
            At<f32>((void*)l8, 0x14) = m45;
            f32 m46;
            if (((t36 >> 0) & 1) != 0) {
                m46 = 0.0f;
            } else {
                f32 t43 = v38 - r8.f2;
                f32 t44 = t43 / t27;
                f32 t45 = r2.f2 * t44;
                m46 = t45;
            }
            At<f32>((void*)l8, 0x18) = m46;
            u32 v39 = At<u32>(a2, 0x0);
            u64 v40 = (u64)(s32)self->mUnk280;
            if (!((s32)v39 <= (s32)(u32)v40)) {
                if (!((u32)v40 == 0)) {
                    u64 v41 = self->mUnk288;
                    u64 t46 = (u64)(v41 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x24u);
                    f32 v42 = At<f32>((void*)l8, 0x24);
                    f32 l9 = v42;
                    u64 l10 = v41;
                    for (;;) {
                        f32 v43 = At<f32>((void*)l10, 0x0);
                        f32 v44 = At<f32>((void*)l10, 0x4);
                        f32 t47 = v44 - v37;
                        f32 v45 = At<f32>((void*)l10, 0x8);
                        f32 t48 = v43 - v36;
                        f32 t49 = v45 - v38;
                        [[gnu::nodebug]] f32 t50 = t47 * t47;
                        f32 t51 = __builtin_elementwise_fma(t48, t48, t50);
                        f32 t52 = __builtin_elementwise_fma(t49, t49, t51);
                        f32 m47;
                        if (!(t52 < l9)) {
                            m47 = l9;
                        } else {
                            At<f32>((void*)l8, 0x24) = t52;
                            m47 = t52;
                        }
                        if ((u8*)((u64)l10 + 0x24) != (u8*)t46) {
                            f32 nl9 = m47;
                            u64 nl10 = (u64)((u64)l10 + 0x24);
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((u8*)((u64)l8 + 0x28) != (u8*)t24) {
                l8 = (u64)((u64)l8 + 0x28);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v46 = self->mUnk280;
    u32 t53 = (u32)(v30 - v46);
    u32 m82;
    u32 m81;
    bool m79;
    if ((s32)v30 <= (s32)v46) {
        m82 = v46;
        m81 = v30;
        m79 = 0x0;
    } else {
        u64 t54 = (u64)(s32)v30;
        u64 t55 = (u64)(s32)v46;
        Fn_71012FCED0(v29, t24);
        u64 t56 = (u64)(s32)t53;
        u64 t57 = (u64)(-(t56 * 0x28ull));
        u64 t58 = (u64)(t24 + t57);
        u64 t59 = (u64)((u64)(s64)(s32)(u32)t54 * (u64)(s64)(s32)0x28u);
        u64 t60 = (u64)(t59 - (u64)(s64)(s32)(u32)t55 * (u64)(s64)(s32)0x28u);
        u64 v47 = At<u64>(loc0, 0x0);
        bool m71;
        u64 l11 = t60;
        u64 l12 = t58;
        for (;;) {
            bool r10 = Fn_710073B1A8(v47, l12);
            u64 t61 = (u64)(l11 - 0x28ull);
            if (l11 != 0x28ull) {
                u64 nl11 = t61;
                u64 nl12 = (u64)((u64)l12 + 0x28);
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m71 = r10;
                break;
            }
        }
        u32 m74;
        if (v30 == v46) {
            m74 = v30;
        } else {
            u64 t62 = (u64)(t58 - v29);
            u64 t63 = (u64)(t62 >> 3);
            u32 t64 = (u32)((u32)t63 * 0xCCCCCCCDu);
            m74 = t64;
        }
        u32 v48 = self->mUnk280;
        m82 = v48;
        m81 = m74;
        m79 = m71;
    }
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    At<u64>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = 0x0;
    u64 m167;
    u64 m172;
    bool m165;
    if ((s32)m82 < (s32)0x1u) {
        m167 = (u64)m81;
        m172 = v29;
        m165 = m79;
    } else {
        At<u64>(loc0, 0x8) = (u64)m81;
        bool m91;
        bool l13 = m79;
        u64 l14 = 0x0;
        for (;;) {
            u64 v49 = (u64)(s32)At<u32>(loc10, 0x1C);
            At<u32>(loc10, 0x74) = (u32)l14;
            bool r11 = Fn_b5_RingU32InsertB((loc10 + 0x0), v49, 0x1, (loc10 + 0x74), 0x0);
            u32 v50 = self->mUnk280;
            u32 t65 = (u32)((u32)l14 + 0x1u);
            if ((s32)t65 < (s32)v50) {
                bool nl13 = r11;
                u64 nl14 = (u64)t65;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                m91 = r11;
                break;
            }
        }
        u32 v51 = At<u32>(loc10, 0x1C);
        u64 v52 = At<u64>(loc0, 0x8);
        u64 m154;
        u64 m159;
        bool m152;
        if (v51 == 0) {
            m154 = v52;
            m159 = v29;
            m152 = m91;
        } else {
            u64 m144;
            bool m142;
            bool l15 = m91;
            u64 l16 = v52;
            u64 l17 = v2;
            u64 l18 = v29;
            for (;;) {
                u64 v53 = At<u64>(loc10, 0x0);
                u64 v54 = At<u64>(loc10, 0x8);
                u64 v55 = (u64)(s32)At<u32>(loc10, 0x18);
                u64 t66 = (u64)((v54 < v55) ? 0x0ull : v55);
                u64 t67 = (u64)(v54 - t66);
                u64 t68 = (u64)((u8*)v53) + (t67 << 2);
                u32 v56 = At<u32>((void*)t68, 0x0);
                bool r12 = Fn_Init6B4DA0((loc10 + 0x0), (loc10 + 0x0), 0x0, 0x1);
                bool m134;
                u64 m136;
                u64 m137;
                if ((s32)(u32)l16 < (s32)0x1u) {
                    m134 = r12;
                    m136 = l16;
                    m137 = l17;
                } else {
                    u64 v57 = self->mUnk288;
                    u64 t69 = (u64)(s32)v56;
                    u64 t70 = (u64)(v57 + (u64)(s64)(s32)(u32)t69 * (u64)(s64)(s32)0x24u);
                    f32 v58 = At<f32>((void*)t70, 0x18);
                    f32 v59 = At<f32>((void*)t70, 0x10);
                    f32 v60 = At<f32>((void*)t70, 0x14);
                    u64 m108;
                    f32 m107;
                    f32 l19 = 3.4028234663852886e+38f;
                    u64 l20 = 0xFFFFFFFF;
                    u64 l21 = 0x0;
                    u64 l22 = (u64)((u64)v29 + 0x20);
                    for (;;) {
                        f32 v61 = At<f32>((void*)l22, -0x10);
                        f32 v62 = At<f32>((void*)l22, -0xC);
                        f32 t71 = v62 - v60;
                        f32 v63 = At<f32>((void*)l22, -0x8);
                        f32 t72 = v61 - v59;
                        f32 t73 = v63 - v58;
                        [[gnu::nodebug]] f32 t74 = t71 * t71;
                        f32 t75 = __builtin_elementwise_fma(t72, t72, t74);
                        f32 t76 = __builtin_elementwise_fma(t73, t73, t75);
                        f32 m101;
                        u64 m102;
                        if (!(t76 < l19)) {
                            m101 = l19;
                            m102 = l20;
                        } else {
                            u32 v64 = At<u32>((void*)l22, -0x4);
                            f32 m98;
                            u64 m99;
                            if ((u32)(v64 + 0x1u) == 0) {
                                u64 t77 = (u64)(l21 & 0xFFFFFFFFull);
                                m98 = t76;
                                m99 = t77;
                            } else {
                                f32 v65 = At<f32>((void*)l22, 0x0);
                                f32 m95;
                                u64 m96;
                                if (!(t76 < v65)) {
                                    m95 = l19;
                                    m96 = l20;
                                } else {
                                    u64 t78 = (u64)(l21 & 0xFFFFFFFFull);
                                    m95 = t76;
                                    m96 = t78;
                                }
                                m98 = m95;
                                m99 = m96;
                            }
                            m101 = m98;
                            m102 = m99;
                        }
                        if ((u64)(u32)v52 != (u64)((u64)l21 + 0x1)) {
                            f32 nl19 = m101;
                            u64 nl20 = m102;
                            u64 nl21 = (u64)((u64)l21 + 0x1);
                            u64 nl22 = (u64)((u64)l22 + 0x28);
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        } else {
                            m108 = m102;
                            m107 = m101;
                            break;
                        }
                    }
                    bool m125;
                    u64 m127;
                    if ((((u32)m108 >> 31) & 1) != 0) {
                        m125 = r12;
                        m127 = l16;
                    } else {
                        u64 t79 = (u64)(l18 + m108 * 0x28ull);
                        u32 v66 = At<u32>((void*)t79, 0x1C);
                        bool m119;
                        if ((u32)(v66 + 0x1u) == 0) {
                            m119 = r12;
                        } else {
                            u64 t80 = (u64)(l18 + m108 * 0x28ull);
                            f32 v67 = At<f32>((void*)t80, 0x20);
                            bool m113;
                            if (!(m107 < v67)) {
                                m113 = r12;
                            } else {
                                u64 v68 = (u64)(s32)At<u32>(loc10, 0x1C);
                                At<u32>(loc10, 0x74) = v66;
                                bool r13 = Fn_b5_RingU32InsertB((loc10 + 0x0), v68, 0x1, (loc10 + 0x74), 0x0);
                                m113 = r13;
                            }
                            m119 = m113;
                        }
                        u64 t81 = (u64)(l18 + m108 * 0x28ull);
                        At<u32>((void*)t79, 0x1C) = v56;
                        u64 t82 = (u64)(v57 + (u64)(s64)(s32)(u32)t69 * (u64)(s64)(s32)0x24u);
                        At<f32>((void*)t81, 0x20) = m107;
                        u32 v69 = At<u32>((void*)t79, 0x0);
                        u64 v70 = At<u64>(loc0, 0x8);
                        At<f32>((void*)t82, 0x20) = m107;
                        At<u32>((void*)t82, 0xC) = v69;
                        m125 = m119;
                        m127 = v70;
                    }
                    m134 = m125;
                    m136 = m127;
                    m137 = t69;
                }
                u32 v71 = At<u32>(loc10, 0x1C);
                if (v71 != 0) {
                    bool nl15 = m134;
                    u64 nl16 = m136;
                    u64 nl17 = m137;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    m144 = m136;
                    m142 = m134;
                    break;
                }
            }
            m154 = m144;
            m159 = l18;
            m152 = m142;
        }
        m167 = m154;
        m172 = m159;
        m165 = m152;
    }
    u64 v72 = At<u64>(loc0, 0x0);
    if (!((u32)m167 == 0)) {
        u64 t83 = (u64)(s32)(u32)m167;
        u64 t84 = (u64)(t83 + (t83 << 2));
        u64 t85 = (u64)(t84 << 3);
        bool l23 = m165;
        u64 l24 = t85;
        u64 l25 = m172;
        for (;;) {
            u32 v73 = At<u32>((void*)l25, 0x1C);
            bool m173;
            if ((u32)(v73 + 0x1u) != 0) {
                m173 = l23;
            } else {
                bool r14 = Fn_710073B1A8(v72, l25);
                m173 = r14;
            }
            u64 t86 = (u64)(l24 - 0x28ull);
            if (l24 != 0x28ull) {
                bool nl23 = m173;
                u64 nl24 = t86;
                u64 nl25 = (u64)((u64)l25 + 0x28);
                l23 = nl23;
                l24 = nl24;
                l25 = nl25;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v74 = At<u64>(loc10, 0x0);
    At<u32>(loc10, 0x1C) = 0x0;
    At<u64>(loc10, 0x8) = 0x0;
    At<u64>(loc10, 0x10) = 0x0;
    u64 m183;
    if (v74 == 0) {
        m183 = v74;
    } else {
        u64 v75 = At<u64>(G_710182C348, 0x10);
        u64 v76 = At<u64>(G_710182C348, 0);
        u64 t87 = (u64)(v74 - v76);
        u64 t88 = (u64)(t87 >> 17);
        u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);
        u64 t90 = (u64)((u8*)v75) + t89;
        u64 v77 = At<u64>((void*)t90, 0x0);
        u64 v78 = At<u64>(G_710182C368, 0);
        u64 t91 = (u64)((v77 == 0x0ull) ? v78 : v77);
        u64 m181;
        if (t91 == 0) {
            m181 = v74;
        } else {
            u64 v79 = At<u64>((void*)t91, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x30);
            Pair2 p15 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v80)(t91, v74, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            m181 = y15;
        }
        m183 = m181;
    }
    Fn_Free(m172, m183);
}
