// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj117A50 {
    u8 mData[1];
};

u32 Fn_7100117A50(Obj117A50* self, u8* a1, u64 a2) __asm__("Fn_7100117A50");

// 0x7100117A50
u32 Fn_7100117A50(Obj117A50* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x6F0260);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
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
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            m2 = t5;
            break;
        }
    }
    u64 m10;
    u64 m8;
    u64 m9;
    u64 m11;
    u64 m12;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v2, 0x0);
        At<void*>(frame, 0x0) = self;
        At<u64>(frame, 0x18) = a2;
        u64 v4 = At<u64>((void*)v3, 0x8);
        At<void*>(frame, 0x8) = (u8*)a1 + 0x6F0260;
        At<u64>(frame, 0x10) = v1;
        Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(frame, 0x10);
        u64 v7 = At<u64>(frame, 0x0);
        u64 v8 = At<u64>(frame, 0x18);
        m10 = v6;
        m8 = v7;
        m9 = y0;
        m11 = v8;
        m12 = v5;
    } else {
        m10 = v1;
        m8 = (u64)(u64)self;
        m9 = (u64)(u64)a1;
        m11 = a2;
        m12 = (u64)(u64)(u8*)a1 + 0x6F0260;
    }
    u32 m69;
    if (m10 == 0) {
        m69 = 0x0;
    } else {
        u64 v9 = (u64)Got_7101822E08;
        u32 m60;
        u64 l0 = m8;
        u64 l1 = m9;
        u64 l2 = m10;
        u64 l3 = 0x48;
        u64 l4 = v9;
        u64 l5 = 0x68;
        u64 l6 = m11;
        u64 l7 = (u64)(u64)(u8*)m8 + 0x8;
        u64 l8 = m12;
        for (;;) {
        cont2:;
            u32 v10 = (u32)At<u16>((void*)l2, 0xC);
            u64 t8 = (u64)(l7 + (u64)(u64)(u32)v10 * (u64)(u64)(u32)(u32)l3);
            u64 v11 = (u64)(s32)At<u32>((void*)t8, 0x18);
            if ((u32)v11 == 0) {
                u64 v12 = At<u64>((void*)l2, 0x78);
                u64 m13;
                if (v12 == 0) {
                    u64 t9 = (u64)(l2 + 0x3CD0ull);
                    m13 = t9;
                } else {
                    m13 = (u64)(u64)(u8*)v12 + 0xC8;
                }
                u64 v13 = At<u64>((void*)l8, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x30);
                u64 v15 = At<u64>((void*)v13, 0x38);
                void* m21;
                u64 m19;
                u64 m20;
                if (v14 == v15) {
                    m21 = (u8*)l4 + 0x8;
                    m19 = l4;
                    m20 = 0x0;
                } else {
                    u64 v16 = At<u64>((void*)m13, 0x0);
                    void* m16;
                    u64 m14;
                    u64 m15;
                    u64 l9 = l0;
                    u64 l10 = v14;
                    for (;;) {
                        u64 v17 = At<u64>((void*)l10, 0x10);
                        u64 v18 = At<u64>((void*)v17, 0x10);
                        if (v18 == v16) {
                            u64 v19 = At<u64>((void*)v17, 0x18);
                            u64 v20 = At<u64>((void*)m13, 0x8);
                            if (v19 != v20) {
                                u64 v21 = At<u64>((void*)l10, 0x8);
                                if (v21 != v15) {
                                    u64 nl9 = v20;
                                    u64 nl10 = v21;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m16 = (u8*)l4 + 0x8;
                                    m14 = l4;
                                    m15 = 0x0;
                                    break;
                                }
                            } else {
                                u64 v22 = At<u64>((void*)l10, 0x18);
                                m16 = (u8*)v22 + 0x8;
                                m14 = v22;
                                m15 = v17;
                                break;
                            }
                        } else {
                            u64 v23 = At<u64>((void*)l10, 0x8);
                            if (v23 != v15) {
                                l10 = v23;
                                continue;
                            } else {
                                m16 = (u8*)l4 + 0x8;
                                m14 = l4;
                                m15 = 0x0;
                                break;
                            }
                        }
                    }
                    m21 = m16;
                    m19 = m14;
                    m20 = m15;
                }
                for (;;) {
                    u32 t10 = __atomic_load_n((u32*)((u8*)m21), __ATOMIC_ACQUIRE);
                    u32 t11 = (u32)(t10 + 0x1u);
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m21), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t13 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m25;
                for (;;) {
                    u32 t14 = __atomic_load_n((u32*)((u8*)m19 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t15 = (u32)(t14 - 0x1u);
                    u32 t16 = t14;
                    u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m19 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t17 != 0) {
                        continue;
                    } else {
                        m25 = t15;
                        break;
                    }
                }
                u64 m29;
                u64 m27;
                u64 m28;
                u64 m30;
                u64 m31;
                u64 m32;
                u64 m33;
                u64 m34;
                u64 m35;
                if ((s32)m25 <= (s32)0x0u) {
                    u64 v24 = At<u64>((void*)m19, 0x0);
                    At<u64>(frame, 0x18) = l6;
                    At<u64>(frame, 0x0) = l7;
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    At<u64>(frame, 0x8) = l8;
                    At<u64>(frame, 0x10) = m20;
                    Pair2 p1 = ((Pair2 (*)(u64, u64, u64))v25)(m19, l1, l6);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v26 = (u64)Got_7101822E08;
                    u64 v27 = At<u64>(frame, 0x0);
                    u64 v28 = At<u64>(frame, 0x8);
                    u64 v29 = At<u64>(frame, 0x10);
                    u64 v30 = At<u64>(frame, 0x18);
                    m29 = v29;
                    m27 = r1;
                    m28 = y1;
                    m30 = 0x48;
                    m31 = v26;
                    m32 = 0x68;
                    m33 = v30;
                    m34 = v27;
                    m35 = v28;
                } else {
                    m29 = m20;
                    m27 = m19;
                    m28 = l1;
                    m30 = l3;
                    m31 = l4;
                    m32 = l5;
                    m33 = l6;
                    m34 = l7;
                    m35 = l8;
                }
                if (m29 != 0) {
                    u64 nl0 = m27;
                    u64 nl1 = m28;
                    u64 nl2 = m29;
                    u64 nl3 = m30;
                    u64 nl4 = m31;
                    u64 nl5 = m32;
                    u64 nl6 = m33;
                    u64 nl7 = m34;
                    u64 nl8 = m35;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m60 = 0x0;
                    break;
                }
            } else {
                u64 v31 = At<u64>((void*)t8, 0x20);
                u64 t18 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)(u32)l5);
                u32 v32 = At<u32>((void*)l6, 0x18);
                u64 l11 = t18;
                u64 l12 = (u64)(u64)(u8*)v31 + 0x8;
                for (;;) {
                    u32 v33 = At<u32>((void*)l12, 0x0);
                    if (v33 == v32) {
                        m60 = 0x1;
                        goto brk2;
                    } else {
                        u64 t19 = (u64)(l11 - 0x68ull);
                        if (l11 != 0x68ull) {
                            u64 nl11 = t19;
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x68;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            u64 v34 = At<u64>((void*)l2, 0x78);
                            u64 m36;
                            if (v34 == 0) {
                                u64 t20 = (u64)(l2 + 0x3CD0ull);
                                m36 = t20;
                            } else {
                                m36 = (u64)(u64)(u8*)v34 + 0xC8;
                            }
                            u64 v35 = At<u64>((void*)l8, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0x30);
                            u64 v37 = At<u64>((void*)v35, 0x38);
                            void* m44;
                            u64 m42;
                            u64 m43;
                            if (v36 == v37) {
                                m44 = (u8*)l4 + 0x8;
                                m42 = l4;
                                m43 = 0x0;
                            } else {
                                u64 v38 = At<u64>((void*)m36, 0x0);
                                void* m39;
                                u64 m37;
                                u64 m38;
                                u64 l13 = l0;
                                u64 l14 = v36;
                                for (;;) {
                                    u64 v39 = At<u64>((void*)l14, 0x10);
                                    u64 v40 = At<u64>((void*)v39, 0x10);
                                    if (v40 == v38) {
                                        u64 v41 = At<u64>((void*)v39, 0x18);
                                        u64 v42 = At<u64>((void*)m36, 0x8);
                                        if (v41 != v42) {
                                            u64 v43 = At<u64>((void*)l14, 0x8);
                                            if (v43 != v37) {
                                                u64 nl13 = v42;
                                                u64 nl14 = v43;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                m39 = (u8*)l4 + 0x8;
                                                m37 = l4;
                                                m38 = 0x0;
                                                break;
                                            }
                                        } else {
                                            u64 v44 = At<u64>((void*)l14, 0x18);
                                            m39 = (u8*)v44 + 0x8;
                                            m37 = v44;
                                            m38 = v39;
                                            break;
                                        }
                                    } else {
                                        u64 v45 = At<u64>((void*)l14, 0x8);
                                        if (v45 != v37) {
                                            l14 = v45;
                                            continue;
                                        } else {
                                            m39 = (u8*)l4 + 0x8;
                                            m37 = l4;
                                            m38 = 0x0;
                                            break;
                                        }
                                    }
                                }
                                m44 = m39;
                                m42 = m37;
                                m43 = m38;
                            }
                            for (;;) {
                                u32 t21 = __atomic_load_n((u32*)((u8*)m44), __ATOMIC_ACQUIRE);
                                u32 t22 = (u32)(t21 + 0x1u);
                                u32 t23 = t21;
                                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m44), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t24 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m49;
                            for (;;) {
                                u32 t25 = __atomic_load_n((u32*)((u8*)m42 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t26 = (u32)(t25 - 0x1u);
                                u32 t27 = t25;
                                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m42 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t28 != 0) {
                                    continue;
                                } else {
                                    m49 = t26;
                                    break;
                                }
                            }
                            u64 m53;
                            u64 m51;
                            u64 m52;
                            u64 m54;
                            u64 m55;
                            u64 m56;
                            u64 m57;
                            u64 m58;
                            u64 m59;
                            if ((s32)m49 <= (s32)0x0u) {
                                u64 v46 = At<u64>((void*)m42, 0x0);
                                At<u64>(frame, 0x18) = l6;
                                At<u64>(frame, 0x0) = l7;
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                At<u64>(frame, 0x8) = l8;
                                At<u64>(frame, 0x10) = m43;
                                Pair2 p2 = ((Pair2 (*)(u64, u64, u64))v47)(m42, l1, l6);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                u64 v48 = (u64)Got_7101822E08;
                                u64 v49 = At<u64>(frame, 0x0);
                                u64 v50 = At<u64>(frame, 0x8);
                                u64 v51 = At<u64>(frame, 0x10);
                                u64 v52 = At<u64>(frame, 0x18);
                                m53 = v51;
                                m51 = r2;
                                m52 = y2;
                                m54 = 0x48;
                                m55 = v48;
                                m56 = 0x68;
                                m57 = v52;
                                m58 = v49;
                                m59 = v50;
                            } else {
                                m53 = m43;
                                m51 = m42;
                                m52 = l1;
                                m54 = l3;
                                m55 = l4;
                                m56 = l5;
                                m57 = l6;
                                m58 = l7;
                                m59 = l8;
                            }
                            if (m53 != 0) {
                                u64 nl0 = m51;
                                u64 nl1 = m52;
                                u64 nl2 = m53;
                                u64 nl3 = m54;
                                u64 nl4 = m55;
                                u64 nl5 = m56;
                                u64 nl6 = m57;
                                u64 nl7 = m58;
                                u64 nl8 = m59;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                goto cont2;
                            } else {
                                m60 = 0x0;
                                goto brk2;
                            }
                        }
                    }
                }
            }
        }
        brk2:;
        m69 = m60;
    }
    return m69;
}
