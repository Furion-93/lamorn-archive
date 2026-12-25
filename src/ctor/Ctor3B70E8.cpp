// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3B70E8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x129C];
    u32 mUnk12D4;  // 0x12D4
};

u32 Fn_71003B70E8(Obj3B70E8* self, u64 a1, u64 a2) __asm__("Fn_71003B70E8");

// 0x71003B70E8
u32 Fn_71003B70E8(Obj3B70E8* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    if ((u32)(v6 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        return r0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x208);
                        u64 v13 = self->mUnk30;
                        u64 v14 = At<u64>((void*)v12, 0x0);
                        u64 v15 = At<u64>((void*)v13, 0x708);
                        u64 v16 = At<u64>((void*)v14, 0x8);
                        u32 m17;
                        u64 l2 = 0xFFFFFFFF;
                        u64 l3 = v15;
                        for (;;) {
                            u32 v17 = (u32)At<u8>((void*)l3, 0x0);
                            u32 t12 = (u32)((u32)l2 + 0x1u);
                            if (v17 != 0) {
                                u64 nl2 = (u64)t12;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m17 = t12;
                                break;
                            }
                        }
                        u32 m26;
                        if ((s32)m17 < (s32)0x1u) {
                            m26 = 0x811C9DC5;
                        } else {
                            u32 m21;
                            u64 l4 = v15;
                            u64 l5 = (u64)m17;
                            u64 l6 = 0x811C9DC5;
                            for (;;) {
                                u32 v18 = (u32)At<u8>((void*)l4, 0x0);
                                u32 t13 = (u32)((u32)l5 - 0x1u);
                                u32 t14 = (u32)((u32)l6 ^ v18);
                                u32 t15 = (u32)(t14 * 0x1000193u);
                                if ((u32)l5 != 0x1u) {
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                                    u64 nl5 = (u64)t13;
                                    u64 nl6 = (u64)t15;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m21 = t15;
                                    break;
                                }
                            }
                            m26 = m21;
                        }
                        u32 v19 = (u32)At<u16>((void*)v16, 0x16);
                        u64 t16 = (u64)(v16 + (u64)v19);
                        u64 v20 = (u64)(s16)At<u16>((void*)t16, 0x28);
                        u64 t17 = (u64)(t16 + v20);
                        u64 v21 = At<u64>((void*)t17, 0x20);
                        if (v21 == 0) {
                            return r0;
                        } else {
                            u64 l7 = v21;
                            for (;;) {
                                u32 v22 = At<u32>((void*)l7, 0x20);
                                if (v22 == m26) {
                                    for (;;) {
                                        u32 t18 = __atomic_load_n((u32*)((u8*)l7 + 0x28), __ATOMIC_ACQUIRE);
                                        u32 t19 = (u32)(t18 + 0x1u);
                                        u32 t20 = t18;
                                        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l7 + 0x28), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t21 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v23 = self->mUnk12D4;
                                    At<u8>((void*)l7, 0x72) = 0x1;
                                    u32 v24 = (u32)At<u8>((void*)l7, 0x71);
                                    u32 v25 = (u32)At<u8>((void*)l7, 0x70);
                                    u32 t22 = (u32)(v24 | v25);
                                    u64 m59;
                                    if (t22 != 0) {
                                        m59 = r0;
                                    } else {
                                        u64 v26 = At<u64>((void*)l7, 0x48);
                                        u32 v27 = At<u32>((void*)v26, 0x30);
                                        u64 m46;
                                        if ((s32)v27 < (s32)0x1u) {
                                            m46 = r0;
                                        } else {
                                            u64 v28 = At<u64>((void*)v26, 0x38);
                                            u64 v29 = At<u64>((void*)v26, 0x28);
                                            u64 m33;
                                            u64 l8 = 0x0;
                                            for (;;) {
                                                u64 t23 = (u64)((u8*)v28) + (l8 << 2);
                                                u64 v30 = (u64)(s32)At<u32>((void*)t23, 0x0);
                                                u64 t24 = (u64)(v29 + (v30 << 5));
                                                u32 v31 = At<u32>((void*)t24, 0x10);
                                                if (v31 == v23) {
                                                    u64 v32 = At<u64>((void*)l7, 0x68);
                                                    u64 t25 = (u64)(v32 + l8 * 0x30ull);
                                                    u64 r1 = Fn_memcpy(t25, a2, 0x30);
                                                    u64 v33 = At<u64>((void*)l7, 0x60);
                                                    u64 t26 = (u64)((l8 >> 5) & 0x7FFFFFF);
                                                    u32 t27 = (u32)(0x1u << ((u32)l8 & 31));
                                                    u64 t28 = (u64)((u8*)v33) + (t26 << 2);
                                                    u32 v34 = At<u32>((void*)t28, 0x0);
                                                    u32 t29 = (u32)(v34 | t27);
                                                    u64 t30 = (u64)((u8*)v33) + (t26 << 2);
                                                    At<u32>((void*)t30, 0x0) = t29;
                                                    u32 v35 = (u32)At<u8>((void*)l7, 0x88);
                                                    if (v35 != 0) {
                                                        m33 = r1;
                                                        break;
                                                    } else {
                                                        u64 v36 = At<u64>((void*)l7, 0x40);
                                                        u32 v37 = (u32)At<u16>((void*)v36, 0x16);
                                                        u64 t31 = (u64)(v36 + (u64)v37);
                                                        u32 v38 = At<u32>((void*)t31, 0x4);
                                                        u32 v39 = At<u32>((void*)t31, 0x8);
                                                        u32 t32 = (u32)(v39 & 0x100u);
                                                        u32 t33 = (u32)(v38 | t32);
                                                        At<u32>((void*)t31, 0x4) = t33;
                                                        m33 = r1;
                                                        break;
                                                    }
                                                } else {
                                                    if ((u64)(u64)((u8*)l8 + 0x1) != (u64)v27) {
                                                        l8 = (u64)(u64)(u8*)l8 + 0x1;
                                                        continue;
                                                    } else {
                                                        m33 = r0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m46 = m33;
                                        }
                                        m59 = m46;
                                    }
                                    u32 m70;
                                    for (;;) {
                                        u32 t34 = __atomic_load_n((u32*)((u8*)l7 + 0x28), __ATOMIC_ACQUIRE);
                                        u32 t35 = (u32)(t34 - 0x1u);
                                        u32 t36 = t34;
                                        u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l7 + 0x28), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t37 != 0) {
                                            continue;
                                        } else {
                                            m70 = (u32)(t34 == 0x1u);
                                            break;
                                        }
                                    }
                                    if (m70 != 0) {
                                        u64 v40 = At<u64>((void*)l7, 0x0);
                                        u64 v41 = At<u64>((void*)v40, 0x8);
                                        return ((u32 (*)(u64, u64))v41)(l7, v41);
                                    } else {
                                        return m59;
                                    }
                                } else {
                                    u64 v42 = At<u64>((void*)l7, 0x38);
                                    if (v42 != 0) {
                                        l7 = v42;
                                        continue;
                                    } else {
                                        return r0;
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
