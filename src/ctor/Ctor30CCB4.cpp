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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
u64 Fn_nn_os_1(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj30CCB4 {
    u32 mUnk00;  // 0x00
};

u64 Fn_710030CCB4(Obj30CCB4* self, u8* a1) __asm__("Fn_710030CCB4");

// 0x710030CCB4
u64 Fn_710030CCB4(Obj30CCB4* self, u8* a1) {
    Floats4f r0 = Fn_nn_os((u8*)self + 0x68);
    u64 v0 = (u64)(s32)self->mUnk00;
    if (!((u32)v0 == 0)) {
        u64 t0 = (u64)((u64)((u64)self + 0x8) + (v0 << 4));
        u64 v1 = (u64)Got_7101822E08;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = 0x0;
        u64 l5 = (u64)((u64)self + 0x8);
        for (;;) {
            u32 v2 = At<u32>((void*)l5, 0x0);
            u64 m86;
            if (v2 == 0) {
                m86 = l4;
            } else {
                u64 v3 = At<u64>((void*)l5, 0x8);
                u64 m81;
                f32 l6 = l0;
                f32 l7 = l1;
                f32 l8 = l2;
                f32 l9 = l3;
                u64 l10 = l4;
                u64 l11 = v3;
                for (;;) {
                    u64 v4 = At<u64>((void*)l11, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x60);
                    Pair2 p1 = ((Pair2 (*)(u64))v6)(v4);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u32 v7 = (u32)At<u8>(a1, 0x0);
                    u32 m43;
                    u32 m42;
                    u64 m77;
                    u64 m78;
                    u64 m76;
                    u64 m75;
                    if (v7 == 0) {
                        u64 v8 = At<u64>((void*)r1, 0x10);
                        m43 = (u32)(v8 != 0x0ull);
                        m42 = 0x0;
                        goto tail0;
                    }
                    {
                        u64 l12 = 0x1;
                        u64 l13 = 0x0;
                        for (;;) {
                            u64 t1 = (u64)(a1) + l12;
                            u32 v9 = (u32)At<u8>((void*)t1, 0x0);
                            if (v9 != 0) {
                                u64 nl12 = (u64)((u64)l12 + 0x1);
                                u64 nl13 = (u64)((u64)l13 + 0x1);
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v10 = At<u64>((void*)r1, 0x10);
                        u32 t2 = (u32)((v10 != 0x0ull) ? 1 : 0);
                        u32 t3 = (u32)(((u64)((u64)l12 + 0x1) != 0x1ull) ? 1 : 0);
                        u64 m38;
                        u64 m39;
                        u64 m37;
                        u64 m36;
                        if ((u64)((u64)l12 + 0x1) == 0x1ull) {
                            goto tail1;
                        }
                        {
                            if (v10 == 0) {
                                goto tail1;
                            }
                            u64 v11 = At<u64>((void*)r1, 0x0);
                            u64 t4 = (u64)((u64)((u64)l12 - 0x1) + (u64)(u64)a1);
                            u64 t5 = (u64)(((u64)((u64)l12 - 0x1) < (u64)((u64)v10 - 0x1)) ? (u64)((u64)l12 - 0x1) : (u64)((u64)v10 - 0x1));
                            u64 t6 = (u64)((l13 < (u64)((u64)v10 - 0x1)) ? l13 : (u64)((u64)v10 - 0x1));
                            u64 t7 = (u64)(t5 + 0x1ull);
                            u64 t8 = (u64)((u64)(u64)a1 + t5);
                            u64 t9 = (u64)(t6 + 0x1ull);
                            u64 m3;
                            u32 m4;
                            u64 l14 = v11;
                            u64 l15 = t9;
                            u64 l16 = (u64)(u64)a1;
                            for (;;) {
                                u32 v12 = (u32)At<u8>((void*)l14, 0x0);
                                u32 v13 = (u32)At<u8>((void*)l16, 0x0);
                                if (v12 != v13) {
                                    u64 v14 = At<u64>((void*)l5, 0x8);
                                    u32 v15 = At<u32>((void*)l5, 0x0);
                                    m3 = v14;
                                    m4 = v15;
                                    break;
                                } else {
                                    u64 t10 = (u64)(l15 - 0x1ull);
                                    if (l15 != 0x1ull) {
                                        u64 nl14 = (u64)((u64)l14 + 0x1);
                                        u64 nl15 = t10;
                                        u64 nl16 = (u64)((u64)l16 + 0x1);
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        u32 t11 = (u32)((t4 != t8) ? 1 : 0);
                                        m43 = (u32)(t7 != v10);
                                        m42 = t11;
                                        goto tail0;
                                    }
                                }
                            }
                            m38 = m3;
                            m39 = (u64)m4;
                            m37 = (u64)((u64)l11 + 0x10);
                            m36 = y1;
                            goto tail3;
                        }
                        tail1:;
                        {
                            u64 m32;
                            u64 m33;
                            u64 m31;
                            u64 m30;
                            if (((t2 >> 0) & 1) != 0) {
                                goto tail4;
                            }
                            {
                                if (!(((t3 >> 0) & 1) == 0)) {
                                    goto tail4;
                                }
                                u64 v16 = At<u64>((void*)l11, 0x8);
                                u32 m6;
                                for (;;) {
                                    u32 t12 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t13 = (u32)(t12 - 0x1u);
                                    u32 t14 = t12;
                                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t15 != 0) {
                                        continue;
                                    } else {
                                        m6 = t13;
                                        break;
                                    }
                                }
                                u64 m11;
                                u64 m12;
                                if ((s32)m6 <= (s32)0x0u) {
                                    u64 v17 = At<u64>((void*)l11, 0x8);
                                    u64 v18 = At<u64>((void*)v17, 0x0);
                                    u64 v19 = At<u64>((void*)v18, 0x8);
                                    Pair2 p2 = ((Pair2 (*)(u64))v19)(v17);
                                    u64 r2 = p2.x;
                                    u64 y2 = p2.y;
                                    m11 = r2;
                                    m12 = y2;
                                } else {
                                    m11 = r1;
                                    m12 = y1;
                                }
                                u64 v20 = At<u64>((void*)l5, 0x8);
                                u64 t16 = (u64)(l11 - v20);
                                u64 t17 = (u64)((s64)t16 >> 4);
                                u64 v21 = (u64)(s32)At<u32>((void*)l5, 0x0);
                                u64 t18 = (u64)(v20 + (v21 << 4));
                                u64 m26;
                                u64 m25;
                                u64 m24;
                                if (t18 == (u64)((u64)l11 + 0x10)) {
                                    m26 = t17;
                                    m25 = v20;
                                    m24 = m12;
                                } else {
                                    u64 m21;
                                    u64 m20;
                                    u64 l17 = m11;
                                    u64 l18 = m12;
                                    u64 l19 = t17;
                                    u64 l20 = (u64)((u64)l11 + 0x10);
                                    for (;;) {
                                        u64 v22 = At<u64>((void*)l20, 0x0);
                                        u64 t19 = (u64)(v20 + (l19 << 4));
                                        At<u64>((void*)t19, 0x0) = v22;
                                        u64 v23 = At<u64>((void*)l20, 0x8);
                                        At<u64>((void*)t19, 0x8) = v23;
                                        At<u64>((void*)l20, 0x0) = 0x0;
                                        At<u64>((void*)l20, 0x8) = v1;
                                        for (;;) {
                                            u32 t20 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t21 = (u32)(t20 + 0x1u);
                                            u32 t22 = t20;
                                            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t23 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v24 = At<u64>((void*)l20, 0x8);
                                        u32 m16;
                                        for (;;) {
                                            u32 t24 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t25 = (u32)(t24 - 0x1u);
                                            u32 t26 = t24;
                                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t27 != 0) {
                                                continue;
                                            } else {
                                                m16 = t25;
                                                break;
                                            }
                                        }
                                        u64 m17;
                                        u64 m18;
                                        if ((s32)m16 <= (s32)0x0u) {
                                            u64 v25 = At<u64>((void*)l20, 0x8);
                                            u64 v26 = At<u64>((void*)v25, 0x0);
                                            u64 v27 = At<u64>((void*)v26, 0x8);
                                            Pair2 p3 = ((Pair2 (*)(u64))v27)(v25);
                                            u64 r3 = p3.x;
                                            u64 y3 = p3.y;
                                            m17 = r3;
                                            m18 = y3;
                                        } else {
                                            m17 = l17;
                                            m18 = l18;
                                        }
                                        u64 v28 = At<u64>((void*)l5, 0x8);
                                        u64 v29 = (u64)(s32)At<u32>((void*)l5, 0x0);
                                        u64 t28 = (u64)(v28 + (v29 << 4));
                                        if ((u64)((u64)l20 + 0x10) != t28) {
                                            u64 nl17 = m17;
                                            u64 nl18 = m18;
                                            u64 nl19 = (u64)((u64)l19 + 0x1);
                                            u64 nl20 = (u64)((u64)l20 + 0x10);
                                            l17 = nl17;
                                            l18 = nl18;
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            m21 = v28;
                                            m20 = m18;
                                            break;
                                        }
                                    }
                                    m26 = (u64)((u64)l19 + 0x1);
                                    m25 = m21;
                                    m24 = m20;
                                }
                                At<u32>((void*)l5, 0x0) = (u32)m26;
                                m32 = m25;
                                m33 = m26;
                                m31 = l11;
                                m30 = m24;
                                goto tail5;
                            }
                            tail4:;
                            {
                                u64 v30 = At<u64>((void*)l5, 0x8);
                                u32 v31 = At<u32>((void*)l5, 0x0);
                                m32 = v30;
                                m33 = (u64)v31;
                                m31 = (u64)((u64)l11 + 0x10);
                                m30 = y1;
                            }
                            tail5:;
                            m38 = m32;
                            m39 = m33;
                            m37 = m31;
                            m36 = m30;
                        }
                        tail3:;
                        m77 = m38;
                        m78 = m39;
                        m76 = m37;
                        m75 = m36;
                        goto tail6;
                    }
                    tail0:;
                    {
                        u32 t29 = (u32)((m43 != 0) ? 1 : 0);
                        u64 m71;
                        u64 m72;
                        u64 m70;
                        u64 m69;
                        if (((t29 >> 0) & 1) != 0) {
                            goto tail7;
                        }
                        {
                            if (!(((m42 >> 0) & 1) == 0)) {
                                goto tail7;
                            }
                            u64 v32 = At<u64>((void*)l11, 0x8);
                            u32 m45;
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 - 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    m45 = t31;
                                    break;
                                }
                            }
                            u64 m50;
                            u64 m51;
                            if ((s32)m45 <= (s32)0x0u) {
                                u64 v33 = At<u64>((void*)l11, 0x8);
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                Pair2 p4 = ((Pair2 (*)(u64))v35)(v33);
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                m50 = r4;
                                m51 = y4;
                            } else {
                                m50 = r1;
                                m51 = y1;
                            }
                            u64 v36 = At<u64>((void*)l5, 0x8);
                            u64 t34 = (u64)(l11 - v36);
                            u64 t35 = (u64)((s64)t34 >> 4);
                            u64 v37 = (u64)(s32)At<u32>((void*)l5, 0x0);
                            u64 t36 = (u64)(v36 + (v37 << 4));
                            u64 m65;
                            u64 m64;
                            u64 m63;
                            if (t36 == (u64)((u64)l11 + 0x10)) {
                                m65 = t35;
                                m64 = v36;
                                m63 = m51;
                            } else {
                                u64 m60;
                                u64 m59;
                                u64 l21 = m50;
                                u64 l22 = m51;
                                u64 l23 = t35;
                                u64 l24 = (u64)((u64)l11 + 0x10);
                                for (;;) {
                                    u64 v38 = At<u64>((void*)l24, 0x0);
                                    u64 t37 = (u64)(v36 + (l23 << 4));
                                    At<u64>((void*)t37, 0x0) = v38;
                                    u64 v39 = At<u64>((void*)l24, 0x8);
                                    At<u64>((void*)t37, 0x8) = v39;
                                    At<u64>((void*)l24, 0x0) = 0x0;
                                    At<u64>((void*)l24, 0x8) = v1;
                                    for (;;) {
                                        u32 t38 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t39 = (u32)(t38 + 0x1u);
                                        u32 t40 = t38;
                                        u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t41 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v40 = At<u64>((void*)l24, 0x8);
                                    u32 m55;
                                    for (;;) {
                                        u32 t42 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t43 = (u32)(t42 - 0x1u);
                                        u32 t44 = t42;
                                        u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t45 != 0) {
                                            continue;
                                        } else {
                                            m55 = t43;
                                            break;
                                        }
                                    }
                                    u64 m56;
                                    u64 m57;
                                    if ((s32)m55 <= (s32)0x0u) {
                                        u64 v41 = At<u64>((void*)l24, 0x8);
                                        u64 v42 = At<u64>((void*)v41, 0x0);
                                        u64 v43 = At<u64>((void*)v42, 0x8);
                                        Pair2 p5 = ((Pair2 (*)(u64))v43)(v41);
                                        u64 r5 = p5.x;
                                        u64 y5 = p5.y;
                                        m56 = r5;
                                        m57 = y5;
                                    } else {
                                        m56 = l21;
                                        m57 = l22;
                                    }
                                    u64 v44 = At<u64>((void*)l5, 0x8);
                                    u64 v45 = (u64)(s32)At<u32>((void*)l5, 0x0);
                                    u64 t46 = (u64)(v44 + (v45 << 4));
                                    if ((u64)((u64)l24 + 0x10) != t46) {
                                        u64 nl21 = m56;
                                        u64 nl22 = m57;
                                        u64 nl23 = (u64)((u64)l23 + 0x1);
                                        u64 nl24 = (u64)((u64)l24 + 0x10);
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    } else {
                                        m60 = v44;
                                        m59 = m57;
                                        break;
                                    }
                                }
                                m65 = (u64)((u64)l23 + 0x1);
                                m64 = m60;
                                m63 = m59;
                            }
                            At<u32>((void*)l5, 0x0) = (u32)m65;
                            m71 = m64;
                            m72 = m65;
                            m70 = l11;
                            m69 = m63;
                            goto tail8;
                        }
                        tail7:;
                        {
                            u64 v46 = At<u64>((void*)l5, 0x8);
                            u32 v47 = At<u32>((void*)l5, 0x0);
                            m71 = v46;
                            m72 = (u64)v47;
                            m70 = (u64)((u64)l11 + 0x10);
                            m69 = y1;
                        }
                        tail8:;
                        m77 = m71;
                        m78 = m72;
                        m76 = m70;
                        m75 = m69;
                    }
                    tail6:;
                    u64 t47 = (u64)(m77 + ((u64)(s32)(u32)m78 << 4));
                    if (m76 != t47) {
                        u64 nl10 = m75;
                        u64 nl11 = m76;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m81 = m75;
                        break;
                    }
                }
                m86 = m81;
            }
            if ((u64)((u64)l5 + 0x10) != t0) {
                u64 nl4 = m86;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    return Fn_nn_os_1((u8*)self + 0x68);
}
