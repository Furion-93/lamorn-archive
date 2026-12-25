// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101782FC8[] __asm__("g_7101782FC8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_710043DF98(void*, u64) __asm__("Fn_710043DF98");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReserveU16HeapArray(void*, u64) __asm__("_Z19ReserveU16HeapArrayP9HeapArrayItEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj43D3EC {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
};

u64 Fn_710043D3EC(Obj43D3EC* self, u8* a1, u8* a2) __asm__("Fn_710043D3EC");

// 0x710043D3EC
u64 Fn_710043D3EC(Obj43D3EC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc18[0x38];
    At<u8>(loc18, 0x4) = 0x0;
    u32 v0 = self->mUnk68;
    u32 m123;
    if ((s32)v0 < (s32)0x1u) {
        u64 v1 = (u64)(s32)self->mUnk6C;
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)(t0 + 0x1ull);
        if (t1 > v1) {
            u32 t2 = (u32)((u32)v1 << 1);
            u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
            u64 t4 = (u64)(s32)t3;
            u64 l0 = t4;
            for (;;) {
                u64 t5 = (u64)(l0 << 1);
                if (l0 < t1) {
                    l0 = t5;
                    continue;
                } else {
                    break;
                }
            }
            Fn_710043DF98((u8*)self + 0x68, l0);
        }
        u32 v2 = self->mUnk78;
        u64 v3 = (u64)(s32)self->mUnk7C;
        u64 t6 = (u64)(s32)v2;
        u64 t7 = (u64)(t6 + 0x1ull);
        if (t7 > v3) {
            u32 t8 = (u32)((u32)v3 << 1);
            u32 t9 = (u32)((t8 > 0x1u) ? t8 : 0x0u + 1);
            u64 t10 = (u64)(s32)t9;
            u64 m7;
            u64 l1 = t10;
            for (;;) {
                u64 t11 = (u64)(l1 << 1);
                if (l1 < t7) {
                    l1 = t11;
                    continue;
                } else {
                    m7 = t11;
                    break;
                }
            }
            u32 m16;
            u64 m15;
            u64 m14;
            if (m7 == 0) {
                m16 = v2;
                m15 = t6;
                m14 = 0x0;
            } else {
                u64 r1 = Fn_AllocTagged(m7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u32 v4 = self->mUnk78;
                u64 t12 = (u64)(s32)v4;
                m16 = v4;
                m15 = t12;
                m14 = r1;
            }
            u64 v5 = self->mUnk80;
            u64 m19;
            if (m16 == 0) {
                m19 = v5;
            } else {
                u64 t13 = (u64)(m15 << 1);
                u64 l2 = v5;
                u64 l3 = t13;
                u64 l4 = m14;
                for (;;) {
                    u32 v6 = (u32)At<u16>((void*)l2, 0x0);
                    u64 t14 = (u64)(l3 - 0x2ull);
                    At<u16>((void*)l4, 0x0) = (u16)v6;
                    if (l3 != 0x2ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x2;
                        u64 nl3 = t14;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x2;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = self->mUnk80;
                m19 = v7;
            }
            Fn_Free(m19);
            self->mUnk80 = m14;
            self->mUnk7C = (u32)l1;
        }
        for (;;) {
            u32 t15 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t16 = (u32)(t15 + 0x1u);
            u32 t17 = t15;
            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t18 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v8 = self->mUnk68;
        u32 v9 = self->mUnk6C;
        u32 m35;
        if ((s32)v8 >= (s32)v9) {
            u32 t19 = (u32)(v9 << 1);
            u32 t20 = (u32)((v9 == 0x0u) ? 0x4u : t19);
            u64 t21 = (u64)(s32)t20;
            Fn_710043DF98((u8*)self + 0x68, t21);
            u32 v10 = self->mUnk68;
            m35 = v10;
        } else {
            m35 = v8;
        }
        u64 v11 = self->mUnk70;
        u32 t22 = (u32)(m35 + 0x1u);
        self->mUnk68 = t22;
        u64 t23 = (u64)&((Stride<16>*)(v11))[(u64)(s32)m35];
        At<u64>((void*)t23, 0x0) = 0x0;
        At<void*>((void*)t23, 0x8) = G_7101825338;
        for (;;) {
            u32 t24 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t25 = (u32)(t24 + 0x1u);
            u32 t26 = t24;
            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t27 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m39;
        for (;;) {
            u32 t28 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t29 = (u32)(t28 - 0x1u);
            u32 t30 = t28;
            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t31 != 0) {
                continue;
            } else {
                m39 = t29;
                break;
            }
        }
        if ((s32)m39 <= (s32)0x0u) {
            u64 v12 = At<u64>(G_7101825338, 0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            ((void (*)(void*))v13)(G_7101825338);
        }
        u32 v14 = self->mUnk78;
        u32 v15 = self->mUnk7C;
        u32 m52;
        if ((s32)v14 >= (s32)v15) {
            u32 t32 = (u32)(v15 << 1);
            u32 t33 = (u32)((v15 == 0x0u) ? 0x4u : t32);
            u64 t34 = (u64)(s32)t33;
            Fn_ReserveU16HeapArray((u8*)self + 0x78, t34);
            u32 v16 = self->mUnk78;
            m52 = v16;
        } else {
            m52 = v14;
        }
        u64 v17 = self->mUnk80;
        u32 t35 = (u32)(m52 + 0x1u);
        self->mUnk78 = t35;
        u64 t36 = (u64)&((u16*)(v17))[(u64)(s32)m52];
        At<u16>((void*)t36, 0x0) = 0x0;
        u32 v18 = self->mUnk68;
        u32 v19 = (u32)At<u8>(loc18, 0x4);
        u32 t37 = (u32)(v18 - 0x1u);
        u32 t38 = (u32)(t37 & 0xFFFFu);
        if (v19 == 0) {
            At<u8>(loc18, 0x4) = 0x1;
        }
        m123 = t38;
    } else {
        u64 v20 = self->mUnk70;
        u32 m114;
        u64 l5 = v20;
        u64 l6 = 0x0;
        for (;;) {
            u64 v21 = At<u64>((void*)l5, 0x0);
            if (v21 == 0) {
                u64 v22 = self->mUnk80;
                u64 t39 = (u64)&((u16*)(v22))[l6];
                u32 v23 = (u32)At<u16>((void*)t39, 0x0);
                u32 t40 = (u32)(((u32)l6 & ~((u32)0xFFFF << 16)) | ((v23 & 0xFFFF) << 16));
                u32 t41 = (u32)(t40 + (0x10u << 12));
                At<u8>(loc18, 0x4) = 0x1;
                m114 = t41;
                break;
            } else {
                if ((u64)v0 != (u64)(u64)((u8*)l6 + 0x1)) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    u64 v24 = (u64)(s32)self->mUnk6C;
                    u64 t42 = (u64)(s32)v0;
                    u64 t43 = (u64)(t42 + 0x1ull);
                    if (t43 > v24) {
                        u32 t44 = (u32)((u32)v24 << 1);
                        u32 t45 = (u32)((t44 > 0x1u) ? t44 : 0x0u + 1);
                        u64 t46 = (u64)(s32)t45;
                        u64 l7 = t46;
                        for (;;) {
                            u64 t47 = (u64)(l7 << 1);
                            if (l7 < t43) {
                                l7 = t47;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_710043DF98((u8*)self + 0x68, l7);
                    }
                    u32 v25 = self->mUnk78;
                    u64 v26 = (u64)(s32)self->mUnk7C;
                    u64 t48 = (u64)(s32)v25;
                    u64 t49 = (u64)(t48 + 0x1ull);
                    if (t49 > v26) {
                        u32 t50 = (u32)((u32)v26 << 1);
                        u32 t51 = (u32)((t50 > 0x1u) ? t50 : 0x0u + 1);
                        u64 t52 = (u64)(s32)t51;
                        u64 m61;
                        u64 l8 = t52;
                        for (;;) {
                            u64 t53 = (u64)(l8 << 1);
                            if (l8 < t49) {
                                l8 = t53;
                                continue;
                            } else {
                                m61 = t53;
                                break;
                            }
                        }
                        u32 m70;
                        u64 m69;
                        u64 m68;
                        if (m61 == 0) {
                            m70 = v25;
                            m69 = t48;
                            m68 = 0x0;
                        } else {
                            u64 r7 = Fn_AllocTagged(m61, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u32 v27 = self->mUnk78;
                            u64 t54 = (u64)(s32)v27;
                            m70 = v27;
                            m69 = t54;
                            m68 = r7;
                        }
                        u64 v28 = self->mUnk80;
                        u64 m73;
                        if (m70 == 0) {
                            m73 = v28;
                        } else {
                            u64 t55 = (u64)(m69 << 1);
                            u64 l9 = v28;
                            u64 l10 = t55;
                            u64 l11 = m68;
                            for (;;) {
                                u32 v29 = (u32)At<u16>((void*)l9, 0x0);
                                u64 t56 = (u64)(l10 - 0x2ull);
                                At<u16>((void*)l11, 0x0) = (u16)v29;
                                if (l10 != 0x2ull) {
                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x2;
                                    u64 nl10 = t56;
                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x2;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v30 = self->mUnk80;
                            m73 = v30;
                        }
                        Fn_Free(m73);
                        self->mUnk80 = m68;
                        self->mUnk7C = (u32)l8;
                    }
                    for (;;) {
                        u32 t57 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t58 = (u32)(t57 + 0x1u);
                        u32 t59 = t57;
                        u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t60 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v31 = self->mUnk68;
                    u32 v32 = self->mUnk6C;
                    u32 m89;
                    if ((s32)v31 >= (s32)v32) {
                        u32 t61 = (u32)(v32 << 1);
                        u32 t62 = (u32)((v32 == 0x0u) ? 0x4u : t61);
                        u64 t63 = (u64)(s32)t62;
                        Fn_710043DF98((u8*)self + 0x68, t63);
                        u32 v33 = self->mUnk68;
                        m89 = v33;
                    } else {
                        m89 = v31;
                    }
                    u64 v34 = self->mUnk70;
                    u32 t64 = (u32)(m89 + 0x1u);
                    self->mUnk68 = t64;
                    u64 t65 = (u64)&((Stride<16>*)(v34))[(u64)(s32)m89];
                    At<u64>((void*)t65, 0x0) = 0x0;
                    At<void*>((void*)t65, 0x8) = G_7101825338;
                    for (;;) {
                        u32 t66 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t67 = (u32)(t66 + 0x1u);
                        u32 t68 = t66;
                        u32 t69 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t68, t67, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t69 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m93;
                    for (;;) {
                        u32 t70 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t71 = (u32)(t70 - 0x1u);
                        u32 t72 = t70;
                        u32 t73 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t72, t71, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t73 != 0) {
                            continue;
                        } else {
                            m93 = t71;
                            break;
                        }
                    }
                    if ((s32)m93 <= (s32)0x0u) {
                        u64 v35 = At<u64>(G_7101825338, 0);
                        u64 v36 = At<u64>((void*)v35, 0x8);
                        ((void (*)(void*))v36)(G_7101825338);
                    }
                    u32 v37 = self->mUnk78;
                    u32 v38 = self->mUnk7C;
                    u32 m106;
                    if ((s32)v37 >= (s32)v38) {
                        u32 t74 = (u32)(v38 << 1);
                        u32 t75 = (u32)((v38 == 0x0u) ? 0x4u : t74);
                        u64 t76 = (u64)(s32)t75;
                        Fn_ReserveU16HeapArray((u8*)self + 0x78, t76);
                        u32 v39 = self->mUnk78;
                        m106 = v39;
                    } else {
                        m106 = v37;
                    }
                    u64 v40 = self->mUnk80;
                    u32 t77 = (u32)(m106 + 0x1u);
                    self->mUnk78 = t77;
                    u64 t78 = (u64)&((u16*)(v40))[(u64)(s32)m106];
                    At<u16>((void*)t78, 0x0) = 0x0;
                    u32 v41 = self->mUnk68;
                    u32 v42 = (u32)At<u8>(loc18, 0x4);
                    u32 t79 = (u32)(v41 - 0x1u);
                    u32 t80 = (u32)(t79 & 0xFFFFu);
                    if (v42 == 0) {
                        At<u8>(loc18, 0x4) = 0x1;
                        m114 = t80;
                        break;
                    } else {
                        m114 = t80;
                        break;
                    }
                }
            }
        }
        m123 = m114;
    }
    At<u32>(loc18, 0x0) = m123;
    u64 v43 = At<u64>(a2, 0x0);
    u64 v44 = At<u64>((void*)v43, 0x18);
    u64 r12 = ((u64 (*)(void*, void*))v44)(a2, (loc18 + 0x0));
    u64 m133;
    u64 m131;
    if (r12 == 0) {
        for (;;) {
            u32 t81 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t82 = (u32)(t81 + 0x1u);
            u32 t83 = t81;
            u32 t84 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t83, t82, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t84 != 0) {
                continue;
            } else {
                break;
            }
        }
        m133 = (u64)(u64)G_7101825338;
        m131 = r12;
    } else {
        u64 r13 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u32>((void*)r13, 0x8) = 0x1;
        At<void*>((void*)r13, 0x0) = G_7101782FC8;
        At<u64>((void*)r13, 0x10) = r12;
        m133 = r13;
        m131 = r13;
    }
    u32 v45 = At<u32>(loc18, 0x0);
    u64 t85 = (u64)((u64)v45 & 0xFFFFull);
    u64 v46 = self->mUnk70;
    u64 t86 = (u64)&((Stride<16>*)(v46))[(u64)(u16)v45];
    u64 v47 = At<u64>((void*)t86, 0x0);
    u32 m152;
    u64 m150;
    if (v47 != r12) {
        u64 v48 = At<u64>((void*)t86, 0x8);
        u32 m137;
        for (;;) {
            u32 t87 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
            u32 t88 = (u32)(t87 - 0x1u);
            u32 t89 = t87;
            u32 t90 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t89, t88, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t90 != 0) {
                continue;
            } else {
                m137 = t88;
                break;
            }
        }
        u64 m142;
        if ((s32)m137 <= (s32)0x0u) {
            u64 v49 = At<u64>((void*)t86, 0x8);
            u64 v50 = At<u64>((void*)v49, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            u64 r14 = ((u64 (*)(u64))v51)(v49);
            m142 = r14;
        } else {
            m142 = m131;
        }
        At<u64>((void*)t86, 0x0) = r12;
        At<u64>((void*)t86, 0x8) = m133;
        for (;;) {
            u32 t91 = __atomic_load_n((u32*)((u8*)m133 + 0x8), __ATOMIC_ACQUIRE);
            u32 t92 = (u32)(t91 + 0x1u);
            u32 t93 = t91;
            u32 t94 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m133 + 0x8), &t93, t92, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t94 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v52 = At<u32>(loc18, 0x0);
        m152 = v52;
        m150 = m142;
    } else {
        m152 = v45;
        m150 = m131;
    }
    u64 v53 = self->mUnk80;
    u32 t95 = (u32)(m152 >> 16);
    u64 t96 = (u64)&((u16*)(v53))[t85];
    At<u16>((void*)t96, 0x0) = (u16)t95;
    At<u16>((void*)r12, 0x2E) = 0xFFFF;
    At<u32>(a1, 0x8) = 0x2;
    At<u32>(a1, 0xC) = (u32)t85;
    u32 m155;
    for (;;) {
        u32 t97 = __atomic_load_n((u32*)((u8*)m133 + 0x8), __ATOMIC_ACQUIRE);
        u32 t98 = (u32)(t97 - 0x1u);
        u32 t99 = t97;
        u32 t100 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m133 + 0x8), &t99, t98, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t100 != 0) {
            continue;
        } else {
            m155 = t98;
            break;
        }
    }
    u64 m160;
    if ((s32)m155 <= (s32)0x0u) {
        u64 v54 = At<u64>((void*)m133, 0x0);
        u64 v55 = At<u64>((void*)v54, 0x8);
        u64 r15 = ((u64 (*)(u64))v55)(m133);
        m160 = r15;
    } else {
        m160 = m150;
    }
    return m160;
}
