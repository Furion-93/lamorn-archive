// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100298388(void*, void*) __asm__("Fn_7100298388");
void Fn_7100B9F3E0(void*, u64) __asm__("Fn_7100B9F3E0");
Pair2 Fn_ReserveHeapU32(void*, u64) __asm__("_Z14ReserveHeapU32P12PolicyVectorIj16HeapInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB9EFC8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

u32 InitB9EFC8(ObjB9EFC8* self, u8* a1, u32 a2, u64 a3);

// 0x7100B9EFC8
u32 InitB9EFC8(ObjB9EFC8* self, u8* a1, u32 a2, u64 a3) {
    u32 v0 = self->mUnk20;
    u32 t0 = (u32)((v0 >> 26) & 0x7);
    void* m45;
    u64 m44;
    u64 m43;
    if (t0 != (u32)a2) {
        m45 = a1;
        m44 = (u64)(u64)a1;
        m43 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a1, 0x0);
        u32 v2 = At<u32>(a1, 0x4);
        u32 t1 = (u32)(v1 + 0x1u);
        u32 m30;
        u32 m31;
        u64 m29;
        u64 m28;
        if ((t1 > v2) ? (!((u32)(v2 + 0x5u) < v2) || (u32)(v2 + 0x5u) == 0) : 0) {
            u64 t2 = (u64)(s32)v2;
            u64 t3 = (u64)(t2 + 0x4ull);
            u32 m7;
            u64 m6;
            u64 m4;
            if (t3 == 0) {
                m7 = v1;
                m6 = 0x0;
                m4 = (u64)(u64)self;
            } else {
                u64 t4 = (u64)(t3 << 2);
                u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
                u32 v3 = At<u32>(a1, 0x0);
                m7 = v3;
                m6 = r0;
                m4 = r0;
            }
            u64 v4 = At<u64>(a1, 0x8);
            u64 m10;
            if (m7 != 0) {
                u64 t5 = (u64)(s32)m7;
                u64 t6 = (u64)(t5 << 2);
                u64 l0 = v4;
                u64 l1 = t6;
                u64 l2 = m6;
                for (;;) {
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    u64 t7 = (u64)(l1 - 0x4ull);
                    At<u32>((void*)l2, 0x0) = v5;
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = At<u64>(a1, 0x8);
                m10 = v6;
            } else {
                m10 = v4;
            }
            u64 m23;
            u64 m22;
            if (m10 != 0) {
                u64 v7 = At<u64>(G_710182C348, 0x10);
                u64 v8 = At<u64>(G_710182C348, 0);
                u64 t8 = (u64)(m10 - v8);
                u64 t9 = (u64)(t8 >> 17);
                u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
                u64 t11 = (u64)((u8*)v7) + t10;
                u64 v9 = At<u64>((void*)t11, 0x0);
                u64 v10 = G_710182C368;
                u64 t12 = (u64)((v9 == 0x0ull) ? v10 : v9);
                u64 m17;
                u64 m16;
                if (t12 == 0) {
                    m17 = m10;
                    m16 = t12;
                } else {
                    u64 v11 = At<u64>((void*)t12, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t12, m10);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m17 = y1;
                    m16 = r1;
                }
                m23 = m17;
                m22 = m16;
            } else {
                m23 = m10;
                m22 = m4;
            }
            u32 v13 = At<u32>(a1, 0x0);
            At<u64>(a1, 0x8) = m6;
            At<u32>(a1, 0x4) = (u32)t3;
            m30 = v13;
            m31 = (u32)t3;
            m29 = m23;
            m28 = m22;
        } else {
            m30 = v1;
            m31 = v2;
            m29 = (u64)(u64)a1;
            m28 = (u64)(u64)self;
        }
        u32 m38;
        u64 m37;
        u64 m36;
        if ((s32)m30 >= (s32)m31) {
            u32 t13 = (u32)(m31 << 1);
            u32 t14 = (u32)((m31 == 0x0u) ? 0x4u : t13);
            u64 t15 = (u64)(s32)t14;
            Pair2 p2 = Fn_ReserveHeapU32(a1, t15);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u32 v14 = At<u32>(a1, 0x0);
            m38 = v14;
            m37 = y2;
            m36 = r2;
        } else {
            m38 = m30;
            m37 = m29;
            m36 = m28;
        }
        u32 t16 = (u32)(m38 + 0x1u);
        u64 v15 = At<u64>(a1, 0x8);
        At<u32>(a1, 0x0) = t16;
        u32 v16 = self->mUnk20;
        u64 t17 = (u64)((u8*)v15) + ((u64)(s32)m38 << 2);
        At<u32>((void*)t17, 0x0) = v16;
        m45 = a1;
        m44 = m37;
        m43 = m36;
    }
    u32 v17 = self->mUnk24;
    u32 t18 = (u32)((v17 >> 26) & 0x7);
    u64 m99;
    u64 m98;
    if (t18 != (u32)a2) {
        m99 = m44;
        m98 = m43;
    } else {
        u32 v18 = At<u32>((void*)m45, 0x0);
        u32 v19 = At<u32>((void*)m45, 0x4);
        u32 t19 = (u32)(v18 + 0x1u);
        u32 m85;
        u32 m86;
        u64 m84;
        u64 m83;
        if (t19 > v19) {
            u32 m77;
            u32 m78;
            u64 m76;
            u64 m75;
            if ((((u32)(v19 + 0x5u) < v19) && (u32)(v19 + 0x5u) != 0)) {
                m77 = v18;
                m78 = v19;
                m76 = m44;
                m75 = m43;
            } else {
                u64 t20 = (u64)(s32)v19;
                u64 t21 = (u64)(t20 + 0x4ull);
                u32 m54;
                u64 m53;
                u64 m51;
                if (t21 == 0) {
                    m54 = v18;
                    m53 = 0x0;
                    m51 = m43;
                } else {
                    u64 t22 = (u64)(t21 << 2);
                    u64 r3 = Fn__ZnamPKcPv(t22, G_71013B3A56, 0x0);
                    u32 v20 = At<u32>((void*)m45, 0x0);
                    m54 = v20;
                    m53 = r3;
                    m51 = r3;
                }
                u64 v21 = At<u64>((void*)m45, 0x8);
                u64 m57;
                if (m54 != 0) {
                    u64 t23 = (u64)(s32)m54;
                    u64 t24 = (u64)(t23 << 2);
                    u64 l3 = v21;
                    u64 l4 = t24;
                    u64 l5 = m53;
                    for (;;) {
                        u32 v22 = At<u32>((void*)l3, 0x0);
                        u64 t25 = (u64)(l4 - 0x4ull);
                        At<u32>((void*)l5, 0x0) = v22;
                        if (l4 != 0x4ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            u64 nl4 = t25;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v23 = At<u64>((void*)m45, 0x8);
                    m57 = v23;
                } else {
                    m57 = v21;
                }
                u64 m70;
                u64 m69;
                if (m57 != 0) {
                    u64 v24 = At<u64>(G_710182C348, 0x10);
                    u64 v25 = At<u64>(G_710182C348, 0);
                    u64 t26 = (u64)(m57 - v25);
                    u64 t27 = (u64)(t26 >> 17);
                    u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
                    u64 t29 = (u64)((u8*)v24) + t28;
                    u64 v26 = At<u64>((void*)t29, 0x0);
                    u64 v27 = G_710182C368;
                    u64 t30 = (u64)((v26 == 0x0ull) ? v27 : v26);
                    u64 m64;
                    u64 m63;
                    if (t30 == 0) {
                        m64 = m57;
                        m63 = t30;
                    } else {
                        u64 v28 = At<u64>((void*)t30, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x30);
                        Pair2 p4 = ((Pair2 (*)(u64, u64))v29)(t30, m57);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m64 = y4;
                        m63 = r4;
                    }
                    m70 = m64;
                    m69 = m63;
                } else {
                    m70 = m57;
                    m69 = m51;
                }
                u32 v30 = At<u32>((void*)m45, 0x0);
                At<u64>((void*)m45, 0x8) = m53;
                At<u32>((void*)m45, 0x4) = (u32)t21;
                m77 = v30;
                m78 = (u32)t21;
                m76 = m70;
                m75 = m69;
            }
            m85 = m77;
            m86 = m78;
            m84 = m76;
            m83 = m75;
        } else {
            m85 = v18;
            m86 = v19;
            m84 = m44;
            m83 = m43;
        }
        u32 m93;
        u64 m92;
        u64 m91;
        if ((s32)m85 >= (s32)m86) {
            u32 t31 = (u32)(m86 << 1);
            u32 t32 = (u32)((m86 == 0x0u) ? 0x4u : t31);
            u64 t33 = (u64)(s32)t32;
            Pair2 p5 = Fn_ReserveHeapU32(m45, t33);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            u32 v31 = At<u32>((void*)m45, 0x0);
            m93 = v31;
            m92 = y5;
            m91 = r5;
        } else {
            m93 = m85;
            m92 = m84;
            m91 = m83;
        }
        u32 t34 = (u32)(m93 + 0x1u);
        u64 v32 = At<u64>((void*)m45, 0x8);
        At<u32>((void*)m45, 0x0) = t34;
        u32 v33 = self->mUnk24;
        u64 t35 = (u64)((u8*)v32) + ((u64)(s32)m93 << 2);
        At<u32>((void*)t35, 0x0) = v33;
        m99 = m92;
        m98 = m91;
    }
    u32 v34 = self->mUnk28;
    u64 m160;
    u64 m159;
    if (((v34 >> 30) & 1) == 0) {
        m160 = m99;
        m159 = m98;
    } else {
        u32 t36 = (u32)((v34 >> 26) & 0x7);
        u64 m153;
        u64 m152;
        if (t36 != (u32)a2) {
            m153 = m99;
            m152 = m98;
        } else {
            u32 v35 = At<u32>((void*)m45, 0x0);
            u32 v36 = At<u32>((void*)m45, 0x4);
            u32 t37 = (u32)(v35 + 0x1u);
            u32 m139;
            u32 m140;
            u64 m138;
            u64 m137;
            if (t37 > v36) {
                u32 m131;
                u32 m132;
                u64 m130;
                u64 m129;
                if ((((u32)(v36 + 0x5u) < v36) && (u32)(v36 + 0x5u) != 0)) {
                    m131 = v35;
                    m132 = v36;
                    m130 = m99;
                    m129 = m98;
                } else {
                    u64 t38 = (u64)(s32)v36;
                    u64 t39 = (u64)(t38 + 0x4ull);
                    u32 m108;
                    u64 m107;
                    u64 m105;
                    if (t39 == 0) {
                        m108 = v35;
                        m107 = 0x0;
                        m105 = m98;
                    } else {
                        u64 t40 = (u64)(t39 << 2);
                        u64 r6 = Fn__ZnamPKcPv(t40, G_71013B3A56, 0x0);
                        u32 v37 = At<u32>((void*)m45, 0x0);
                        m108 = v37;
                        m107 = r6;
                        m105 = r6;
                    }
                    u64 v38 = At<u64>((void*)m45, 0x8);
                    u64 m111;
                    if (m108 != 0) {
                        u64 t41 = (u64)(s32)m108;
                        u64 t42 = (u64)(t41 << 2);
                        u64 l6 = v38;
                        u64 l7 = t42;
                        u64 l8 = m107;
                        for (;;) {
                            u32 v39 = At<u32>((void*)l6, 0x0);
                            u64 t43 = (u64)(l7 - 0x4ull);
                            At<u32>((void*)l8, 0x0) = v39;
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                u64 nl7 = t43;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v40 = At<u64>((void*)m45, 0x8);
                        m111 = v40;
                    } else {
                        m111 = v38;
                    }
                    u64 m124;
                    u64 m123;
                    if (m111 != 0) {
                        u64 v41 = At<u64>(G_710182C348, 0x10);
                        u64 v42 = At<u64>(G_710182C348, 0);
                        u64 t44 = (u64)(m111 - v42);
                        u64 t45 = (u64)(t44 >> 17);
                        u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                        u64 t47 = (u64)((u8*)v41) + t46;
                        u64 v43 = At<u64>((void*)t47, 0x0);
                        u64 v44 = G_710182C368;
                        u64 t48 = (u64)((v43 == 0x0ull) ? v44 : v43);
                        u64 m118;
                        u64 m117;
                        if (t48 == 0) {
                            m118 = m111;
                            m117 = t48;
                        } else {
                            u64 v45 = At<u64>((void*)t48, 0x0);
                            u64 v46 = At<u64>((void*)v45, 0x30);
                            Pair2 p7 = ((Pair2 (*)(u64, u64))v46)(t48, m111);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m118 = y7;
                            m117 = r7;
                        }
                        m124 = m118;
                        m123 = m117;
                    } else {
                        m124 = m111;
                        m123 = m105;
                    }
                    u32 v47 = At<u32>((void*)m45, 0x0);
                    At<u64>((void*)m45, 0x8) = m107;
                    At<u32>((void*)m45, 0x4) = (u32)t39;
                    m131 = v47;
                    m132 = (u32)t39;
                    m130 = m124;
                    m129 = m123;
                }
                m139 = m131;
                m140 = m132;
                m138 = m130;
                m137 = m129;
            } else {
                m139 = v35;
                m140 = v36;
                m138 = m99;
                m137 = m98;
            }
            u32 m147;
            u64 m146;
            u64 m145;
            if ((s32)m139 >= (s32)m140) {
                u32 t49 = (u32)(m140 << 1);
                u32 t50 = (u32)((m140 == 0x0u) ? 0x4u : t49);
                u64 t51 = (u64)(s32)t50;
                Pair2 p8 = Fn_ReserveHeapU32(m45, t51);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                u32 v48 = At<u32>((void*)m45, 0x0);
                m147 = v48;
                m146 = y8;
                m145 = r8;
            } else {
                m147 = m139;
                m146 = m138;
                m145 = m137;
            }
            u32 t52 = (u32)(m147 + 0x1u);
            u64 v49 = At<u64>((void*)m45, 0x8);
            At<u32>((void*)m45, 0x0) = t52;
            u32 v50 = self->mUnk28;
            u64 t53 = (u64)((u8*)v49) + ((u64)(s32)m147 << 2);
            At<u32>((void*)t53, 0x0) = v50;
            m153 = m146;
            m152 = m145;
        }
        m160 = m153;
        m159 = m152;
    }
    u32 v51 = self->mUnk2C;
    u64 m172;
    if (((v51 >> 30) & 1) != 0) {
        u32 t54 = (u32)((v51 >> 26) & 0x7);
        u64 m166;
        if (t54 != (u32)a2) {
            m166 = m159;
        } else {
            Fn_7100B9F3E0(m45, m160);
            u64 r10 = Fn_7100298388(m45, (u8*)self + 0x2C);
            m166 = r10;
        }
        m172 = m166;
    } else {
        m172 = m159;
    }
    u64 v52 = self->mUnk10;
    u32 v53 = At<u32>((void*)v52, 0x18);
    if ((s32)v53 >= (s32)0x1u) {
        u64 l9 = m172;
        u64 l10 = 0x0;
        for (;;) {
            u64 v54 = At<u64>((void*)v52, 0x20);
            u64 t55 = (u64)((u8*)v54) + (l10 << 3);
            u64 v55 = At<u64>((void*)t55, 0x0);
            u64 v56 = At<u64>((void*)v55, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x150);
            u64 r11 = ((u64 (*)(u64, void*, u64, u64))v57)(v55, m45, (u64)(u32)a2, a3);
            u64 v58 = (u64)(s32)At<u32>((void*)v52, 0x18);
            if ((s64)(u64)(u64)((u8*)l10 + 0x1) >= (s64)v58) {
                break;
            } else {
                u64 nl9 = r11;
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                l9 = nl9;
                l10 = nl10;
                continue;
            }
        }
    }
    return 0x0;
}
