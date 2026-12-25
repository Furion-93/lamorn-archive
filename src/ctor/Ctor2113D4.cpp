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
extern u32 G_7101887BF8 __asm__("g_7101887BF8");
extern u8 G_7101887C00[] __asm__("g_7101887C00") __attribute__((aligned(8)));
u64 Fn_71002119C0(u64, u64, u64) __asm__("Fn_71002119C0");
void Fn_7100BB9F78(void*, u64) __asm__("Fn_7100BB9F78");
Pair2 Fn_ReserveArenaPod32_205214(void*, u64) __asm__("_Z24ReserveArenaPod32_205214P22ArenaPodArray32_205340m");
void Fn_ReserveArenaPod32_205340(void*, u64) __asm__("_Z24ReserveArenaPod32_205340P22ArenaPodArray32_205340m");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj2113D4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x73];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0xB0];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
};

void Fn_71002113D4(Obj2113D4* self, u64 a1, u64 a2) __asm__("Fn_71002113D4");

// 0x71002113D4
void Fn_71002113D4(Obj2113D4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    if (!((u32)((u32)a2 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (!(v0 == 0)) {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (!(v1 != (u32)a2)) {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0xF8u);
                u32 t4 = (u32)(t3 | 0x1u);
                At<u8>((void*)v0, 0x1C) = (u8)t4;
                u64 v3 = (u64)(s32)self->mUnkA8;
                u64 v4 = (u64)(s32)self->mUnkAC;
                u64 m63;
                if ((u64)(u64)((u8*)v3 + 0x1) > v4) {
                    u32 t5 = (u32)((u32)v4 << 1);
                    u32 t6 = (u32)((t5 > 0x1u) ? t5 : 0x0u + 1);
                    u64 t7 = (u64)(s32)t6;
                    u64 l0 = t7;
                    for (;;) {
                        u64 t8 = (u64)(l0 << 1);
                        if (l0 < (u64)(u64)((u8*)v3 + 0x1)) {
                            l0 = t8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v5 = At<u64>(self, 0xA0);
                    u64 t9 = (u64)(l0 << 2);
                    u64 m35;
                    if (v5 != 0) {
                        u64 m7;
                        if (t9 == 0) {
                            m7 = 0x0;
                        } else {
                            u64 r0 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
                            m7 = r0;
                        }
                        m35 = m7;
                    } else {
                        u64 v6 = self->mUnk98;
                        u64 m28;
                        if (v6 == 0) {
                            u64 m14;
                            if (t9 == 0) {
                                m14 = 0x0;
                            } else {
                                u64 r1 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
                                m14 = r1;
                            }
                            m28 = m14;
                        } else {
                            u64 v7 = At<u64>((void*)v6, 0x10);
                            u64 v8 = At<u64>((void*)v6, 0x18);
                            u64 t10 = (u64)(v7 - v8);
                            u64 m21;
                            if (t10 < t9) {
                                u64 r2 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
                                m21 = r2;
                            } else {
                                u64 v9 = At<u64>((void*)v6, 0x8);
                                u64 t11 = (u64)(v9 + v8);
                                u64 t12 = (u64)(t11 + 0x3ull);
                                u64 t13 = (u64)(v8 - t11);
                                u64 t14 = (u64)(t12 & 0xFFFFFFFFFFFFFFFCull);
                                u64 t15 = (u64)(t13 + t9);
                                u64 t16 = (u64)(t15 + t14);
                                At<u64>((void*)v6, 0x18) = t16;
                                At<u64>(self, 0xA0) = t14;
                                m21 = t14;
                            }
                            m28 = m21;
                        }
                        m35 = m28;
                    }
                    u64 v10 = self->mUnkB0;
                    u64 v11 = (u64)(s32)self->mUnkA8;
                    u64 m38;
                    if ((u32)v11 != 0) {
                        u64 t17 = (u64)(v11 << 2);
                        u64 l1 = v10;
                        u64 l2 = t17;
                        u64 l3 = m35;
                        for (;;) {
                            u32 v12 = At<u32>((void*)l1, 0x0);
                            u64 t18 = (u64)(l2 - 0x4ull);
                            At<u32>((void*)l3, 0x0) = v12;
                            if (l2 != 0x4ull) {
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                u64 nl2 = t18;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v13 = self->mUnkB0;
                        m38 = v13;
                    } else {
                        m38 = v10;
                    }
                    u64 v14 = At<u64>(self, 0xA0);
                    u64 m57;
                    if ((u8*)v14 != (u8*)m38) {
                        u64 m51;
                        if (m38 == 0) {
                            m51 = m38;
                        } else {
                            u64 v15 = At<u64>(G_710182C348, 0x10);
                            u64 v16 = At<u64>(G_710182C348, 0);
                            u64 t19 = (u64)(m38 - v16);
                            u64 t20 = (u64)(t19 >> 17);
                            u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                            u64 t22 = (u64)((u8*)v15) + t21;
                            u64 v17 = At<u64>((void*)t22, 0x0);
                            u64 v18 = G_710182C368;
                            u64 t23 = (u64)((v17 == 0x0ull) ? v18 : v17);
                            u64 m45;
                            if (t23 == 0) {
                                m45 = m38;
                            } else {
                                u64 v19 = At<u64>((void*)t23, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x30);
                                Pair2 p3 = ((Pair2 (*)(u64, u64))v20)(t23, m38);
                                u64 y3 = p3.y;
                                m45 = y3;
                            }
                            m51 = m45;
                        }
                        m57 = m51;
                    } else {
                        At<void*>(self, 0xA0) = (u8*)self + 0x98;
                        m57 = m38;
                    }
                    self->mUnkB0 = m35;
                    self->mUnkAC = (u32)l0;
                    m63 = m57;
                } else {
                    m63 = a1;
                }
                u64 v21 = (u64)(s32)self->mUnkC8;
                u64 v22 = (u64)(s32)self->mUnkCC;
                u64 m127;
                if ((u64)(u64)((u8*)v21 + 0x1) > v22) {
                    u32 t24 = (u32)((u32)v22 << 1);
                    u32 t25 = (u32)((t24 > 0x1u) ? t24 : 0x0u + 1);
                    u64 t26 = (u64)(s32)t25;
                    u64 l4 = t26;
                    for (;;) {
                        u64 t27 = (u64)(l4 << 1);
                        if (l4 < (u64)(u64)((u8*)v21 + 0x1)) {
                            l4 = t27;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v23 = At<u64>(self, 0xC0);
                    u64 t28 = (u64)(l4 << 2);
                    u64 m99;
                    if (v23 != 0) {
                        u64 m71;
                        if (t28 == 0) {
                            m71 = 0x0;
                        } else {
                            u64 r4 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0);
                            m71 = r4;
                        }
                        m99 = m71;
                    } else {
                        u64 v24 = self->mUnkB8;
                        u64 m92;
                        if (v24 == 0) {
                            u64 m78;
                            if (t28 == 0) {
                                m78 = 0x0;
                            } else {
                                u64 r5 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0);
                                m78 = r5;
                            }
                            m92 = m78;
                        } else {
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            u64 v26 = At<u64>((void*)v24, 0x18);
                            u64 t29 = (u64)(v25 - v26);
                            u64 m85;
                            if (t29 < t28) {
                                u64 r6 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0);
                                m85 = r6;
                            } else {
                                u64 v27 = At<u64>((void*)v24, 0x8);
                                u64 t30 = (u64)(v27 + v26);
                                u64 t31 = (u64)(t30 + 0x3ull);
                                u64 t32 = (u64)(v26 - t30);
                                u64 t33 = (u64)(t31 & 0xFFFFFFFFFFFFFFFCull);
                                u64 t34 = (u64)(t32 + t28);
                                u64 t35 = (u64)(t34 + t33);
                                At<u64>((void*)v24, 0x18) = t35;
                                At<u64>(self, 0xC0) = t33;
                                m85 = t33;
                            }
                            m92 = m85;
                        }
                        m99 = m92;
                    }
                    u64 v28 = self->mUnkD0;
                    u64 v29 = (u64)(s32)self->mUnkC8;
                    u64 m102;
                    if ((u32)v29 != 0) {
                        u64 t36 = (u64)(v29 << 2);
                        u64 l5 = v28;
                        u64 l6 = t36;
                        u64 l7 = m99;
                        for (;;) {
                            u32 v30 = At<u32>((void*)l5, 0x0);
                            u64 t37 = (u64)(l6 - 0x4ull);
                            At<u32>((void*)l7, 0x0) = v30;
                            if (l6 != 0x4ull) {
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                u64 nl6 = t37;
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v31 = self->mUnkD0;
                        m102 = v31;
                    } else {
                        m102 = v28;
                    }
                    u64 v32 = At<u64>(self, 0xC0);
                    u64 m121;
                    if ((u8*)v32 != (u8*)m102) {
                        u64 m115;
                        if (m102 == 0) {
                            m115 = m102;
                        } else {
                            u64 v33 = At<u64>(G_710182C348, 0x10);
                            u64 v34 = At<u64>(G_710182C348, 0);
                            u64 t38 = (u64)(m102 - v34);
                            u64 t39 = (u64)(t38 >> 17);
                            u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
                            u64 t41 = (u64)((u8*)v33) + t40;
                            u64 v35 = At<u64>((void*)t41, 0x0);
                            u64 v36 = G_710182C368;
                            u64 t42 = (u64)((v35 == 0x0ull) ? v36 : v35);
                            u64 m109;
                            if (t42 == 0) {
                                m109 = m102;
                            } else {
                                u64 v37 = At<u64>((void*)t42, 0x0);
                                u64 v38 = At<u64>((void*)v37, 0x30);
                                Pair2 p7 = ((Pair2 (*)(u64, u64))v38)(t42, m102);
                                u64 y7 = p7.y;
                                m109 = y7;
                            }
                            m115 = m109;
                        }
                        m121 = m115;
                    } else {
                        At<void*>(self, 0xC0) = (u8*)self + 0xB8;
                        m121 = m102;
                    }
                    self->mUnkD0 = m99;
                    self->mUnkCC = (u32)l4;
                    m127 = m121;
                } else {
                    m127 = m63;
                }
                u64 v39 = (u64)(s32)self->mUnkE8;
                u64 v40 = (u64)(s32)self->mUnkEC;
                u64 m191;
                if ((u64)(u64)((u8*)v39 + 0x1) > v40) {
                    u32 t43 = (u32)((u32)v40 << 1);
                    u32 t44 = (u32)((t43 > 0x1u) ? t43 : 0x0u + 1);
                    u64 t45 = (u64)(s32)t44;
                    u64 l8 = t45;
                    for (;;) {
                        u64 t46 = (u64)(l8 << 1);
                        if (l8 < (u64)(u64)((u8*)v39 + 0x1)) {
                            l8 = t46;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v41 = At<u64>(self, 0xE0);
                    u64 t47 = (u64)(l8 << 2);
                    u64 m163;
                    if (v41 != 0) {
                        u64 m135;
                        if (t47 == 0) {
                            m135 = 0x0;
                        } else {
                            u64 r8 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0);
                            m135 = r8;
                        }
                        m163 = m135;
                    } else {
                        u64 v42 = self->mUnkD8;
                        u64 m156;
                        if (v42 == 0) {
                            u64 m142;
                            if (t47 == 0) {
                                m142 = 0x0;
                            } else {
                                u64 r9 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0);
                                m142 = r9;
                            }
                            m156 = m142;
                        } else {
                            u64 v43 = At<u64>((void*)v42, 0x10);
                            u64 v44 = At<u64>((void*)v42, 0x18);
                            u64 t48 = (u64)(v43 - v44);
                            u64 m149;
                            if (t48 < t47) {
                                u64 r10 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0);
                                m149 = r10;
                            } else {
                                u64 v45 = At<u64>((void*)v42, 0x8);
                                u64 t49 = (u64)(v45 + v44);
                                u64 t50 = (u64)(t49 + 0x3ull);
                                u64 t51 = (u64)(v44 - t49);
                                u64 t52 = (u64)(t50 & 0xFFFFFFFFFFFFFFFCull);
                                u64 t53 = (u64)(t51 + t47);
                                u64 t54 = (u64)(t53 + t52);
                                At<u64>((void*)v42, 0x18) = t54;
                                At<u64>(self, 0xE0) = t52;
                                m149 = t52;
                            }
                            m156 = m149;
                        }
                        m163 = m156;
                    }
                    u64 v46 = self->mUnkF0;
                    u64 v47 = (u64)(s32)self->mUnkE8;
                    u64 m166;
                    if ((u32)v47 != 0) {
                        u64 t55 = (u64)(v47 << 2);
                        u64 l9 = v46;
                        u64 l10 = t55;
                        u64 l11 = m163;
                        for (;;) {
                            u32 v48 = At<u32>((void*)l9, 0x0);
                            u64 t56 = (u64)(l10 - 0x4ull);
                            At<u32>((void*)l11, 0x0) = v48;
                            if (l10 != 0x4ull) {
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                u64 nl10 = t56;
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v49 = self->mUnkF0;
                        m166 = v49;
                    } else {
                        m166 = v46;
                    }
                    u64 v50 = At<u64>(self, 0xE0);
                    u64 m185;
                    if ((u8*)v50 != (u8*)m166) {
                        u64 m179;
                        if (m166 == 0) {
                            m179 = m166;
                        } else {
                            u64 v51 = At<u64>(G_710182C348, 0x10);
                            u64 v52 = At<u64>(G_710182C348, 0);
                            u64 t57 = (u64)(m166 - v52);
                            u64 t58 = (u64)(t57 >> 17);
                            u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
                            u64 t60 = (u64)((u8*)v51) + t59;
                            u64 v53 = At<u64>((void*)t60, 0x0);
                            u64 v54 = G_710182C368;
                            u64 t61 = (u64)((v53 == 0x0ull) ? v54 : v53);
                            u64 m173;
                            if (t61 == 0) {
                                m173 = m166;
                            } else {
                                u64 v55 = At<u64>((void*)t61, 0x0);
                                u64 v56 = At<u64>((void*)v55, 0x30);
                                Pair2 p11 = ((Pair2 (*)(u64, u64))v56)(t61, m166);
                                u64 y11 = p11.y;
                                m173 = y11;
                            }
                            m179 = m173;
                        }
                        m185 = m179;
                    } else {
                        At<void*>(self, 0xE0) = (u8*)self + 0xD8;
                        m185 = m166;
                    }
                    self->mUnkF0 = m163;
                    self->mUnkEC = (u32)l8;
                    m191 = m185;
                } else {
                    m191 = m127;
                }
                u32 v57 = self->mUnkA8;
                u32 v58 = self->mUnkAC;
                u32 m198;
                u64 m197;
                if ((s32)v57 >= (s32)v58) {
                    u32 t62 = (u32)(v58 << 1);
                    u32 t63 = (u32)((v58 == 0x0u) ? 0x4u : t62);
                    u64 t64 = (u64)(s32)t63;
                    Pair2 p12 = Fn_ReserveArenaPod32_205214((u8*)self + 0x98, t64);
                    u64 y12 = p12.y;
                    u32 v59 = self->mUnkA8;
                    m198 = v59;
                    m197 = y12;
                } else {
                    m198 = v57;
                    m197 = m191;
                }
                u32 t65 = (u32)(m198 + 0x1u);
                u64 v60 = self->mUnkB0;
                self->mUnkA8 = t65;
                u32 v61 = At<u32>((void*)v0, 0x18);
                u64 t66 = (u64)((u8*)v60) + ((u64)(s32)m198 << 2);
                At<u32>((void*)t66, 0x0) = v61;
                u64 v62 = At<u64>((void*)v0, 0x0);
                u64 v63 = At<u64>((void*)v62, 0x18);
                u32 r13 = ((u32 (*)(u64, u64))v63)(v0, m197);
                u32 v64 = self->mUnkC8;
                u32 v65 = self->mUnkCC;
                u32 m205;
                if ((s32)v64 >= (s32)v65) {
                    u32 t67 = (u32)(v65 << 1);
                    u32 t68 = (u32)((v65 == 0x0u) ? 0x4u : t67);
                    u64 t69 = (u64)(s32)t68;
                    Fn_ReserveArenaPod32_205340((u8*)self + 0xB8, t69);
                    u32 v66 = self->mUnkC8;
                    m205 = v66;
                } else {
                    m205 = v64;
                }
                u64 v67 = self->mUnkD0;
                u32 t70 = (u32)(m205 + 0x1u);
                self->mUnkC8 = t70;
                u64 t71 = (u64)((u8*)v67) + ((u64)(s32)m205 << 2);
                At<u32>((void*)t71, 0x0) = r13;
                u64 v68 = At<u64>((void*)v0, 0x0);
                u64 v69 = At<u64>((void*)v68, 0x10);
                u32 r15 = ((u32 (*)(u64))v69)(v0);
                u32 v70 = self->mUnkE8;
                u32 v71 = self->mUnkEC;
                u32 m212;
                if ((s32)v70 >= (s32)v71) {
                    u32 t72 = (u32)(v71 << 1);
                    u32 t73 = (u32)((v71 == 0x0u) ? 0x4u : t72);
                    u64 t74 = (u64)(s32)t73;
                    Fn_7100BB9F78((u8*)self + 0xD8, t74);
                    u32 v72 = self->mUnkE8;
                    m212 = v72;
                } else {
                    m212 = v70;
                }
                u64 v73 = self->mUnkF0;
                u32 t75 = (u32)(m212 + 0x1u);
                self->mUnkE8 = t75;
                u64 t76 = (u64)((u8*)v73) + ((u64)(s32)m212 << 2);
                At<u32>((void*)t76, 0x0) = r15;
                u8 t77 = __atomic_load_n((u8*)(G_7101887C00), __ATOMIC_ACQUIRE);
                if ((((u32)t77 >> 0) & 1) == 0) {
                    u32 r17 = Fn___cxa_guard_acquire(G_7101887C00);
                    if (!(r17 == 0)) {
                        G_7101887BF8 = 0xFFFFFFFF;
                        Fn___cxa_guard_release(G_7101887C00);
                    }
                }
                u32 v74 = (u32)self->mUnk1C;
                At<u8>(frame, 0x38) = 0x0;
                u32 v75 = G_7101887BF8;
                At<u64>(frame, 0x0) = a1;
                At<void*>(frame, 0x8) = self;
                u64 v76 = self->mUnk90;
                u32 t78 = (u32)(v74 & 0x60u);
                At<u32>(frame, 0x10) = v75;
                At<u64>(frame, 0x30) = v76;
                u64 v77 = self->mUnk1A8;
                u64 v78 = self->mUnk1B0;
                At<u64>(frame, 0x1C) = v78;
                u64 v79 = self->mUnk1B8;
                At<u64>(frame, 0x14) = v77;
                u32 t79 = (u32)((t78 == 0x40u) ? 1 : 0);
                At<u8>(frame, 0x39) = (u8)t79;
                At<u8>(frame, 0x3A) = 0x1;
                At<u64>(frame, 0x24) = v79;
                At<void*>((void*)v0, 0x20) = self;
                u32 v80 = (u32)self->mUnk1C;
                u32 v81 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t80 = (u32)(v80 >> 3);
                u32 t81 = (u32)(v81 & 0xFFFFFF8Fu);
                u32 t82 = (u32)((t81 & ~((u32)0x1 << 4)) | ((t80 & 0x1) << 4));
                u32 v82 = (u32)At<u8>(frame, 0x39);
                u32 t83 = (u32)(t82 | (v82 << 6));
                At<u8>((void*)v0, 0x1C) = (u8)t83;
                u32 t84 = (u32)(t83 & 0x7Fu);
                u32 v83 = (u32)self->mUnk1C;
                u32 t85 = (u32)(v83 & 0x80u);
                u32 t86 = (u32)(t84 | t85);
                At<u8>((void*)v0, 0x1C) = (u8)t86;
                u64 v84 = At<u64>((void*)v0, 0x0);
                u64 v85 = At<u64>((void*)v84, 0x58);
                ((u64 (*)(u64, void*, void*))v85)(v0, (frame + 0x0), (frame + 0x8));
                u32 v86 = (u32)self->mUnk1C;
                u32 t87 = (u32)(v86 & 0x6u);
                if (!(t87 != 0x2u)) {
                    u64 v87 = self->mUnk90;
                    Fn_71002119C0(v87, a1, v0);
                }
            }
        }
    }
}
