// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn__ZnamPKcPv(void*, void*, u64) __asm__("_ZnamPKcPv");

struct Obj12CE00C {
    u64 mUnk00;  // 0x00
};

void Init12CE00C(Obj12CE00C* self, u8* a1, u8* a2, u64 a3);

// 0x71012CE00C
void Init12CE00C(Obj12CE00C* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>(a1, 0x8);
    u64 v3 = At<u64>(a1, 0x10);
    At<u64>(frame, 0x8) = a3;
    u64 m109;
    u64 m111;
    if (v2 != 0) {
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v4 = At<u32>((void*)v2, 0x8);
        u64 v5 = At<u64>((void*)v2, 0x0);
        u64 m75;
        u64 m77;
        if (v4 != 0x1u) {
            u64 m4;
            if (v5 >= (u64)(u64)((u8*)v3 + 0x2)) {
                m4 = (u64)(u64)(u8*)v3 + 0x2;
            } else {
                u64 t4 = (u64)((v5 > 0x8ull) ? v5 : 0x8ull);
                u64 l0 = t4;
                for (;;) {
                    u64 t5 = (u64)(l0 << 1);
                    if (l0 < (u64)(u64)((u8*)v3 + 0x2)) {
                        l0 = t5;
                        continue;
                    } else {
                        break;
                    }
                }
                m4 = l0;
            }
            u64 r0 = Fn__ZnamPKcPv((u8*)m4 + 0x10, G_71013B3A56, 0x0);
            At<u64>((void*)r0, 0x0) = m4;
            At<u32>((void*)r0, 0x8) = 0x1;
            if (!(v3 == 0)) {
                u64 l1 = v1;
                u64 l2 = (u64)(u64)(u8*)r0 + 0x10;
                u64 l3 = v3;
                for (;;) {
                    u32 v6 = (u32)At<u8>((void*)l1, 0x0);
                    u64 t6 = (u64)(l3 - 0x1ull);
                    At<u8>((void*)l2, 0x0) = (u8)v6;
                    if (l3 != 0x1ull) {
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        u64 nl3 = t6;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t7 = (u64)((u8*)r0 + 0x10) + v3;
            At<u8>((void*)t7, 0x0) = 0x0;
            if (!(v2 == 0)) {
                u32 m12;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m12 = (u32)(t8 != 0x1u);
                        break;
                    }
                }
                if (!(m12 != 0)) {
                    u64 v7 = At<u64>(G_710182C348, 0x10);
                    u64 v8 = At<u64>(G_710182C348, 0);
                    u64 t12 = (u64)(v2 - v8);
                    u64 t13 = (u64)(t12 >> 17);
                    u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                    u64 t15 = (u64)((u8*)v7) + t14;
                    u64 v9 = At<u64>((void*)t15, 0x0);
                    u64 v10 = G_710182C368;
                    u64 t16 = (u64)((v9 == 0x0ull) ? v10 : v9);
                    if (!(t16 == 0)) {
                        u64 v11 = At<u64>((void*)t16, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x30);
                        ((u64 (*)(u64, u64))v12)(t16, v2);
                    }
                }
            }
            m75 = r0;
            m77 = (u64)(u64)(u8*)r0 + 0x10;
        } else {
            u64 m66;
            u64 m68;
            if (v5 < (u64)(u64)((u8*)v3 + 0x2)) {
                u64 m33;
                if (v5 >= (u64)(u64)((u8*)v3 + 0x2)) {
                    m33 = (u64)(u64)(u8*)v3 + 0x2;
                } else {
                    u64 t17 = (u64)((v5 > 0x8ull) ? v5 : 0x8ull);
                    u64 l4 = t17;
                    for (;;) {
                        u64 t18 = (u64)(l4 << 1);
                        if (l4 < (u64)(u64)((u8*)v3 + 0x2)) {
                            l4 = t18;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m33 = l4;
                }
                u64 r2 = Fn__ZnamPKcPv((u8*)m33 + 0x10, G_71013B3A56, 0x0);
                At<u64>((void*)r2, 0x0) = m33;
                At<u32>((void*)r2, 0x8) = 0x1;
                if (!(v3 == 0)) {
                    u64 l5 = v1;
                    u64 l6 = (u64)(u64)(u8*)r2 + 0x10;
                    u64 l7 = v3;
                    for (;;) {
                        u32 v13 = (u32)At<u8>((void*)l5, 0x0);
                        u64 t19 = (u64)(l7 - 0x1ull);
                        At<u8>((void*)l6, 0x0) = (u8)v13;
                        if (l7 != 0x1ull) {
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                            u64 nl7 = t19;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 t20 = (u64)((u8*)r2 + 0x10) + v3;
                At<u8>((void*)t20, 0x0) = 0x0;
                if (!(v2 == 0)) {
                    u32 m41;
                    for (;;) {
                        u32 t21 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t22 = (u32)(t21 - 0x1u);
                        u32 t23 = t21;
                        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t24 != 0) {
                            continue;
                        } else {
                            m41 = (u32)(t21 != 0x1u);
                            break;
                        }
                    }
                    if (!(m41 != 0)) {
                        u64 v14 = At<u64>(G_710182C348, 0x10);
                        u64 v15 = At<u64>(G_710182C348, 0);
                        u64 t25 = (u64)(v2 - v15);
                        u64 t26 = (u64)(t25 >> 17);
                        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
                        u64 t28 = (u64)((u8*)v14) + t27;
                        u64 v16 = At<u64>((void*)t28, 0x0);
                        u64 v17 = G_710182C368;
                        u64 t29 = (u64)((v16 == 0x0ull) ? v17 : v16);
                        if (!(t29 == 0)) {
                            u64 v18 = At<u64>((void*)t29, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x30);
                            ((u64 (*)(u64, u64))v19)(t29, v2);
                        }
                    }
                }
                m66 = r2;
                m68 = (u64)(u64)(u8*)r2 + 0x10;
            } else {
                m66 = v2;
                m68 = v1;
            }
            m75 = m66;
            m77 = m68;
        }
        m109 = m75;
        m111 = m77;
    } else {
        u64 r4 = Fn__ZnamPKcPv((u8*)v3 + 0x12, G_71013B3A56, 0x0);
        At<void*>((void*)r4, 0x0) = (u8*)v3 + 0x2;
        At<u32>((void*)r4, 0x8) = 0x1;
        if (!(v3 == 0)) {
            u64 l8 = v1;
            u64 l9 = (u64)(u64)(u8*)r4 + 0x10;
            u64 l10 = v3;
            for (;;) {
                u32 v20 = (u32)At<u8>((void*)l8, 0x0);
                u64 t30 = (u64)(l10 - 0x1ull);
                At<u8>((void*)l9, 0x0) = (u8)v20;
                if (l10 != 0x1ull) {
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                    u64 nl10 = t30;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t31 = (u64)((u8*)r4 + 0x10) + v3;
        At<u8>((void*)t31, 0x0) = 0x0;
        if (!(v2 == 0)) {
            u32 m84;
            for (;;) {
                u32 t32 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                u32 t33 = (u32)(t32 - 0x1u);
                u32 t34 = t32;
                u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t35 != 0) {
                    continue;
                } else {
                    m84 = (u32)(t32 != 0x1u);
                    break;
                }
            }
            if (!(m84 != 0)) {
                u64 v21 = At<u64>(G_710182C348, 0x10);
                u64 v22 = At<u64>(G_710182C348, 0);
                u64 t36 = (u64)(v2 - v22);
                u64 t37 = (u64)(t36 >> 17);
                u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
                u64 t39 = (u64)((u8*)v21) + t38;
                u64 v23 = At<u64>((void*)t39, 0x0);
                u64 v24 = G_710182C368;
                u64 t40 = (u64)((v23 == 0x0ull) ? v24 : v23);
                if (!(t40 == 0)) {
                    u64 v25 = At<u64>((void*)t40, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x30);
                    ((u64 (*)(u64, u64))v26)(t40, v2);
                }
            }
        }
        m109 = r4;
        m111 = (u64)(u64)(u8*)r4 + 0x10;
    }
    u64 t41 = (u64)((u8*)m111) + v3;
    At<u16>((void*)t41, 0x0) = 0x58;
    for (;;) {
        u32 t42 = __atomic_load_n((u32*)((u8*)m109 + 0x8), __ATOMIC_ACQUIRE);
        u32 t43 = (u32)(t42 + 0x1u);
        u32 t44 = t42;
        u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m109 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t45 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m119;
    if ((s32)(u32)(u64)(u64)(u8*)v3 + 0x1 < (s32)0x1u) {
        m119 = 0x811C9DC5;
    } else {
        u32 m115;
        u64 l11 = m111;
        u64 l12 = 0x811C9DC5;
        u64 l13 = (u64)(u64)(u8*)v3 + 0x1;
        for (;;) {
            u32 v27 = (u32)At<u8>((void*)l11, 0x0);
            u32 t46 = (u32)((u32)l13 - 0x1u);
            u32 t47 = (u32)((u32)l12 ^ v27);
            u32 t48 = (u32)(t47 * 0x1000193u);
            if ((u32)l13 != 0x1u) {
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                u64 nl12 = (u64)t48;
                u64 nl13 = (u64)t46;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m115 = t48;
                break;
            }
        }
        m119 = m115;
    }
    u64 v28 = At<u64>((void*)v0, 0x0);
    u64 v29 = At<u64>((void*)v28, 0x8);
    u64 v30 = At<u64>((void*)v29, 0x18);
    u64 v31 = At<u64>((void*)v30, 0x18);
    u64 v32 = At<u64>((void*)v31, 0x8);
    u32 v33 = (u32)At<u16>((void*)v32, 0x0);
    u32 m152;
    if ((u64)v33 == 0) {
        u64 v34 = At<u64>((void*)v29, 0x28);
        u32 m133;
        if (v34 != 0) {
            u64 v35 = At<u64>((void*)v34, 0x8);
            u64 v36 = At<u64>((void*)v35, 0x8);
            u32 v37 = (u32)At<u16>((void*)v36, 0x0);
            u32 m128;
            if ((u64)v37 == 0) {
                m128 = 0xFFFFFFFF;
            } else {
                u32 m124;
                u64 l14 = (u64)v37;
                u64 l15 = (u64)(u64)(u8*)v35 + 0x10;
                u64 l16 = (u64)(u64)(u8*)v36 + 0x8;
                for (;;) {
                    u32 v38 = At<u32>((void*)l16, 0x0);
                    if (v38 == m119) {
                        u32 v39 = At<u32>((void*)l15, 0x0);
                        m124 = v39;
                        break;
                    } else {
                        u64 t49 = (u64)(l14 - 0x1ull);
                        if (l14 != 0x1ull) {
                            u64 nl14 = t49;
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x4;
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x4;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m124 = 0xFFFFFFFF;
                            break;
                        }
                    }
                }
                m128 = m124;
            }
            m133 = m128;
        } else {
            m133 = 0xFFFFFFFF;
        }
        m152 = m133;
    } else {
        u32 m147;
        u64 l17 = (u64)(u64)(u8*)v32 + 0x8;
        u64 l18 = (u64)v33;
        u64 l19 = (u64)(u64)(u8*)v31 + 0x10;
        for (;;) {
            u32 v40 = At<u32>((void*)l17, 0x0);
            if (v40 == m119) {
                u32 v41 = At<u32>((void*)l19, 0x0);
                if ((u32)(v41 + 0x1u) == 0) {
                    u64 v42 = At<u64>((void*)v29, 0x28);
                    if (v42 != 0) {
                        u64 v43 = At<u64>((void*)v42, 0x8);
                        u64 v44 = At<u64>((void*)v43, 0x8);
                        u32 v45 = (u32)At<u16>((void*)v44, 0x0);
                        if ((u64)v45 == 0) {
                            m147 = 0xFFFFFFFF;
                            break;
                        } else {
                            u32 m138;
                            u64 l20 = (u64)v45;
                            u64 l21 = (u64)(u64)(u8*)v43 + 0x10;
                            u64 l22 = (u64)(u64)(u8*)v44 + 0x8;
                            for (;;) {
                                u32 v46 = At<u32>((void*)l22, 0x0);
                                if (v46 == m119) {
                                    u32 v47 = At<u32>((void*)l21, 0x0);
                                    m138 = v47;
                                    break;
                                } else {
                                    u64 t50 = (u64)(l20 - 0x1ull);
                                    if (l20 != 0x1ull) {
                                        u64 nl20 = t50;
                                        u64 nl21 = (u64)(u64)(u8*)l21 + 0x4;
                                        u64 nl22 = (u64)(u64)(u8*)l22 + 0x4;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        m138 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                            m147 = m138;
                            break;
                        }
                    } else {
                        m147 = 0xFFFFFFFF;
                        break;
                    }
                } else {
                    m147 = v41;
                    break;
                }
            } else {
                u64 t51 = (u64)(l18 - 0x1ull);
                if (l18 != 0x1ull) {
                    u64 nl17 = (u64)(u64)(u8*)l17 + 0x4;
                    u64 nl18 = t51;
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    u64 v48 = At<u64>((void*)v29, 0x28);
                    if (v48 != 0) {
                        u64 v49 = At<u64>((void*)v48, 0x8);
                        u64 v50 = At<u64>((void*)v49, 0x8);
                        u32 v51 = (u32)At<u16>((void*)v50, 0x0);
                        if ((u64)v51 == 0) {
                            m147 = 0xFFFFFFFF;
                            break;
                        } else {
                            u32 m142;
                            u64 l23 = (u64)v51;
                            u64 l24 = (u64)(u64)(u8*)v49 + 0x10;
                            u64 l25 = (u64)(u64)(u8*)v50 + 0x8;
                            for (;;) {
                                u32 v52 = At<u32>((void*)l25, 0x0);
                                if (v52 == m119) {
                                    u32 v53 = At<u32>((void*)l24, 0x0);
                                    m142 = v53;
                                    break;
                                } else {
                                    u64 t52 = (u64)(l23 - 0x1ull);
                                    if (l23 != 0x1ull) {
                                        u64 nl23 = t52;
                                        u64 nl24 = (u64)(u64)(u8*)l24 + 0x4;
                                        u64 nl25 = (u64)(u64)(u8*)l25 + 0x4;
                                        l23 = nl23;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m142 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                            m147 = m142;
                            break;
                        }
                    } else {
                        m147 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
        }
        m152 = m147;
    }
    u32 m156;
    for (;;) {
        u32 t53 = __atomic_load_n((u32*)((u8*)m109 + 0x8), __ATOMIC_ACQUIRE);
        u32 t54 = (u32)(t53 - 0x1u);
        u32 t55 = t53;
        u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m109 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t56 != 0) {
            continue;
        } else {
            m156 = (u32)(t53 == 0x1u);
            break;
        }
    }
    if (m156 != 0) {
        u64 v54 = At<u64>(G_710182C348, 0x10);
        u64 v55 = At<u64>(G_710182C348, 0);
        u64 t57 = (u64)(m109 - v55);
        u64 t58 = (u64)(t57 >> 17);
        u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
        u64 t60 = (u64)((u8*)v54) + t59;
        u64 v56 = At<u64>((void*)t60, 0x0);
        u64 v57 = G_710182C368;
        u64 t61 = (u64)((v56 == 0x0ull) ? v57 : v56);
        if (!(t61 == 0)) {
            u64 v58 = At<u64>((void*)t61, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x30);
            ((u64 (*)(u64, u64))v59)(t61, m109);
        }
    }
    At<u32>(a2, 0x0) = m152;
    u32 m171;
    for (;;) {
        u32 t62 = __atomic_load_n((u32*)((u8*)m109 + 0x8), __ATOMIC_ACQUIRE);
        u32 t63 = (u32)(t62 - 0x1u);
        u32 t64 = t62;
        u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m109 + 0x8), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t65 != 0) {
            continue;
        } else {
            m171 = (u32)(t62 == 0x1u);
            break;
        }
    }
    if (m171 != 0) {
        u64 v60 = At<u64>(G_710182C348, 0x10);
        u64 v61 = At<u64>(G_710182C348, 0);
        u64 t66 = (u64)(m109 - v61);
        u64 t67 = (u64)(t66 >> 17);
        u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);
        u64 t69 = (u64)((u8*)v60) + t68;
        u64 v62 = At<u64>((void*)t69, 0x0);
        u64 v63 = G_710182C368;
        u64 t70 = (u64)((v62 == 0x0ull) ? v63 : v62);
        if (!(t70 == 0)) {
            u64 v64 = At<u64>((void*)t70, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x30);
            ((u64 (*)(u64, u64))v65)(t70, m109);
        }
    }
    u64 v66 = self->mUnk00;
    u64 v67 = At<u64>(a1, 0x0);
    u64 v68 = At<u64>(a1, 0x8);
    u64 v69 = At<u64>(a1, 0x10);
    u64 m293;
    u64 m294;
    if (v68 != 0) {
        for (;;) {
            u32 t71 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
            u32 t72 = (u32)(t71 + 0x1u);
            u32 t73 = t71;
            u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t74 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v70 = At<u32>((void*)v68, 0x8);
        u64 v71 = At<u64>((void*)v68, 0x0);
        u64 m259;
        u64 m260;
        if (v70 != 0x1u) {
            u64 m188;
            if (v71 >= (u64)(u64)((u8*)v69 + 0x2)) {
                m188 = (u64)(u64)(u8*)v69 + 0x2;
            } else {
                u64 t75 = (u64)((v71 > 0x8ull) ? v71 : 0x8ull);
                u64 l26 = t75;
                for (;;) {
                    u64 t76 = (u64)(l26 << 1);
                    if (l26 < (u64)(u64)((u8*)v69 + 0x2)) {
                        l26 = t76;
                        continue;
                    } else {
                        break;
                    }
                }
                m188 = l26;
            }
            u64 r8 = Fn__ZnamPKcPv((u8*)m188 + 0x10, G_71013B3A56, 0x0);
            At<u64>((void*)r8, 0x0) = m188;
            At<u32>((void*)r8, 0x8) = 0x1;
            if (!(v69 == 0)) {
                u64 l27 = v67;
                u64 l28 = (u64)(u64)(u8*)r8 + 0x10;
                u64 l29 = v69;
                for (;;) {
                    u32 v72 = (u32)At<u8>((void*)l27, 0x0);
                    u64 t77 = (u64)(l29 - 0x1ull);
                    At<u8>((void*)l28, 0x0) = (u8)v72;
                    if (l29 != 0x1ull) {
                        u64 nl27 = (u64)(u64)(u8*)l27 + 0x1;
                        u64 nl28 = (u64)(u64)(u8*)l28 + 0x1;
                        u64 nl29 = t77;
                        l27 = nl27;
                        l28 = nl28;
                        l29 = nl29;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t78 = (u64)((u8*)r8 + 0x10) + v69;
            At<u8>((void*)t78, 0x0) = 0x0;
            if (!(v68 == 0)) {
                u32 m196;
                for (;;) {
                    u32 t79 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t80 = (u32)(t79 - 0x1u);
                    u32 t81 = t79;
                    u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t82 != 0) {
                        continue;
                    } else {
                        m196 = (u32)(t79 != 0x1u);
                        break;
                    }
                }
                if (!(m196 != 0)) {
                    u64 v73 = At<u64>(G_710182C348, 0x10);
                    u64 v74 = At<u64>(G_710182C348, 0);
                    u64 t83 = (u64)(v68 - v74);
                    u64 t84 = (u64)(t83 >> 17);
                    u64 t85 = (u64)(t84 & 0x7FFFFFFFFFF8ull);
                    u64 t86 = (u64)((u8*)v73) + t85;
                    u64 v75 = At<u64>((void*)t86, 0x0);
                    u64 v76 = G_710182C368;
                    u64 t87 = (u64)((v75 == 0x0ull) ? v76 : v75);
                    if (!(t87 == 0)) {
                        u64 v77 = At<u64>((void*)t87, 0x0);
                        u64 v78 = At<u64>((void*)v77, 0x30);
                        ((u64 (*)(u64, u64))v78)(t87, v68);
                    }
                }
            }
            m259 = r8;
            m260 = (u64)(u64)(u8*)r8 + 0x10;
        } else {
            u64 m250;
            u64 m251;
            if (v71 < (u64)(u64)((u8*)v69 + 0x2)) {
                u64 m217;
                if (v71 >= (u64)(u64)((u8*)v69 + 0x2)) {
                    m217 = (u64)(u64)(u8*)v69 + 0x2;
                } else {
                    u64 t88 = (u64)((v71 > 0x8ull) ? v71 : 0x8ull);
                    u64 l30 = t88;
                    for (;;) {
                        u64 t89 = (u64)(l30 << 1);
                        if (l30 < (u64)(u64)((u8*)v69 + 0x2)) {
                            l30 = t89;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m217 = l30;
                }
                u64 r10 = Fn__ZnamPKcPv((u8*)m217 + 0x10, G_71013B3A56, 0x0);
                At<u64>((void*)r10, 0x0) = m217;
                At<u32>((void*)r10, 0x8) = 0x1;
                if (!(v69 == 0)) {
                    u64 l31 = v67;
                    u64 l32 = (u64)(u64)(u8*)r10 + 0x10;
                    u64 l33 = v69;
                    for (;;) {
                        u32 v79 = (u32)At<u8>((void*)l31, 0x0);
                        u64 t90 = (u64)(l33 - 0x1ull);
                        At<u8>((void*)l32, 0x0) = (u8)v79;
                        if (l33 != 0x1ull) {
                            u64 nl31 = (u64)(u64)(u8*)l31 + 0x1;
                            u64 nl32 = (u64)(u64)(u8*)l32 + 0x1;
                            u64 nl33 = t90;
                            l31 = nl31;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 t91 = (u64)((u8*)r10 + 0x10) + v69;
                At<u8>((void*)t91, 0x0) = 0x0;
                if (!(v68 == 0)) {
                    u32 m225;
                    for (;;) {
                        u32 t92 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t93 = (u32)(t92 - 0x1u);
                        u32 t94 = t92;
                        u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t95 != 0) {
                            continue;
                        } else {
                            m225 = (u32)(t92 != 0x1u);
                            break;
                        }
                    }
                    if (!(m225 != 0)) {
                        u64 v80 = At<u64>(G_710182C348, 0x10);
                        u64 v81 = At<u64>(G_710182C348, 0);
                        u64 t96 = (u64)(v68 - v81);
                        u64 t97 = (u64)(t96 >> 17);
                        u64 t98 = (u64)(t97 & 0x7FFFFFFFFFF8ull);
                        u64 t99 = (u64)((u8*)v80) + t98;
                        u64 v82 = At<u64>((void*)t99, 0x0);
                        u64 v83 = G_710182C368;
                        u64 t100 = (u64)((v82 == 0x0ull) ? v83 : v82);
                        if (!(t100 == 0)) {
                            u64 v84 = At<u64>((void*)t100, 0x0);
                            u64 v85 = At<u64>((void*)v84, 0x30);
                            ((u64 (*)(u64, u64))v85)(t100, v68);
                        }
                    }
                }
                m250 = r10;
                m251 = (u64)(u64)(u8*)r10 + 0x10;
            } else {
                m250 = v68;
                m251 = v67;
            }
            m259 = m250;
            m260 = m251;
        }
        m293 = m259;
        m294 = m260;
    } else {
        u64 r12 = Fn__ZnamPKcPv((u8*)v69 + 0x12, G_71013B3A56, 0x0);
        At<void*>((void*)r12, 0x0) = (u8*)v69 + 0x2;
        At<u32>((void*)r12, 0x8) = 0x1;
        if (!(v69 == 0)) {
            u64 l34 = v67;
            u64 l35 = (u64)(u64)(u8*)r12 + 0x10;
            u64 l36 = v69;
            for (;;) {
                u32 v86 = (u32)At<u8>((void*)l34, 0x0);
                u64 t101 = (u64)(l36 - 0x1ull);
                At<u8>((void*)l35, 0x0) = (u8)v86;
                if (l36 != 0x1ull) {
                    u64 nl34 = (u64)(u64)(u8*)l34 + 0x1;
                    u64 nl35 = (u64)(u64)(u8*)l35 + 0x1;
                    u64 nl36 = t101;
                    l34 = nl34;
                    l35 = nl35;
                    l36 = nl36;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t102 = (u64)((u8*)r12 + 0x10) + v69;
        At<u8>((void*)t102, 0x0) = 0x0;
        if (!(v68 == 0)) {
            u32 m268;
            for (;;) {
                u32 t103 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
                u32 t104 = (u32)(t103 - 0x1u);
                u32 t105 = t103;
                u32 t106 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t105, t104, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t106 != 0) {
                    continue;
                } else {
                    m268 = (u32)(t103 != 0x1u);
                    break;
                }
            }
            if (!(m268 != 0)) {
                u64 v87 = At<u64>(G_710182C348, 0x10);
                u64 v88 = At<u64>(G_710182C348, 0);
                u64 t107 = (u64)(v68 - v88);
                u64 t108 = (u64)(t107 >> 17);
                u64 t109 = (u64)(t108 & 0x7FFFFFFFFFF8ull);
                u64 t110 = (u64)((u8*)v87) + t109;
                u64 v89 = At<u64>((void*)t110, 0x0);
                u64 v90 = G_710182C368;
                u64 t111 = (u64)((v89 == 0x0ull) ? v90 : v89);
                if (!(t111 == 0)) {
                    u64 v91 = At<u64>((void*)t111, 0x0);
                    u64 v92 = At<u64>((void*)v91, 0x30);
                    ((u64 (*)(u64, u64))v92)(t111, v68);
                }
            }
        }
        m293 = r12;
        m294 = (u64)(u64)(u8*)r12 + 0x10;
    }
    u64 t112 = (u64)((u8*)m294) + v69;
    At<u16>((void*)t112, 0x0) = 0x59;
    for (;;) {
        u32 t113 = __atomic_load_n((u32*)((u8*)m293 + 0x8), __ATOMIC_ACQUIRE);
        u32 t114 = (u32)(t113 + 0x1u);
        u32 t115 = t113;
        u32 t116 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m293 + 0x8), &t115, t114, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t116 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v93 = At<u64>(frame, 0x8);
    u32 m301;
    if ((s32)(u32)(u64)(u64)(u8*)v69 + 0x1 < (s32)0x1u) {
        m301 = 0x811C9DC5;
    } else {
        u32 m298;
        u64 l37 = 0x811C9DC5;
        u64 l38 = m294;
        u64 l39 = (u64)(u64)(u8*)v69 + 0x1;
        for (;;) {
            u32 v94 = (u32)At<u8>((void*)l38, 0x0);
            u32 t117 = (u32)((u32)l39 - 0x1u);
            u32 t118 = (u32)((u32)l37 ^ v94);
            u32 t119 = (u32)(t118 * 0x1000193u);
            if ((u32)l39 != 0x1u) {
                u64 nl37 = (u64)t119;
                u64 nl38 = (u64)(u64)(u8*)l38 + 0x1;
                u64 nl39 = (u64)t117;
                l37 = nl37;
                l38 = nl38;
                l39 = nl39;
                continue;
            } else {
                m298 = t119;
                break;
            }
        }
        m301 = m298;
    }
    u64 v95 = At<u64>((void*)v66, 0x0);
    u64 v96 = At<u64>((void*)v95, 0x8);
    u64 v97 = At<u64>((void*)v96, 0x18);
    u64 v98 = At<u64>((void*)v97, 0x18);
    u64 v99 = At<u64>((void*)v98, 0x8);
    u32 v100 = (u32)At<u16>((void*)v99, 0x0);
    u32 m335;
    if ((u64)v100 == 0) {
        u64 v101 = At<u64>((void*)v96, 0x28);
        u32 m316;
        if (v101 != 0) {
            u64 v102 = At<u64>((void*)v101, 0x8);
            u64 v103 = At<u64>((void*)v102, 0x8);
            u32 v104 = (u32)At<u16>((void*)v103, 0x0);
            u32 m311;
            if ((u64)v104 == 0) {
                m311 = 0xFFFFFFFF;
            } else {
                u32 m307;
                u64 l40 = (u64)(u64)(u8*)v102 + 0x10;
                u64 l41 = (u64)(u64)(u8*)v103 + 0x8;
                u64 l42 = (u64)v104;
                for (;;) {
                    u32 v105 = At<u32>((void*)l41, 0x0);
                    if (v105 == m301) {
                        u32 v106 = At<u32>((void*)l40, 0x0);
                        m307 = v106;
                        break;
                    } else {
                        u64 t120 = (u64)(l42 - 0x1ull);
                        if (l42 != 0x1ull) {
                            u64 nl40 = (u64)(u64)(u8*)l40 + 0x4;
                            u64 nl41 = (u64)(u64)(u8*)l41 + 0x4;
                            u64 nl42 = t120;
                            l40 = nl40;
                            l41 = nl41;
                            l42 = nl42;
                            continue;
                        } else {
                            m307 = 0xFFFFFFFF;
                            break;
                        }
                    }
                }
                m311 = m307;
            }
            m316 = m311;
        } else {
            m316 = 0xFFFFFFFF;
        }
        m335 = m316;
    } else {
        u32 m330;
        u64 l43 = (u64)v100;
        u64 l44 = (u64)(u64)(u8*)v98 + 0x10;
        u64 l45 = (u64)(u64)(u8*)v99 + 0x8;
        for (;;) {
            u32 v107 = At<u32>((void*)l45, 0x0);
            if (v107 == m301) {
                u32 v108 = At<u32>((void*)l44, 0x0);
                if ((u32)(v108 + 0x1u) == 0) {
                    u64 v109 = At<u64>((void*)v96, 0x28);
                    if (v109 != 0) {
                        u64 v110 = At<u64>((void*)v109, 0x8);
                        u64 v111 = At<u64>((void*)v110, 0x8);
                        u32 v112 = (u32)At<u16>((void*)v111, 0x0);
                        if ((u64)v112 == 0) {
                            m330 = 0xFFFFFFFF;
                            break;
                        } else {
                            u32 m321;
                            u64 l46 = (u64)(u64)(u8*)v110 + 0x10;
                            u64 l47 = (u64)(u64)(u8*)v111 + 0x8;
                            u64 l48 = (u64)v112;
                            for (;;) {
                                u32 v113 = At<u32>((void*)l47, 0x0);
                                if (v113 == m301) {
                                    u32 v114 = At<u32>((void*)l46, 0x0);
                                    m321 = v114;
                                    break;
                                } else {
                                    u64 t121 = (u64)(l48 - 0x1ull);
                                    if (l48 != 0x1ull) {
                                        u64 nl46 = (u64)(u64)(u8*)l46 + 0x4;
                                        u64 nl47 = (u64)(u64)(u8*)l47 + 0x4;
                                        u64 nl48 = t121;
                                        l46 = nl46;
                                        l47 = nl47;
                                        l48 = nl48;
                                        continue;
                                    } else {
                                        m321 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                            m330 = m321;
                            break;
                        }
                    } else {
                        m330 = 0xFFFFFFFF;
                        break;
                    }
                } else {
                    m330 = v108;
                    break;
                }
            } else {
                u64 t122 = (u64)(l43 - 0x1ull);
                if (l43 != 0x1ull) {
                    u64 nl43 = t122;
                    u64 nl44 = (u64)(u64)(u8*)l44 + 0x4;
                    u64 nl45 = (u64)(u64)(u8*)l45 + 0x4;
                    l43 = nl43;
                    l44 = nl44;
                    l45 = nl45;
                    continue;
                } else {
                    u64 v115 = At<u64>((void*)v96, 0x28);
                    if (v115 != 0) {
                        u64 v116 = At<u64>((void*)v115, 0x8);
                        u64 v117 = At<u64>((void*)v116, 0x8);
                        u32 v118 = (u32)At<u16>((void*)v117, 0x0);
                        if ((u64)v118 == 0) {
                            m330 = 0xFFFFFFFF;
                            break;
                        } else {
                            u32 m325;
                            u64 l49 = (u64)(u64)(u8*)v116 + 0x10;
                            u64 l50 = (u64)(u64)(u8*)v117 + 0x8;
                            u64 l51 = (u64)v118;
                            for (;;) {
                                u32 v119 = At<u32>((void*)l50, 0x0);
                                if (v119 == m301) {
                                    u32 v120 = At<u32>((void*)l49, 0x0);
                                    m325 = v120;
                                    break;
                                } else {
                                    u64 t123 = (u64)(l51 - 0x1ull);
                                    if (l51 != 0x1ull) {
                                        u64 nl49 = (u64)(u64)(u8*)l49 + 0x4;
                                        u64 nl50 = (u64)(u64)(u8*)l50 + 0x4;
                                        u64 nl51 = t123;
                                        l49 = nl49;
                                        l50 = nl50;
                                        l51 = nl51;
                                        continue;
                                    } else {
                                        m325 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                            m330 = m325;
                            break;
                        }
                    } else {
                        m330 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
        }
        m335 = m330;
    }
    u32 m340;
    for (;;) {
        u32 t124 = __atomic_load_n((u32*)((u8*)m293 + 0x8), __ATOMIC_ACQUIRE);
        u32 t125 = (u32)(t124 - 0x1u);
        u32 t126 = t124;
        u32 t127 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m293 + 0x8), &t126, t125, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t127 != 0) {
            continue;
        } else {
            m340 = (u32)(t124 == 0x1u);
            break;
        }
    }
    if (m340 != 0) {
        u64 v121 = At<u64>(G_710182C348, 0x10);
        u64 v122 = At<u64>(G_710182C348, 0);
        u64 t128 = (u64)(m293 - v122);
        u64 t129 = (u64)(t128 >> 17);
        u64 t130 = (u64)(t129 & 0x7FFFFFFFFFF8ull);
        u64 t131 = (u64)((u8*)v121) + t130;
        u64 v123 = At<u64>((void*)t131, 0x0);
        u64 v124 = G_710182C368;
        u64 t132 = (u64)((v123 == 0x0ull) ? v124 : v123);
        if (!(t132 == 0)) {
            u64 v125 = At<u64>((void*)t132, 0x0);
            u64 v126 = At<u64>((void*)v125, 0x30);
            ((u64 (*)(u64, u64))v126)(t132, m293);
        }
    }
    At<u32>((void*)v93, 0x0) = m335;
    u32 m355;
    for (;;) {
        u32 t133 = __atomic_load_n((u32*)((u8*)m293 + 0x8), __ATOMIC_ACQUIRE);
        u32 t134 = (u32)(t133 - 0x1u);
        u32 t135 = t133;
        u32 t136 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m293 + 0x8), &t135, t134, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t136 != 0) {
            continue;
        } else {
            m355 = (u32)(t133 == 0x1u);
            break;
        }
    }
    if (m355 != 0) {
        u64 v127 = At<u64>(G_710182C348, 0x10);
        u64 v128 = At<u64>(G_710182C348, 0);
        u64 t137 = (u64)(m293 - v128);
        u64 t138 = (u64)(t137 >> 17);
        u64 t139 = (u64)(t138 & 0x7FFFFFFFFFF8ull);
        u64 t140 = (u64)((u8*)v127) + t139;
        u64 v129 = At<u64>((void*)t140, 0x0);
        u64 v130 = G_710182C368;
        u64 t141 = (u64)((v129 == 0x0ull) ? v130 : v129);
        if (t141 == 0) {
            return;
        } else {
            u64 v131 = At<u64>((void*)t141, 0x0);
            u64 v132 = At<u64>((void*)v131, 0x30);
            ((u64 (*)(u64, u64, u64))v132)(t141, m293, v132);
            return;
        }
    } else {
        return;
    }
}
