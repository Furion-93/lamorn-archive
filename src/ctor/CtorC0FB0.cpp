// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C1350(void*, u64, u64, u64, u64) __asm__("Fn_71000C1350");
u64 Fn_71000C1744(void*, void*) __asm__("Fn_71000C1744");
u64 Fn_71001503C0(void*, void*, u64, u64, u64) __asm__("Fn_71001503C0");
Pair2 Fn_JobQueue_RunOneJob(void*, u64, u64, u64, u64) __asm__("_ZN8JobQueue9RunOneJobEm");
Pair2 Fn_nn_os(void*) __asm__("_ZN2nn2os11SignalEventEPNS0_9EventTypeE");

struct ObjC0FB0 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x10];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x8];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u64 InitC0FB0(ObjC0FB0* self, u8* a1);

// 0x71000C0FB0
u64 InitC0FB0(ObjC0FB0* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk60;
    u64 v1 = self->mUnk68;
    u64 v2 = self->mUnk70;
    u64 m22;
    u64 m23;
    if (v0 != 0) {
        u64 t0 = (u64)(v2 & 0x1ull);
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if (t0 == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 t2 = (u64)((u8*)v3) + v1;
            u64 v4 = At<u64>((void*)t2, 0x0);
            m0 = v4;
        }
        Pair2 p0 = ((Pair2 (*)(u64))m0)(t1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m22 = r0;
        m23 = y0;
    } else {
        u64 t3 = (u64)(v2 & 0x1ull);
        u64 t4 = (u64)(t3 | v1);
        u32 t5 = (u32)(((v2 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
        u64 m16;
        u64 m17;
        if (v1 != 0) {
            u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));
            u64 m2;
            if (t3 == 0) {
                m2 = v1;
            } else {
                u64 v5 = At<u64>((void*)t6, 0x0);
                u64 t7 = (u64)((u8*)v5) + v1;
                u64 v6 = At<u64>((void*)t7, 0x0);
                m2 = v6;
            }
            Pair2 p1 = ((Pair2 (*)(u64))m2)(t6);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m16 = r1;
            m17 = y1;
        } else {
            u64 v7 = self->mUnk78;
            u64 m10;
            u64 m11;
            if ((t5 != 0x0u) ? v7 != 0x0ull : 1) {
                u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));
                u64 m4;
                if (t3 == 0) {
                    m4 = v1;
                } else {
                    u64 v8 = At<u64>((void*)t8, 0x0);
                    u64 t9 = (u64)((u8*)v8) + v1;
                    u64 v9 = At<u64>((void*)t9, 0x0);
                    m4 = v9;
                }
                Pair2 p2 = ((Pair2 (*)(u64))m4)(t8);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m10 = r2;
                m11 = y2;
            } else {
                m10 = (u64)(u64)self;
                m11 = (u64)(u64)a1;
            }
            m16 = m10;
            m17 = m11;
        }
        m22 = m16;
        m23 = m17;
    }
    u64 v10 = (u64)(s32)self->mUnk48;
    if ((u32)v10 == 0) {
        u64 r3 = Fn_71001503C0(self, a1, JUNK_X(2), JUNK_X(3), JUNK_X(4));
        u64 v11 = self->mUnk80;
        u64 v12 = self->mUnk88;
        u64 v13 = self->mUnk90;
        u64 m54;
        if (v11 != 0) {
            u64 t10 = (u64)(v13 & 0x1ull);
            u64 t11 = (u64)(v11 + (u64)((s64)v13 >> 1));
            u64 m24;
            if (t10 == 0) {
                m24 = v12;
            } else {
                u64 v14 = At<u64>((void*)t11, 0x0);
                u64 t12 = (u64)((u8*)v14) + v12;
                u64 v15 = At<u64>((void*)t12, 0x0);
                m24 = v15;
            }
            u64 r4 = ((u64 (*)(u64))m24)(t11);
            m54 = r4;
        } else {
            u64 t13 = (u64)(v13 & 0x1ull);
            u64 t14 = (u64)(t13 | v12);
            u32 t15 = (u32)(((v13 != 0x0ull) ? t14 == 0x0ull : 1) ? 1 : 0);
            u64 m48;
            if (v12 != 0) {
                u64 t16 = (u64)(v11 + (u64)((s64)v13 >> 1));
                u64 m26;
                if (t13 == 0) {
                    m26 = v12;
                } else {
                    u64 v16 = At<u64>((void*)t16, 0x0);
                    u64 t17 = (u64)((u8*)v16) + v12;
                    u64 v17 = At<u64>((void*)t17, 0x0);
                    m26 = v17;
                }
                u64 r5 = ((u64 (*)(u64))m26)(t16);
                m48 = r5;
            } else {
                u64 m42;
                if (t15 == 0) {
                    u64 t18 = (u64)(v11 + (u64)((s64)v13 >> 1));
                    u64 m28;
                    if (t13 == 0) {
                        m28 = v12;
                    } else {
                        u64 v18 = At<u64>((void*)t18, 0x0);
                        u64 t19 = (u64)((u8*)v18) + v12;
                        u64 v19 = At<u64>((void*)t19, 0x0);
                        m28 = v19;
                    }
                    u64 r6 = ((u64 (*)(u64))m28)(t18);
                    m42 = r6;
                } else {
                    u64 v20 = self->mUnk98;
                    u64 m36;
                    if (v20 == 0) {
                        m36 = r3;
                    } else {
                        u64 t20 = (u64)(v11 + (u64)((s64)v13 >> 1));
                        u64 m30;
                        if (t13 == 0) {
                            m30 = v12;
                        } else {
                            u64 v21 = At<u64>((void*)t20, 0x0);
                            u64 t21 = (u64)((u8*)v21) + v12;
                            u64 v22 = At<u64>((void*)t21, 0x0);
                            m30 = v22;
                        }
                        u64 r7 = ((u64 (*)(u64))m30)(t20);
                        m36 = r7;
                    }
                    m42 = m36;
                }
                m48 = m42;
            }
            m54 = m48;
        }
        u32 v23 = self->mUnk28;
        u32 m56;
        if (v23 == 0) {
            m56 = 0x3;
        } else {
            m56 = 0x2;
        }
        u32 t22 = (__atomic_store_n((u32*)((u8*)self + 0x40), m56, __ATOMIC_RELEASE), 0u);
        return m54;
    } else {
        u32 t23 = (__atomic_store_n((u32*)((u8*)self + 0x40), 0x1, __ATOMIC_RELEASE), 0u);
        u32 v24 = self->mUnk3C;
        if (v24 != 0) {
            if (v24 != 0x1u) {
                return Fn_71000C1744(self, a1);
            } else {
                u64 v25 = self->mUnk50;
                u64 v26 = At<u64>((void*)v25, 0x8);
                return Fn_71000C1350(a1, v26, JUNK_X(2), JUNK_X(3), JUNK_X(4));
            }
        } else {
            u64 v27 = self->mUnk50;
            u64 t24 = (u64)(v27 + (v10 << 4));
            u64 l0 = m22;
            u64 l1 = m23;
            u64 l2 = v27;
            for (;;) {
                u64 v28 = At<u64>((void*)l2, 0x8);
                u32 m66;
                void* m64;
                u64 m70;
                u64 m63;
                u64 l3 = l0;
                u64 l4 = l1;
                u64 l5 = v28;
                for (;;) {
                cont1:;
                    u64 v29 = (u64)(s32)At<u32>((void*)l5, 0x8);
                    u64 t25 = (u64)(a1) + (v29 << 3);
                    u64 v30 = At<u64>((void*)t25, 0x0);
                    u64 t26 = (u64)(v30 + 0x10100ull);
                    u32 t27 = __atomic_load_n((u32*)((u8*)t26), __ATOMIC_ACQUIRE);
                    u32 t28 = (u32)(t27 & 0xFFFFu);
                    if (t28 == 0x401u) {
                        u32 v31 = (u32)At<u8>((void*)l5, 0x8);
                        At<u64>(frame, 0x8) = l5;
                        u64 t29 = (u64)(0x1ull << ((u64)v31 & 63));
                        u64 t30 = (u64)(t29 & 0xFFull);
                        Pair2 p10 = Fn_JobQueue_RunOneJob(a1, t30, JUNK_X(2), JUNK_X(3), JUNK_X(4));
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u64 v32 = At<u64>(frame, 0x8);
                        u64 nl3 = r10;
                        u64 nl4 = y10;
                        u64 nl5 = v32;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        u64 t31 = (u64)((u64)t27 & 0xFFFFull);
                        u64 t32 = (u64)((u64)((u64)v30 + 0xBF) & 0xFFFFFFFFFFFFFFC0ull);
                        u64 t33 = (u64)(t31 << 6);
                        u64 t34 = (u64)((u8*)t32) + t33;
                        u32 v33 = (u32)At<u16>((void*)t34, 0x0);
                        u32 t35 = __atomic_load_n((u32*)((u8*)t26), __ATOMIC_ACQUIRE);
                        u32 m58;
                        if (t35 != t27) {
                            m58 = 0x0;
                        } else {
                            u32 t36 = (u32)(t27 & 0xFFFF0000u);
                            u32 t37 = (u32)(t36 + (0x10u << 12));
                            u64 t38 = (u64)((u64)t37 | (u64)v33);
                            u32 t39 = t35;
                            u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t26), &t39, (u32)t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            u32 m57;
                            if (t40 != 0) {
                                m57 = 0x0;
                            } else {
                                m57 = 0x1;
                            }
                            m58 = m57;
                        }
                        if (((m58 >> 0) & 1) != 0) {
                            m66 = t28;
                            m64 = (u8*)v30 + 0xBF;
                            m70 = t32;
                            m63 = v30;
                            break;
                        } else {
                            u64 l6 = (u64)t35;
                            u64 l7 = (u64)m58;
                            for (;;) {
                                u32 t41 = (u32)((u32)l6 & 0xFFFFu);
                                if (t41 == 0x401u) {
                                    u32 v34 = (u32)At<u8>((void*)l5, 0x8);
                                    At<u64>(frame, 0x8) = l5;
                                    u64 t42 = (u64)(0x1ull << ((u64)v34 & 63));
                                    u64 t43 = (u64)(t42 & 0xFFull);
                                    Pair2 p11 = Fn_JobQueue_RunOneJob(a1, t43, JUNK_X(2), JUNK_X(3), JUNK_X(4));
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    u64 v35 = At<u64>(frame, 0x8);
                                    u64 nl3 = r11;
                                    u64 nl4 = y11;
                                    u64 nl5 = v35;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    goto cont1;
                                } else {
                                    u64 t44 = (u64)(((u64)t41 & 0xFFFFFFFF) << 6);
                                    u64 t45 = (u64)((u8*)t32) + t44;
                                    u32 v36 = (u32)At<u16>((void*)t45, 0x0);
                                    u32 t46 = __atomic_load_n((u32*)((u8*)t26), __ATOMIC_ACQUIRE);
                                    u32 m62;
                                    if (t46 != (u32)l6) {
                                        m62 = 0x0;
                                    } else {
                                        u32 t47 = (u32)((u32)l6 & 0xFFFF0000u);
                                        u32 t48 = (u32)(t47 + (0x10u << 12));
                                        u64 t49 = (u64)((u64)t48 | (u64)v36);
                                        u32 t50 = t46;
                                        u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t26), &t50, (u32)t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        u32 m60;
                                        if (t51 != 0) {
                                            m60 = 0x0;
                                        } else {
                                            m60 = 0x1;
                                        }
                                        m62 = m60;
                                    }
                                    if (((m62 >> 0) & 1) != 0) {
                                        m66 = t41;
                                        m64 = (u8*)v30 + 0xBF;
                                        m70 = t32;
                                        m63 = v30;
                                        goto brk1;
                                    } else {
                                        u64 nl6 = (u64)t46;
                                        u64 nl7 = (u64)t46;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
                brk1:;
                u64 t52 = (u64)((u64)(u64)m64 & 0x3FFFC0ull);
                u64 t53 = (u64)(m70 + ((u64)m66 << 6));
                At<u64>((void*)t53, 0x8) = l5;
                u32 t54 = (u32)((u32)t53 - (u32)t52);
                u32 v37 = At<u32>((void*)t53, 0x0);
                u32 t55 = (u32)(v37 & 0xFFFF0000u);
                u32 t56 = (u32)(t55 + 0x10401u);
                u32 t57 = (__atomic_store_n((u32*)((u8*)t53), t56, __ATOMIC_RELEASE), 0u);
                u32 t58 = (u32)((t54 >> 6) & 0xFFFF);
                u32 m72;
                u64 l8 = l3;
                for (;;) {
                cont3:;
                    u32 t59 = __atomic_load_n((u32*)((u8*)m63 + 0x40), __ATOMIC_ACQUIRE);
                    u64 t60 = (u64)((u64)t59 & 0xFFFFull);
                    u32 t61 = (u32)(t59 & 0xFFFFu);
                    u32 t62 = (u32)(t59 >> 16);
                    u64 t63 = (u64)(m70 + (t60 << 6));
                    u64 t64 = (u64)((t61 == 0x401u) ? 0x0ull : t63);
                    u32 t65 = __atomic_load_n((u32*)((u8*)t64), __ATOMIC_ACQUIRE);
                    u64 t66 = (u64)((u64)t65 & 0xFFFFull);
                    u64 t67 = (u64)(m70 + (t66 << 6));
                    u64 t68 = (u64)(((u32)t66 == 0x401u) ? 0x0ull : t67);
                    u32 t69 = __atomic_load_n((u32*)((u8*)m63 + 0x40), __ATOMIC_ACQUIRE);
                    u32 t70 = (u32)(t69 >> 16);
                    if ((t61 == (u32)(u16)t69) ? t62 != t70 : 1) {
                        l8 = (u64)t70;
                        continue;
                    } else {
                        if (t68 != 0) {
                            u32 t71 = (u32)((u32)t68 - (u32)t52);
                            u32 t72 = (u32)((t59 & ~(u32)0xFFFF) | ((t71 >> 6) & 0xFFFF));
                            u32 t73 = (u32)(t72 + (0x10u << 12));
                            for (;;) {
                                u32 t74 = __atomic_load_n((u32*)((u8*)m63 + 0x40), __ATOMIC_ACQUIRE);
                                if (t74 != t59) {
                                    l8 = (u64)t70;
                                    goto cont3;
                                } else {
                                    u32 t75 = t74;
                                    u32 t76 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m63 + 0x40), &t75, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t76 != 0) {
                                        continue;
                                    } else {
                                        l8 = (u64)t70;
                                        goto cont3;
                                    }
                                }
                            }
                        } else {
                            u32 t77 = __atomic_load_n((u32*)((u8*)t64), __ATOMIC_ACQUIRE);
                            if (t77 != t65) {
                                l8 = (u64)t70;
                                continue;
                            } else {
                                u32 t78 = (u32)(t65 & 0xFFFF0000u);
                                u32 t79 = (u32)(t78 | t58);
                                u32 t80 = (u32)(t79 + (0x10u << 12));
                                u32 t81 = t77;
                                u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t64), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t82 != 0) {
                                    l8 = (u64)t70;
                                    continue;
                                } else {
                                    m72 = t59;
                                    break;
                                }
                            }
                        }
                    }
                }
                u32 t83 = (u32)(m72 & 0xFFFF0000u);
                u32 t84 = (u32)(t83 | t58);
                u32 t85 = (u32)(t84 + (0x10u << 12));
                for (;;) {
                    u32 t86 = __atomic_load_n((u32*)((u8*)m63 + 0x40), __ATOMIC_ACQUIRE);
                    if (t86 != m72) {
                        break;
                    } else {
                        u32 t87 = t86;
                        u32 t88 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m63 + 0x40), &t87, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t88 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Pair2 p12 = Fn_nn_os((u8*)a1 + 0x28);
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                if ((u64)((u64)l2 + 0x10) != t24) {
                    u64 nl0 = r12;
                    u64 nl1 = y12;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            return ((u64 (*)(void*))Fn_nn_os)((u8*)a1 + 0x28);
        }
    }
}
