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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100BA5920(u64, u64) __asm__("Fn_7100BA5920");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
u64 Fn_nn_os_4(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj30D8D0 {
    u8 mData[1];
};

u64 Fn_710030D8D0(Obj30D8D0* self, u64 a1, u8* a2) __asm__("Fn_710030D8D0");

// 0x710030D8D0
u64 Fn_710030D8D0(Obj30D8D0* self, u64 a1, u8* a2) {
    Floats4f r0 = Fn_nn_os((u8*)self + 0x68);
    u64 t0 = (u64)((u64)((u64)self + 0x8) + ((u64)(s32)(u32)a1 << 4));
    u64 v0 = (u64)(s32)At<u32>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)t0, 0x8);
    if ((u32)v0 == 0) {
        u64 t1 = (u64)(s32)(u32)a1;
        u32 t2 = (u32)((u32)v0 + 0x1u);
        u64 t3 = (u64)((u64)((u64)self + 0x8) + (t1 << 4));
        u32 v2 = At<u32>((void*)t3, 0x4);
        u64 m20;
        u32 m19;
        if (v2 < t2) {
            u64 t4 = (u64)((u64)((s64)(u64)((u64)t2 << 32) >> 32) << 4);
            Pair2 p1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v3 = At<u64>((void*)t0, 0x8);
            u64 v4 = (u64)(s32)At<u32>((void*)t0, 0x0);
            u64 m11;
            if ((u32)v4 == 0) {
                m11 = v3;
            } else {
                u64 t5 = (u64)(v3 + (v4 << 4));
                u64 v5 = (u64)Got_7101822E08;
                u64 l0 = r1;
                u64 l1 = v3;
                for (;;) {
                    u64 v6 = At<u64>((void*)l1, 0x0);
                    At<u64>((void*)l0, 0x0) = v6;
                    u64 v7 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)l0, 0x8) = v7;
                    At<u64>((void*)l1, 0x0) = 0x0;
                    At<u64>((void*)l1, 0x8) = v5;
                    for (;;) {
                        u32 t6 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t7 = (u32)(t6 + 0x1u);
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l1 + 0x10) != t5) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = At<u64>((void*)t0, 0x8);
                u64 v9 = (u64)(s32)At<u32>((void*)t0, 0x0);
                u64 m9;
                if ((u32)v9 == 0) {
                    m9 = v8;
                } else {
                    u64 t10 = (u64)(v8 + (v9 << 4));
                    u64 l2 = y1;
                    u64 l3 = v8;
                    for (;;) {
                        u64 v10 = At<u64>((void*)l3, 0x8);
                        u32 m5;
                        for (;;) {
                            u32 t11 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t12 = (u32)(t11 - 0x1u);
                            u32 t13 = t11;
                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t14 != 0) {
                                continue;
                            } else {
                                m5 = t12;
                                break;
                            }
                        }
                        u64 m6;
                        if ((s32)m5 <= (s32)0x0u) {
                            u64 v11 = At<u64>((void*)l3, 0x8);
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            Pair2 p2 = ((Pair2 (*)(u64))v13)(v11);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            m6 = y2;
                        } else {
                            m6 = l2;
                        }
                        if ((u64)((u64)l3 + 0x10) != t10) {
                            u64 nl2 = m6;
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v14 = At<u64>((void*)t0, 0x8);
                    m9 = v14;
                }
                m11 = m9;
            }
            Fn_Free(m11);
            u32 v15 = At<u32>((void*)t0, 0x0);
            At<u64>((void*)t0, 0x8) = r1;
            At<u32>((void*)t3, 0x4) = t2;
            m20 = (u64)v15;
            m19 = t2;
        } else {
            m20 = v0;
            m19 = v2;
        }
        u64 m27;
        if ((s32)(u32)m20 >= (s32)m19) {
            u32 t15 = (u32)(m19 << 1);
            u32 t16 = (u32)((m19 == 0x0u) ? 0x4u : t15);
            u64 t17 = (u64)(s32)t16;
            Fn_7100BA5920(t0, t17);
            u32 v16 = At<u32>((void*)t0, 0x0);
            m27 = (u64)v16;
        } else {
            m27 = m20;
        }
        u64 v17 = At<u64>((void*)t0, 0x8);
        u32 t18 = (u32)((u32)m27 + 0x1u);
        At<u32>((void*)t0, 0x0) = t18;
        u64 t19 = (u64)(v17 + ((u64)(s32)(u32)m27 << 4));
        u64 v18 = At<u64>(a2, 0x0);
        At<u64>((void*)t19, 0x0) = v18;
        u64 v19 = At<u64>(a2, 0x8);
        At<u64>((void*)t19, 0x8) = v19;
        for (;;) {
            u32 t20 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
            u32 t21 = (u32)(t20 + 0x1u);
            u32 t22 = t20;
            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t23 != 0) {
                continue;
            } else {
                break;
            }
        }
    } else {
        u64 t24 = (u64)(v1 + (v0 << 4));
        f32 l4 = r0.f0;
        f32 l5 = r0.f1;
        f32 l6 = r0.f2;
        f32 l7 = r0.f3;
        u64 l8 = 0x0;
        u64 l9 = v1;
        for (;;) {
        cont5:;
            u64 v20 = At<u64>((void*)l9, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x60);
            u64 r5 = ((u64 (*)(u64))v22)(v20);
            u64 v23 = At<u64>(a2, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x60);
            Pair2 p6 = ((Pair2 (*)(u64))v25)(v23);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u64 v26 = At<u64>((void*)r5, 0x10);
            u64 v27 = At<u64>((void*)r6, 0x10);
            if (v26 == v27) {
                u64 v28 = At<u64>((void*)r5, 0x0);
                u64 v29 = At<u64>((void*)r6, 0x0);
                if ((v26 != 0x0ull) ? v28 == v29 : 1) {
                    break;
                } else {
                    u8* l10 = (u8*)(v29);
                    u64 l12 = v28;
                    u8* e11 = (u8*)((u64)(l10 + (v26)));
                    for (;;) {
                        u32 v30 = (u32)At<u8>((void*)l12, 0x0);
                        u32 v31 = (u32)At<u8>(l10, 0x0);
                        if (v30 != v31) {
                            if ((u64)((u64)l9 + 0x10) != t24) {
                                f32 nl4 = 0.0f;
                                f32 nl5 = 0.0f;
                                f32 nl6 = 0.0f;
                                f32 nl7 = 0.0f;
                                u64 nl8 = y6;
                                u64 nl9 = (u64)((u64)l9 + 0x10);
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                goto cont5;
                            } else {
                                u32 v32 = At<u32>((void*)t0, 0x0);
                                u64 t25 = (u64)(s32)(u32)a1;
                                u32 t26 = (u32)(v32 + 0x1u);
                                u64 t27 = (u64)((u64)((u64)self + 0x8) + (t25 << 4));
                                u32 v33 = At<u32>((void*)t27, 0x4);
                                u32 m50;
                                u32 m48;
                                if (v33 < t26) {
                                    u64 t28 = (u64)((u64)((s64)(u64)((u64)t26 << 32) >> 32) << 4);
                                    Pair2 p7 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    u64 v34 = At<u64>((void*)t0, 0x8);
                                    u64 v35 = (u64)(s32)At<u32>((void*)t0, 0x0);
                                    u64 m42;
                                    if ((u32)v35 == 0) {
                                        m42 = v34;
                                    } else {
                                        u64 t29 = (u64)(v34 + (v35 << 4));
                                        u64 v36 = (u64)Got_7101822E08;
                                        u64 l13 = r7;
                                        u64 l14 = v34;
                                        for (;;) {
                                            u64 v37 = At<u64>((void*)l14, 0x0);
                                            At<u64>((void*)l13, 0x0) = v37;
                                            u64 v38 = At<u64>((void*)l14, 0x8);
                                            At<u64>((void*)l13, 0x8) = v38;
                                            At<u64>((void*)l14, 0x0) = 0x0;
                                            At<u64>((void*)l14, 0x8) = v36;
                                            for (;;) {
                                                u32 t30 = __atomic_load_n((u32*)((u8*)v36 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t31 = (u32)(t30 + 0x1u);
                                                u32 t32 = t30;
                                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v36 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t33 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            if ((u64)((u64)l14 + 0x10) != t29) {
                                                u64 nl13 = (u64)((u64)l13 + 0x10);
                                                u64 nl14 = (u64)((u64)l14 + 0x10);
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v39 = At<u64>((void*)t0, 0x8);
                                        u64 v40 = (u64)(s32)At<u32>((void*)t0, 0x0);
                                        u64 m39;
                                        if ((u32)v40 == 0) {
                                            m39 = v39;
                                        } else {
                                            u64 t34 = (u64)(v39 + (v40 << 4));
                                            u64 l15 = y7;
                                            u64 l16 = v39;
                                            for (;;) {
                                                u64 v41 = At<u64>((void*)l16, 0x8);
                                                u32 m35;
                                                for (;;) {
                                                    u32 t35 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t36 = (u32)(t35 - 0x1u);
                                                    u32 t37 = t35;
                                                    u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t38 != 0) {
                                                        continue;
                                                    } else {
                                                        m35 = t36;
                                                        break;
                                                    }
                                                }
                                                u64 m36;
                                                if ((s32)m35 <= (s32)0x0u) {
                                                    u64 v42 = At<u64>((void*)l16, 0x8);
                                                    u64 v43 = At<u64>((void*)v42, 0x0);
                                                    u64 v44 = At<u64>((void*)v43, 0x8);
                                                    Pair2 p8 = ((Pair2 (*)(u64))v44)(v42);
                                                    u64 r8 = p8.x;
                                                    u64 y8 = p8.y;
                                                    m36 = y8;
                                                } else {
                                                    m36 = l15;
                                                }
                                                if ((u64)((u64)l16 + 0x10) != t34) {
                                                    u64 nl15 = m36;
                                                    u64 nl16 = (u64)((u64)l16 + 0x10);
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v45 = At<u64>((void*)t0, 0x8);
                                            m39 = v45;
                                        }
                                        m42 = m39;
                                    }
                                    Fn_Free(m42);
                                    u32 v46 = At<u32>((void*)t0, 0x0);
                                    At<u64>((void*)t0, 0x8) = r7;
                                    At<u32>((void*)t27, 0x4) = t26;
                                    m50 = v46;
                                    m48 = t26;
                                } else {
                                    m50 = v32;
                                    m48 = v33;
                                }
                                u32 m53;
                                if ((s32)m50 >= (s32)m48) {
                                    u32 t39 = (u32)(m48 << 1);
                                    u32 t40 = (u32)((m48 == 0x0u) ? 0x4u : t39);
                                    u64 t41 = (u64)(s32)t40;
                                    Fn_7100BA5920(t0, t41);
                                    u32 v47 = At<u32>((void*)t0, 0x0);
                                    m53 = v47;
                                } else {
                                    m53 = m50;
                                }
                                u64 v48 = At<u64>((void*)t0, 0x8);
                                u32 t42 = (u32)(m53 + 0x1u);
                                At<u32>((void*)t0, 0x0) = t42;
                                u64 t43 = (u64)(v48 + ((u64)(s32)m53 << 4));
                                u64 v49 = At<u64>(a2, 0x0);
                                At<u64>((void*)t43, 0x0) = v49;
                                u64 v50 = At<u64>(a2, 0x8);
                                At<u64>((void*)t43, 0x8) = v50;
                                for (;;) {
                                    u32 t44 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t45 = (u32)(t44 + 0x1u);
                                    u32 t46 = t44;
                                    u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t47 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                goto brk5;
                            }
                        } else {
                            u8* nl10 = l10 + 0x1;
                            if (nl10 != e11) {
                                u64 nl12 = (u64)((u64)l12 + 0x1);
                                l10 = nl10;
                                l12 = nl12;
                                continue;
                            } else {
                                goto brk5;
                            }
                        }
                    }
                }
            } else {
                if ((u64)((u64)l9 + 0x10) != t24) {
                    f32 nl4 = 0.0f;
                    f32 nl5 = 0.0f;
                    f32 nl6 = 0.0f;
                    f32 nl7 = 0.0f;
                    u64 nl8 = y6;
                    u64 nl9 = (u64)((u64)l9 + 0x10);
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    u32 v51 = At<u32>((void*)t0, 0x0);
                    u64 t49 = (u64)(s32)(u32)a1;
                    u32 t50 = (u32)(v51 + 0x1u);
                    u64 t51 = (u64)((u64)((u64)self + 0x8) + (t49 << 4));
                    u32 v52 = At<u32>((void*)t51, 0x4);
                    u32 m76;
                    u32 m74;
                    if (v52 < t50) {
                        u64 t52 = (u64)((u64)((s64)(u64)((u64)t50 << 32) >> 32) << 4);
                        Pair2 p11 = Fn__ZnamPKcPv(t52, G_71013B3A56, 0x0);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u64 v53 = At<u64>((void*)t0, 0x8);
                        u64 v54 = (u64)(s32)At<u32>((void*)t0, 0x0);
                        u64 m68;
                        if ((u32)v54 == 0) {
                            m68 = v53;
                        } else {
                            u64 t53 = (u64)(v53 + (v54 << 4));
                            u64 v55 = (u64)Got_7101822E08;
                            u64 l17 = r11;
                            u64 l18 = v53;
                            for (;;) {
                                u64 v56 = At<u64>((void*)l18, 0x0);
                                At<u64>((void*)l17, 0x0) = v56;
                                u64 v57 = At<u64>((void*)l18, 0x8);
                                At<u64>((void*)l17, 0x8) = v57;
                                At<u64>((void*)l18, 0x0) = 0x0;
                                At<u64>((void*)l18, 0x8) = v55;
                                for (;;) {
                                    u32 t54 = __atomic_load_n((u32*)((u8*)v55 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t55 = (u32)(t54 + 0x1u);
                                    u32 t56 = t54;
                                    u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v55 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t57 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                if ((u64)((u64)l18 + 0x10) != t53) {
                                    u64 nl17 = (u64)((u64)l17 + 0x10);
                                    u64 nl18 = (u64)((u64)l18 + 0x10);
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v58 = At<u64>((void*)t0, 0x8);
                            u64 v59 = (u64)(s32)At<u32>((void*)t0, 0x0);
                            u64 m65;
                            if ((u32)v59 == 0) {
                                m65 = v58;
                            } else {
                                u64 t58 = (u64)(v58 + (v59 << 4));
                                u64 l19 = y11;
                                u64 l20 = v58;
                                for (;;) {
                                    u64 v60 = At<u64>((void*)l20, 0x8);
                                    u32 m61;
                                    for (;;) {
                                        u32 t59 = __atomic_load_n((u32*)((u8*)v60 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t60 = (u32)(t59 - 0x1u);
                                        u32 t61 = t59;
                                        u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v60 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t62 != 0) {
                                            continue;
                                        } else {
                                            m61 = t60;
                                            break;
                                        }
                                    }
                                    u64 m62;
                                    if ((s32)m61 <= (s32)0x0u) {
                                        u64 v61 = At<u64>((void*)l20, 0x8);
                                        u64 v62 = At<u64>((void*)v61, 0x0);
                                        u64 v63 = At<u64>((void*)v62, 0x8);
                                        Pair2 p12 = ((Pair2 (*)(u64))v63)(v61);
                                        u64 r12 = p12.x;
                                        u64 y12 = p12.y;
                                        m62 = y12;
                                    } else {
                                        m62 = l19;
                                    }
                                    if ((u64)((u64)l20 + 0x10) != t58) {
                                        u64 nl19 = m62;
                                        u64 nl20 = (u64)((u64)l20 + 0x10);
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v64 = At<u64>((void*)t0, 0x8);
                                m65 = v64;
                            }
                            m68 = m65;
                        }
                        Fn_Free(m68);
                        u32 v65 = At<u32>((void*)t0, 0x0);
                        At<u64>((void*)t0, 0x8) = r11;
                        At<u32>((void*)t51, 0x4) = t50;
                        m76 = v65;
                        m74 = t50;
                    } else {
                        m76 = v51;
                        m74 = v52;
                    }
                    u32 m79;
                    if ((s32)m76 >= (s32)m74) {
                        u32 t63 = (u32)(m74 << 1);
                        u32 t64 = (u32)((m74 == 0x0u) ? 0x4u : t63);
                        u64 t65 = (u64)(s32)t64;
                        Fn_7100BA5920(t0, t65);
                        u32 v66 = At<u32>((void*)t0, 0x0);
                        m79 = v66;
                    } else {
                        m79 = m76;
                    }
                    u64 v67 = At<u64>((void*)t0, 0x8);
                    u32 t66 = (u32)(m79 + 0x1u);
                    At<u32>((void*)t0, 0x0) = t66;
                    u64 t67 = (u64)(v67 + ((u64)(s32)m79 << 4));
                    u64 v68 = At<u64>(a2, 0x0);
                    At<u64>((void*)t67, 0x0) = v68;
                    u64 v69 = At<u64>(a2, 0x8);
                    At<u64>((void*)t67, 0x8) = v69;
                    for (;;) {
                        u32 t68 = __atomic_load_n((u32*)((u8*)v69 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t69 = (u32)(t68 + 0x1u);
                        u32 t70 = t68;
                        u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v69 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t71 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    break;
                }
            }
        }
        brk5:;
    }
    return Fn_nn_os_4((u8*)self + 0x68);
}
