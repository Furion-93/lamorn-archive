// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_71003610AC(void*) __asm__("Fn_71003610AC");
void Fn_7100418648(void*, void*) __asm__("Fn_7100418648");
u64 Fn_ReservePodElems418948(void*, u64) __asm__("_Z21ReservePodElems418948P12PodElemArrayILm2EEm");
u64 Fn_ReservePodElems4189CC(void*, u64) __asm__("_Z21ReservePodElems4189CCP12PodElemArrayILm16EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj4182F8 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    u64 mUnk148;  // 0x148
};

void Fn_71004182F8(Obj4182F8* self, u8* a1, u8* a2) __asm__("Fn_71004182F8");

// 0x71004182F8
void Fn_71004182F8(Obj4182F8* self, u8* a1, u8* a2) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk148;
    u64 m6;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
        Fn_memset(r0, 0x0, 0x80);
        At<u64>(loc18, 0x0) = r0;
        Fn_7100418648((u8*)self + 0x148, (loc18 + 0x0));
        Fn_71003610AC((loc18 + 0x0));
        u64 v1 = self->mUnk148;
        m6 = v1;
    } else {
        m6 = v0;
    }
    u32 v2 = At<u32>((void*)m6, 0x40);
    u64 m87;
    if ((s32)v2 < (s32)0x1u) {
        u64 t0 = (u64)(s32)v2;
        u64 t1 = (u64)(t0 + 0x1ull);
        u64 v3 = (u64)(s32)At<u32>((void*)m6, 0x44);
        u32 m18;
        u64 m19;
        u64 m17;
        if (t1 <= v3) {
            m18 = v2;
            m19 = v3;
            m17 = m6;
        } else {
            u64 t2 = (u64)(t1 << 1);
            u64 r4 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
            u64 v4 = (u64)(s32)At<u32>((void*)m6, 0x40);
            u64 v5 = At<u64>((void*)m6, 0x48);
            u64 m9;
            if ((u32)v4 != 0) {
                u64 t3 = (u64)(v4 << 1);
                u64 l0 = v5;
                u64 l1 = t3;
                u64 l2 = r4;
                for (;;) {
                    u32 v6 = (u32)At<u16>((void*)l0, 0x0);
                    u64 t4 = (u64)(l1 - 0x2ull);
                    At<u16>((void*)l2, 0x0) = (u16)v6;
                    if (l1 != 0x2ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x2);
                        u64 nl1 = t4;
                        u64 nl2 = (u64)((u64)l2 + 0x2);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = At<u64>((void*)m6, 0x48);
                m9 = v7;
            } else {
                m9 = v5;
            }
            if (m9 != 0) {
                u64 v8 = At<u64>(G_710182C348, 0x10);
                u64 v9 = At<u64>(G_710182C348, 0);
                u64 t5 = (u64)(m9 - v9);
                u64 t6 = (u64)(t5 >> 17);
                u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                u64 t8 = (u64)((u8*)v8) + t7;
                u64 v10 = At<u64>((void*)t8, 0x0);
                u64 v11 = At<u64>(G_710182C368, 0);
                u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);
                if (!(t9 == 0)) {
                    u64 v12 = At<u64>((void*)t9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x30);
                    ((u64 (*)(u64, u64))v13)(t9, m9);
                }
            }
            At<u64>((void*)m6, 0x48) = r4;
            At<u32>((void*)m6, 0x44) = (u32)t1;
            u64 v14 = self->mUnk148;
            u32 v15 = At<u32>((void*)v14, 0x40);
            u32 v16 = At<u32>((void*)v14, 0x44);
            m18 = v15;
            m19 = (u64)v16;
            m17 = v14;
        }
        u32 m22;
        if ((s32)m18 >= (s32)(u32)m19) {
            u32 t10 = (u32)((u32)m19 << 1);
            u32 t11 = (u32)(((u32)m19 == 0x0u) ? 0x4u : t10);
            u64 t12 = (u64)(s32)t11;
            Fn_ReservePodElems418948((u8*)m17 + 0x40, t12);
            u32 v17 = At<u32>((void*)m17, 0x40);
            m22 = v17;
        } else {
            m22 = m18;
        }
        u32 t13 = (u32)(m22 + 0x1u);
        u64 v18 = At<u64>((void*)m17, 0x48);
        At<u32>((void*)m17, 0x40) = t13;
        u32 v19 = (u32)At<u16>(a1, 0x0);
        u64 t14 = (u64)((u8*)v18) + ((u64)(s32)m22 << 1);
        At<u16>((void*)t14, 0x0) = (u16)v19;
        u64 v20 = self->mUnk148;
        u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x50);
        u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x54);
        u64 m35;
        u64 m36;
        u64 m34;
        if ((u64)((u64)v21 + 0x1) <= v22) {
            m35 = v21;
            m36 = v22;
            m34 = v20;
        } else {
            u64 t15 = (u64)((u64)((u64)v21 + 0x1) << 4);
            u64 r7 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
            u64 v23 = (u64)(s32)At<u32>((void*)v20, 0x50);
            u64 v24 = At<u64>((void*)v20, 0x58);
            u64 m26;
            u64 t16 = (u64)(v23 << 4);
            u8* e4 = (u8*)((u64)((u8*)v24 + (t16)));
            if ((u8*)v24 != e4) {
                u8* l3 = (u8*)(v24);
                u64 l5 = r7;
                for (;;) {
                    u64 v25 = At<u64>(l3, 0x0);
                    u64 v26 = At<u64>(l3, 0x8);
                    At<u64>((void*)l5, 0x0) = v25;
                    At<u64>((void*)l5, 0x8) = v26;
                    u8* nl3 = l3 + 0x10;
                    if (nl3 != e4) {
                        u64 nl5 = (u64)((u64)l5 + 0x10);
                        l3 = nl3;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v27 = At<u64>((void*)v20, 0x58);
                m26 = v27;
            } else {
                m26 = v24;
            }
            if (m26 != 0) {
                u64 v28 = At<u64>(G_710182C348, 0x10);
                u64 v29 = At<u64>(G_710182C348, 0);
                u64 t18 = (u64)(m26 - v29);
                u64 t19 = (u64)(t18 >> 17);
                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                u64 t21 = (u64)((u8*)v28) + t20;
                u64 v30 = At<u64>((void*)t21, 0x0);
                u64 v31 = At<u64>(G_710182C368, 0);
                u64 t22 = (u64)((v30 == 0x0ull) ? v31 : v30);
                if (!(t22 == 0)) {
                    u64 v32 = At<u64>((void*)t22, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x30);
                    ((u64 (*)(u64, u64))v33)(t22, m26);
                }
            }
            At<u64>((void*)v20, 0x58) = r7;
            At<u32>((void*)v20, 0x54) = (u32)(u64)((u64)v21 + 0x1);
            u64 v34 = self->mUnk148;
            u32 v35 = At<u32>((void*)v34, 0x50);
            u32 v36 = At<u32>((void*)v34, 0x54);
            m35 = (u64)v35;
            m36 = (u64)v36;
            m34 = v34;
        }
        u64 m40;
        if ((s32)(u32)m35 >= (s32)(u32)m36) {
            u32 t23 = (u32)((u32)m36 << 1);
            u32 t24 = (u32)(((u32)m36 == 0x0u) ? 0x4u : t23);
            u64 t25 = (u64)(s32)t24;
            Fn_ReservePodElems4189CC((u8*)m34 + 0x50, t25);
            u32 v37 = At<u32>((void*)m34, 0x50);
            m40 = (u64)v37;
        } else {
            m40 = m35;
        }
        u64 v38 = At<u64>((void*)m34, 0x58);
        u32 t26 = (u32)((u32)m40 + 0x1u);
        At<u32>((void*)m34, 0x50) = t26;
        u64 t27 = (u64)(v38 + ((u64)(s32)(u32)m40 << 4));
        m87 = t27;
    } else {
        u32 v39 = (u32)At<u16>(a1, 0x0);
        u64 t28 = (u64)((u64)v2 << 4);
        u64 v40 = At<u64>((void*)m6, 0x48);
        u64 m80;
        u64 l6 = v40;
        u64 l7 = 0x0;
        for (;;) {
            u32 v41 = (u32)At<u16>((void*)l6, 0x0);
            if (v39 != v41) {
                if (t28 != (u64)((u64)l7 + 0x10)) {
                    u64 nl6 = (u64)((u64)l6 + 0x2);
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    u64 t29 = (u64)(s32)v2;
                    u64 t30 = (u64)(t29 + 0x1ull);
                    u64 v42 = (u64)(s32)At<u32>((void*)m6, 0x44);
                    u32 m52;
                    u64 m53;
                    u64 m51;
                    if (t30 <= v42) {
                        m52 = v2;
                        m53 = v42;
                        m51 = m6;
                    } else {
                        u64 t31 = (u64)(t30 << 1);
                        u64 r10 = Fn__ZnamPKcPv(t31, G_71013B3A56, 0x0);
                        u64 v43 = (u64)(s32)At<u32>((void*)m6, 0x40);
                        u64 v44 = At<u64>((void*)m6, 0x48);
                        u64 m43;
                        if ((u32)v43 != 0) {
                            u64 t32 = (u64)(v43 << 1);
                            u64 l8 = v44;
                            u64 l9 = t32;
                            u64 l10 = r10;
                            for (;;) {
                                u32 v45 = (u32)At<u16>((void*)l8, 0x0);
                                u64 t33 = (u64)(l9 - 0x2ull);
                                At<u16>((void*)l10, 0x0) = (u16)v45;
                                if (l9 != 0x2ull) {
                                    u64 nl8 = (u64)((u64)l8 + 0x2);
                                    u64 nl9 = t33;
                                    u64 nl10 = (u64)((u64)l10 + 0x2);
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v46 = At<u64>((void*)m6, 0x48);
                            m43 = v46;
                        } else {
                            m43 = v44;
                        }
                        if (m43 != 0) {
                            u64 v47 = At<u64>(G_710182C348, 0x10);
                            u64 v48 = At<u64>(G_710182C348, 0);
                            u64 t34 = (u64)(m43 - v48);
                            u64 t35 = (u64)(t34 >> 17);
                            u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                            u64 t37 = (u64)((u8*)v47) + t36;
                            u64 v49 = At<u64>((void*)t37, 0x0);
                            u64 v50 = At<u64>(G_710182C368, 0);
                            u64 t38 = (u64)((v49 == 0x0ull) ? v50 : v49);
                            if (!(t38 == 0)) {
                                u64 v51 = At<u64>((void*)t38, 0x0);
                                u64 v52 = At<u64>((void*)v51, 0x30);
                                ((u64 (*)(u64, u64))v52)(t38, m43);
                            }
                        }
                        At<u64>((void*)m6, 0x48) = r10;
                        At<u32>((void*)m6, 0x44) = (u32)t30;
                        u64 v53 = self->mUnk148;
                        u32 v54 = At<u32>((void*)v53, 0x40);
                        u32 v55 = At<u32>((void*)v53, 0x44);
                        m52 = v54;
                        m53 = (u64)v55;
                        m51 = v53;
                    }
                    u32 m56;
                    if ((s32)m52 >= (s32)(u32)m53) {
                        u32 t39 = (u32)((u32)m53 << 1);
                        u32 t40 = (u32)(((u32)m53 == 0x0u) ? 0x4u : t39);
                        u64 t41 = (u64)(s32)t40;
                        Fn_ReservePodElems418948((u8*)m51 + 0x40, t41);
                        u32 v56 = At<u32>((void*)m51, 0x40);
                        m56 = v56;
                    } else {
                        m56 = m52;
                    }
                    u32 t42 = (u32)(m56 + 0x1u);
                    u64 v57 = At<u64>((void*)m51, 0x48);
                    At<u32>((void*)m51, 0x40) = t42;
                    u32 v58 = (u32)At<u16>(a1, 0x0);
                    u64 t43 = (u64)((u8*)v57) + ((u64)(s32)m56 << 1);
                    At<u16>((void*)t43, 0x0) = (u16)v58;
                    u64 v59 = self->mUnk148;
                    u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x50);
                    u64 v61 = (u64)(s32)At<u32>((void*)v59, 0x54);
                    u64 m69;
                    u64 m70;
                    u64 m68;
                    if ((u64)((u64)v60 + 0x1) <= v61) {
                        m69 = v60;
                        m70 = v61;
                        m68 = v59;
                    } else {
                        u64 t44 = (u64)((u64)((u64)v60 + 0x1) << 4);
                        u64 r13 = Fn__ZnamPKcPv(t44, G_71013B3A56, 0x0);
                        u64 v62 = (u64)(s32)At<u32>((void*)v59, 0x50);
                        u64 v63 = At<u64>((void*)v59, 0x58);
                        u64 m60;
                        if ((u32)v62 != 0) {
                            u64 t45 = (u64)(v62 << 4);
                            u64 l11 = v63;
                            u64 l12 = t45;
                            u64 l13 = r13;
                            for (;;) {
                                u64 v64 = At<u64>((void*)l11, 0x0);
                                u64 v65 = At<u64>((void*)l11, 0x8);
                                u64 t46 = (u64)(l12 - 0x10ull);
                                At<u64>((void*)l13, 0x0) = v64;
                                At<u64>((void*)l13, 0x8) = v65;
                                if (l12 != 0x10ull) {
                                    u64 nl11 = (u64)((u64)l11 + 0x10);
                                    u64 nl12 = t46;
                                    u64 nl13 = (u64)((u64)l13 + 0x10);
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v66 = At<u64>((void*)v59, 0x58);
                            m60 = v66;
                        } else {
                            m60 = v63;
                        }
                        if (m60 != 0) {
                            u64 v67 = At<u64>(G_710182C348, 0x10);
                            u64 v68 = At<u64>(G_710182C348, 0);
                            u64 t47 = (u64)(m60 - v68);
                            u64 t48 = (u64)(t47 >> 17);
                            u64 t49 = (u64)(t48 & 0x7FFFFFFFFFF8ull);
                            u64 t50 = (u64)((u8*)v67) + t49;
                            u64 v69 = At<u64>((void*)t50, 0x0);
                            u64 v70 = At<u64>(G_710182C368, 0);
                            u64 t51 = (u64)((v69 == 0x0ull) ? v70 : v69);
                            if (!(t51 == 0)) {
                                u64 v71 = At<u64>((void*)t51, 0x0);
                                u64 v72 = At<u64>((void*)v71, 0x30);
                                ((u64 (*)(u64, u64))v72)(t51, m60);
                            }
                        }
                        At<u64>((void*)v59, 0x58) = r13;
                        At<u32>((void*)v59, 0x54) = (u32)(u64)((u64)v60 + 0x1);
                        u64 v73 = self->mUnk148;
                        u32 v74 = At<u32>((void*)v73, 0x50);
                        u32 v75 = At<u32>((void*)v73, 0x54);
                        m69 = (u64)v74;
                        m70 = (u64)v75;
                        m68 = v73;
                    }
                    u64 m74;
                    if ((s32)(u32)m69 >= (s32)(u32)m70) {
                        u32 t52 = (u32)((u32)m70 << 1);
                        u32 t53 = (u32)(((u32)m70 == 0x0u) ? 0x4u : t52);
                        u64 t54 = (u64)(s32)t53;
                        Fn_ReservePodElems4189CC((u8*)m68 + 0x50, t54);
                        u32 v76 = At<u32>((void*)m68, 0x50);
                        m74 = (u64)v76;
                    } else {
                        m74 = m69;
                    }
                    u64 v77 = At<u64>((void*)m68, 0x58);
                    u32 t55 = (u32)((u32)m74 + 0x1u);
                    At<u32>((void*)m68, 0x50) = t55;
                    u64 t56 = (u64)(v77 + ((u64)(s32)(u32)m74 << 4));
                    m80 = t56;
                    break;
                }
            } else {
                u64 v78 = At<u64>((void*)m6, 0x58);
                u64 t57 = (u64)(v78 + l7);
                m80 = t57;
                break;
            }
        }
        m87 = m80;
    }
    u64 v79 = At<u64>(a2, 0x0);
    u64 v80 = At<u64>(a2, 0x8);
    At<u64>((void*)m87, 0x0) = v79;
    At<u64>((void*)m87, 0x8) = v80;
    u64 v81 = (u64)(s32)self->mUnk28;
    if ((u32)v81 != 0) {
        u64 v82 = self->mUnk30;
        u64 t58 = (u64)(v81 << 3);
        u64 l15 = v82;
        u64 l16 = t58;
        for (;;) {
            u64 v83 = At<u64>((void*)l15, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x0);
            u8 t59 = __atomic_load_n((u8*)((u8*)v84 + 0x178), __ATOMIC_ACQUIRE);
            if ((((u32)t59 >> 0) & 1) != 0) {
                Fn_710022F6C0(v84);
            }
            u64 t60 = (u64)(l16 - 0x8ull);
            if (l16 != 0x8ull) {
                u64 nl15 = (u64)((u64)l15 + 0x8);
                u64 nl16 = t60;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                break;
            }
        }
        u64 v85 = (u64)(s32)self->mUnk28;
        if (!((u32)v85 == 0)) {
            u64 v86 = self->mUnk30;
            u64 t61 = (u64)(v85 << 3);
            u64 l17 = v86;
            u64 l18 = t61;
            for (;;) {
                u64 v87 = At<u64>((void*)l17, 0x0);
                if (!(v87 == 0)) {
                    u64 v88 = At<u64>((void*)v87, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0x120);
                    if (!(v89 == 0)) {
                        u64 v90 = (u64)(s16)At<u16>(a1, 0x0);
                        if (!((u64)(v90 + 0x1ull) == 0)) {
                            u64 v91 = At<u64>((void*)v89, 0x18);
                            u64 t62 = (u64)(v91 + (v90 << 3));
                            u64 v92 = At<u64>((void*)v88, 0x128);
                            u32 v93 = At<u32>((void*)t62, 0x4);
                            u64 t63 = (u64)((u64)v93 & 0x7FFull);
                            u64 t64 = (u64)(v92 + (t63 << 2));
                            u64 v94 = At<u64>(a2, 0x0);
                            u64 v95 = At<u64>(a2, 0x8);
                            At<u64>((void*)t64, 0x0) = v94;
                            At<u64>((void*)t64, 0x8) = v95;
                        }
                    }
                }
                u64 t65 = (u64)(l18 - 0x8ull);
                if (l18 == 0x8ull) {
                    break;
                } else {
                    u64 nl17 = (u64)((u64)l17 + 0x8);
                    u64 nl18 = t65;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                }
            }
        }
    }
}
