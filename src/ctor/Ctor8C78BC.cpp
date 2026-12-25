// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C3D70[] __asm__("g_71017C3D70");
extern u8 G_71017DE650[] __asm__("g_71017DE650");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_71008C834C(u64, u64) __asm__("Fn_71008C834C");
u64 Fn_71008C84A4(u64, u64, void*) __asm__("Fn_71008C84A4");
u64 Fn_71008C8B94(void*, void*) __asm__("Fn_71008C8B94");
u64 Fn_71008C92A8(u64, u64, u64) __asm__("Fn_71008C92A8");
u64 Fn_71008C93C4(u64, u64) __asm__("Fn_71008C93C4");
u64 Fn_71008C9404(u64, u64) __asm__("Fn_71008C9404");
u64 Fn_71008C9448(u64, u64) __asm__("Fn_71008C9448");
u64 Fn_71008C96A8(u64) __asm__("Fn_71008C96A8");
u64 Fn_ActivateObject3C29A0(void*, void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init8C8618(void*, void*, u64) __asm__("_Z10Init8C8618P9Obj8C8618PhS1_");
u64 Fn_Init8C88A4(void*, void*, u64) __asm__("_Z10Init8C88A4P9Obj8C88A4PhS1_");
u64 Fn_Init8C977C(void*, void*, u64) __asm__("_Z10Init8C977CP9Obj8C977CPhS1_");
u64 Fn_Node55868C_ClearPending(void*, void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_SetBoolOption(u64, u64, u64) __asm__("_Z13SetBoolOptionP13OptionManagerPK8AssetRefb");
u64 Fn_SetFloatOption(u64, u64, f32) __asm__("_Z14SetFloatOptionP13OptionManagerPK8AssetReff");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8C78BC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u64 Init8C78BC(Obj8C78BC* self, u8* a1, u8* a2) __asm__("_ZN16COptionComponent13HandleMessageEP7MessageP12StateContext");

// 0x71008C78BC
u64 Init8C78BC(Obj8C78BC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xB8];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x5844454Bu) {
        u64 m287;
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x73DEBDF2u) {
                if (v0 != 0x76DECA5Cu) {
                    goto tail0;
                } else {
                    u64 v1 = At<u64>(a2, 0x48);
                    u64 v2 = self->mUnk30;
                    u32 v3 = At<u32>((void*)v1, 0x8);
                    u64 v4 = At<u64>(a1, 0x10);
                    u64 t0 = (u64)((v3 == 0x1344B4AAu) ? (u64)(u64)((u8*)v2 + 0x8) : (u64)(u64)((u8*)v1 + 0x8));
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    u64 t1 = (u64)((u8*)v5) + 0x81C08ull;
                    u64 v6 = At<u64>((void*)t1, 0x0);
                    return Fn_71008C84A4(v6, t0, (u8*)v1 + 0x1C);
                }
            } else {
                u32 v7 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v7 & 0xF8u);
                u64 m185;
                if (t2 != 0xD8u) {
                    m185 = (u64)(u64)self;
                } else {
                    u64 v8 = At<u64>(a1, 0x10);
                    u64 v9 = At<u64>(a2, 0x48);
                    u64 v10 = At<u64>((void*)v8, 0x8);
                    u64 t3 = (u64)((u8*)v10) + 0x81C08ull;
                    u64 v11 = At<u64>((void*)t3, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    u64 v13 = (u64)(s32)At<u32>((void*)v11, 0x28);
                    u64 t4 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x14u);
                    u64 m7;
                    if ((s32)(u32)v13 < (s32)0x1u) {
                        m7 = v12;
                    } else {
                        u64 t5 = (u64)&((f32*)(v13))[v13];
                        u32 v14 = At<u32>((void*)v9, 0x8);
                        u64 t6 = (u64)(t5 << 2);
                        u64 t7 = (u64)(((unsigned __int128)(u64)t6 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t8 = (u64)(t7 >> 4);
                        u64 m1;
                        u64 l0 = (u64)(u64)self;
                        u64 l1 = v12;
                        u64 l2 = t8;
                        for (;;) {
                            u64 t9 = (u64)(l2 >> 1);
                            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u64 t11 = (u64)(l2 + t10);
                            u64 t12 = (u64)(l1 + t9 * 0x14ull);
                            u32 v15 = At<u32>((void*)t12, 0x0);
                            u64 t13 = (u64)((v15 < v14) ? t11 : t9);
                            u64 t14 = (u64)((v15 < v14) ? (u64)(u64)((u8*)t12 + 0x14) : l1);
                            if ((s64)t13 > (s64)0x0ull) {
                                u64 nl0 = t10;
                                u64 nl1 = t14;
                                u64 nl2 = t13;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m1 = t14;
                                break;
                            }
                        }
                        m7 = m1;
                    }
                    u32 m20;
                    if ((u8*)t4 == (u8*)m7) {
                        goto tail2;
                    }
                    {
                        u32 v16 = At<u32>((void*)v9, 0x8);
                        u32 v17 = At<u32>((void*)m7, 0x0);
                        if (!(v16 >= v17)) {
                            goto tail2;
                        }
                        u64 v18 = At<u64>((void*)v11, 0x40);
                        if (v18 == 0) {
                            goto tail2;
                        }
                        u64 t15 = (u64)(m7 - v12);
                        u64 t16 = (u64)((s64)t15 >> 2);
                        u64 t17 = (u64)(t16 * 0x999999999999999Aull);
                        u64 t18 = (u64)((u8*)v18) + t17;
                        u32 v19 = (u32)At<u8>((void*)t18, 0x0);
                        u32 t19 = (u32)((v19 != 0x0u) ? 1 : 0);
                        m20 = t19;
                        goto tail3;
                    }
                    tail2:;
                    {
                        m20 = 0x0;
                    }
                    tail3:;
                    u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u8>((void*)r1, 0x18) = (u8)m20;
                    At<u32>((void*)r1, 0x8) = 0x1;
                    At<void*>((void*)r1, 0x0) = G_71017C3D70;
                    At<void*>((void*)r1, 0x10) = G_71017DE650;
                    At<void*>(loc8, 0x48) = (u8*)r1 + 0x10;
                    At<u64>(loc8, 0x50) = r1;
                    for (;;) {
                        u32 t20 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t21 = (u32)(t20 + 0x1u);
                        u32 t22 = t20;
                        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t23 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m26;
                    for (;;) {
                        u32 t24 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t25 = (u32)(t24 - 0x1u);
                        u32 t26 = t24;
                        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t27 != 0) {
                            continue;
                        } else {
                            m26 = t25;
                            break;
                        }
                    }
                    if ((s32)m26 <= (s32)0x0u) {
                        u64 v20 = At<u64>(G_7101825338, 0);
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        ((void (*)(void*))v21)(G_7101825338);
                    }
                    u64 v22 = self->mUnk20;
                    u32 v23 = self->mUnk18;
                    At<u32>(loc8, 0x10) = v23;
                    u64 v24 = At<u64>((void*)v22, 0x38);
                    At<u8>(loc8, 0x44) = 0x1;
                    Floats4f r3 = Fn_memcpy((loc8 + 0x14), v24, 0x30);
                    u64 v25 = self->mUnk10;
                    u64 v26 = At<u64>((void*)v25, 0x38);
                    u32 v27 = At<u32>((void*)v25, 0x30);
                    u64 t28 = (u64)(s32)v27;
                    u64 m40;
                    u64 m85;
                    u64 m86;
                    if (v27 == 0) {
                        m40 = v26;
                        goto tail4;
                    }
                    {
                        u64 t29 = (u64)(t28 << 6);
                        u64 l3 = t29;
                        u64 l4 = v26;
                        for (;;) {
                            u32 v28 = At<u32>((void*)l4, 0x0);
                            if (v28 == 0xD344495Au) {
                                m40 = l4;
                                goto tail4;
                            } else {
                                u64 t30 = (u64)(l3 - 0x40ull);
                                if (l3 != 0x40ull) {
                                    u64 nl3 = t30;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x40;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m85 = 0x0;
                        m86 = 0x0;
                        goto tail5;
                    }
                    tail4:;
                    {
                        u64 t31 = (u64)(v26 + (t28 << 6));
                        u64 m72;
                        u64 m73;
                        if ((u8*)m40 == (u8*)t31) {
                            m72 = 0x0;
                            m73 = 0x0;
                        } else {
                            u64 m61;
                            u64 m62;
                            f32 l5 = r3.f0;
                            f32 l6 = r3.f1;
                            f32 l7 = r3.f2;
                            f32 l8 = r3.f3;
                            u64 l9 = 0x0;
                            u64 l10 = m40;
                            u64 l11 = v26;
                            u64 l12 = (u64)v27;
                            for (;;) {
                                u64 v29 = At<u64>((void*)l10, 0x20);
                                u32 v30 = At<u32>((void*)v9, 0x8);
                                u32 v31 = At<u32>((void*)v29, 0x8);
                                u64 m52;
                                u64 m51;
                                u64 m48;
                                u64 m47;
                                if (v30 == v31) {
                                    goto tail6;
                                }
                                {
                                    if (!(v31 != 0x1344B4AAu)) {
                                        u64 v32 = self->mUnk30;
                                        u32 v33 = At<u32>((void*)v32, 0x8);
                                        if (!(v30 != v33)) {
                                            goto tail6;
                                        }
                                    }
                                    m52 = l12;
                                    m51 = l11;
                                    m48 = l9;
                                    m47 = 0x0;
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    Pair2 p4 = Fn_FireConnection(self, a1, l10, (loc8 + 0x48), (loc8 + 0x10));
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    u64 v34 = At<u64>((void*)v25, 0x38);
                                    u32 v35 = At<u32>((void*)v25, 0x30);
                                    m52 = (u64)v35;
                                    m51 = v34;
                                    m48 = y4;
                                    m47 = r4;
                                }
                                tail7:;
                                u64 t32 = (u64)(s32)(u32)m52;
                                u64 t33 = (u64)(m51 + (t32 << 6));
                                u64 m56;
                                if ((u8*)((u8*)l10 + 0x40) == (u8*)t33) {
                                    m56 = (u64)(u64)(u8*)l10 + 0x40;
                                } else {
                                    u64 m54;
                                    u64 l13 = (u64)(u64)(u8*)l10 + 0x40;
                                    for (;;) {
                                        u32 v36 = At<u32>((void*)l13, 0x0);
                                        if (v36 == 0xD344495Au) {
                                            m54 = l13;
                                            break;
                                        } else {
                                            if ((u8*)((u8*)l13 + 0x40) != (u8*)t33) {
                                                l13 = (u64)(u64)(u8*)l13 + 0x40;
                                                continue;
                                            } else {
                                                m54 = t33;
                                                break;
                                            }
                                        }
                                    }
                                    m56 = m54;
                                }
                                if ((u8*)m56 != (u8*)t31) {
                                    u64 nl9 = m48;
                                    u64 nl10 = m56;
                                    u64 nl11 = m51;
                                    u64 nl12 = m52;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m61 = m47;
                                    m62 = m48;
                                    break;
                                }
                            }
                            m72 = m61;
                            m73 = m62;
                        }
                        m85 = m72;
                        m86 = m73;
                    }
                    tail5:;
                    At<u64>(loc8, 0x0) = 0x0;
                    At<void*>(loc8, 0x8) = G_7101825338;
                    for (;;) {
                        u32 t34 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t35 = (u32)(t34 + 0x1u);
                        u32 t36 = t34;
                        u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t37 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v37 = self->mUnk10;
                    u64 v38 = At<u64>((void*)v37, 0x38);
                    u32 v39 = At<u32>((void*)v37, 0x30);
                    u64 t38 = (u64)(s32)v39;
                    u64 m101;
                    u64 m142;
                    if (v39 == 0) {
                        m101 = v38;
                        goto tail8;
                    }
                    {
                        u64 t39 = (u64)(t38 << 6);
                        u64 l14 = t39;
                        u64 l15 = v38;
                        for (;;) {
                            u32 v40 = At<u32>((void*)l15, 0x0);
                            if (v40 == 0x467E5417u) {
                                m101 = l15;
                                goto tail8;
                            } else {
                                u64 t40 = (u64)(l14 - 0x40ull);
                                if (l14 != 0x40ull) {
                                    u64 nl14 = t40;
                                    u64 nl15 = (u64)(u64)(u8*)l15 + 0x40;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m142 = m85;
                        goto tail9;
                    }
                    tail8:;
                    {
                        u64 t41 = (u64)(v38 + (t38 << 6));
                        u64 m130;
                        if ((u8*)m101 == (u8*)t41) {
                            m130 = m85;
                        } else {
                            u64 m119;
                            u64 l16 = m85;
                            u64 l17 = m86;
                            u64 l18 = m101;
                            u64 l19 = v38;
                            u64 l20 = (u64)v39;
                            for (;;) {
                                u64 v41 = At<u64>((void*)l18, 0x20);
                                u32 v42 = (u32)At<u8>((void*)v41, 0x8);
                                u64 m110;
                                u64 m109;
                                u64 m106;
                                u64 m107;
                                if (v42 != m20) {
                                    m110 = l20;
                                    m109 = l19;
                                    m106 = l16;
                                    m107 = l17;
                                } else {
                                    Pair2 p5 = Fn_FireConnection(self, a1, l18, (loc8 + 0x0), (loc8 + 0x10));
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    u64 v43 = At<u64>((void*)v37, 0x38);
                                    u32 v44 = At<u32>((void*)v37, 0x30);
                                    m110 = (u64)v44;
                                    m109 = v43;
                                    m106 = r5;
                                    m107 = y5;
                                }
                                u64 t42 = (u64)(s32)(u32)m110;
                                u64 t43 = (u64)(m109 + (t42 << 6));
                                u64 m114;
                                if ((u8*)((u8*)l18 + 0x40) == (u8*)t43) {
                                    m114 = (u64)(u64)(u8*)l18 + 0x40;
                                } else {
                                    u64 m112;
                                    u64 l21 = (u64)(u64)(u8*)l18 + 0x40;
                                    for (;;) {
                                        u32 v45 = At<u32>((void*)l21, 0x0);
                                        if (v45 == 0x467E5417u) {
                                            m112 = l21;
                                            break;
                                        } else {
                                            if ((u8*)((u8*)l21 + 0x40) != (u8*)t43) {
                                                l21 = (u64)(u64)(u8*)l21 + 0x40;
                                                continue;
                                            } else {
                                                m112 = t43;
                                                break;
                                            }
                                        }
                                    }
                                    m114 = m112;
                                }
                                if ((u8*)m114 != (u8*)t41) {
                                    u64 nl16 = m106;
                                    u64 nl17 = m107;
                                    u64 nl18 = m114;
                                    u64 nl19 = m109;
                                    u64 nl20 = m110;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    m119 = m106;
                                    break;
                                }
                            }
                            m130 = m119;
                        }
                        m142 = m130;
                    }
                    tail9:;
                    u64 v46 = At<u64>(loc8, 0x8);
                    u32 m152;
                    for (;;) {
                        u32 t44 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t45 = (u32)(t44 - 0x1u);
                        u32 t46 = t44;
                        u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t47 != 0) {
                            continue;
                        } else {
                            m152 = t45;
                            break;
                        }
                    }
                    u64 m157;
                    if ((s32)m152 <= (s32)0x0u) {
                        u64 v47 = At<u64>(loc8, 0x8);
                        u64 v48 = At<u64>((void*)v47, 0x0);
                        u64 v49 = At<u64>((void*)v48, 0x8);
                        u64 r6 = ((u64 (*)(u64))v49)(v47);
                        m157 = r6;
                    } else {
                        m157 = m142;
                    }
                    u64 v50 = At<u64>(loc8, 0x50);
                    u32 m165;
                    for (;;) {
                        u32 t48 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t49 = (u32)(t48 - 0x1u);
                        u32 t50 = t48;
                        u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t51 != 0) {
                            continue;
                        } else {
                            m165 = t49;
                            break;
                        }
                    }
                    u64 m170;
                    if ((s32)m165 > (s32)0x0u) {
                        m170 = m157;
                    } else {
                        u64 v51 = At<u64>(loc8, 0x50);
                        u64 v52 = At<u64>((void*)v51, 0x0);
                        u64 v53 = At<u64>((void*)v52, 0x8);
                        u64 r7 = ((u64 (*)(u64))v53)(v51);
                        m170 = r7;
                    }
                    m185 = m170;
                }
                m287 = m185;
                goto tail1;
            }
        } else {
            u64 v54 = self->mUnk48;
            if (!(v54 == 0)) {
                u64 v55 = At<u64>((void*)v54, 0x0);
                u64 v56 = At<u64>((void*)v55, 0x8);
                ((void (*)(u64, void*))v56)(v54, (u8*)self + 0x40);
            }
            u64 v57 = self->mUnk88;
            self->mUnk48 = 0x0;
            if (v57 != 0) {
                self->mUnk88 = 0x0;
                u64 v58 = At<u64>((void*)v57, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x8);
                ((void (*)(u64))v59)(v57);
            }
            u64 v60 = self->mUnk90;
            if (v60 != 0) {
                self->mUnk90 = 0x0;
                u64 v61 = At<u64>((void*)v60, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x8);
                ((void (*)(u64))v62)(v60);
            }
            u64 v63 = self->mUnk98;
            if (v63 != 0) {
                self->mUnk98 = 0x0;
                u64 v64 = At<u64>((void*)v63, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x8);
                ((void (*)(u64))v65)(v63);
            }
            u64 v66 = self->mUnkA0;
            if (v66 != 0) {
                self->mUnkA0 = 0x0;
                u64 v67 = At<u64>((void*)v66, 0x0);
                u64 v68 = At<u64>((void*)v67, 0x8);
                return ((u64 (*)(u64, u64))v68)(v66, v68);
            } else {
                m287 = v66;
                goto tail1;
            }
        }
        tail1:;
        {
            return m287;
        }
    } else {
        if ((s32)v0 > (s32)0x23FEB44u) {
            if ((s32)v0 <= (s32)0x36402927u) {
                if (v0 != 0x3BB588Du) {
                    if (v0 != 0x23FEB45u) {
                        if (v0 != 0x2F53F211u) {
                            goto tail0;
                        } else {
                            u64 v69 = At<u64>(a2, 0x48);
                            return Fn_Init8C977C(self, a1, v69);
                        }
                    } else {
                        u64 v70 = At<u64>(a2, 0x48);
                        u64 v71 = self->mUnk30;
                        u32 v72 = At<u32>((void*)v70, 0x8);
                        u32 v73 = At<u32>((void*)v70, 0x1C);
                        u64 v74 = At<u64>(a1, 0x10);
                        u64 t52 = (u64)((v72 == 0x1344B4AAu) ? (u64)(u64)((u8*)v71 + 0x8) : (u64)(u64)((u8*)v70 + 0x8));
                        u64 v75 = At<u64>((void*)v74, 0x8);
                        u64 t53 = (u64)((u8*)v75) + 0x81C08ull;
                        u64 v76 = At<u64>((void*)t53, 0x0);
                        return Fn_71008C92A8(v76, t52, (u64)v73);
                    }
                } else {
                    u64 v77 = At<u64>(a2, 0x48);
                    return Fn_Init8C88A4(self, a1, v77);
                }
            } else {
                if ((s32)v0 > (s32)0x41434D4Fu) {
                    if ((s32)v0 > (s32)0x49434D4Fu) {
                        if (v0 == 0x49434D50u) {
                            return Fn_Node55868C_ClearPending(self, a1, a2);
                        } else {
                            if (v0 != 0x49435456u) {
                                goto tail0;
                            } else {
                                return Fn_71005072C4(self, a1);
                            }
                        }
                    } else {
                        if (v0 == 0x41434D50u) {
                            return Fn_ActivateObject3C29A0(self, a1, a2);
                        } else {
                            if (v0 != 0x41435456u) {
                                goto tail0;
                            } else {
                                return Fn_7100507A34(self, a1);
                            }
                        }
                    }
                } else {
                    if (v0 != 0x36402928u) {
                        goto tail0;
                    } else {
                        u64 v78 = At<u64>(a2, 0x48);
                        u64 v79 = self->mUnk30;
                        u32 v80 = At<u32>((void*)v78, 0x8);
                        u64 v81 = At<u64>(a1, 0x10);
                        u64 t54 = (u64)((v80 == 0x1344B4AAu) ? (u64)(u64)((u8*)v79 + 0x8) : (u64)(u64)((u8*)v78 + 0x8));
                        u64 v82 = At<u64>((void*)v81, 0x8);
                        u64 t55 = (u64)((u8*)v82) + 0x81C08ull;
                        u64 v83 = At<u64>((void*)t55, 0x0);
                        return Fn_71008C834C(v83, t54);
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0xE98943EDu) {
                if ((s32)v0 <= (s32)0xE1062647u) {
                    if (v0 != 0xD07FB935u) {
                        if (v0 == 0x876B833Fu) {
                            u64 v84 = At<u64>(a1, 0x10);
                            u64 v85 = At<u64>((void*)v84, 0x8);
                            u64 t56 = (u64)((u8*)v85) + 0x81C08ull;
                            u64 v86 = At<u64>((void*)t56, 0x0);
                            return Fn_71008C96A8(v86);
                        } else {
                            if (v0 != 0xC64687F7u) {
                                goto tail0;
                            } else {
                                u64 v87 = At<u64>(a2, 0x48);
                                u64 v88 = self->mUnk30;
                                u32 v89 = At<u32>((void*)v87, 0x8);
                                u64 v90 = At<u64>(a1, 0x10);
                                u64 t57 = (u64)((v89 == 0x1344B4AAu) ? (u64)(u64)((u8*)v88 + 0x8) : (u64)(u64)((u8*)v87 + 0x8));
                                u64 v91 = At<u64>((void*)v90, 0x8);
                                u64 t58 = (u64)((u8*)v91) + 0x81C08ull;
                                u64 v92 = At<u64>((void*)t58, 0x0);
                                return Fn_71008C9404(v92, t57);
                            }
                        }
                    } else {
                        return Fn_71008C8B94(self, a1);
                    }
                } else {
                    if (v0 != 0xE2C3B1AEu) {
                        if (v0 != 0xE1062648u) {
                            goto tail0;
                        } else {
                            u64 v93 = At<u64>(a2, 0x48);
                            u64 v94 = self->mUnk30;
                            u32 v95 = At<u32>((void*)v93, 0x8);
                            f32 v96 = At<f32>((void*)v93, 0x1C);
                            u64 v97 = At<u64>(a1, 0x10);
                            u64 t59 = (u64)((v95 == 0x1344B4AAu) ? (u64)(u64)((u8*)v94 + 0x8) : (u64)(u64)((u8*)v93 + 0x8));
                            u64 v98 = At<u64>((void*)v97, 0x8);
                            u64 t60 = (u64)((u8*)v98) + 0x81C08ull;
                            u64 v99 = At<u64>((void*)t60, 0x0);
                            return Fn_SetFloatOption(v99, t59, v96);
                        }
                    } else {
                        u64 v100 = At<u64>(a2, 0x48);
                        return Fn_Init8C8618(self, a1, v100);
                    }
                }
            } else {
                if (v0 != 0xF54DE4BCu) {
                    if (v0 == 0xE98943EEu) {
                        u64 v101 = At<u64>(a2, 0x48);
                        u64 v102 = self->mUnk30;
                        u32 v103 = At<u32>((void*)v101, 0x8);
                        u64 v104 = At<u64>(a1, 0x10);
                        u64 t61 = (u64)((v103 == 0x1344B4AAu) ? (u64)(u64)((u8*)v102 + 0x8) : (u64)(u64)((u8*)v101 + 0x8));
                        u64 v105 = At<u64>((void*)v104, 0x8);
                        u64 t62 = (u64)((u8*)v105) + 0x81C08ull;
                        u64 v106 = At<u64>((void*)t62, 0x0);
                        return Fn_71008C9448(v106, t61);
                    } else {
                        if (v0 != 0xF4D6C5F9u) {
                            goto tail0;
                        } else {
                            u64 v107 = At<u64>(a2, 0x48);
                            u64 v108 = self->mUnk30;
                            u32 v109 = At<u32>((void*)v107, 0x8);
                            u64 v110 = At<u64>(a1, 0x10);
                            u64 t63 = (u64)((v109 == 0x1344B4AAu) ? (u64)(u64)((u8*)v108 + 0x8) : (u64)(u64)((u8*)v107 + 0x8));
                            u64 v111 = At<u64>((void*)v110, 0x8);
                            u64 t64 = (u64)((u8*)v111) + 0x81C08ull;
                            u64 v112 = At<u64>((void*)t64, 0x0);
                            return Fn_71008C93C4(v112, t63);
                        }
                    }
                } else {
                    u64 v113 = At<u64>(a2, 0x48);
                    u64 v114 = self->mUnk30;
                    u32 v115 = At<u32>((void*)v113, 0x8);
                    u32 v116 = (u32)At<u8>((void*)v113, 0x1C);
                    u64 v117 = At<u64>(a1, 0x10);
                    u64 t65 = (u64)((v115 == 0x1344B4AAu) ? (u64)(u64)((u8*)v114 + 0x8) : (u64)(u64)((u8*)v113 + 0x8));
                    u64 v118 = At<u64>((void*)v117, 0x8);
                    u64 t66 = (u64)((u8*)v118) + 0x81C08ull;
                    u64 v119 = At<u64>((void*)t66, 0x0);
                    return Fn_SetBoolOption(v119, t65, (u64)v116);
                }
            }
        }
    }
    tail0:;
    {
        return Fn_710042FD18(self, a1);
    }
}
