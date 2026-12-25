// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71008C7644[] __asm__("g_71008C7644");
extern u8 G_7100CFAC98[] __asm__("g_7100CFAC98");
extern u8 G_7100CFB144[] __asm__("g_7100CFB144");
extern u8 G_71012C4A90[] __asm__("g_71012C4A90");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C1878[] __asm__("g_71017C1878");
extern u8 G_71017D4B50[] __asm__("g_71017D4B50");
extern u32 G_7101A742C0 __asm__("g_7101A742C0");
extern u32 G_7101A742C4 __asm__("g_7101A742C4");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_710101A490(void*, u64) __asm__("Fn_710101A490");
u64 Fn_710101A4C4(void*, void*) __asm__("Fn_710101A4C4");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12C414C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0xC];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x24];
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x3];
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
};

u64 Init12C414C(Obj12C414C* self, u8* a1);

// 0x71012C414C
u64 Init12C414C(Obj12C414C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk90;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)(t0 << 4);
    u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = self->mUnk30;
    u64 v5 = At<u64>((void*)v1, 0x260);
    u64 v6 = At<u64>((void*)v4, 0x8);
    u64 v7 = At<u64>((void*)v5, 0xF8);
    u32 m1;
    u64 l0 = 0xFFFFFFFF;
    u64 l1 = v6;
    for (;;) {
        u32 v8 = (u32)At<u8>((void*)l1, 0x0);
        u32 t3 = (u32)((u32)l0 + 0x1u);
        if (v8 != 0) {
            u64 nl0 = (u64)t3;
            u64 nl1 = (u64)((u64)l1 + 0x1);
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            m1 = t3;
            break;
        }
    }
    u32 m5;
    if ((s32)m1 < (s32)0x1u) {
        m5 = 0x811C9DC5;
    } else {
        u32 m2;
        u64 l2 = 0x811C9DC5;
        u64 l3 = v6;
        u64 l4 = (u64)m1;
        for (;;) {
            u32 v9 = (u32)At<u8>((void*)l3, 0x0);
            u32 t4 = (u32)((u32)l4 - 0x1u);
            u32 t5 = (u32)((u32)l2 ^ v9);
            u32 t6 = (u32)(t5 * 0x1000193u);
            if ((u32)l4 != 0x1u) {
                u64 nl2 = (u64)t6;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                u64 nl4 = (u64)t4;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m2 = t6;
                break;
            }
        }
        m5 = m2;
    }
    u64 v10 = At<u64>((void*)v7, 0x8);
    u64 v11 = At<u64>((void*)v10, 0x10);
    u64 v12 = At<u64>((void*)v11, 0x10);
    u64 v13 = At<u64>((void*)v12, 0x8);
    u32 v14 = (u32)At<u16>((void*)v13, 0x0);
    u32 m14;
    if ((u64)v14 == 0) {
        m14 = 0xFFFFFFFF;
    } else {
        u32 m9;
        u64 l5 = (u64)((u64)v13 + 0x8);
        u64 l6 = (u64)v14;
        u64 l7 = (u64)((u64)v12 + 0x10);
        for (;;) {
            u32 v15 = At<u32>((void*)l5, 0x0);
            if (v15 == m5) {
                u32 v16 = At<u32>((void*)l7, 0x0);
                u32 t7 = (u32)(v16 & 0xFF1FFFFFu);
                u32 t8 = (u32)(t7 | 0x400000u);
                u32 t9 = (u32)(((u32)(v16 + 0x1u) == 0) ? 0xFFFFFFFFu : t8);
                m9 = t9;
                break;
            } else {
                u64 t10 = (u64)(l6 - 0x1ull);
                if (l6 != 0x1ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t10;
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m9 = 0xFFFFFFFF;
                    break;
                }
            }
        }
        m14 = m9;
    }
    self->mUnkB0 = m14;
    u64 v17 = At<u64>((void*)v7, 0x8);
    u64 v18 = At<u64>((void*)v17, 0xA0);
    u64 m30;
    if (v18 == 0) {
        m30 = 0x0;
    } else {
        u32 v19 = At<u32>((void*)v4, 0x60);
        u32 m21;
        if ((s32)v19 < (s32)0x1u) {
            m21 = 0x811C9DC5;
        } else {
            u64 v20 = At<u64>((void*)v4, 0x50);
            u32 m18;
            u64 l8 = (u64)v19;
            u64 l9 = 0x811C9DC5;
            u64 l10 = v20;
            for (;;) {
                u32 v21 = (u32)At<u8>((void*)l10, 0x0);
                u32 t11 = (u32)((u32)l8 - 0x1u);
                u32 t12 = (u32)((u32)l9 ^ v21);
                u32 t13 = (u32)(t12 * 0x1000193u);
                if ((u32)l8 != 0x1u) {
                    u64 nl8 = (u64)t11;
                    u64 nl9 = (u64)t13;
                    u64 nl10 = (u64)((u64)l10 + 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m18 = t13;
                    break;
                }
            }
            m21 = m18;
        }
        u32 v22 = (u32)(s16)At<u16>((void*)v18, 0x28);
        u64 m27;
        u64 m26;
        if ((s32)v22 < (s32)0x1u) {
            u64 t14 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);
            m27 = 0x0;
            m26 = t14;
        } else {
            u64 v23 = At<u64>((void*)v18, 0x30);
            u64 t15 = (u64)((u64)v22 & 0xFFFFull);
            u64 m24;
            u64 m23;
            u64 l11 = 0x0;
            for (;;) {
                u64 t16 = (u64)&((f32*)(v23))[l11];
                u32 v24 = At<u32>((void*)t16, 0x0);
                if (v24 == m21) {
                    if (l11 != 0xFFFFFFFFull) {
                        m24 = 0x100000000;
                        m23 = l11;
                        break;
                    } else {
                        u64 t17 = (u64)(l11 & 0xFFFFFFFFull);
                        m24 = 0x0;
                        m23 = t17;
                        break;
                    }
                } else {
                    if (t15 != (u64)((u64)l11 + 0x1)) {
                        l11 = (u64)((u64)l11 + 0x1);
                        continue;
                    } else {
                        u64 t18 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);
                        m24 = 0x0;
                        m23 = t18;
                        break;
                    }
                }
            }
            m27 = m24;
            m26 = m23;
        }
        u64 t19 = (u64)(m27 | m26);
        m30 = t19;
    }
    self->mUnkD8 = (u32)m30;
    u64 t20 = (u64)(m30 >> 32);
    self->mUnkDC = (u8)(u32)t20;
    u64 v25 = At<u64>((void*)v7, 0x8);
    u64 v26 = At<u64>((void*)v25, 0xA0);
    u64 m47;
    if (v26 == 0) {
        m47 = 0x0;
    } else {
        u32 v27 = At<u32>((void*)v4, 0x78);
        u32 m38;
        if ((s32)v27 < (s32)0x1u) {
            m38 = 0x811C9DC5;
        } else {
            u64 v28 = At<u64>((void*)v4, 0x68);
            u32 m35;
            u64 l12 = (u64)v27;
            u64 l13 = 0x811C9DC5;
            u64 l14 = v28;
            for (;;) {
                u32 v29 = (u32)At<u8>((void*)l14, 0x0);
                u32 t21 = (u32)((u32)l12 - 0x1u);
                u32 t22 = (u32)((u32)l13 ^ v29);
                u32 t23 = (u32)(t22 * 0x1000193u);
                if ((u32)l12 != 0x1u) {
                    u64 nl12 = (u64)t21;
                    u64 nl13 = (u64)t23;
                    u64 nl14 = (u64)((u64)l14 + 0x1);
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    m35 = t23;
                    break;
                }
            }
            m38 = m35;
        }
        u32 v30 = (u32)(s16)At<u16>((void*)v26, 0x28);
        u64 m44;
        u64 m43;
        if ((s32)v30 < (s32)0x1u) {
            u64 t24 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);
            m44 = 0x0;
            m43 = t24;
        } else {
            u64 v31 = At<u64>((void*)v26, 0x30);
            u64 t25 = (u64)((u64)v30 & 0xFFFFull);
            u64 m41;
            u64 m40;
            u64 l15 = 0x0;
            for (;;) {
                u64 t26 = (u64)&((f32*)(v31))[l15];
                u32 v32 = At<u32>((void*)t26, 0x0);
                if (v32 == m38) {
                    if (l15 != 0xFFFFFFFFull) {
                        m41 = 0x100000000;
                        m40 = l15;
                        break;
                    } else {
                        u64 t27 = (u64)(l15 & 0xFFFFFFFFull);
                        m41 = 0x0;
                        m40 = t27;
                        break;
                    }
                } else {
                    if (t25 != (u64)((u64)l15 + 0x1)) {
                        l15 = (u64)((u64)l15 + 0x1);
                        continue;
                    } else {
                        u64 t28 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);
                        m41 = 0x0;
                        m40 = t28;
                        break;
                    }
                }
            }
            m44 = m41;
            m43 = m40;
        }
        u64 t29 = (u64)(m44 | m43);
        m47 = t29;
    }
    self->mUnkE0 = (u32)m47;
    u64 t30 = (u64)(m47 >> 32);
    self->mUnkE4 = (u8)(u32)t30;
    u64 v33 = At<u64>((void*)v7, 0x8);
    u64 v34 = At<u64>((void*)v33, 0xA0);
    u64 m71;
    if (v34 == 0) {
        m71 = 0x0;
    } else {
        u32 v35 = At<u32>((void*)v4, 0xA8);
        u32 m56;
        if ((s32)v35 < (s32)0x1u) {
            m56 = 0x811C9DC5;
        } else {
            u64 v36 = At<u64>((void*)v4, 0x98);
            u32 m53;
            u64 l16 = (u64)v35;
            u64 l17 = 0x811C9DC5;
            u64 l18 = v36;
            for (;;) {
                u32 v37 = (u32)At<u8>((void*)l18, 0x0);
                u32 t31 = (u32)((u32)l16 - 0x1u);
                u32 t32 = (u32)((u32)l17 ^ v37);
                u32 t33 = (u32)(t32 * 0x1000193u);
                if ((u32)l16 != 0x1u) {
                    u64 nl16 = (u64)t31;
                    u64 nl17 = (u64)t33;
                    u64 nl18 = (u64)((u64)l18 + 0x1);
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    m53 = t33;
                    break;
                }
            }
            m56 = m53;
        }
        u32 v38 = (u32)(s16)At<u16>((void*)v34, 0x28);
        u64 m65;
        u64 m66;
        if ((s32)v38 < (s32)0x1u) {
            u64 t34 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);
            m65 = 0x0;
            m66 = t34;
        } else {
            u64 v39 = At<u64>((void*)v34, 0x30);
            u64 t35 = (u64)((u64)v38 & 0xFFFFull);
            u64 m59;
            u64 m60;
            u64 l19 = 0x0;
            for (;;) {
                u64 t36 = (u64)&((f32*)(v39))[l19];
                u32 v40 = At<u32>((void*)t36, 0x0);
                if (v40 == m56) {
                    if (l19 != 0xFFFFFFFFull) {
                        m59 = 0x100000000;
                        m60 = l19;
                        break;
                    } else {
                        u64 t37 = (u64)(l19 & 0xFFFFFFFFull);
                        m59 = 0x0;
                        m60 = t37;
                        break;
                    }
                } else {
                    if (t35 != (u64)((u64)l19 + 0x1)) {
                        l19 = (u64)((u64)l19 + 0x1);
                        continue;
                    } else {
                        u64 t38 = (u64)(0xFFFFFFFFull & 0xFFFFFFFFull);
                        m59 = 0x0;
                        m60 = t38;
                        break;
                    }
                }
            }
            m65 = m59;
            m66 = m60;
        }
        u64 t39 = (u64)(m65 | m66);
        m71 = t39;
    }
    self->mUnkE8 = (u32)m71;
    u64 t40 = (u64)(m71 >> 32);
    self->mUnkEC = (u8)(u32)t40;
    u32 v41 = G_7101A742C0;
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v41);
    if (!((u32)((u32)r1 + 0x1u) == 0)) {
        u32 t41 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t42 = (u64)(((u64)t41 & 0xFFFFFFFF) << 4);
        u64 t43 = (u64)((u8*)a1 + 0x570160) + t42;
        u64 v42 = At<u64>((void*)t43, 0x0);
        if (!(v42 == 0)) {
            u32 v43 = At<u32>((void*)v42, 0x18);
            if (!(v43 != (u32)r1)) {
                u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                u32 t44 = (u32)(v44 & 0x6u);
                if (!(t44 != 0x2u)) {
                    u64 v45 = At<u64>((void*)v42, 0x20);
                    if (!(v45 == 0)) {
                        u64 v46 = At<u64>((void*)v45, 0xF0);
                        u64 v47 = (u64)(s32)At<u32>((void*)v45, 0xE8);
                        u64 m84;
                        if ((u32)v47 == 0) {
                            u64 t45 = (u64)&((f32*)(v46))[v47];
                            u64 m73;
                            if ((u8*)v46 == (u8*)t45) {
                                m73 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v48 = At<u64>((void*)v45, 0xB0);
                                u64 t46 = (u64)(v46 - v46);
                                u64 t47 = (u64)(v48 + t46);
                                m73 = t47;
                            }
                            m84 = m73;
                        } else {
                            u64 t48 = (u64)(v47 << 2);
                            u64 m77;
                            u64 l20 = v46;
                            u64 l21 = t48;
                            for (;;) {
                                u32 v49 = At<u32>((void*)l20, 0x0);
                                if (v49 == 0xCD098F70u) {
                                    u64 t49 = (u64)&((f32*)(v46))[v47];
                                    if ((u8*)l20 == (u8*)t49) {
                                        m77 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v50 = At<u64>((void*)v45, 0xB0);
                                        u64 t50 = (u64)(l20 - v46);
                                        u64 t51 = (u64)(v50 + t50);
                                        m77 = t51;
                                        break;
                                    }
                                } else {
                                    u64 t52 = (u64)(l21 - 0x4ull);
                                    if (l21 != 0x4ull) {
                                        u64 nl20 = (u64)((u64)l20 + 0x4);
                                        u64 nl21 = t52;
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        m77 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m84 = m77;
                        }
                        u32 v51 = At<u32>((void*)m84, 0x0);
                        self->mUnk9C = v51;
                    }
                }
            }
        }
    }
    u32 v52 = G_7101A742C4;
    u64 r2 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v52);
    if (!((u32)((u32)r2 + 0x1u) == 0)) {
        u32 t53 = (u32)((u32)r2 & 0x1FFFFu);
        u64 t54 = (u64)(((u64)t53 & 0xFFFFFFFF) << 4);
        u64 t55 = (u64)((u8*)a1 + 0x570160) + t54;
        u64 v53 = At<u64>((void*)t55, 0x0);
        if (!(v53 == 0)) {
            u32 v54 = At<u32>((void*)v53, 0x18);
            if (!(v54 != (u32)r2)) {
                u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                u32 t56 = (u32)(v55 & 0x6u);
                if (!(t56 != 0x2u)) {
                    u64 v56 = At<u64>((void*)v53, 0x20);
                    if (!(v56 == 0)) {
                        u64 v57 = At<u64>((void*)v56, 0xF0);
                        u64 v58 = (u64)(s32)At<u32>((void*)v56, 0xE8);
                        u64 m106;
                        if ((u32)v58 == 0) {
                            u64 t57 = (u64)&((f32*)(v57))[v58];
                            u64 m95;
                            if ((u8*)v57 == (u8*)t57) {
                                m95 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v59 = At<u64>((void*)v56, 0xB0);
                                u64 t58 = (u64)(v57 - v57);
                                u64 t59 = (u64)(v59 + t58);
                                m95 = t59;
                            }
                            m106 = m95;
                        } else {
                            u64 t60 = (u64)(v58 << 2);
                            u64 m99;
                            u64 l22 = v57;
                            u64 l23 = t60;
                            for (;;) {
                                u32 v60 = At<u32>((void*)l22, 0x0);
                                if (v60 == 0xCD098F70u) {
                                    u64 t61 = (u64)&((f32*)(v57))[v58];
                                    if ((u8*)l22 == (u8*)t61) {
                                        m99 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v61 = At<u64>((void*)v56, 0xB0);
                                        u64 t62 = (u64)(l22 - v57);
                                        u64 t63 = (u64)(v61 + t62);
                                        m99 = t63;
                                        break;
                                    }
                                } else {
                                    u64 t64 = (u64)(l23 - 0x4ull);
                                    if (l23 != 0x4ull) {
                                        u64 nl22 = (u64)((u64)l22 + 0x4);
                                        u64 nl23 = t64;
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    } else {
                                        m99 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m106 = m99;
                        }
                        u32 v62 = At<u32>((void*)m106, 0x0);
                        self->mUnkA0 = v62;
                    }
                }
            }
        }
    }
    u64 v63 = self->mUnk20;
    u64 v64 = At<u64>((void*)v63, 0xF0);
    u64 v65 = (u64)(s32)At<u32>((void*)v63, 0xE8);
    u64 m128;
    if ((u32)v65 == 0) {
        u64 t65 = (u64)&((f32*)(v64))[v65];
        u64 m117;
        if ((u8*)v64 == (u8*)t65) {
            m117 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v66 = At<u64>((void*)v63, 0xB0);
            u64 t66 = (u64)(v64 - v64);
            u64 t67 = (u64)(v66 + t66);
            m117 = t67;
        }
        m128 = m117;
    } else {
        u64 t68 = (u64)(v65 << 2);
        u64 m121;
        u64 l24 = v64;
        u64 l25 = t68;
        for (;;) {
            u32 v67 = At<u32>((void*)l24, 0x0);
            if (v67 == 0x8F6C4769u) {
                u64 t69 = (u64)&((f32*)(v64))[v65];
                if ((u8*)l24 == (u8*)t69) {
                    m121 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v68 = At<u64>((void*)v63, 0xB0);
                    u64 t70 = (u64)(l24 - v64);
                    u64 t71 = (u64)(v68 + t70);
                    m121 = t71;
                    break;
                }
            } else {
                u64 t72 = (u64)(l25 - 0x4ull);
                if (l25 != 0x4ull) {
                    u64 nl24 = (u64)((u64)l24 + 0x4);
                    u64 nl25 = t72;
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                } else {
                    m121 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m128 = m121;
    }
    u32 v69 = At<u32>((void*)m128, 0x0);
    u64 m144;
    if ((u32)(v69 + 0x1u) == 0) {
        m144 = r2;
    } else {
        u64 t73 = (u64)((u64)v69 & 0x1FFFFull);
        u64 t74 = (u64)(t73 << 4);
        u64 t75 = (u64)((u8*)a1 + 0x570160) + t74;
        u64 v70 = At<u64>((void*)t75, 0x0);
        u64 m142;
        if (v70 == 0) {
            m142 = r2;
        } else {
            u32 v71 = At<u32>((void*)v70, 0x18);
            u64 m140;
            if (v71 != v69) {
                m140 = r2;
            } else {
                u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
                u32 t76 = (u32)(v72 & 0x6u);
                u64 m138;
                if (t76 != 0x2u) {
                    m138 = r2;
                } else {
                    u64 v73 = At<u64>((void*)v70, 0x0);
                    u64 v74 = At<u64>((void*)v73, 0x10);
                    u64 r3 = ((u64 (*)(u64))v74)(v70);
                    u64 m136;
                    if ((u32)r3 != 0x8F6C4769u) {
                        m136 = r3;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100CFAC98;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r4 = Fn_IdCallbackOwner40DB38_Add(v70, (frame + 0x0), 0x1);
                        m136 = r4;
                    }
                    m138 = m136;
                }
                m140 = m138;
            }
            m142 = m140;
        }
        m144 = m142;
    }
    u64 v75 = self->mUnk20;
    u64 v76 = At<u64>((void*)v75, 0xF0);
    u64 v77 = (u64)(s32)At<u32>((void*)v75, 0xE8);
    u64 m158;
    if ((u32)v77 == 0) {
        u64 t77 = (u64)&((f32*)(v76))[v77];
        u64 m147;
        if ((u8*)v76 == (u8*)t77) {
            m147 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v78 = At<u64>((void*)v75, 0xB0);
            u64 t78 = (u64)(v76 - v76);
            u64 t79 = (u64)(v78 + t78);
            m147 = t79;
        }
        m158 = m147;
    } else {
        u64 t80 = (u64)(v77 << 2);
        u64 m151;
        u64 l26 = v76;
        u64 l27 = t80;
        for (;;) {
            u32 v79 = At<u32>((void*)l26, 0x0);
            if (v79 == 0xBDE4AB05u) {
                u64 t81 = (u64)&((f32*)(v76))[v77];
                if ((u8*)l26 == (u8*)t81) {
                    m151 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v80 = At<u64>((void*)v75, 0xB0);
                    u64 t82 = (u64)(l26 - v76);
                    u64 t83 = (u64)(v80 + t82);
                    m151 = t83;
                    break;
                }
            } else {
                u64 t84 = (u64)(l27 - 0x4ull);
                if (l27 != 0x4ull) {
                    u64 nl26 = (u64)((u64)l26 + 0x4);
                    u64 nl27 = t84;
                    l26 = nl26;
                    l27 = nl27;
                    continue;
                } else {
                    m151 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m158 = m151;
    }
    u32 v81 = At<u32>((void*)m158, 0x0);
    u64 m178;
    if ((u32)(v81 + 0x1u) != 0) {
        u64 t85 = (u64)((u64)v81 & 0x1FFFFull);
        u64 t86 = (u64)(t85 << 4);
        u64 t87 = (u64)((u8*)a1 + 0x570160) + t86;
        u64 v82 = At<u64>((void*)t87, 0x0);
        u64 m175;
        if (v82 == 0) {
            m175 = m144;
        } else {
            u32 v83 = At<u32>((void*)v82, 0x18);
            u64 m172;
            if (v83 != v81) {
                m172 = m144;
            } else {
                u32 v84 = (u32)At<u8>((void*)v82, 0x1C);
                u32 t88 = (u32)(v84 & 0x6u);
                u64 m169;
                if (t88 != 0x2u) {
                    m169 = m144;
                } else {
                    u64 v85 = At<u64>((void*)v82, 0x0);
                    u64 v86 = At<u64>((void*)v85, 0x10);
                    u64 r5 = ((u64 (*)(u64))v86)(v82);
                    u64 m166;
                    if ((u32)r5 != 0xBDE4AB05u) {
                        m166 = r5;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_71012C4A90;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_710101A490((u8*)v82 + 0x88, 0x1);
                        u64 r7 = Fn_710101A4C4((u8*)v82 + 0x88, (frame + 0x0));
                        m166 = r7;
                    }
                    m169 = m166;
                }
                m172 = m169;
            }
            m175 = m172;
        }
        m178 = m175;
    } else {
        m178 = m144;
    }
    u64 v87 = self->mUnk20;
    u64 v88 = At<u64>((void*)v87, 0xF0);
    u64 v89 = (u64)(s32)At<u32>((void*)v87, 0xE8);
    u64 m192;
    if ((u32)v89 == 0) {
        u64 t89 = (u64)&((f32*)(v88))[v89];
        u64 m181;
        if ((u8*)v88 == (u8*)t89) {
            m181 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v90 = At<u64>((void*)v87, 0xB0);
            u64 t90 = (u64)(v88 - v88);
            u64 t91 = (u64)(v90 + t90);
            m181 = t91;
        }
        m192 = m181;
    } else {
        u64 t92 = (u64)(v89 << 2);
        u64 m185;
        u64 l28 = v88;
        u64 l29 = t92;
        for (;;) {
            u32 v91 = At<u32>((void*)l28, 0x0);
            if (v91 == 0xE860F513u) {
                u64 t93 = (u64)&((f32*)(v88))[v89];
                if ((u8*)l28 == (u8*)t93) {
                    m185 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v92 = At<u64>((void*)v87, 0xB0);
                    u64 t94 = (u64)(l28 - v88);
                    u64 t95 = (u64)(v92 + t94);
                    m185 = t95;
                    break;
                }
            } else {
                u64 t96 = (u64)(l29 - 0x4ull);
                if (l29 != 0x4ull) {
                    u64 nl28 = (u64)((u64)l28 + 0x4);
                    u64 nl29 = t96;
                    l28 = nl28;
                    l29 = nl29;
                    continue;
                } else {
                    m185 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m192 = m185;
    }
    u32 v93 = At<u32>((void*)m192, 0x0);
    u64 m212;
    if ((u32)(v93 + 0x1u) == 0) {
        m212 = m178;
    } else {
        u64 t97 = (u64)((u64)v93 & 0x1FFFFull);
        u64 t98 = (u64)(t97 << 4);
        u64 t99 = (u64)((u8*)a1 + 0x570160) + t98;
        u64 v94 = At<u64>((void*)t99, 0x0);
        u64 m209;
        if (v94 == 0) {
            m209 = m178;
        } else {
            u32 v95 = At<u32>((void*)v94, 0x18);
            u64 m206;
            if (v95 != v93) {
                m206 = m178;
            } else {
                u32 v96 = (u32)At<u8>((void*)v94, 0x1C);
                u32 t100 = (u32)(v96 & 0x6u);
                u64 m203;
                if (t100 != 0x2u) {
                    m203 = m178;
                } else {
                    u64 v97 = At<u64>((void*)v94, 0x0);
                    u64 v98 = At<u64>((void*)v97, 0x10);
                    u64 r8 = ((u64 (*)(u64))v98)(v94);
                    u64 m200;
                    if ((u32)r8 != 0xE860F513u) {
                        m200 = r8;
                    } else {
                        u64 r9 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r9, 0x0) = G_71017C1878;
                        At<u64>((void*)r9, 0x8) = 0x0;
                        At<u64>((void*)r9, 0x10) = 0x0;
                        At<void*>((void*)r9, 0x18) = self;
                        At<void*>((void*)r9, 0x20) = G_71008C7644;
                        At<u64>((void*)r9, 0x28) = 0x0;
                        At<u64>((void*)r9, 0x30) = 0x0;
                        At<void*>((void*)r9, 0x38) = (u8*)v94 + 0x8B0;
                        u64 v99 = At<u64>((void*)v94, 0x8B8);
                        At<u64>((void*)r9, 0x8) = v99;
                        At<u64>((void*)r9, 0x10) = 0x0;
                        if (!(v99 == 0)) {
                            At<u64>((void*)v99, 0x10) = r9;
                        }
                        u64 v100 = At<u64>((void*)v94, 0x8C0);
                        At<void*>((void*)v94, 0x8C0) = (u8*)v100 + 0x1;
                        u64 v101 = At<u64>((void*)v94, 0x8B0);
                        if (!(v101 != 0)) {
                            At<u64>((void*)v94, 0x8B0) = r9;
                        }
                        u64 v102 = At<u64>((void*)v94, 0x8B8);
                        if (!((u8*)v102 != (u8*)v99)) {
                            At<u64>((void*)v94, 0x8B8) = r9;
                        }
                        u64 v103 = self->mUnk88;
                        u64 m198;
                        if ((u8*)v103 != (u8*)r9) {
                            self->mUnk88 = r9;
                            u64 m196;
                            if (v103 == 0) {
                                m196 = r9;
                            } else {
                                u64 v104 = At<u64>((void*)v103, 0x0);
                                u64 v105 = At<u64>((void*)v104, 0x8);
                                u64 r10 = ((u64 (*)(u64))v105)(v103);
                                m196 = r10;
                            }
                            m198 = m196;
                        } else {
                            m198 = r9;
                        }
                        m200 = m198;
                    }
                    m203 = m200;
                }
                m206 = m203;
            }
            m209 = m206;
        }
        m212 = m209;
    }
    u64 v106 = self->mUnk20;
    u64 v107 = At<u64>((void*)v106, 0xF0);
    u64 v108 = (u64)(s32)At<u32>((void*)v106, 0xE8);
    u64 m227;
    if ((u32)v108 == 0) {
        u64 t101 = (u64)&((f32*)(v107))[v108];
        u64 m216;
        if ((u8*)v107 == (u8*)t101) {
            m216 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v109 = At<u64>((void*)v106, 0xB0);
            u64 t102 = (u64)(v107 - v107);
            u64 t103 = (u64)(v109 + t102);
            m216 = t103;
        }
        m227 = m216;
    } else {
        u64 t104 = (u64)(v108 << 2);
        u64 m220;
        u64 l30 = v107;
        u64 l31 = t104;
        for (;;) {
            u32 v110 = At<u32>((void*)l30, 0x0);
            if (v110 == 0x21C57D2Bu) {
                u64 t105 = (u64)&((f32*)(v107))[v108];
                if ((u8*)l30 == (u8*)t105) {
                    m220 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v111 = At<u64>((void*)v106, 0xB0);
                    u64 t106 = (u64)(l30 - v107);
                    u64 t107 = (u64)(v111 + t106);
                    m220 = t107;
                    break;
                }
            } else {
                u64 t108 = (u64)(l31 - 0x4ull);
                if (l31 != 0x4ull) {
                    u64 nl30 = (u64)((u64)l30 + 0x4);
                    u64 nl31 = t108;
                    l30 = nl30;
                    l31 = nl31;
                    continue;
                } else {
                    m220 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m227 = m220;
    }
    u32 v112 = At<u32>((void*)m227, 0x0);
    u64 m261;
    if ((u32)(v112 + 0x1u) == 0) {
        m261 = m212;
    } else {
        u64 t109 = (u64)((u64)v112 & 0x1FFFFull);
        u64 t110 = (u64)(t109 << 4);
        u64 t111 = (u64)((u8*)a1 + 0x570160) + t110;
        u64 v113 = At<u64>((void*)t111, 0x0);
        u64 m257;
        if (v113 == 0) {
            m257 = m212;
        } else {
            u32 v114 = At<u32>((void*)v113, 0x18);
            u64 m253;
            if (v114 != v112) {
                m253 = m212;
            } else {
                u32 v115 = (u32)At<u8>((void*)v113, 0x1C);
                u32 t112 = (u32)(v115 & 0x6u);
                u64 m249;
                if (t112 != 0x2u) {
                    m249 = m212;
                } else {
                    u64 v116 = At<u64>((void*)v113, 0x0);
                    u64 v117 = At<u64>((void*)v116, 0x10);
                    u64 r11 = ((u64 (*)(u64))v117)(v113);
                    u64 m245;
                    if ((u32)r11 != 0x21C57D2Bu) {
                        m245 = r11;
                    } else {
                        u64 r12 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r12, 0x0) = G_71017D4B50;
                        At<u64>((void*)r12, 0x8) = 0x0;
                        At<u64>((void*)r12, 0x10) = 0x0;
                        At<void*>((void*)r12, 0x18) = self;
                        At<void*>((void*)r12, 0x20) = G_7100CFB144;
                        At<u64>((void*)r12, 0x28) = 0x0;
                        At<u64>((void*)r12, 0x30) = 0x0;
                        At<void*>((void*)r12, 0x38) = (u8*)v113 + 0x200;
                        u64 v118 = At<u64>((void*)v113, 0x208);
                        At<u64>((void*)r12, 0x8) = v118;
                        At<u64>((void*)r12, 0x10) = 0x0;
                        if (!(v118 == 0)) {
                            At<u64>((void*)v118, 0x10) = r12;
                        }
                        u64 v119 = At<u64>((void*)v113, 0x210);
                        At<void*>((void*)v113, 0x210) = (u8*)v119 + 0x1;
                        u64 v120 = At<u64>((void*)v113, 0x200);
                        if (!(v120 != 0)) {
                            At<u64>((void*)v113, 0x200) = r12;
                        }
                        u64 v121 = At<u64>((void*)v113, 0x208);
                        if (!((u8*)v121 != (u8*)v118)) {
                            At<u64>((void*)v113, 0x208) = r12;
                        }
                        u64 v122 = self->mUnk80;
                        if ((u8*)v122 != (u8*)r12) {
                            self->mUnk80 = r12;
                            if (!(v122 == 0)) {
                                u64 v123 = At<u64>((void*)v122, 0x0);
                                u64 v124 = At<u64>((void*)v123, 0x8);
                                ((void (*)(u64))v124)(v122);
                            }
                        }
                        u64 v125 = self->mUnk20;
                        u32 v126 = (u32)self->mUnk1C;
                        u64 v127 = At<u64>((void*)v125, 0x90);
                        Fn_71001C2404((u8*)v127 + 0x2C0, (u8*)self + 0x40);
                        u64 v128 = self->mUnk48;
                        u64 m239;
                        if (v128 == 0) {
                            m239 = v128;
                        } else {
                            u32 t113 = (u32)(v126 & 0xF8u);
                            u64 v129 = At<u64>((void*)v128, 0x0);
                            u32 t114 = (u32)((t113 == 0xD8u) ? 1 : 0);
                            u64 v130 = At<u64>((void*)v129, 0x10);
                            u64 r15 = ((u64 (*)(u64, void*, u64))v130)(v128, (u8*)self + 0x40, (u64)t114);
                            m239 = r15;
                        }
                        m245 = m239;
                    }
                    m249 = m245;
                }
                m253 = m249;
            }
            m257 = m253;
        }
        m261 = m257;
    }
    return m261;
}
