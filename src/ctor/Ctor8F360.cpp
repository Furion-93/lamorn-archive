// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_JobQueue_Run(void*, u64) __asm__("_ZN8JobQueue3RunEP7JobBase");

struct Obj8F360 {
    u8 mData[1];
};

u64 Fn_710008F360(Obj8F360* self, u8* a1, u64 a2) __asm__("Fn_710008F360");

// 0x710008F360
u64 Fn_710008F360(Obj8F360* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x28);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 m22;
    if ((((u32)r0 >> 0) & 1) != 0) {
        m22 = r0;
    } else {
        At<u32>(frame, 0x8) = 0x0;
        u32 m0;
        if ((((u32)a2 >> 0) & 1) != 0) {
            At<void*>(frame, 0x10) = self;
            At<u32>(frame, 0x8) = 0x1;
            m0 = 0x1;
        } else {
            m0 = 0x0;
        }
        void* m1;
        u32 m2;
        if ((((u32)a2 >> 1) & 1) != 0) {
            u64 t0 = (u64)((frame + 0x10)) + ((u64)(u32)m0 << 3);
            At<void*>((void*)t0, 0x0) = (u8*)self + 0x8;
            u32 t1 = (u32)(m0 + 0x1u);
            At<u32>(frame, 0x8) = t1;
            m1 = self;
            m2 = t1;
        } else {
            m1 = self;
            m2 = m0;
        }
        u32 m3;
        if ((((u32)a2 >> 2) & 1) != 0) {
            u64 t2 = (u64)((frame + 0x10)) + ((u64)(u32)m2 << 3);
            At<void*>((void*)t2, 0x0) = (u8*)m1 + 0x10;
            u32 t3 = (u32)(m2 + 0x1u);
            At<u32>(frame, 0x8) = t3;
            m3 = t3;
        } else {
            m3 = m2;
        }
        if (!((((u32)a2 >> 3) & 1) == 0)) {
            u64 t4 = (u64)((frame + 0x10)) + ((u64)(u32)m3 << 3);
            At<void*>((void*)t4, 0x0) = (u8*)m1 + 0x18;
            u32 v2 = At<u32>(frame, 0x8);
            u32 t5 = (u32)(v2 + 0x1u);
            At<u32>(frame, 0x8) = t5;
        }
        u64 v3 = At<u64>(a1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x28);
        Pair2 p1 = ((Pair2 (*)(void*))v4)(a1);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m19;
        if ((((u32)r1 >> 0) & 1) != 0) {
            m19 = r1;
        } else {
            u64 m17;
            u64 l0 = r1;
            u64 l1 = y1;
            for (;;) {
            cont0:;
                u64 v5 = (u64)(s32)At<u32>(frame, 0x8);
                if ((u32)v5 == 0) {
                    u64 v6 = At<u64>(a1, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x28);
                    Pair2 p2 = ((Pair2 (*)(void*))v7)(a1);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        m17 = r2;
                        break;
                    } else {
                        u64 nl0 = r2;
                        u64 nl1 = y2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                } else {
                    u64 t6 = (u64)((u64)(u64)((frame + 0x10)) + (v5 << 3));
                    u64 l2 = l0;
                    u64 l3 = l1;
                    u64 l4 = (u64)(u64)(frame + 0x10);
                    for (;;) {
                    cont1:;
                        u64 v8 = At<u64>((void*)l4, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 t7 = (u64)((u64)((u64)v9 + 0xBF) & 0xFFFFFFFFFFFFFFC0ull);
                        u64 l5 = l2;
                        u64 l6 = l3;
                        for (;;) {
                        cont2:;
                            u32 t8 = __atomic_load_n((u32*)((u8*)v9), __ATOMIC_ACQUIRE);
                            u64 t9 = (u64)((u64)t8 & 0xFFFFull);
                            u32 t10 = (u32)(t8 & 0xFFFFu);
                            u32 t11 = __atomic_load_n((u32*)((u8*)v9 + 0x40), __ATOMIC_ACQUIRE);
                            u64 t12 = (u64)(t7 + (t9 << 6));
                            u64 t13 = (u64)((t10 == 0x401u) ? 0x0ull : t12);
                            u32 t14 = __atomic_load_n((u32*)((u8*)t13), __ATOMIC_ACQUIRE);
                            u32 t15 = __atomic_load_n((u32*)((u8*)v9), __ATOMIC_ACQUIRE);
                            u64 t16 = (u64)((u64)t14 & 0xFFFFull);
                            u64 t17 = (u64)(t7 + (t16 << 6));
                            u64 t18 = (u64)(((u32)t16 == 0x401u) ? 0x0ull : t17);
                            if (t10 != (u32)(u16)t15) {
                                continue;
                            } else {
                                u32 t19 = (u32)(t8 >> 16);
                                u32 t20 = (u32)(t15 >> 16);
                                if (t19 != t20) {
                                    l5 = (u64)t19;
                                    continue;
                                } else {
                                    if (t10 != (u32)(u16)t11) {
                                        if (t18 == 0) {
                                            l5 = (u64)t19;
                                            continue;
                                        } else {
                                            u64 v10 = At<u64>((void*)t18, 0x8);
                                            u32 t21 = __atomic_load_n((u32*)((u8*)v9), __ATOMIC_ACQUIRE);
                                            if (t21 != t8) {
                                                u64 nl5 = (u64)t19;
                                                u64 nl6 = v10;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                u32 t22 = (u32)(t8 & 0xFFFF0000u);
                                                u32 t23 = (u32)(t22 | (u32)t16);
                                                u32 t24 = (u32)(t23 + (0x10u << 12));
                                                u32 t25 = t21;
                                                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t26 != 0) {
                                                    u64 nl5 = (u64)t19;
                                                    u64 nl6 = v10;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    u64 t27 = (u64)(v9 + 0x10100ull);
                                                    u32 t28 = __atomic_load_n((u32*)((u8*)t27), __ATOMIC_ACQUIRE);
                                                    At<u16>((void*)t12, 0x0) = (u16)t28;
                                                    u32 t29 = __atomic_load_n((u32*)((u8*)t27), __ATOMIC_ACQUIRE);
                                                    u32 m6;
                                                    if (t29 != t28) {
                                                        m6 = 0x0;
                                                    } else {
                                                        u64 t30 = (u64)((u64)t28 & 0xFFFF0000ull);
                                                        u64 t31 = (u64)(t30 | (u64)(u32)t9);
                                                        u32 t32 = t29;
                                                        u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t27), &t32, (u32)t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        u32 m5;
                                                        if (t33 != 0) {
                                                            m5 = 0x0;
                                                        } else {
                                                            m5 = 0x1;
                                                        }
                                                        m6 = m5;
                                                    }
                                                    if (!(((m6 >> 0) & 1) != 0)) {
                                                        u64 l7 = (u64)t29;
                                                        for (;;) {
                                                            At<u16>((void*)t12, 0x0) = (u16)(u32)l7;
                                                            u32 t34 = __atomic_load_n((u32*)((u8*)t27), __ATOMIC_ACQUIRE);
                                                            u32 m10;
                                                            if (t34 != (u32)l7) {
                                                                m10 = 0x0;
                                                            } else {
                                                                u32 t35 = (u32)((u32)l7 & 0xFFFF0000u);
                                                                u32 t36 = (u32)(t35 | (u32)t9);
                                                                u32 t37 = t34;
                                                                u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t27), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                u32 m8;
                                                                if (t38 != 0) {
                                                                    m8 = 0x0;
                                                                } else {
                                                                    m8 = 0x1;
                                                                }
                                                                m10 = m8;
                                                            }
                                                            if (m10 == 0) {
                                                                l7 = (u64)t34;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (v10 == 0) {
                                                        if ((u64)((u64)l4 + 0x8) != t6) {
                                                            u64 nl2 = (u64)t19;
                                                            u64 nl3 = v10;
                                                            u64 nl4 = (u64)((u64)l4 + 0x8);
                                                            l2 = nl2;
                                                            l3 = nl3;
                                                            l4 = nl4;
                                                            goto cont1;
                                                        } else {
                                                            u64 v11 = At<u64>(a1, 0x0);
                                                            u64 v12 = At<u64>((void*)v11, 0x28);
                                                            Pair2 p3 = ((Pair2 (*)(void*, u64))v12)(a1, v10);
                                                            u64 r3 = p3.x;
                                                            u64 y3 = p3.y;
                                                            if ((((u32)r3 >> 0) & 1) != 0) {
                                                                m17 = r3;
                                                                goto brk0;
                                                            } else {
                                                                u64 nl0 = r3;
                                                                u64 nl1 = y3;
                                                                l0 = nl0;
                                                                l1 = nl1;
                                                                goto cont0;
                                                            }
                                                        }
                                                    } else {
                                                        Fn_JobQueue_Run(m1, v10);
                                                        u64 v13 = At<u64>(a1, 0x0);
                                                        u64 v14 = At<u64>((void*)v13, 0x28);
                                                        Pair2 p5 = ((Pair2 (*)(void*))v14)(a1);
                                                        u64 r5 = p5.x;
                                                        u64 y5 = p5.y;
                                                        if ((((u32)r5 >> 0) & 1) == 0) {
                                                            if ((u64)((u64)l4 + 0x8) != t6) {
                                                                u64 nl2 = r5;
                                                                u64 nl3 = y5;
                                                                u64 nl4 = (u64)((u64)l4 + 0x8);
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                l4 = nl4;
                                                                goto cont1;
                                                            } else {
                                                                u64 v15 = At<u64>(a1, 0x0);
                                                                u64 v16 = At<u64>((void*)v15, 0x28);
                                                                Pair2 p6 = ((Pair2 (*)(void*))v16)(a1);
                                                                u64 r6 = p6.x;
                                                                u64 y6 = p6.y;
                                                                if ((((u32)r6 >> 0) & 1) != 0) {
                                                                    m17 = r6;
                                                                    goto brk0;
                                                                } else {
                                                                    u64 nl0 = r6;
                                                                    u64 nl1 = y6;
                                                                    l0 = nl0;
                                                                    l1 = nl1;
                                                                    goto cont0;
                                                                }
                                                            }
                                                        } else {
                                                            m17 = r5;
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if (t18 != 0) {
                                            u32 t39 = (u32)(t11 & 0xFFFF0000u);
                                            u32 t40 = (u32)(t39 | (u32)t16);
                                            u32 t41 = (u32)(t40 + (0x10u << 12));
                                            for (;;) {
                                                u32 t42 = __atomic_load_n((u32*)((u8*)v9 + 0x40), __ATOMIC_ACQUIRE);
                                                if (t42 != t11) {
                                                    l5 = (u64)t19;
                                                    goto cont2;
                                                } else {
                                                    u32 t43 = t42;
                                                    u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x40), &t43, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t44 != 0) {
                                                        continue;
                                                    } else {
                                                        l5 = (u64)t19;
                                                        goto cont2;
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u8*)t6 != (u8*)((u64)l4 + 0x8)) {
                                                u64 nl2 = (u64)t19;
                                                u64 nl3 = l6;
                                                u64 nl4 = (u64)((u64)l4 + 0x8);
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                goto cont1;
                                            } else {
                                                u64 v17 = At<u64>(a1, 0x0);
                                                u64 v18 = At<u64>((void*)v17, 0x28);
                                                Pair2 p7 = ((Pair2 (*)(void*))v18)(a1);
                                                u64 r7 = p7.x;
                                                u64 y7 = p7.y;
                                                if ((((u32)r7 >> 0) & 1) != 0) {
                                                    m17 = r7;
                                                    goto brk0;
                                                } else {
                                                    u64 nl0 = r7;
                                                    u64 nl1 = y7;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    goto cont0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            brk0:;
            m19 = m17;
        }
        m22 = m19;
    }
    return m22;
}
