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

u64 Fn_7100194758(u64, u64, f32, f32) __asm__("Fn_7100194758");
Pair2 Fn_7100194858(u64, u64, f32) __asm__("Fn_7100194858");
u64 Fn_7100F01ECC(u64, f32) __asm__("Fn_7100F01ECC");
Pair2 Fn_GroupsE66518_Span(u64, u64, u64) __asm__("_ZNK12GroupsE665184SpanEjj");

struct Obj1943B4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC];
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
};

u64 Fn_71001943B4(Obj1943B4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71001943B4");

// 0x71001943B4
u64 Fn_71001943B4(Obj1943B4* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x80];
    u32 v0 = (u32)self->mUnk18;
    u32 m34;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        u32 m16;
        if (v1 == 0) {
            m16 = 0x0;
        } else {
            f32 v2 = self->mUnk34;
            f32 v3 = self->mUnk38;
            u64 v4 = self->mUnk10;
            f32 t0 = v3 + v2;
            u64 r0 = Fn_7100194758(v1, v4, f0, t0);
            m16 = (u32)r0;
        }
        m34 = m16;
    } else {
        m34 = v0;
    }
    u64 v5 = self->mUnk20;
    u32 v6 = At<u32>((void*)v5, 0x0);
    u32 m56;
    if ((s32)v6 >= (s32)0x2u) {
        f32 v7 = self->mUnk3C;
        u64 t1 = (u64)((u64)v6 << 4);
        u64 v8 = At<u64>((void*)v5, 0x30);
        f32 t2 = v7 - f0;
        f32 t3 = (t2 >= 0.0f) ? f0 : v7;
        f32 t4 = (t2 >= 0.0f) ? v7 : f0;
        f32 m36;
        u64 m37;
        u64 l0 = t1;
        for (;;) {
            if (l0 == 0) {
                f32 v9 = At<f32>((void*)v8, 0x0);
                m36 = v9;
                m37 = v8;
                break;
            } else {
                u64 t5 = (u64)(v8 + l0);
                f32 v10 = At<f32>((void*)t5, -0x10);
                if (!(v10 <= t4)) {
                    l0 = (u64)((u64)l0 - 0x10);
                    continue;
                } else {
                    u64 t6 = (u64)(v8 + (u64)((u64)l0 - 0x10));
                    m36 = v10;
                    m37 = t6;
                    break;
                }
            }
        }
        u32 m48;
        if (t3 >= m36) {
            m48 = 0x1;
        } else {
            u64 m40;
            f32 l1 = t4;
            u64 l2 = t1;
            for (;;) {
                if (l2 == 0) {
                    m40 = v8;
                    break;
                } else {
                    u64 t7 = (u64)(v8 + l2);
                    f32 v11 = At<f32>((void*)t7, -0x10);
                    if (!(v11 <= t3)) {
                        f32 nl1 = v11;
                        u64 nl2 = (u64)((u64)l2 - 0x10);
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        u64 t8 = (u64)(v8 + (u64)((u64)l2 - 0x10));
                        m40 = t8;
                        break;
                    }
                }
            }
            f32 v12 = At<f32>((void*)m40, 0x4);
            f32 v13 = At<f32>((void*)m37, 0x4);
            u32 t9 = (u32)((v12 == v13) ? 1 : 0);
            m48 = t9;
        }
        m56 = m48;
    } else {
        m56 = 0x1;
    }
    u32 v14 = (u32)self->mUnk18;
    u64 m137;
    u32 m157;
    u64 m169;
    f32 m129;
    f32 m159;
    if (!(v14 != 0)) {
        m137 = (u64)(u64)self;
        m157 = m34;
        m129 = f0;
        goto tail0;
    }
    {
        u32 t10 = __builtin_bit_cast(u32, f0);
        u64 t11 = (u64)((u64)t10 << 32);
        f32 m112;
        f32 l3 = f0;
        u64 l4 = (u64)(u64)self;
        u64 l5 = a1;
        u64 l6 = a2;
        u64 l7 = (u64)m34;
        for (;;) {
            u64 v15 = At<u64>((void*)l4, 0x10);
            u32 v16 = At<u32>((void*)l4, 0x30);
            At<f32>(loc10, 0x3C) = l3;
            At<u64>(loc8, 0x0) = l5;
            u32 m60;
            if (v16 == 0) {
                m60 = (u32)l7;
            } else {
                u32 v17 = At<u32>((void*)v15, 0xC);
                u32 t12 = (u32)(v17 == 0 ? 0 : (u32)l7 / v17);
                u32 t13 = (u32)((u32)l7 - t12 * v17);
                m60 = t13;
            }
            u32 v18 = At<u32>((void*)l4, 0x40);
            f32 v19 = At<f32>(loc10, 0x3C);
            if (m60 == v18) {
                m112 = v19;
                break;
            } else {
                if (m60 > v18) {
                    u32 t14 = (u32)(m60 - 0x1u);
                    Pair2 p1 = Fn_GroupsE66518_Span(v15, (u64)v18, (u64)t14);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    At<u32>((void*)l4, 0x40) = m60;
                    u32 v20 = At<u32>((void*)v15, 0xC);
                    if (!(y1 == 0)) {
                        f32 v21 = At<f32>((void*)l4, 0x3C);
                        u64 v22 = At<u64>((void*)l4, 0x20);
                        u64 r2 = Fn_7100F01ECC(v22, v21);
                        f32 v23 = At<f32>((void*)r2, 0x8);
                        u64 t15 = (u64)(y1 << 3);
                        f32 l8 = 0.0f;
                        f32 l9 = v23;
                        u64 l10 = (u64)v18;
                        u64 l11 = r1;
                        u64 l12 = t15;
                        for (;;) {
                            u32 v24 = At<u32>((void*)l11, 0x0);
                            u32 t16 = (u32)(v24 & 0xFFFFFFu);
                            Pair2 p3 = Fn_7100194858((u64)t16, l11, l8);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u64 v25 = At<u64>((void*)l6, 0x0);
                            u64 v26 = At<u64>((void*)l6, 0x8);
                            u64 v27 = At<u64>((void*)l6, 0x10);
                            At<u64>(loc10, 0x0) = r3;
                            At<u64>(loc10, 0x8) = y3;
                            u64 t17 = (u64)(v25 + (u64)((s64)v27 >> 1));
                            u64 m62;
                            if ((((u32)v27 >> 0) & 1) == 0) {
                                m62 = v26;
                            } else {
                                u64 v28 = At<u64>((void*)t17, 0x0);
                                u64 t18 = (u64)((u8*)v28) + v26;
                                u64 v29 = At<u64>((void*)t18, 0x0);
                                m62 = v29;
                            }
                            u64 v30 = At<u64>(loc8, 0x0);
                            ((void (*)(u64, u64, void*))m62)(t17, v30, (loc10 + 0x0));
                            u32 v31 = At<u32>((void*)l11, 0x0);
                            u32 t19 = (u32)(v31 & 0xFFFFFFu);
                            f32 m76;
                            f32 m77;
                            u64 m80;
                            if (t19 <= (u32)l10) {
                                m76 = l8;
                                m77 = l9;
                                m80 = l10;
                            } else {
                                u32 m71;
                                f32 m68;
                                if (((m56 >> 0) & 1) != 0) {
                                    m71 = t19;
                                    m68 = l9;
                                } else {
                                    f32 v32 = At<f32>((void*)l4, 0x3C);
                                    f32 t20 = l8 + v32;
                                    u64 v33 = At<u64>((void*)l4, 0x20);
                                    u64 r5 = Fn_7100F01ECC(v33, t20);
                                    f32 v34 = At<f32>((void*)r5, 0x8);
                                    u32 v35 = At<u32>((void*)l11, 0x0);
                                    u32 t21 = (u32)(v35 & 0xFFFFFFu);
                                    m71 = t21;
                                    m68 = v34;
                                }
                                u32 t22 = (u32)(m71 - (u32)l10);
                                f32 t23 = (f32)(u32)t22;
                                f32 t24 = __builtin_elementwise_fma(m68, t23, l8);
                                m76 = t24;
                                m77 = m68;
                                m80 = (u64)m71;
                            }
                            u64 t25 = (u64)(l12 - 0x8ull);
                            if (l12 != 0x8ull) {
                                f32 nl8 = m76;
                                f32 nl9 = m77;
                                u64 nl10 = m80;
                                u64 nl11 = (u64)((u64)l11 + 0x8);
                                u64 nl12 = t25;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    f32 v36 = At<f32>(loc10, 0x3C);
                    if (m60 < v20) {
                        m112 = v36;
                        break;
                    } else {
                        u32 v37 = At<u32>((void*)l4, 0x40);
                        u64 t26 = (u64)(0x307ull | ((u64)v37 << 32));
                        u64 v38 = At<u64>((void*)l6, 0x10);
                        At<u64>(loc10, 0x0) = t26;
                        At<u64>(loc10, 0x8) = t11;
                        u64 v39 = At<u64>((void*)l6, 0x0);
                        u64 v40 = At<u64>((void*)l6, 0x8);
                        u64 t27 = (u64)(v39 + (u64)((s64)v38 >> 1));
                        u64 m108;
                        if ((((u32)v38 >> 0) & 1) == 0) {
                            m108 = v40;
                        } else {
                            u64 v41 = At<u64>((void*)t27, 0x0);
                            u64 t28 = (u64)((u8*)v41) + v40;
                            u64 v42 = At<u64>((void*)t28, 0x0);
                            m108 = v42;
                        }
                        u64 v43 = At<u64>(loc8, 0x0);
                        ((void (*)(u64, u64, void*, f32))m108)(t27, v43, (loc10 + 0x0), v36);
                        f32 v44 = At<f32>(loc10, 0x3C);
                        m112 = v44;
                        break;
                    }
                } else {
                    if (v16 != 0x1u) {
                        f32 v45 = At<f32>(loc10, 0x3C);
                        At<u32>((void*)l4, 0x40) = m60;
                        m112 = v45;
                        break;
                    } else {
                        At<u32>((void*)l4, 0x40) = 0x0;
                        u64 v46 = At<u64>((void*)l6, 0x10);
                        u64 v47 = At<u64>((void*)l6, 0x0);
                        u64 v48 = At<u64>((void*)l6, 0x8);
                        u64 t29 = (u64)(v47 + (u64)((s64)v46 >> 1));
                        At<u64>(loc10, 0x0) = 0x707;
                        At<u64>(loc10, 0x8) = t11;
                        u64 m110;
                        if ((((u32)v46 >> 0) & 1) == 0) {
                            m110 = v48;
                        } else {
                            u64 v49 = At<u64>((void*)t29, 0x0);
                            u64 t30 = (u64)((u8*)v49) + v48;
                            u64 v50 = At<u64>((void*)t30, 0x0);
                            m110 = v50;
                        }
                        u64 v51 = At<u64>(loc8, 0x0);
                        ((void (*)(u64, u64, void*, f32, f32, f32, f32))m110)(t29, v51, (loc10 + 0x0), v19, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        f32 v52 = At<f32>(loc10, 0x3C);
                        u32 v53 = (u32)At<u8>((void*)l4, 0x18);
                        if (v53 == 0) {
                            m137 = l4;
                            m157 = (u32)l7;
                            m129 = v52;
                            goto tail0;
                        } else {
                            f32 nl3 = v52;
                            u64 nl5 = v51;
                            u64 nl7 = (u64)(u32)l7;
                            l3 = nl3;
                            l5 = nl5;
                            l7 = nl7;
                            continue;
                        }
                    }
                }
            }
        }
        m169 = l4;
        m159 = m112;
        goto tail1;
    }
    tail0:;
    {
        At<u32>((void*)m137, 0x40) = m157;
        m169 = m137;
        m159 = m129;
    }
    tail1:;
    At<f32>((void*)m169, 0x3C) = m159;
    return m169;
}
