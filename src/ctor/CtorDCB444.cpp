// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_1(void*, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjDCB444 {
    u8 mPad0[0x318];
    u32 mUnk318;  // 0x318
    u8 mPad31C[0x4];
    u64 mUnk320;  // 0x320
};

void Fn_7100DCB444(ObjDCB444* self, u8* a1) __asm__("Fn_7100DCB444");

// 0x7100DCB444
void Fn_7100DCB444(ObjDCB444* self, u8* a1) {
    u8 t0 = __atomic_load_n((u8*)((u8*)a1 + 0x8), __ATOMIC_ACQUIRE);
    void* m27;
    if ((u32)t0 == 0x3u) {
        m27 = self;
        goto tail0;
    } else {
        if ((u32)t0 != 0x2u) {
            return;
        } else {
            u32 v0 = self->mUnk318;
            if (!(v0 == 0)) {
                Fn_nn_os((u8*)self + 0x2F8);
                u64 v1 = self->mUnk320;
                u64 v2 = (u64)(s32)self->mUnk318;
                u64 m2;
                if ((u32)v2 == 0) {
                    m2 = v1;
                    goto tail1;
                }
                {
                    u64 t1 = (u64)(v2 << 3);
                    u64 l0 = v1;
                    u64 l1 = t1;
                    for (;;) {
                        u64 v3 = At<u64>((void*)l0, 0x0);
                        if (v3 == (u64)(u64)a1) {
                            m2 = l0;
                            goto tail1;
                        } else {
                            u64 t2 = (u64)(l1 - 0x8ull);
                            if (l1 != 0x8ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x8);
                                u64 nl1 = t2;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    goto tail2;
                }
                tail1:;
                {
                    u64 t3 = (u64)&((u64*)(v1))[v2];
                    if (!(m2 == t3)) {
                        u64 t4 = (u64)(m2 - v1);
                        u64 t5 = (u64)((s64)t4 >> 3);
                        u64 m8;
                        if (t3 == (u64)((u64)m2 + 0x8)) {
                            m8 = t5;
                        } else {
                            u64 l2 = (u64)((u64)m2 + 0x8);
                            u64 l3 = t5;
                            for (;;) {
                                u64 v4 = At<u64>((void*)l2, 0x0);
                                u64 t6 = (u64)&((u64*)(v1))[l3];
                                At<u64>((void*)t6, 0x0) = v4;
                                u64 v5 = self->mUnk320;
                                u64 v6 = (u64)(s32)self->mUnk318;
                                u64 t7 = (u64)(v5 + (v6 << 3));
                                if ((u64)((u64)l2 + 0x8) != t7) {
                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                    u64 nl3 = (u64)((u64)l3 + 0x1);
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m8 = (u64)((u64)l3 + 0x1);
                        }
                        self->mUnk318 = (u32)m8;
                    }
                }
                tail2:;
                Fn_nn_os_1((u8*)self + 0x2F8, 0x0);
            }
            m27 = self;
            goto tail0;
        }
    }
    tail0:;
    {
        Fn_nn_os((u8*)m27 + 0x2B8);
        u64 v7 = At<u64>((void*)m27, 0x2E0);
        u32 v8 = At<u32>((void*)m27, 0x2D8);
        u64 t8 = (u64)(s32)v8;
        u64 m75;
        u64 m123;
        if (v8 == 0) {
            m75 = v7;
            goto tail4;
        }
        {
            u64 t9 = (u64)(t8 << 3);
            u64 m71;
            u8* l4 = (u8*)(v7);
            u8* e5 = (u8*)((u64)(l4 + (t9)));
            for (;;) {
                u64 v9 = At<u64>(l4, 0x0);
                if (v9 == (u64)(u64)a1) {
                    m75 = (u64)l4;
                    goto tail4;
                } else {
                    u8* nl4 = l4 + 0x8;
                    if (nl4 != e5) {
                        l4 = nl4;
                        continue;
                    } else {
                        u32 v10 = At<u32>((void*)m27, 0x2DC);
                        u32 t11 = (u32)(v8 + 0x1u);
                        u32 m53;
                        u32 m51;
                        u64 m52;
                        u64 m50;
                        if (t11 <= v10) {
                            goto tail5;
                        }
                        {
                            if ((((u32)(v10 + 0x21u) < v10) && (u32)(v10 + 0x21u) != 0)) {
                                goto tail5;
                            }
                            u64 t12 = (u64)(s32)v10;
                            u64 t13 = (u64)(t12 + 0x20ull);
                            u64 m37;
                            u64 m35;
                            u64 m34;
                            u64 m41;
                            u64 m42;
                            u64 m29;
                            u64 m30;
                            if (t13 == 0) {
                                if (!(v8 == 0)) {
                                    m37 = t8;
                                    m35 = 0x0;
                                    m34 = v7;
                                    goto tail6;
                                }
                                m29 = v7;
                                m30 = 0x0;
                            } else {
                                u64 t14 = (u64)(t13 << 3);
                                u64 r3 = Fn__ZnamPKcPv(t14, G_71013B3A56, 0x0);
                                u32 v11 = At<u32>((void*)m27, 0x2D8);
                                u64 t15 = (u64)(s32)v11;
                                u64 v12 = At<u64>((void*)m27, 0x2E0);
                                if (v11 != 0) {
                                    m37 = t15;
                                    m35 = r3;
                                    m34 = v12;
                                    goto tail6;
                                }
                                m29 = v12;
                                m30 = r3;
                            }
                            m41 = m29;
                            m42 = m30;
                            goto tail7;
                            tail6:;
                            {
                                u64 t16 = (u64)(m37 << 3);
                                u64 l6 = m34;
                                u8* l8 = (u8*)(m35);
                                u8* e7 = (u8*)((u64)(l8 + (t16)));
                                for (;;) {
                                    u64 v13 = At<u64>((void*)l6, 0x0);
                                    At<u64>(l8, 0x0) = v13;
                                    u8* nl8 = l8 + 0x8;
                                    if (nl8 != e7) {
                                        u64 nl6 = (u64)((u64)l6 + 0x8);
                                        l6 = nl6;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v14 = At<u64>((void*)m27, 0x2E0);
                                m41 = v14;
                                m42 = m35;
                            }
                            tail7:;
                            u64 m48;
                            if (m41 == 0) {
                                m48 = m41;
                            } else {
                                u64 v15 = At<u64>(G_710182C348, 0x10);
                                u64 v16 = At<u64>(G_710182C348, 0);
                                u64 t18 = (u64)(m41 - v16);
                                u64 t19 = (u64)(t18 >> 17);
                                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                                u64 t21 = (u64)((u8*)v15) + t20;
                                u64 v17 = At<u64>((void*)t21, 0x0);
                                u64 v18 = G_710182C368;
                                u64 t22 = (u64)((v17 == 0x0ull) ? v18 : v17);
                                u64 m46;
                                if (t22 == 0) {
                                    m46 = m41;
                                } else {
                                    u64 v19 = At<u64>((void*)t22, 0x0);
                                    u64 v20 = At<u64>((void*)v19, 0x30);
                                    Pair2 p4 = ((Pair2 (*)(u64, u64))v20)(t22, m41);
                                    u64 y4 = p4.y;
                                    m46 = y4;
                                }
                                m48 = m46;
                            }
                            u32 v21 = At<u32>((void*)m27, 0x2D8);
                            At<u64>((void*)m27, 0x2E0) = m42;
                            At<u32>((void*)m27, 0x2DC) = (u32)t13;
                            m53 = v21;
                            m51 = (u32)t13;
                            m52 = m42;
                            m50 = m48;
                            goto tail8;
                        }
                        tail5:;
                        {
                            m53 = v8;
                            m51 = v10;
                            m52 = v7;
                            m50 = v7;
                        }
                        tail8:;
                        u32 m69;
                        u64 m68;
                        u64 m67;
                        if ((s32)m53 < (s32)m51) {
                            m69 = m53;
                            m68 = m52;
                            m67 = m50;
                        } else {
                            u32 t23 = (u32)(m51 << 1);
                            u32 t24 = (u32)((m51 == 0x0u) ? 0x4u : t23);
                            u32 m65;
                            u64 m64;
                            u64 m63;
                            if (m51 >= t24) {
                                m65 = m53;
                                m64 = m52;
                                m63 = m50;
                            } else {
                                u64 t25 = (u64)((u64)((s64)(u64)((u64)t24 << 32) >> 32) << 3);
                                u64 r5 = Fn__ZnamPKcPv(t25, G_71013B3A56, 0x0);
                                u64 v22 = At<u64>((void*)m27, 0x2E0);
                                u64 v23 = (u64)(s32)At<u32>((void*)m27, 0x2D8);
                                u64 m56;
                                if ((u32)v23 == 0) {
                                    m56 = v22;
                                } else {
                                    u64 t26 = (u64)(v23 << 3);
                                    u64 l9 = v22;
                                    u64 l10 = t26;
                                    u64 l11 = r5;
                                    for (;;) {
                                        u64 v24 = At<u64>((void*)l9, 0x0);
                                        u64 t27 = (u64)(l10 - 0x8ull);
                                        At<u64>((void*)l11, 0x0) = v24;
                                        if (l10 != 0x8ull) {
                                            u64 nl9 = (u64)((u64)l9 + 0x8);
                                            u64 nl10 = t27;
                                            u64 nl11 = (u64)((u64)l11 + 0x8);
                                            l9 = nl9;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v25 = At<u64>((void*)m27, 0x2E0);
                                    m56 = v25;
                                }
                                u64 m61;
                                if (m56 == 0) {
                                    m61 = m56;
                                } else {
                                    u64 v26 = At<u64>(G_710182C348, 0x10);
                                    u64 v27 = At<u64>(G_710182C348, 0);
                                    u64 t28 = (u64)(m56 - v27);
                                    u64 t29 = (u64)(t28 >> 17);
                                    u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
                                    u64 t31 = (u64)((u8*)v26) + t30;
                                    u64 v28 = At<u64>((void*)t31, 0x0);
                                    u64 v29 = G_710182C368;
                                    u64 t32 = (u64)((v28 == 0x0ull) ? v29 : v28);
                                    u64 m59;
                                    if (t32 == 0) {
                                        m59 = m56;
                                    } else {
                                        u64 v30 = At<u64>((void*)t32, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x30);
                                        Pair2 p6 = ((Pair2 (*)(u64, u64))v31)(t32, m56);
                                        u64 y6 = p6.y;
                                        m59 = y6;
                                    }
                                    m61 = m59;
                                }
                                u32 v32 = At<u32>((void*)m27, 0x2D8);
                                At<u64>((void*)m27, 0x2E0) = r5;
                                At<u32>((void*)m27, 0x2DC) = t24;
                                m65 = v32;
                                m64 = r5;
                                m63 = m61;
                            }
                            m69 = m65;
                            m68 = m64;
                            m67 = m63;
                        }
                        u32 t33 = (u32)(m69 + 0x1u);
                        At<u32>((void*)m27, 0x2D8) = t33;
                        u64 t34 = (u64)((u8*)m68) + ((u64)(s32)m69 << 3);
                        At<void*>((void*)t34, 0x0) = a1;
                        m71 = m67;
                        break;
                    }
                }
            }
            m123 = m71;
            goto tail9;
        }
        tail4:;
        {
            u64 t35 = (u64)(v7 + ((u64)(s32)v8 << 3));
            u64 m119;
            if (m75 != t35) {
                m119 = v7;
            } else {
                u32 v33 = At<u32>((void*)m27, 0x2DC);
                u32 t36 = (u32)(v8 + 0x1u);
                u32 m101;
                u32 m99;
                u64 m100;
                u64 m98;
                if (t36 <= v33) {
                    goto tail10;
                }
                {
                    if ((((u32)(v33 + 0x21u) < v33) && (u32)(v33 + 0x21u) != 0)) {
                        goto tail10;
                    }
                    u64 t37 = (u64)(s32)v33;
                    u64 t38 = (u64)(t37 + 0x20ull);
                    u64 m85;
                    u64 m83;
                    u64 m82;
                    u64 m89;
                    u64 m90;
                    u64 m77;
                    u64 m78;
                    if (t38 == 0) {
                        if (!(v8 == 0)) {
                            m85 = t8;
                            m83 = 0x0;
                            m82 = v7;
                            goto tail11;
                        }
                        m77 = v7;
                        m78 = 0x0;
                    } else {
                        u64 t39 = (u64)(t38 << 3);
                        u64 r7 = Fn__ZnamPKcPv(t39, G_71013B3A56, 0x0);
                        u32 v34 = At<u32>((void*)m27, 0x2D8);
                        u64 t40 = (u64)(s32)v34;
                        u64 v35 = At<u64>((void*)m27, 0x2E0);
                        if (v34 != 0) {
                            m85 = t40;
                            m83 = r7;
                            m82 = v35;
                            goto tail11;
                        }
                        m77 = v35;
                        m78 = r7;
                    }
                    m89 = m77;
                    m90 = m78;
                    goto tail12;
                    tail11:;
                    {
                        u64 t41 = (u64)(m85 << 3);
                        u64 l12 = m82;
                        u64 l13 = t41;
                        u64 l14 = m83;
                        for (;;) {
                            u64 v36 = At<u64>((void*)l12, 0x0);
                            u64 t42 = (u64)(l13 - 0x8ull);
                            At<u64>((void*)l14, 0x0) = v36;
                            if (l13 != 0x8ull) {
                                u64 nl12 = (u64)((u64)l12 + 0x8);
                                u64 nl13 = t42;
                                u64 nl14 = (u64)((u64)l14 + 0x8);
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v37 = At<u64>((void*)m27, 0x2E0);
                        m89 = v37;
                        m90 = m83;
                    }
                    tail12:;
                    u64 m96;
                    if (m89 == 0) {
                        m96 = m89;
                    } else {
                        u64 v38 = At<u64>(G_710182C348, 0x10);
                        u64 v39 = At<u64>(G_710182C348, 0);
                        u64 t43 = (u64)(m89 - v39);
                        u64 t44 = (u64)(t43 >> 17);
                        u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                        u64 t46 = (u64)((u8*)v38) + t45;
                        u64 v40 = At<u64>((void*)t46, 0x0);
                        u64 v41 = G_710182C368;
                        u64 t47 = (u64)((v40 == 0x0ull) ? v41 : v40);
                        u64 m94;
                        if (t47 == 0) {
                            m94 = m89;
                        } else {
                            u64 v42 = At<u64>((void*)t47, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x30);
                            Pair2 p8 = ((Pair2 (*)(u64, u64))v43)(t47, m89);
                            u64 y8 = p8.y;
                            m94 = y8;
                        }
                        m96 = m94;
                    }
                    u32 v44 = At<u32>((void*)m27, 0x2D8);
                    At<u64>((void*)m27, 0x2E0) = m90;
                    At<u32>((void*)m27, 0x2DC) = (u32)t38;
                    m101 = v44;
                    m99 = (u32)t38;
                    m100 = m90;
                    m98 = m96;
                    goto tail13;
                }
                tail10:;
                {
                    m101 = v8;
                    m99 = v33;
                    m100 = v7;
                    m98 = v7;
                }
                tail13:;
                u32 m117;
                u64 m116;
                u64 m115;
                if ((s32)m101 < (s32)m99) {
                    m117 = m101;
                    m116 = m100;
                    m115 = m98;
                } else {
                    u32 t48 = (u32)(m99 << 1);
                    u32 t49 = (u32)((m99 == 0x0u) ? 0x4u : t48);
                    u32 m113;
                    u64 m112;
                    u64 m111;
                    if (m99 >= t49) {
                        m113 = m101;
                        m112 = m100;
                        m111 = m98;
                    } else {
                        u64 t50 = (u64)((u64)((s64)(u64)((u64)t49 << 32) >> 32) << 3);
                        u64 r9 = Fn__ZnamPKcPv(t50, G_71013B3A56, 0x0);
                        u64 v45 = At<u64>((void*)m27, 0x2E0);
                        u64 v46 = (u64)(s32)At<u32>((void*)m27, 0x2D8);
                        u64 m104;
                        if ((u32)v46 == 0) {
                            m104 = v45;
                        } else {
                            u64 t51 = (u64)(v46 << 3);
                            u64 l15 = v45;
                            u64 l16 = t51;
                            u64 l17 = r9;
                            for (;;) {
                                u64 v47 = At<u64>((void*)l15, 0x0);
                                u64 t52 = (u64)(l16 - 0x8ull);
                                At<u64>((void*)l17, 0x0) = v47;
                                if (l16 != 0x8ull) {
                                    u64 nl15 = (u64)((u64)l15 + 0x8);
                                    u64 nl16 = t52;
                                    u64 nl17 = (u64)((u64)l17 + 0x8);
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v48 = At<u64>((void*)m27, 0x2E0);
                            m104 = v48;
                        }
                        u64 m109;
                        if (m104 == 0) {
                            m109 = m104;
                        } else {
                            u64 v49 = At<u64>(G_710182C348, 0x10);
                            u64 v50 = At<u64>(G_710182C348, 0);
                            u64 t53 = (u64)(m104 - v50);
                            u64 t54 = (u64)(t53 >> 17);
                            u64 t55 = (u64)(t54 & 0x7FFFFFFFFFF8ull);
                            u64 t56 = (u64)((u8*)v49) + t55;
                            u64 v51 = At<u64>((void*)t56, 0x0);
                            u64 v52 = G_710182C368;
                            u64 t57 = (u64)((v51 == 0x0ull) ? v52 : v51);
                            u64 m107;
                            if (t57 == 0) {
                                m107 = m104;
                            } else {
                                u64 v53 = At<u64>((void*)t57, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x30);
                                Pair2 p10 = ((Pair2 (*)(u64, u64))v54)(t57, m104);
                                u64 y10 = p10.y;
                                m107 = y10;
                            }
                            m109 = m107;
                        }
                        u32 v55 = At<u32>((void*)m27, 0x2D8);
                        At<u64>((void*)m27, 0x2E0) = r9;
                        At<u32>((void*)m27, 0x2DC) = t49;
                        m113 = v55;
                        m112 = r9;
                        m111 = m109;
                    }
                    m117 = m113;
                    m116 = m112;
                    m115 = m111;
                }
                u32 t58 = (u32)(m117 + 0x1u);
                At<u32>((void*)m27, 0x2D8) = t58;
                u64 t59 = (u64)((u8*)m116) + ((u64)(s32)m117 << 3);
                At<void*>((void*)t59, 0x0) = a1;
                m119 = m115;
            }
            m123 = m119;
        }
        tail9:;
        Fn_nn_os_1((u8*)m27 + 0x2B8, m123);
        return;
    }
}
