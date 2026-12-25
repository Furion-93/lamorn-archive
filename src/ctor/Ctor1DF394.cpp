// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004E1DD8(void*, u64) __asm__("Fn_71004E1DD8");

struct Obj1DF394 {
    u8 mData[1];
};

u64 Fn_71001DF394(Obj1DF394* self, u64 a1, f32 f0) __asm__("Fn_71001DF394");

// 0x71001DF394
u64 Fn_71001DF394(Obj1DF394* self, u64 a1, f32 f0) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    u64 m41;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = (u64)(u64)(u8*)self + 0xF0;
    for (;;) {
        u64 v0 = (u64)(s32)At<u32>((void*)l2, 0x0);
        u64 m39;
        if ((u32)v0 == 0) {
            m39 = l1;
        } else {
            u64 m37;
            f32 l3 = l0;
            u64 l4 = l1;
            u64 l5 = 0x0;
            for (;;) {
                u64 v1 = At<u64>((void*)l2, 0x18);
                u64 t1 = (u64)(v1 + l5 * 0x30ull);
                u32 v2 = (u32)At<u8>((void*)t1, 0x28);
                u32 v3 = (u32)At<u8>((void*)t1, 0x29);
                u64 m35;
                if ((v2 == t0) ? v3 == 0x0u : 0) {
                    u32 v4 = At<u32>((void*)l2, 0x0);
                    u64 v5 = At<u64>((void*)l2, 0x8);
                    u64 m23;
                    u64 m22;
                    if ((s32)v4 < (s32)0x1u) {
                        m23 = v5;
                        m22 = v5;
                    } else {
                        u64 t2 = (u64)((u8*)v5) + (l5 << 3);
                        u64 v6 = At<u64>((void*)t2, 0x0);
                        u64 m17;
                        u64 m16;
                        u64 l6 = v5;
                        u64 l7 = (u64)v4;
                        for (;;) {
                            u64 t3 = (u64)(l7 >> 1);
                            u64 t4 = (u64)(l6 + (t3 << 3));
                            u64 v7 = At<u64>((void*)t4, 0x0);
                            if (v7 < v6) {
                                u64 t5 = (u64)(~t3);
                                u64 t6 = (u64)(t4 + 0x8ull);
                                u64 t7 = (u64)(l7 + t5);
                                if ((s64)t7 > (s64)0x0ull) {
                                    u64 nl6 = t6;
                                    u64 nl7 = t7;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m17 = t6;
                                    m16 = t6;
                                    break;
                                }
                            } else {
                                if (v7 <= v6) {
                                    u64 m7;
                                    if (l7 < 0x2ull) {
                                        m7 = l6;
                                    } else {
                                        u64 t8 = (u64)((l7 >> 1) & 0x1FFFFFFFFFFFFFFF);
                                        u64 m1;
                                        u64 l8 = l4;
                                        u64 l9 = l6;
                                        u64 l10 = t8;
                                        for (;;) {
                                            u64 t9 = (u64)(l10 >> 1);
                                            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                            u64 t11 = (u64)(l10 + t10);
                                            u64 t12 = (u64)&((u64*)(l9))[t9];
                                            u64 v8 = At<u64>((void*)t12, 0x0);
                                            u64 t13 = (u64)((v8 < v6) ? t11 : t9);
                                            u64 t14 = (u64)((v8 < v6) ? (u64)(u64)((u8*)t12 + 0x8) : l9);
                                            if ((s64)t13 > (s64)0x0ull) {
                                                u64 nl8 = t10;
                                                u64 nl9 = t14;
                                                u64 nl10 = t13;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                m1 = t14;
                                                break;
                                            }
                                        }
                                        m7 = m1;
                                    }
                                    u64 t15 = (u64)(l6 + (l7 << 3));
                                    u64 t16 = (u64)(t4 + 0x8ull);
                                    u64 t17 = (u64)(t15 - t16);
                                    if ((s64)t17 < (s64)0x1ull) {
                                        m17 = m7;
                                        m16 = t16;
                                        break;
                                    } else {
                                        u64 t18 = (u64)(t17 >> 3);
                                        u64 m9;
                                        u64 l11 = t16;
                                        u64 l12 = t18;
                                        u64 l13 = t4;
                                        for (;;) {
                                            u64 t19 = (u64)(l12 >> 1);
                                            u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                            u64 t21 = (u64)(l12 + t20);
                                            u64 t22 = (u64)&((u64*)(l11))[t19];
                                            u64 v9 = At<u64>((void*)t22, 0x0);
                                            u64 t23 = (u64)((v9 > v6) ? t19 : t21);
                                            u64 t24 = (u64)((v9 > v6) ? l11 : (u64)(u64)((u8*)t22 + 0x8));
                                            if ((s64)t23 > (s64)0x0ull) {
                                                u64 nl11 = t24;
                                                u64 nl12 = t23;
                                                u64 nl13 = t19;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                m9 = t24;
                                                break;
                                            }
                                        }
                                        m17 = m7;
                                        m16 = m9;
                                        break;
                                    }
                                } else {
                                    if ((s64)t3 > (s64)0x0ull) {
                                        l7 = t3;
                                        continue;
                                    } else {
                                        m17 = l6;
                                        m16 = l6;
                                        break;
                                    }
                                }
                            }
                        }
                        m23 = m17;
                        m22 = m16;
                    }
                    if (!(m23 == m22)) {
                        u64 t25 = (u64)(m22 - m23);
                        if (!((u8*)m22 == (u8*)m23)) {
                            u64 t26 = (u64)(m23 - v5);
                            u64 t27 = (u64)((s64)t25 >> 3);
                            u64 t28 = (u64)((s64)t26 >> 3);
                            u64 t29 = (u64)(v1 + l5 * 0x30ull);
                            u64 t30 = (u64)(v1 + t28 * 0x30ull);
                            u64 t31 = (u64)(t27 + (t27 << 1));
                            u64 t32 = (u64)(t31 << 4);
                            u64 t33 = (u64)(t29 + 0x24ull);
                            u64 t34 = (u64)(t30 + 0x29ull);
                            u64 l14 = t34;
                            u64 l15 = t32;
                            for (;;) {
                                u32 v10 = (u32)At<u8>((void*)l14, 0x0);
                                if (v10 == 0) {
                                    u64 t35 = (u64)(l15 - 0x30ull);
                                    if (l15 != 0x30ull) {
                                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x30;
                                        u64 nl15 = t35;
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u32 v11 = At<u32>((void*)t33, 0x0);
                                    u32 v12 = At<u32>((void*)l14, -0x5);
                                    if ((s32)v11 < (s32)v12) {
                                        u64 t36 = (u64)(l15 - 0x30ull);
                                        if (l15 != 0x30ull) {
                                            u64 nl14 = (u64)(u64)(u8*)l14 + 0x30;
                                            u64 nl15 = t36;
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        At<u8>((void*)l14, 0x0) = 0x0;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    u64 t37 = (u64)(v1 + l5 * 0x30ull);
                    u64 r0 = Fn_71004E1DD8(self, t37);
                    m35 = r0;
                } else {
                    m35 = l4;
                }
                if ((u64)(u64)((u8*)l5 + 0x1) != v0) {
                    u64 nl4 = m35;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m37 = m35;
                    break;
                }
            }
            m39 = m37;
        }
        if ((u64)(u64)((u8*)l2 + 0x28) != (u64)(u64)((u8*)self + 0x1E0)) {
            u64 nl1 = m39;
            u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            m41 = m39;
            break;
        }
    }
    return m41;
}
