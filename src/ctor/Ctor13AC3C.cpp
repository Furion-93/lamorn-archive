// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101785808[] __asm__("g_7101785808");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710013F100(void*, u64) __asm__("Fn_710013F100");
Pair2 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj13AC3C {
    u8 mPad0[0xA0];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
};

u64 Fn_710013AC3C(Obj13AC3C* self, u8* a1) __asm__("Fn_710013AC3C");

// 0x710013AC3C
u64 Fn_710013AC3C(Obj13AC3C* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnkA0;
    u64 m215;
    if ((u32)v0 == 0) {
        Pair2 p0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        At<u32>((void*)r0, 0x8) = 0x1;
        At<void*>((void*)r0, 0x0) = G_7101785808;
        u32 v1 = At<u32>(a1, 0x0);
        u64 v2 = (u64)Got_7101822E08;
        u64 t0 = (u64)(s32)v1;
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 + 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                break;
            }
        }
        At<u32>((void*)r0, 0x10) = v1;
        At<u32>((void*)r0, 0x14) = v1;
        At<u64>((void*)r0, 0x18) = 0x0;
        if (!((s32)v1 < (s32)0x1u)) {
            u64 t5 = (u64)((t0 & 0xFFFFFFFF) << 4);
            Pair2 p1 = Fn_AllocTagged(t5, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            At<u64>((void*)r0, 0x18) = r1;
            u64 l0 = r1;
            u64 l1 = 0x0;
            for (;;) {
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = v2;
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 + 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u8*)((u8*)l1 + 0x1) != (u8*)t0) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 m16;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 - 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                m16 = t11;
                break;
            }
        }
        if ((s32)m16 <= (s32)0x0u) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            Pair2 p2 = ((Pair2 (*)(u64))v4)(v2);
            u64 y2 = p2.y;
        }
        u32 v5 = At<u32>(a1, 0x10);
        At<u32>((void*)r0, 0x20) = v5;
        u32 v6 = self->mUnkA0;
        u32 v7 = self->mUnkA4;
        u64 t14 = (u64)(s32)v7;
        u64 t15 = (u64)(s32)v6;
        u64 t16 = (u64)(t15 + 0x1ull);
        u32 m61;
        u64 m57;
        if (t16 <= t14) {
            m61 = v6;
            m57 = t14;
        } else {
            u32 t17 = (u32)((u32)t14 << 1);
            u32 t18 = (u32)((t17 > 0x1u) ? t17 : 0x0u + 1);
            u64 t19 = (u64)(s32)t18;
            u64 l2 = t19;
            for (;;) {
                u64 t20 = (u64)(l2 << 1);
                if (l2 < t16) {
                    l2 = t20;
                    continue;
                } else {
                    break;
                }
            }
            u64 t21 = (u64)(l2 << 4);
            u32 m31;
            u64 m32;
            u64 m30;
            if (t21 == 0) {
                m31 = v6;
                m32 = t15;
                m30 = 0x0;
            } else {
                Pair2 p3 = Fn_AllocTagged(t21, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u32 v8 = self->mUnkA0;
                u64 t22 = (u64)(s32)v8;
                m31 = v8;
                m32 = t22;
                m30 = r3;
            }
            u64 v9 = self->mUnkA8;
            u64 m50;
            if (m31 != 0) {
                u64 t23 = (u64)(v9 + (m32 << 4));
                u64 l3 = v9;
                u64 l4 = m30;
                for (;;) {
                    u64 v10 = At<u64>((void*)l3, 0x0);
                    At<u64>((void*)l4, 0x0) = v10;
                    u64 v11 = At<u64>((void*)l3, 0x8);
                    At<u64>((void*)l4, 0x8) = v11;
                    At<u64>((void*)l3, 0x0) = 0x0;
                    At<u64>((void*)l3, 0x8) = v2;
                    for (;;) {
                        u32 t24 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t25 = (u32)(t24 + 0x1u);
                        u32 t26 = t24;
                        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t27 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u8*)((u8*)l3 + 0x10) != (u8*)t23) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = self->mUnkA8;
                u64 v13 = (u64)(s32)self->mUnkA0;
                u64 m46;
                if ((u32)v13 == 0) {
                    m46 = v12;
                } else {
                    u64 t28 = (u64)(v12 + (v13 << 4));
                    u64 l7 = v12;
                    for (;;) {
                        u64 v14 = At<u64>((void*)l7, 0x8);
                        u32 m38;
                        for (;;) {
                            u32 t29 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t30 = (u32)(t29 - 0x1u);
                            u32 t31 = t29;
                            u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t32 != 0) {
                                continue;
                            } else {
                                m38 = t30;
                                break;
                            }
                        }
                        if ((s32)m38 <= (s32)0x0u) {
                            u64 v15 = At<u64>((void*)l7, 0x8);
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x8);
                            Pair2 p4 = ((Pair2 (*)(u64))v17)(v15);
                            u64 y4 = p4.y;
                        }
                        if ((u8*)((u8*)l7 + 0x10) != (u8*)t28) {
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v18 = self->mUnkA8;
                    m46 = v18;
                }
                m50 = m46;
            } else {
                m50 = v9;
            }
            if (m50 != 0) {
                HeapFree((void*)m50);
            }
            u32 v25 = self->mUnkA0;
            self->mUnkA8 = m30;
            self->mUnkA4 = (u32)l2;
            m61 = v25;
            m57 = (u64)(u32)l2;
        }
        u32 m64;
        if ((s32)m61 >= (s32)(u32)m57) {
            u32 t38 = (u32)((u32)m57 << 1);
            u32 t39 = (u32)(((u32)m57 == 0x0u) ? 0x4u : t38);
            u64 t40 = (u64)(s32)t39;
            Fn_710013F100((u8*)self + 0xA0, t40);
            u32 v26 = self->mUnkA0;
            m64 = v26;
        } else {
            m64 = m61;
        }
        u64 v27 = self->mUnkA8;
        u32 t41 = (u32)(m64 + 0x1u);
        self->mUnkA0 = t41;
        u64 t42 = (u64)(v27 + ((u64)(s32)m64 << 4));
        At<void*>((void*)t42, 0x0) = (u8*)r0 + 0x10;
        At<u64>((void*)t42, 0x8) = r0;
        for (;;) {
            u32 t43 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t44 = (u32)(t43 + 0x1u);
            u32 t45 = t43;
            u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t46 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v28 = self->mUnkA8;
        u64 v29 = (u64)(s32)self->mUnkA0;
        u64 t47 = (u64)(v28 + (v29 << 4));
        u64 t48 = (u64)(t47 - 0x10ull);
        u32 m67;
        for (;;) {
            u32 t49 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t50 = (u32)(t49 - 0x1u);
            u32 t51 = t49;
            u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t52 != 0) {
                continue;
            } else {
                m67 = t50;
                break;
            }
        }
        if (!((s32)m67 > (s32)0x0u)) {
            u64 v30 = At<u64>((void*)r0, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x8);
            ((void (*)(u64))v31)(r0);
        }
        m215 = t48;
    } else {
        u64 v32 = self->mUnkA8;
        u64 t53 = (u64)(v0 << 4);
        u32 v33 = At<u32>(a1, 0x10);
        u64 m211;
        u64 l8 = v32;
        u64 l9 = t53;
        for (;;) {
            u64 v34 = At<u64>((void*)l8, 0x8);
            u32 v35 = At<u32>((void*)v34, 0x8);
            if (v35 != 0x1u) {
                u64 t54 = (u64)(l9 - 0x10ull);
                if (l9 != 0x10ull) {
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                    u64 nl9 = t54;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    Pair2 p8 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    At<u32>((void*)r8, 0x8) = 0x1;
                    At<void*>((void*)r8, 0x0) = G_7101785808;
                    u32 v36 = At<u32>(a1, 0x0);
                    u64 v37 = (u64)Got_7101822E08;
                    u64 t55 = (u64)(s32)v36;
                    for (;;) {
                        u32 t56 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t57 = (u32)(t56 + 0x1u);
                        u32 t58 = t56;
                        u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t59 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    At<u32>((void*)r8, 0x10) = v36;
                    At<u32>((void*)r8, 0x14) = v36;
                    At<u64>((void*)r8, 0x18) = 0x0;
                    if (!((s32)v36 < (s32)0x1u)) {
                        u64 t60 = (u64)((t55 & 0xFFFFFFFF) << 4);
                        Pair2 p9 = Fn_AllocTagged(t60, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        At<u64>((void*)r8, 0x18) = r9;
                        u64 l10 = r9;
                        u64 l11 = 0x0;
                        for (;;) {
                            At<u64>((void*)l10, 0x0) = 0x0;
                            At<u64>((void*)l10, 0x8) = v37;
                            for (;;) {
                                u32 t61 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t62 = (u32)(t61 + 0x1u);
                                u32 t63 = t61;
                                u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t64 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            if ((u8*)((u8*)l11 + 0x1) != (u8*)t55) {
                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x10;
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 m87;
                    for (;;) {
                        u32 t65 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t66 = (u32)(t65 - 0x1u);
                        u32 t67 = t65;
                        u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t68 != 0) {
                            continue;
                        } else {
                            m87 = t66;
                            break;
                        }
                    }
                    if ((s32)m87 <= (s32)0x0u) {
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        Pair2 p10 = ((Pair2 (*)(u64))v39)(v37);
                        u64 y10 = p10.y;
                    }
                    u32 v40 = At<u32>(a1, 0x10);
                    At<u32>((void*)r8, 0x20) = v40;
                    u32 v41 = self->mUnkA0;
                    u32 v42 = self->mUnkA4;
                    u64 t69 = (u64)(s32)v42;
                    u64 t70 = (u64)(s32)v41;
                    u64 t71 = (u64)(t70 + 0x1ull);
                    u32 m132;
                    u64 m128;
                    if (t71 <= t69) {
                        m132 = v41;
                        m128 = t69;
                    } else {
                        u32 t72 = (u32)((u32)t69 << 1);
                        u32 t73 = (u32)((t72 > 0x1u) ? t72 : 0x0u + 1);
                        u64 t74 = (u64)(s32)t73;
                        u64 l12 = t74;
                        for (;;) {
                            u64 t75 = (u64)(l12 << 1);
                            if (l12 < t71) {
                                l12 = t75;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t76 = (u64)(l12 << 4);
                        u32 m102;
                        u64 m103;
                        u64 m101;
                        if (t76 == 0) {
                            m102 = v41;
                            m103 = t70;
                            m101 = 0x0;
                        } else {
                            Pair2 p11 = Fn_AllocTagged(t76, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            u32 v43 = self->mUnkA0;
                            u64 t77 = (u64)(s32)v43;
                            m102 = v43;
                            m103 = t77;
                            m101 = r11;
                        }
                        u64 v44 = self->mUnkA8;
                        u64 m121;
                        if (m102 != 0) {
                            u64 t78 = (u64)(v44 + (m103 << 4));
                            u64 l13 = v44;
                            u64 l14 = m101;
                            for (;;) {
                                u64 v45 = At<u64>((void*)l13, 0x0);
                                At<u64>((void*)l14, 0x0) = v45;
                                u64 v46 = At<u64>((void*)l13, 0x8);
                                At<u64>((void*)l14, 0x8) = v46;
                                At<u64>((void*)l13, 0x0) = 0x0;
                                At<u64>((void*)l13, 0x8) = v37;
                                for (;;) {
                                    u32 t79 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t80 = (u32)(t79 + 0x1u);
                                    u32 t81 = t79;
                                    u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t82 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                if ((u8*)((u8*)l13 + 0x10) != (u8*)t78) {
                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x10;
                                    u64 nl14 = (u64)(u64)(u8*)l14 + 0x10;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v47 = self->mUnkA8;
                            u64 v48 = (u64)(s32)self->mUnkA0;
                            u64 m117;
                            if ((u32)v48 == 0) {
                                m117 = v47;
                            } else {
                                u64 t83 = (u64)(v47 + (v48 << 4));
                                u64 l17 = v47;
                                for (;;) {
                                    u64 v49 = At<u64>((void*)l17, 0x8);
                                    u32 m109;
                                    for (;;) {
                                        u32 t84 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t85 = (u32)(t84 - 0x1u);
                                        u32 t86 = t84;
                                        u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t87 != 0) {
                                            continue;
                                        } else {
                                            m109 = t85;
                                            break;
                                        }
                                    }
                                    if ((s32)m109 <= (s32)0x0u) {
                                        u64 v50 = At<u64>((void*)l17, 0x8);
                                        u64 v51 = At<u64>((void*)v50, 0x0);
                                        u64 v52 = At<u64>((void*)v51, 0x8);
                                        Pair2 p12 = ((Pair2 (*)(u64))v52)(v50);
                                        u64 y12 = p12.y;
                                    }
                                    if ((u8*)((u8*)l17 + 0x10) != (u8*)t83) {
                                        u64 nl17 = (u64)(u64)(u8*)l17 + 0x10;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v53 = self->mUnkA8;
                                m117 = v53;
                            }
                            m121 = m117;
                        } else {
                            m121 = v44;
                        }
                        if (m121 != 0) {
                            HeapFree((void*)m121);
                        }
                        u32 v60 = self->mUnkA0;
                        self->mUnkA8 = m101;
                        self->mUnkA4 = (u32)l12;
                        m132 = v60;
                        m128 = (u64)(u32)l12;
                    }
                    u32 m135;
                    if ((s32)m132 >= (s32)(u32)m128) {
                        u32 t93 = (u32)((u32)m128 << 1);
                        u32 t94 = (u32)(((u32)m128 == 0x0u) ? 0x4u : t93);
                        u64 t95 = (u64)(s32)t94;
                        Fn_710013F100((u8*)self + 0xA0, t95);
                        u32 v61 = self->mUnkA0;
                        m135 = v61;
                    } else {
                        m135 = m132;
                    }
                    u64 v62 = self->mUnkA8;
                    u32 t96 = (u32)(m135 + 0x1u);
                    self->mUnkA0 = t96;
                    u64 t97 = (u64)(v62 + ((u64)(s32)m135 << 4));
                    At<void*>((void*)t97, 0x0) = (u8*)r8 + 0x10;
                    At<u64>((void*)t97, 0x8) = r8;
                    for (;;) {
                        u32 t98 = __atomic_load_n((u32*)((u8*)r8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t99 = (u32)(t98 + 0x1u);
                        u32 t100 = t98;
                        u32 t101 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r8 + 0x8), &t100, t99, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t101 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v63 = self->mUnkA8;
                    u64 v64 = (u64)(s32)self->mUnkA0;
                    u64 t102 = (u64)(v63 + (v64 << 4));
                    u64 t103 = (u64)(t102 - 0x10ull);
                    u32 m138;
                    for (;;) {
                        u32 t104 = __atomic_load_n((u32*)((u8*)r8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t105 = (u32)(t104 - 0x1u);
                        u32 t106 = t104;
                        u32 t107 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r8 + 0x8), &t106, t105, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t107 != 0) {
                            continue;
                        } else {
                            m138 = t105;
                            break;
                        }
                    }
                    if ((s32)m138 > (s32)0x0u) {
                        m211 = t103;
                        break;
                    } else {
                        u64 v65 = At<u64>((void*)r8, 0x0);
                        u64 v66 = At<u64>((void*)v65, 0x8);
                        ((void (*)(u64))v66)(r8);
                        m211 = t103;
                        break;
                    }
                }
            } else {
                u64 v67 = At<u64>((void*)l8, 0x0);
                u32 v68 = At<u32>((void*)v67, 0x10);
                if (v68 != v33) {
                    u64 t108 = (u64)(l9 - 0x10ull);
                    if (l9 != 0x10ull) {
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                        u64 nl9 = t108;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        Pair2 p16 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        At<u32>((void*)r16, 0x8) = 0x1;
                        At<void*>((void*)r16, 0x0) = G_7101785808;
                        u32 v69 = At<u32>(a1, 0x0);
                        u64 v70 = (u64)Got_7101822E08;
                        u64 t109 = (u64)(s32)v69;
                        for (;;) {
                            u32 t110 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t111 = (u32)(t110 + 0x1u);
                            u32 t112 = t110;
                            u32 t113 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t112, t111, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t113 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<u32>((void*)r16, 0x10) = v69;
                        At<u32>((void*)r16, 0x14) = v69;
                        At<u64>((void*)r16, 0x18) = 0x0;
                        if (!((s32)v69 < (s32)0x1u)) {
                            u64 t114 = (u64)((t109 & 0xFFFFFFFF) << 4);
                            Pair2 p17 = Fn_AllocTagged(t114, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u64 r17 = p17.x;
                            u64 y17 = p17.y;
                            At<u64>((void*)r16, 0x18) = r17;
                            u64 l18 = r17;
                            u64 l19 = 0x0;
                            for (;;) {
                                At<u64>((void*)l18, 0x0) = 0x0;
                                At<u64>((void*)l18, 0x8) = v70;
                                for (;;) {
                                    u32 t115 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t116 = (u32)(t115 + 0x1u);
                                    u32 t117 = t115;
                                    u32 t118 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t117, t116, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t118 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                if ((u8*)((u8*)l19 + 0x1) != (u8*)t109) {
                                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x10;
                                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 m156;
                        for (;;) {
                            u32 t119 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t120 = (u32)(t119 - 0x1u);
                            u32 t121 = t119;
                            u32 t122 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t121, t120, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t122 != 0) {
                                continue;
                            } else {
                                m156 = t120;
                                break;
                            }
                        }
                        if ((s32)m156 <= (s32)0x0u) {
                            u64 v71 = At<u64>((void*)v70, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x8);
                            Pair2 p18 = ((Pair2 (*)(u64))v72)(v70);
                            u64 y18 = p18.y;
                        }
                        u32 v73 = At<u32>(a1, 0x10);
                        At<u32>((void*)r16, 0x20) = v73;
                        u32 v74 = self->mUnkA0;
                        u32 v75 = self->mUnkA4;
                        u64 t123 = (u64)(s32)v75;
                        u64 t124 = (u64)(s32)v74;
                        u64 t125 = (u64)(t124 + 0x1ull);
                        u32 m201;
                        u64 m197;
                        if (t125 <= t123) {
                            m201 = v74;
                            m197 = t123;
                        } else {
                            u32 t126 = (u32)((u32)t123 << 1);
                            u32 t127 = (u32)((t126 > 0x1u) ? t126 : 0x0u + 1);
                            u64 t128 = (u64)(s32)t127;
                            u64 l20 = t128;
                            for (;;) {
                                u64 t129 = (u64)(l20 << 1);
                                if (l20 < t125) {
                                    l20 = t129;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t130 = (u64)(l20 << 4);
                            u32 m171;
                            u64 m172;
                            u64 m170;
                            if (t130 == 0) {
                                m171 = v74;
                                m172 = t124;
                                m170 = 0x0;
                            } else {
                                Pair2 p19 = Fn_AllocTagged(t130, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                u64 r19 = p19.x;
                                u64 y19 = p19.y;
                                u32 v76 = self->mUnkA0;
                                u64 t131 = (u64)(s32)v76;
                                m171 = v76;
                                m172 = t131;
                                m170 = r19;
                            }
                            u64 v77 = self->mUnkA8;
                            u64 m190;
                            if (m171 != 0) {
                                u64 t132 = (u64)(v77 + (m172 << 4));
                                u64 l21 = v77;
                                u64 l22 = m170;
                                for (;;) {
                                    u64 v78 = At<u64>((void*)l21, 0x0);
                                    At<u64>((void*)l22, 0x0) = v78;
                                    u64 v79 = At<u64>((void*)l21, 0x8);
                                    At<u64>((void*)l22, 0x8) = v79;
                                    At<u64>((void*)l21, 0x0) = 0x0;
                                    At<u64>((void*)l21, 0x8) = v70;
                                    for (;;) {
                                        u32 t133 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t134 = (u32)(t133 + 0x1u);
                                        u32 t135 = t133;
                                        u32 t136 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t135, t134, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t136 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    if ((u8*)((u8*)l21 + 0x10) != (u8*)t132) {
                                        u64 nl21 = (u64)(u64)(u8*)l21 + 0x10;
                                        u64 nl22 = (u64)(u64)(u8*)l22 + 0x10;
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v80 = self->mUnkA8;
                                u64 v81 = (u64)(s32)self->mUnkA0;
                                u64 m186;
                                if ((u32)v81 == 0) {
                                    m186 = v80;
                                } else {
                                    u64 t137 = (u64)(v80 + (v81 << 4));
                                    u64 l25 = v80;
                                    for (;;) {
                                        u64 v82 = At<u64>((void*)l25, 0x8);
                                        u32 m178;
                                        for (;;) {
                                            u32 t138 = __atomic_load_n((u32*)((u8*)v82 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t139 = (u32)(t138 - 0x1u);
                                            u32 t140 = t138;
                                            u32 t141 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v82 + 0x8), &t140, t139, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t141 != 0) {
                                                continue;
                                            } else {
                                                m178 = t139;
                                                break;
                                            }
                                        }
                                        if ((s32)m178 <= (s32)0x0u) {
                                            u64 v83 = At<u64>((void*)l25, 0x8);
                                            u64 v84 = At<u64>((void*)v83, 0x0);
                                            u64 v85 = At<u64>((void*)v84, 0x8);
                                            Pair2 p20 = ((Pair2 (*)(u64))v85)(v83);
                                            u64 y20 = p20.y;
                                        }
                                        if ((u8*)((u8*)l25 + 0x10) != (u8*)t137) {
                                            u64 nl25 = (u64)(u64)(u8*)l25 + 0x10;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v86 = self->mUnkA8;
                                    m186 = v86;
                                }
                                m190 = m186;
                            } else {
                                m190 = v77;
                            }
                            if (m190 != 0) {
                                HeapFree((void*)m190);
                            }
                            u32 v93 = self->mUnkA0;
                            self->mUnkA8 = m170;
                            self->mUnkA4 = (u32)l20;
                            m201 = v93;
                            m197 = (u64)(u32)l20;
                        }
                        u32 m204;
                        if ((s32)m201 >= (s32)(u32)m197) {
                            u32 t147 = (u32)((u32)m197 << 1);
                            u32 t148 = (u32)(((u32)m197 == 0x0u) ? 0x4u : t147);
                            u64 t149 = (u64)(s32)t148;
                            Fn_710013F100((u8*)self + 0xA0, t149);
                            u32 v94 = self->mUnkA0;
                            m204 = v94;
                        } else {
                            m204 = m201;
                        }
                        u64 v95 = self->mUnkA8;
                        u32 t150 = (u32)(m204 + 0x1u);
                        self->mUnkA0 = t150;
                        u64 t151 = (u64)(v95 + ((u64)(s32)m204 << 4));
                        At<void*>((void*)t151, 0x0) = (u8*)r16 + 0x10;
                        At<u64>((void*)t151, 0x8) = r16;
                        for (;;) {
                            u32 t152 = __atomic_load_n((u32*)((u8*)r16 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t153 = (u32)(t152 + 0x1u);
                            u32 t154 = t152;
                            u32 t155 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r16 + 0x8), &t154, t153, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t155 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v96 = self->mUnkA8;
                        u64 v97 = (u64)(s32)self->mUnkA0;
                        u64 t156 = (u64)(v96 + (v97 << 4));
                        u64 t157 = (u64)(t156 - 0x10ull);
                        u32 m207;
                        for (;;) {
                            u32 t158 = __atomic_load_n((u32*)((u8*)r16 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t159 = (u32)(t158 - 0x1u);
                            u32 t160 = t158;
                            u32 t161 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r16 + 0x8), &t160, t159, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t161 != 0) {
                                continue;
                            } else {
                                m207 = t159;
                                break;
                            }
                        }
                        if ((s32)m207 > (s32)0x0u) {
                            m211 = t157;
                            break;
                        } else {
                            u64 v98 = At<u64>((void*)r16, 0x0);
                            u64 v99 = At<u64>((void*)v98, 0x8);
                            ((void (*)(u64))v99)(r16);
                            m211 = t157;
                            break;
                        }
                    }
                } else {
                    m211 = l8;
                    break;
                }
            }
        }
        m215 = m211;
    }
    return m215;
}
