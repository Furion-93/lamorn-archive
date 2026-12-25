// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init298888(void*, void*, u64, u64) __asm__("_Z10Init298888P9Obj298888Ph");

struct Obj2985E0 {
    u8 mData[1];
};

u64 Fn_71002985E0(Obj2985E0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) __asm__("Fn_71002985E0");

// 0x71002985E0
u64 Fn_71002985E0(Obj2985E0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    alignas(8) u8 loc8[0x48];
    alignas(16) u8 loc50[0x20];
    At<u64>(loc8, 0x0) = a4;
    u64 m244;
    if ((u64)a6 == 0) {
        m244 = (u64)(u64)self;  // cold
    } else {
        u64 m214;
        if ((u64)a7 == 0) {
            m214 = (u64)(u64)self;  // cold
        } else {
            u64 m187;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = a1;
            u64 l3 = 0x0;
            u64 l4 = 0xFFFFFFFFFFFFFFFF;
            u64 l5 = 0x0;
            u64 l6 = a3;
            u64 l7 = a2;
            u64 l8 = 0x30;
            u64 l9 = a6;
            u64 l10 = a7;
            u64 l11 = 0x0;
            for (;;) {
                u64 t0 = (u64)(l10 + l9);
                if (t0 == 0x2ull) {
                    u64 v0 = At<u64>((void*)l7, 0x0);  // cold
                    u64 v1 = At<u64>((void*)l1, 0x0);  // cold
                    if (v0 >= v1) {  // cold
                        m187 = l1;  // cold
                        break;
                    } else {
                        At<u64>(loc50, 0x10) = l1;  // cold
                        At<u64>(loc50, 0x18) = l2;  // cold
                        At<u64>(loc50, 0x0) = l7;  // cold
                        At<u64>(loc50, 0x8) = l6;  // cold
                        u64 r0 = Fn_Init298888((loc50 + 0x10), (loc50 + 0x0), 0x0, 0x0);  // cold
                        m187 = r0;  // cold
                        break;
                    }
                } else {
                    At<u64>(loc8, 0x38) = l9;
                    At<u64>(loc8, 0x40) = l10;
                    At<u64>(loc8, 0x28) = l1;
                    At<u64>(loc8, 0x30) = l2;
                    u64 m40;
                    u64 m43;
                    u64 m42;
                    u64 m41;
                    if ((s64)l9 <= (s64)l10) {
                        u64 t1 = (u64)(((s64)l10 < (s64)0x0ull) ? l10 + 1 : l10);
                        u64 t2 = (u64)((s64)t1 >> 1);
                        u64 t3 = (u64)(l7 - l1);
                        u64 t4 = (u64)(l7 + (t2 << 3));
                        u64 m13;
                        u64 m14;
                        if ((s64)t3 < (s64)0x1ull) {
                            m13 = l1;
                            m14 = l2;
                        } else {
                            u64 t5 = (u64)(t3 >> 3);
                            u64 v2 = At<u64>((void*)t4, 0x0);
                            u64 m5;
                            u64 m6;
                            u64 l12 = l3;
                            u64 l13 = l1;
                            u64 l14 = l2;
                            u64 l15 = t5;
                            for (;;) {
                                u64 t6 = (u64)(l15 >> 1);
                                u64 t7 = (u64)(l4 ^ (l15 >> 1));
                                u64 t8 = (u64)(l15 + t7);
                                u64 t9 = (u64)&((u64*)(l13))[t6];
                                u64 t10 = (u64)(l14 + t6 * l8);
                                u64 t11 = (u64)(t10 + 0x30ull);
                                u64 v3 = At<u64>((void*)t9, 0x0);
                                u64 t12 = (u64)((v2 < v3) ? t6 : t8);
                                u64 t13 = (u64)((v2 < v3) ? l13 : (u64)((u64)t9 + 0x8));
                                u64 t14 = (u64)((v2 < v3) ? l14 : t11);
                                if ((s64)t12 > (s64)0x0ull) {
                                    u64 nl12 = t6;
                                    u64 nl13 = t13;
                                    u64 nl14 = t14;
                                    u64 nl15 = t12;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m5 = t13;
                                    m6 = t14;
                                    break;
                                }
                            }
                            m13 = m5;
                            m14 = m6;
                        }
                        u64 t15 = (u64)(l6 + t2 * l8);
                        u64 t16 = (u64)(m13 - l1);
                        u64 t17 = (u64)((s64)t16 >> 3);
                        At<u64>(loc8, 0x18) = t17;
                        At<u64>(loc8, 0x20) = t2;
                        m40 = m13;
                        m43 = m14;
                        m42 = t4;
                        m41 = t15;
                    } else {
                        u64 t18 = (u64)(((s64)l9 < (s64)0x0ull) ? l9 + 1 : l9);
                        u64 t19 = (u64)((s64)t18 >> 1);
                        u64 v4 = At<u64>(loc8, 0x0);
                        u64 t20 = (u64)(l1 + (t19 << 3));
                        u64 t21 = (u64)(v4 - l7);
                        u64 m31;
                        u64 m30;
                        if ((s64)t21 < (s64)0x1ull) {
                            m31 = l7;
                            m30 = l6;
                        } else {
                            u64 t22 = (u64)(t21 >> 3);
                            u64 v5 = At<u64>((void*)t20, 0x0);
                            u64 m23;
                            u64 m22;
                            u64 l16 = l3;
                            u64 l17 = l6;
                            u64 l18 = l7;
                            u64 l19 = t22;
                            for (;;) {
                                u64 t23 = (u64)(l19 >> 1);
                                u64 t24 = (u64)(l4 ^ (l19 >> 1));
                                u64 t25 = (u64)(l19 + t24);
                                u64 t26 = (u64)&((u64*)(l18))[t23];
                                u64 t27 = (u64)(l17 + t23 * l8);
                                u64 t28 = (u64)(t27 + 0x30ull);
                                u64 v6 = At<u64>((void*)t26, 0x0);
                                u64 t29 = (u64)((v6 < v5) ? t25 : t23);
                                u64 t30 = (u64)((v6 < v5) ? (u64)((u64)t26 + 0x8) : l18);
                                u64 t31 = (u64)((v6 < v5) ? t28 : l17);
                                if ((s64)t29 > (s64)0x0ull) {
                                    u64 nl16 = t23;
                                    u64 nl17 = t31;
                                    u64 nl18 = t30;
                                    u64 nl19 = t29;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    m23 = t30;
                                    m22 = t31;
                                    break;
                                }
                            }
                            m31 = m23;
                            m30 = m22;
                        }
                        u64 t32 = (u64)(m31 - l7);
                        u64 t33 = (u64)(l2 + t19 * l8);
                        u64 t34 = (u64)((s64)t32 >> 3);
                        At<u64>(loc8, 0x18) = t19;
                        At<u64>(loc8, 0x20) = t34;
                        m40 = t20;
                        m43 = t33;
                        m42 = m31;
                        m41 = m30;
                    }
                    u64 m178;
                    u64 m169;
                    f32 m155;
                    f32 m156;
                    f32 m157;
                    f32 m158;
                    u64 m174;
                    if ((u8*)m40 == (u8*)l7) {
                        m178 = m43;  // cold
                        m169 = m40;  // cold
                        m155 = l0;  // cold
                        m156 = JUNK_S(1);  // cold
                        m157 = JUNK_S(2);  // cold
                        m158 = JUNK_S(3);  // cold
                        m174 = m42;  // cold
                    } else {
                        u64 m150;
                        u64 m141;
                        f32 m127;
                        f32 m128;
                        f32 m129;
                        f32 m130;
                        u64 m146;
                        if ((u8*)m43 == (u8*)l6) {
                            m150 = m43;  // cold
                            m141 = m40;  // cold
                            m127 = l0;  // cold
                            m128 = JUNK_S(1);  // cold
                            m129 = JUNK_S(2);  // cold
                            m130 = JUNK_S(3);  // cold
                            m146 = m42;  // cold
                        } else {
                            u64 m122;
                            u64 m113;
                            f32 m99;
                            f32 m100;
                            f32 m101;
                            f32 m102;
                            u64 m118;
                            if ((u8*)m42 == (u8*)l7) {
                                m122 = m43;  // cold
                                m113 = m40;  // cold
                                m99 = l0;  // cold
                                m100 = JUNK_S(1);  // cold
                                m101 = JUNK_S(2);  // cold
                                m102 = JUNK_S(3);  // cold
                                m118 = m42;  // cold
                            } else {
                                u64 m94;
                                u64 m85;
                                f32 m71;
                                f32 m72;
                                f32 m73;
                                f32 m74;
                                u64 m90;
                                if ((u8*)m41 == (u8*)l6) {
                                    m94 = m43;  // cold
                                    m85 = m40;  // cold
                                    m71 = l0;  // cold
                                    m72 = JUNK_S(1);  // cold
                                    m73 = JUNK_S(2);  // cold
                                    m74 = JUNK_S(3);  // cold
                                    m90 = m42;  // cold
                                } else {
                                    At<u64>(loc8, 0x8) = m43;
                                    At<u64>(loc8, 0x10) = m40;
                                    u64 m68;
                                    u64 m61;
                                    f32 m53;
                                    f32 m54;
                                    f32 m55;
                                    f32 m56;
                                    f32 l20 = l0;
                                    u64 l21 = l1;
                                    u64 l22 = l6;
                                    u64 l23 = l7;
                                    u64 l24 = m43;
                                    u64 l25 = m42;
                                    u64 l26 = m40;
                                    for (;;) {
                                        u32 m52;
                                        u64 m50;
                                        f32 m46;
                                        f32 m47;
                                        f32 m48;
                                        f32 m49;
                                        f32 l27 = l20;
                                        u64 l28 = l21;
                                        u64 l29 = (u64)((u64)l24 + 0x30);
                                        u64 l30 = l24;
                                        u64 l31 = l23;
                                        u64 l32 = (u64)((u64)l26 + 0x8);
                                        u64 l33 = l22;
                                        u64 l34 = l26;
                                        for (;;) {
                                            At<u64>(loc50, 0x10) = l34;
                                            At<u64>(loc50, 0x18) = l30;
                                            At<u64>(loc50, 0x0) = l31;
                                            At<u64>(loc50, 0x8) = l33;
                                            Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_Init298888)((loc50 + 0x10), (loc50 + 0x0), JUNK_X(2), JUNK_X(3));
                                            u64 xj1_0 = JUNK_X(0);
                                            u32 t35 = (u32)((((u8*)((u64)l31 + 0x8) != (u8*)l25) ? (u8*)((u64)l33 + 0x30) == (u8*)m41 : 1) ? 1 : 0);
                                            if ((u8*)l32 == (u8*)l23) {
                                                m52 = t35;  // cold
                                                m50 = xj1_0;  // cold
                                                m46 = r1.f0;  // cold
                                                m47 = r1.f1;  // cold
                                                m48 = r1.f2;  // cold
                                                m49 = r1.f3;  // cold
                                                break;
                                            } else {
                                                if ((u8*)l29 == (u8*)l22) {
                                                    m52 = t35;  // cold
                                                    m50 = xj1_0;  // cold
                                                    m46 = r1.f0;  // cold
                                                    m47 = r1.f1;  // cold
                                                    m48 = r1.f2;  // cold
                                                    m49 = r1.f3;  // cold
                                                    break;
                                                } else {
                                                    u64 t36 = (u64)((t35 != 0x0u) ? l22 : (u64)((u64)l33 + 0x30));
                                                    u64 t37 = (u64)((t35 != 0x0u) ? l23 : (u64)((u64)l31 + 0x8));
                                                    f32 nl27 = r1.f0;
                                                    u64 nl28 = xj1_0;
                                                    u64 nl29 = (u64)((u64)l29 + 0x30);
                                                    u64 nl30 = (u64)((u64)l30 + 0x30);
                                                    u64 nl31 = t37;
                                                    u64 nl32 = (u64)((u64)l32 + 0x8);
                                                    u64 nl33 = t36;
                                                    u64 nl34 = (u64)((u64)l34 + 0x8);
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    l30 = nl30;
                                                    l31 = nl31;
                                                    l32 = nl32;
                                                    l33 = nl33;
                                                    l34 = nl34;
                                                    continue;
                                                }
                                            }
                                        }
                                        u64 v7 = At<u64>(loc8, 0x8);
                                        u64 v8 = At<u64>(loc8, 0x10);
                                        if (((m52 >> 0) & 1) == 0) {
                                            u64 nl21 = m50;
                                            u64 nl22 = (u64)((u64)l33 + 0x30);
                                            u64 nl23 = (u64)((u64)l31 + 0x8);
                                            u64 nl24 = l29;
                                            u64 nl26 = l32;
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            l26 = nl26;
                                            continue;
                                        } else {
                                            m68 = v7;
                                            m61 = v8;
                                            m53 = m46;
                                            m54 = m47;
                                            m55 = m48;
                                            m56 = m49;
                                            break;
                                        }
                                    }
                                    m94 = m68;
                                    m85 = m61;
                                    m71 = m53;
                                    m72 = m54;
                                    m73 = m55;
                                    m74 = m56;
                                    m90 = l25;
                                }
                                m122 = m94;
                                m113 = m85;
                                m99 = m71;
                                m100 = m72;
                                m101 = m73;
                                m102 = m74;
                                m118 = m90;
                            }
                            m150 = m122;
                            m141 = m113;
                            m127 = m99;
                            m128 = m100;
                            m129 = m101;
                            m130 = m102;
                            m146 = m118;
                        }
                        m178 = m150;
                        m169 = m141;
                        m155 = m127;
                        m156 = m128;
                        m157 = m129;
                        m158 = m130;
                        m174 = m146;
                    }
                    u64 v9 = At<u64>(loc8, 0x20);
                    u64 v10 = At<u64>(loc8, 0x28);
                    u64 v11 = At<u64>(loc8, 0x18);
                    u64 t38 = (u64)(m178 + v9 * 0x30ull);
                    u64 v12 = At<u64>(loc8, 0x30);
                    u64 t39 = (u64)(m169 + (v9 << 3));
                    f32 r2 = ((f32 (*)(u64, u64, u64, u64, u64, u64, u64, u64))Fn_71002985E0)(v10, v12, m169, m178, t39, t38, v11, v9);
                    u64 xj2_0 = JUNK_X(0);
                    u64 v13 = At<u64>(loc8, 0x38);
                    u64 v14 = At<u64>(loc8, 0x40);
                    u64 t40 = (u64)(v13 - v11);
                    if (t40 == 0) {
                        m187 = xj2_0;
                        break;
                    } else {
                        u64 t41 = (u64)(v14 - v9);
                        if (t41 != 0) {
                            f32 nl0 = r2;
                            u64 nl1 = t39;
                            u64 nl2 = t38;
                            u64 nl4 = 0xFFFFFFFFFFFFFFFF;
                            u64 nl6 = m41;
                            u64 nl7 = m174;
                            u64 nl8 = 0x30;
                            u64 nl9 = t40;
                            u64 nl10 = t41;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l4 = nl4;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m187 = t39;
                            break;
                        }
                    }
                }
            }
            m214 = m187;
        }
        m244 = m214;
    }
    return m244;
}
