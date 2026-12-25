// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_ReserveTaggedSharedInline(void*, u64) __asm__("_Z25ReserveTaggedSharedInlineP12PolicyVectorI10TSharedPtrIvE18TaggedInlinePolicyEm");

struct ObjBEBE80 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void InitBEBE80(ObjBEBE80* self, u64 a1, u8* a2);

// 0x7100BEBE80
void InitBEBE80(ObjBEBE80* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x4);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x0);
    u32 v3 = At<u32>((void*)v0, 0x24);
    u32 t0 = (u32)((v1 != 0x0u) ? v3 : 0x0u + 1);
    u32 m89;
    u64 m87;
    u64 m88;
    u64 m86;
    if ((u64)((u64)v2 + 0x1) > (u64)(s32)t0) {
        u32 t1 = (u32)(t0 << 1);
        u64 t2 = (u64)(s32)v3;
        u32 t3 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v2 + 0x1)) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u32 m54;
        u64 m52;
        u64 m84;
        if (v1 != 0) {
            m54 = v3;
            m52 = a1;
            goto tail0;
        }
        {
            u64 m48;
            if (l0 >= 0x2ull) {
                At<u8>((void*)v0, 0x4) = 0x1;
                u64 m26;
                u64 m27;
                if (l0 <= t2) {
                    m26 = (u64)(u64)self;
                    m27 = a1;
                } else {
                    u64 t6 = (u64)(l0 << 4);
                    u64 m3;
                    u64 m1;
                    if (t6 == 0) {
                        m3 = 0x0;
                        m1 = t6;
                    } else {
                        u64 r0 = Fn_AllocTagged(t6, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        m3 = r0;
                        m1 = r0;
                    }
                    u64 v4 = At<u64>((void*)v0, 0x28);
                    u64 v5 = (u64)(s32)At<u32>((void*)v0, 0x20);
                    u64 m20;
                    u64 m19;
                    if ((u32)v5 != 0) {
                        u64 t7 = (u64)(v4 + (v5 << 4));
                        u64 v6 = (u64)Got_7101822E08;
                        u64 l1 = v4;
                        u64 l2 = m3;
                        for (;;) {
                            u64 v7 = At<u64>((void*)l1, 0x0);
                            At<u64>((void*)l2, 0x0) = v7;
                            u64 v8 = At<u64>((void*)l1, 0x8);
                            At<u64>((void*)l2, 0x8) = v8;
                            At<u64>((void*)l1, 0x0) = 0x0;
                            At<u64>((void*)l1, 0x8) = v6;
                            for (;;) {
                                u32 t8 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t9 = (u32)(t8 + 0x1u);
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            if ((u64)((u64)l1 + 0x10) != t7) {
                                u64 nl1 = (u64)((u64)l1 + 0x10);
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v9 = At<u64>((void*)v0, 0x28);
                        u64 v10 = (u64)(s32)At<u32>((void*)v0, 0x20);
                        u64 m17;
                        u64 m16;
                        if ((u32)v10 == 0) {
                            m17 = v9;
                            m16 = m1;
                        } else {
                            u64 t12 = (u64)(v9 + (v10 << 4));
                            u64 m13;
                            u64 l3 = m1;
                            u64 l4 = v9;
                            u64 l5 = t12;
                            for (;;) {
                                u64 v11 = At<u64>((void*)l4, 0x8);
                                u32 m8;
                                for (;;) {
                                    u32 t13 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t14 = (u32)(t13 - 0x1u);
                                    u32 t15 = t13;
                                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t16 != 0) {
                                        continue;
                                    } else {
                                        m8 = t14;
                                        break;
                                    }
                                }
                                u64 m11;
                                u64 m12;
                                u64 m10;
                                if ((s32)m8 <= (s32)0x0u) {
                                    u64 v12 = At<u64>((void*)l4, 0x8);
                                    At<u64>(frame, 0x28) = l4;
                                    At<u64>(frame, 0x8) = l5;
                                    u64 v13 = At<u64>((void*)v12, 0x0);
                                    u64 v14 = At<u64>((void*)v13, 0x8);
                                    u64 r1 = ((u64 (*)(u64, u64))v14)(v12, l4);
                                    u64 v15 = At<u64>(frame, 0x8);
                                    u64 v16 = At<u64>(frame, 0x28);
                                    m11 = v16;
                                    m12 = v15;
                                    m10 = r1;
                                } else {
                                    m11 = l4;
                                    m12 = l5;
                                    m10 = l3;
                                }
                                if ((u64)((u64)m11 + 0x10) != m12) {
                                    u64 nl3 = m10;
                                    u64 nl4 = (u64)((u64)m11 + 0x10);
                                    u64 nl5 = m12;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m13 = m10;
                                    break;
                                }
                            }
                            u64 v17 = At<u64>((void*)v0, 0x28);
                            m17 = v17;
                            m16 = m13;
                        }
                        m20 = m17;
                        m19 = m16;
                    } else {
                        m20 = v4;
                        m19 = m1;
                    }
                    u64 m24;
                    u64 m25;
                    if (m20 != 0) {
                        u64 v18 = At<u64>(G_710182C348, 0x10);
                        u64 v19 = At<u64>(G_710182C348, 0);
                        u64 t17 = (u64)(m20 - v19);
                        u64 t18 = (u64)(t17 >> 17);
                        u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
                        u64 t20 = (u64)((u8*)v18) + t19;
                        u64 v20 = At<u64>((void*)t20, 0x0);
                        u64 v21 = G_710182C368;
                        u64 t21 = (u64)((v20 == 0x0ull) ? v21 : v20);
                        u64 m22;
                        u64 m23;
                        if (t21 == 0) {
                            m22 = t21;
                            m23 = m20;
                        } else {
                            u64 v22 = At<u64>((void*)t21, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x30);
                            Pair2 p2 = ((Pair2 (*)(u64, u64))v23)(t21, m20);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            m22 = r2;
                            m23 = y2;
                        }
                        m24 = m22;
                        m25 = m23;
                    } else {
                        m24 = m19;
                        m25 = m20;
                    }
                    At<u64>((void*)v0, 0x28) = m3;
                    At<u32>((void*)v0, 0x24) = (u32)l0;
                    m26 = m24;
                    m27 = m25;
                }
                u64 v24 = (u64)(s32)At<u32>((void*)v0, 0x8);
                u64 m45;
                if ((u32)v24 == 0) {
                    m45 = m27;
                } else {
                    u64 v25 = (u64)Got_7101822E08;
                    u64 t22 = (u64)((u64)((u64)v0 + 0x10) + (v24 << 4));
                    u64 m37;
                    u64 l6 = m26;
                    u64 l7 = m27;
                    u64 l8 = v25;
                    u64 l9 = (u64)((u64)v0 + 0x10);
                    u64 l10 = t22;
                    for (;;) {
                        u32 v26 = At<u32>((void*)v0, 0x20);
                        u32 v27 = At<u32>((void*)v0, 0x24);
                        u32 m31;
                        u64 m32;
                        u64 m30;
                        u64 m33;
                        u64 m28;
                        u64 m29;
                        if ((s32)v26 >= (s32)v27) {
                            u32 t23 = (u32)(v27 << 1);
                            At<u64>(frame, 0x28) = l9;
                            u32 t24 = (u32)((v27 == 0x0u) ? 0x4u : t23);
                            At<u64>(frame, 0x8) = l10;
                            u64 t25 = (u64)(s32)t24;
                            Pair2 p3 = Fn_ReserveTaggedSharedInline((u8*)v0 + 0x20, t25);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u64 v28 = At<u64>(frame, 0x8);
                            u64 v29 = At<u64>(frame, 0x28);
                            u32 v30 = At<u32>((void*)v0, 0x20);
                            m31 = v30;
                            m32 = v29;
                            m30 = (u64)(u64)G_7101825338;
                            m33 = v28;
                            m28 = r3;
                            m29 = y3;
                        } else {
                            m31 = v26;
                            m32 = l9;
                            m30 = l8;
                            m33 = l10;
                            m28 = l6;
                            m29 = l7;
                        }
                        u64 v31 = At<u64>((void*)v0, 0x28);
                        u32 t26 = (u32)(m31 + 0x1u);
                        At<u32>((void*)v0, 0x20) = t26;
                        u64 t27 = (u64)(v31 + ((u64)(s32)m31 << 4));
                        u64 v32 = At<u64>((void*)m32, 0x0);
                        At<u64>((void*)t27, 0x0) = v32;
                        u64 v33 = At<u64>((void*)m32, 0x8);
                        At<u64>((void*)t27, 0x8) = v33;
                        At<u64>((void*)m32, 0x0) = 0x0;
                        At<u64>((void*)m32, 0x8) = m30;
                        for (;;) {
                            u32 t28 = __atomic_load_n((u32*)((u8*)m30 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t29 = (u32)(t28 + 0x1u);
                            u32 t30 = t28;
                            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m30 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t31 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        if ((u64)((u64)m32 + 0x10) != m33) {
                            u64 nl6 = m28;
                            u64 nl7 = m29;
                            u64 nl8 = m30;
                            u64 nl9 = (u64)((u64)m32 + 0x10);
                            u64 nl10 = m33;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m37 = m29;
                            break;
                        }
                    }
                    m45 = m37;
                }
                u64 v34 = At<u64>((void*)v0, 0x28);
                At<u64>((void*)v0, 0x30) = v34;
                u32 v35 = (u32)At<u8>((void*)v0, 0x4);
                if (!(v35 == 0)) {
                    u32 v36 = At<u32>((void*)v0, 0x24);
                    m54 = v36;
                    m52 = m45;
                    goto tail0;
                }
                m48 = m45;
            } else {
                m48 = a1;
            }
            m84 = m48;
            goto tail1;
        }
        tail0:;
        {
            u64 m82;
            u64 m81;
            if (l0 <= (u64)(s32)m54) {
                u64 v37 = At<u64>((void*)v0, 0x28);
                m82 = v37;
                m81 = m52;
            } else {
                u64 t32 = (u64)(l0 << 4);
                u64 m57;
                u64 m55;
                if (t32 == 0) {
                    m57 = 0x0;
                    m55 = t32;
                } else {
                    u64 r4 = Fn_AllocTagged(t32, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    m57 = r4;
                    m55 = r4;
                }
                u64 v38 = At<u64>((void*)v0, 0x28);
                u64 v39 = (u64)(s32)At<u32>((void*)v0, 0x20);
                u64 m74;
                if ((u32)v39 != 0) {
                    u64 t33 = (u64)(v38 + (v39 << 4));
                    u64 v40 = (u64)Got_7101822E08;
                    u64 l11 = v38;
                    u64 l12 = m57;
                    for (;;) {
                        u64 v41 = At<u64>((void*)l11, 0x0);
                        At<u64>((void*)l12, 0x0) = v41;
                        u64 v42 = At<u64>((void*)l11, 0x8);
                        At<u64>((void*)l12, 0x8) = v42;
                        At<u64>((void*)l11, 0x0) = 0x0;
                        At<u64>((void*)l11, 0x8) = v40;
                        for (;;) {
                            u32 t34 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t35 = (u32)(t34 + 0x1u);
                            u32 t36 = t34;
                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t37 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        if ((u64)((u64)l11 + 0x10) != t33) {
                            u64 nl11 = (u64)((u64)l11 + 0x10);
                            u64 nl12 = (u64)((u64)l12 + 0x10);
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v43 = At<u64>((void*)v0, 0x28);
                    u64 v44 = (u64)(s32)At<u32>((void*)v0, 0x20);
                    u64 m71;
                    if ((u32)v44 == 0) {
                        m71 = v43;
                    } else {
                        u64 t38 = (u64)(v43 + (v44 << 4));
                        u64 l13 = m55;
                        u64 l14 = v43;
                        u64 l15 = t38;
                        for (;;) {
                            u64 v45 = At<u64>((void*)l14, 0x8);
                            u32 m62;
                            for (;;) {
                                u32 t39 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t40 = (u32)(t39 - 0x1u);
                                u32 t41 = t39;
                                u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t42 != 0) {
                                    continue;
                                } else {
                                    m62 = t40;
                                    break;
                                }
                            }
                            u64 m65;
                            u64 m66;
                            u64 m64;
                            if ((s32)m62 <= (s32)0x0u) {
                                u64 v46 = At<u64>((void*)l14, 0x8);
                                At<u64>(frame, 0x28) = l14;
                                At<u64>(frame, 0x8) = l15;
                                u64 v47 = At<u64>((void*)v46, 0x0);
                                u64 v48 = At<u64>((void*)v47, 0x8);
                                u64 r5 = ((u64 (*)(u64, u64))v48)(v46, l14);
                                u64 v49 = At<u64>(frame, 0x8);
                                u64 v50 = At<u64>(frame, 0x28);
                                m65 = v50;
                                m66 = v49;
                                m64 = r5;
                            } else {
                                m65 = l14;
                                m66 = l15;
                                m64 = l13;
                            }
                            if ((u64)((u64)m65 + 0x10) != m66) {
                                u64 nl13 = m64;
                                u64 nl14 = (u64)((u64)m65 + 0x10);
                                u64 nl15 = m66;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v51 = At<u64>((void*)v0, 0x28);
                        m71 = v51;
                    }
                    m74 = m71;
                } else {
                    m74 = v38;
                }
                u64 m79;
                if (m74 != 0) {
                    u64 v52 = At<u64>(G_710182C348, 0x10);
                    u64 v53 = At<u64>(G_710182C348, 0);
                    u64 t43 = (u64)(m74 - v53);
                    u64 t44 = (u64)(t43 >> 17);
                    u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                    u64 t46 = (u64)((u8*)v52) + t45;
                    u64 v54 = At<u64>((void*)t46, 0x0);
                    u64 v55 = G_710182C368;
                    u64 t47 = (u64)((v54 == 0x0ull) ? v55 : v54);
                    u64 m77;
                    if (t47 == 0) {
                        m77 = m74;
                    } else {
                        u64 v56 = At<u64>((void*)t47, 0x0);
                        u64 v57 = At<u64>((void*)v56, 0x30);
                        Pair2 p6 = ((Pair2 (*)(u64, u64))v57)(t47, m74);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m77 = y6;
                    }
                    m79 = m77;
                } else {
                    m79 = m74;
                }
                At<u64>((void*)v0, 0x28) = m57;
                At<u32>((void*)v0, 0x24) = (u32)l0;
                m82 = m57;
                m81 = m79;
            }
            At<u64>((void*)v0, 0x30) = m82;
            m84 = m81;
        }
        tail1:;
        u64 v58 = self->mUnk08;
        u32 v59 = At<u32>((void*)v58, 0x0);
        u32 v60 = (u32)At<u8>((void*)v58, 0x4);
        m89 = v60;
        m87 = (u64)v59;
        m88 = v58;
        m86 = m84;
    } else {
        m89 = v1;
        m87 = v2;
        m88 = v0;
        m86 = a1;
    }
    if (m89 != 0) {
        goto tail2;
    }
    {
        u32 t48 = (u32)((u32)m87 + 0x1u);
        if (t48 >= 0x2u) {
            At<u8>((void*)m88, 0x4) = 0x1;
            u32 v61 = At<u32>((void*)m88, 0x24);
            u64 m109;
            if (v61 >= t48) {
                m109 = m86;
            } else {
                u64 t49 = (u64)(s32)t48;
                u64 t50 = (u64)(t49 << 4);
                Pair2 p7 = ((Pair2 (*)(u64, u64, u64, u64, void*, void*))Fn_AllocTagged)(t50, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                u64 v62 = At<u64>((void*)m88, 0x28);
                u64 v63 = (u64)(s32)At<u32>((void*)m88, 0x20);
                u64 m104;
                u64 m103;
                if ((u32)v63 != 0) {
                    u64 t51 = (u64)(v62 + (v63 << 4));
                    u64 v64 = (u64)Got_7101822E08;
                    u64 l16 = r7;
                    u64 l17 = v62;
                    for (;;) {
                        u64 v65 = At<u64>((void*)l17, 0x0);
                        At<u64>((void*)l16, 0x0) = v65;
                        u64 v66 = At<u64>((void*)l17, 0x8);
                        At<u64>((void*)l16, 0x8) = v66;
                        At<u64>((void*)l17, 0x0) = 0x0;
                        At<u64>((void*)l17, 0x8) = v64;
                        for (;;) {
                            u32 t52 = __atomic_load_n((u32*)((u8*)v64 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t53 = (u32)(t52 + 0x1u);
                            u32 t54 = t52;
                            u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v64 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t55 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        if ((u64)((u64)l17 + 0x10) != t51) {
                            u64 nl16 = (u64)((u64)l16 + 0x10);
                            u64 nl17 = (u64)((u64)l17 + 0x10);
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v67 = At<u64>((void*)m88, 0x28);
                    u64 v68 = (u64)(s32)At<u32>((void*)m88, 0x20);
                    u64 m101;
                    u64 m100;
                    if ((u32)v68 == 0) {
                        m101 = v67;
                        m100 = y7;
                    } else {
                        u64 t56 = (u64)(v67 + (v68 << 4));
                        u64 m98;
                        u64 l18 = y7;
                        u64 l19 = v67;
                        u64 l20 = t56;
                        for (;;) {
                            u64 v69 = At<u64>((void*)l19, 0x8);
                            u32 m94;
                            for (;;) {
                                u32 t57 = __atomic_load_n((u32*)((u8*)v69 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t58 = (u32)(t57 - 0x1u);
                                u32 t59 = t57;
                                u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v69 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t60 != 0) {
                                    continue;
                                } else {
                                    m94 = t58;
                                    break;
                                }
                            }
                            u64 m97;
                            u64 m96;
                            if ((s32)m94 <= (s32)0x0u) {
                                u64 v70 = At<u64>((void*)l19, 0x8);
                                At<u64>(frame, 0x28) = l20;
                                u64 v71 = At<u64>((void*)v70, 0x0);
                                u64 v72 = At<u64>((void*)v71, 0x8);
                                Pair2 p8 = ((Pair2 (*)(u64))v72)(v70);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                u64 v73 = At<u64>(frame, 0x28);
                                m97 = v73;
                                m96 = y8;
                            } else {
                                m97 = l20;
                                m96 = l18;
                            }
                            if ((u64)((u64)l19 + 0x10) != m97) {
                                u64 nl18 = m96;
                                u64 nl19 = (u64)((u64)l19 + 0x10);
                                u64 nl20 = m97;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                m98 = m96;
                                break;
                            }
                        }
                        u64 v74 = At<u64>((void*)m88, 0x28);
                        m101 = v74;
                        m100 = m98;
                    }
                    m104 = m101;
                    m103 = m100;
                } else {
                    m104 = v62;
                    m103 = y7;
                }
                u64 m108;
                if (m104 != 0) {
                    u64 v75 = At<u64>(G_710182C348, 0x10);
                    u64 v76 = At<u64>(G_710182C348, 0);
                    u64 t61 = (u64)(m104 - v76);
                    u64 t62 = (u64)(t61 >> 17);
                    u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
                    u64 t64 = (u64)((u8*)v75) + t63;
                    u64 v77 = At<u64>((void*)t64, 0x0);
                    u64 v78 = G_710182C368;
                    u64 t65 = (u64)((v77 == 0x0ull) ? v78 : v77);
                    u64 m107;
                    if (t65 == 0) {
                        m107 = m103;
                    } else {
                        u64 v79 = At<u64>((void*)t65, 0x0);
                        u64 v80 = At<u64>((void*)v79, 0x30);
                        Pair2 p9 = ((Pair2 (*)(u64, u64))v80)(t65, m104);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        m107 = y9;
                    }
                    m108 = m107;
                } else {
                    m108 = m103;
                }
                At<u64>((void*)m88, 0x28) = r7;
                At<u32>((void*)m88, 0x24) = t48;
                m109 = m108;
            }
            u64 v81 = (u64)(s32)At<u32>((void*)m88, 0x8);
            if (!((u32)v81 == 0)) {
                u64 t66 = (u64)((u64)((u64)m88 + 0x10) + (v81 << 4));
                u64 l21 = m109;
                u64 l22 = (u64)((u64)m88 + 0x10);
                u64 l23 = (u64)(u64)G_7101825338;
                for (;;) {
                    u32 v82 = At<u32>((void*)m88, 0x20);
                    u32 v83 = At<u32>((void*)m88, 0x24);
                    u32 m112;
                    u64 m111;
                    u64 m110;
                    if ((s32)v82 >= (s32)v83) {
                        u32 t67 = (u32)(v83 << 1);
                        u32 t68 = (u32)((v83 == 0x0u) ? 0x4u : t67);
                        u64 t69 = (u64)(s32)t68;
                        Pair2 p10 = Fn_ReserveTaggedSharedInline((u8*)m88 + 0x20, t69);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u32 v84 = At<u32>((void*)m88, 0x20);
                        m112 = v84;
                        m111 = (u64)(u64)G_7101825338;
                        m110 = y10;
                    } else {
                        m112 = v82;
                        m111 = l23;
                        m110 = l21;
                    }
                    u64 v85 = At<u64>((void*)m88, 0x28);
                    u32 t70 = (u32)(m112 + 0x1u);
                    At<u32>((void*)m88, 0x20) = t70;
                    u64 t71 = (u64)(v85 + ((u64)(s32)m112 << 4));
                    u64 v86 = At<u64>((void*)l22, 0x0);
                    At<u64>((void*)t71, 0x0) = v86;
                    u64 v87 = At<u64>((void*)l22, 0x8);
                    At<u64>((void*)t71, 0x8) = v87;
                    At<u64>((void*)l22, 0x0) = 0x0;
                    At<u64>((void*)l22, 0x8) = m111;
                    for (;;) {
                        u32 t72 = __atomic_load_n((u32*)((u8*)m111 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t73 = (u32)(t72 + 0x1u);
                        u32 t74 = t72;
                        u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m111 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t75 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l22 + 0x10) != t66) {
                        u64 nl21 = m110;
                        u64 nl22 = (u64)((u64)l22 + 0x10);
                        u64 nl23 = m111;
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v88 = At<u64>((void*)m88, 0x28);
            At<u64>((void*)m88, 0x30) = v88;
            u32 v89 = (u32)At<u8>((void*)m88, 0x4);
            if (v89 == 0) {
                goto tail3;
            } else {
                goto tail2;
            }
        } else {
            goto tail3;
        }
        tail3:;
        {
            u64 v90 = (u64)(s32)At<u32>((void*)m88, 0x8);
            u64 t76 = (u64)((u64)((u64)m88 + 0x8) + (v90 << 4));
            u64 v91 = At<u64>(a2, 0x38);
            At<u64>((void*)t76, 0x8) = v91;
            u64 v92 = At<u64>(a2, 0x40);
            At<u64>((void*)t76, 0x10) = v92;
            for (;;) {
                u32 t77 = __atomic_load_n((u32*)((u8*)v92 + 0x8), __ATOMIC_ACQUIRE);
                u32 t78 = (u32)(t77 + 0x1u);
                u32 t79 = t77;
                u32 t80 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v92 + 0x8), &t79, t78, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t80 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 v93 = At<u32>((void*)m88, 0x8);
            u32 t81 = (u32)(v93 + 0x1u);
            At<u32>((void*)m88, 0x8) = t81;
        }
        goto tail5;
    }
    tail2:;
    {
        u32 v94 = At<u32>((void*)m88, 0x20);
        u32 v95 = At<u32>((void*)m88, 0x24);
        u32 m136;
        if ((s32)v94 >= (s32)v95) {
            u32 t82 = (u32)(v95 << 1);
            u32 t83 = (u32)((v95 == 0x0u) ? 0x4u : t82);
            u64 t84 = (u64)(s32)t83;
            Fn_ReserveTaggedSharedInline((u8*)m88 + 0x20, t84);
            u32 v96 = At<u32>((void*)m88, 0x20);
            m136 = v96;
        } else {
            m136 = v94;
        }
        u64 v97 = At<u64>((void*)m88, 0x28);
        u32 t85 = (u32)(m136 + 0x1u);
        At<u32>((void*)m88, 0x20) = t85;
        u64 t86 = (u64)(v97 + ((u64)(s32)m136 << 4));
        u64 v98 = At<u64>(a2, 0x38);
        At<u64>((void*)t86, 0x0) = v98;
        u64 v99 = At<u64>(a2, 0x40);
        At<u64>((void*)t86, 0x8) = v99;
        for (;;) {
            u32 t87 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
            u32 t88 = (u32)(t87 + 0x1u);
            u32 t89 = t87;
            u32 t90 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t89, t88, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t90 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v100 = At<u64>((void*)m88, 0x28);
        At<u64>((void*)m88, 0x30) = v100;
    }
    tail5:;
    u32 v101 = At<u32>((void*)m88, 0x0);
    u32 t91 = (u32)(v101 + 0x1u);
    At<u32>((void*)m88, 0x0) = t91;
}
