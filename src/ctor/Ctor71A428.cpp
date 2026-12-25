// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_710071A890(u64, u64, u64, f32, f32, f32) __asm__("Fn_710071A890");
Floats3f Fn_Get71A7AC(u64, u64, f32, f32, f32, f32) __asm__("_Z9Get71A7ACP9Obj71A7ACm");
u64 Fn_Init71A91C(void*, u64, u64, f32, f32, f32) __asm__("_Z10Init71A91CP9Obj71A91CPhS1_");

struct Obj71A428 {
    u8 mData[1];
};

u64 Init71A428(Obj71A428* self, u64 a1, f32 f0);

// 0x710071A428
u64 Init71A428(Obj71A428* self, u64 a1, f32 f0) {
    u64 m182;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = 0x0;
    for (;;) {
        u64 t0 = (u64)((u64)(u64)self + l2);
        f32 v0 = At<f32>((void*)t0, 0xA8);
        f32 v1 = At<f32>((void*)t0, 0xAC);
        f32 t1 = v0 - f0;
        f32 t2 = 0.0f - t1;
        f32 t3 = v1 - f0;
        f32 t4 = (t2 >= 0.0f) ? 0.0f : t1;
        f32 t5 = 0.0f - t3;
        f32 t6 = (t5 >= 0.0f) ? 0.0f : t3;
        At<f32>((void*)t0, 0xA8) = t4;
        At<f32>((void*)t0, 0xAC) = t6;
        f32 m71;
        f32 m72;
        u64 m74;
        u64 m73;
        if (v0 > 0.0f) {
            goto tail0;
        }
        {
            if (v1 > 0.0f) {
                goto tail0;
            }
            m71 = t6;
            m72 = t5;
            m74 = JUNK_X(1);
            m73 = l1;
            goto tail1;
        }
        tail0:;
        {
            u64 t7 = (u64)((u64)a1 + 0x570160ull);
            u32 v2 = At<u32>((void*)t0, 0x64);
            f32 m27;
            f32 m28;
            f32 m29;
            u64 m31;
            u64 m30;
            if ((u32)(v2 + 0x1u) == 0) {
                m27 = t4;
                m28 = t6;
                m29 = t5;
                m31 = JUNK_X(1);
                m30 = l1;
            } else {
                u64 t8 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t10 = (u64)&((Elem10*)((u8*)t7))[t8];
                u64 v3 = At<u64>((void*)t10, 0x0);
                f32 m20;
                f32 m21;
                f32 m22;
                u64 m24;
                u64 m23;
                if (v3 == 0) {
                    m20 = t4;
                    m21 = t6;
                    m22 = t5;
                    m24 = JUNK_X(1);
                    m23 = l1;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    f32 m13;
                    f32 m14;
                    f32 m15;
                    u64 m17;
                    u64 m16;
                    if (v4 != v2) {
                        m13 = t4;
                        m14 = t6;
                        m15 = t5;
                        m17 = JUNK_X(1);
                        m16 = l1;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t11 = (u32)(v5 & 0x6u);
                        f32 m6;
                        f32 m7;
                        f32 m8;
                        u64 m10;
                        u64 m9;
                        if (t11 != 0x2u) {
                            m6 = t4;
                            m7 = t6;
                            m8 = t5;
                            m10 = JUNK_X(1);
                            m9 = l1;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x10);
                            Pair2 p0 = ((Pair2 (*)(u64, f32, f32, f32))v7)(v3, t4, t6, t5);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u64 m4;
                            u64 m3;
                            if ((u32)r0 != 0x6027B2CEu) {
                                m4 = y0;
                                m3 = r0;
                            } else {
                                u32 v8 = (u32)At<u8>((void*)v3, 0x1C);
                                u32 t12 = (u32)(v8 & 0xF8u);
                                u64 m1;
                                u64 m0;
                                if (t12 != 0xD8u) {
                                    m1 = y0;
                                    m0 = r0;
                                } else {
                                    Floats3f r1 = Fn_Get71A7AC(v3, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                    u64 xj1_0 = JUNK_X(0);
                                    u64 xj1_1 = JUNK_X(1);
                                    At<f32>((void*)t0, 0x80) = r1.f0;
                                    At<f32>((void*)t0, 0x84) = r1.f1;
                                    At<f32>((void*)t0, 0x88) = r1.f2;
                                    m1 = xj1_1;
                                    m0 = xj1_0;
                                }
                                m4 = m1;
                                m3 = m0;
                            }
                            m6 = JUNK_S(0);
                            m7 = JUNK_S(1);
                            m8 = JUNK_S(2);
                            m10 = m4;
                            m9 = m3;
                        }
                        m13 = m6;
                        m14 = m7;
                        m15 = m8;
                        m17 = m10;
                        m16 = m9;
                    }
                    m20 = m13;
                    m21 = m14;
                    m22 = m15;
                    m24 = m17;
                    m23 = m16;
                }
                m27 = m20;
                m28 = m21;
                m29 = m22;
                m31 = m24;
                m30 = m23;
            }
            u32 v9 = At<u32>((void*)t0, 0x68);
            f32 m63;
            f32 m64;
            u64 m66;
            u64 m65;
            if ((u32)(v9 + 0x1u) == 0) {
                m63 = m28;
                m64 = m29;
                m66 = m31;
                m65 = m30;
            } else {
                u64 t13 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t15 = (u64)&((Elem10*)((u8*)t7))[t13];
                u64 v10 = At<u64>((void*)t15, 0x0);
                f32 m56;
                f32 m57;
                u64 m59;
                u64 m58;
                if (v10 == 0) {
                    m56 = m28;
                    m57 = m29;
                    m59 = m31;
                    m58 = m30;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    f32 m49;
                    f32 m50;
                    u64 m52;
                    u64 m51;
                    if (v11 != v9) {
                        m49 = m28;
                        m50 = m29;
                        m52 = m31;
                        m51 = m30;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t16 = (u32)(v12 & 0x6u);
                        f32 m42;
                        f32 m43;
                        u64 m45;
                        u64 m44;
                        if (t16 != 0x2u) {
                            m42 = m28;
                            m43 = m29;
                            m45 = m31;
                            m44 = m30;
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            Pair2 p2 = ((Pair2 (*)(u64, f32, f32, f32))v14)(v10, m27, m28, m29);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u64 m39;
                            u64 m38;
                            if ((u32)r2 != 0x6027B2CEu) {
                                m39 = y2;
                                m38 = r2;
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v10, 0x1C);
                                u32 t17 = (u32)(v15 & 0xF8u);
                                u64 m36;
                                u64 m35;
                                if (t17 != 0xD8u) {
                                    m36 = y2;
                                    m35 = r2;
                                } else {
                                    Floats3f r3 = Fn_Get71A7AC(v10, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                    u64 xj3_0 = JUNK_X(0);
                                    u64 xj3_1 = JUNK_X(1);
                                    At<f32>((void*)t0, 0x8C) = r3.f0;
                                    At<f32>((void*)t0, 0x90) = r3.f1;
                                    At<f32>((void*)t0, 0x94) = r3.f2;
                                    m36 = xj3_1;
                                    m35 = xj3_0;
                                }
                                m39 = m36;
                                m38 = m35;
                            }
                            m42 = JUNK_S(1);
                            m43 = JUNK_S(2);
                            m45 = m39;
                            m44 = m38;
                        }
                        m49 = m42;
                        m50 = m43;
                        m52 = m45;
                        m51 = m44;
                    }
                    m56 = m49;
                    m57 = m50;
                    m59 = m52;
                    m58 = m51;
                }
                m63 = m56;
                m64 = m57;
                m66 = m59;
                m65 = m58;
            }
            m71 = m63;
            m72 = m64;
            m74 = m66;
            m73 = m65;
        }
        tail1:;
        u64 t18 = (u64)(t0 + 0x48ull);
        u64 m171;
        if (v0 > 0.0f) {
            f32 v16 = At<f32>((void*)t0, 0xA8);
            u64 m83;
            if (!(v16 <= 0.0f)) {
                m83 = m73;
            } else {
                u64 r4 = Fn_Init71A91C(self, a1, t18, v16, m71, m72);
                m83 = r4;
            }
            m171 = m83;
        } else {
            u64 m162;
            if (!(v1 > 0.0f)) {
                goto tail2;
            }
            {
                f32 v17 = At<f32>((void*)t0, 0xAC);
                if (!(v17 <= 0.0f)) {
                    goto tail2;
                }
                u64 r5 = Fn_710071A890(t18, m74, t18, v17, m71, m72);
                m162 = r5;
                goto tail3;
            }
            tail2:;
            {
                u64 v18 = At<u64>((void*)t18, 0x0);
                u64 m107;
                if (v18 == 0) {
                    m107 = m73;
                } else {
                    u32 v19 = (u32)At<u16>((void*)v18, 0x54);
                    u64 m98;
                    if (((v19 >> 1) & 1) == 0) {
                        f32 v20 = At<f32>((void*)t0, 0xAC);
                        if (v20 > 0.0f) {
                            u64 v21 = At<u64>((void*)t0, 0x80);
                            u32 v22 = At<u32>((void*)t0, 0x88);
                            At<u64>((void*)v18, 0xAC) = v21;
                            u32 v23 = (u32)At<u8>((void*)v18, 0xB8);
                            At<u32>((void*)v18, 0xB4) = v22;
                            if (!(v23 != 0)) {
                                At<u8>((void*)v18, 0xB8) = 0x1;
                            }
                            u64 v24 = At<u64>((void*)t18, 0x0);
                            u64 v25 = At<u64>((void*)t0, 0x8C);
                            u32 v26 = At<u32>((void*)t0, 0x94);
                            At<u64>((void*)v24, 0xBC) = v25;
                            u32 v27 = (u32)At<u8>((void*)v24, 0xC8);
                            At<u32>((void*)v24, 0xC4) = v26;
                            if (!(v27 != 0)) {
                                At<u8>((void*)v24, 0xC8) = 0x1;
                            }
                        }
                        u64 v28 = At<u64>((void*)t18, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x20);
                        u64 r6 = ((u64 (*)(u64, void*, u64, u64, f32, f32, f32))v30)(v28, G_71013C0168, a1, 0x1, f0, m71, m72);
                        m98 = r6;
                    } else {
                        m98 = m73;
                    }
                    m107 = m98;
                }
                u64 v31 = At<u64>((void*)t0, 0x50);
                u64 m130;
                if (v31 == 0) {
                    m130 = m107;
                } else {
                    u32 v32 = (u32)At<u16>((void*)v31, 0x54);
                    u64 m121;
                    if (((v32 >> 1) & 1) == 0) {
                        f32 v33 = At<f32>((void*)t0, 0xAC);
                        if (v33 > 0.0f) {
                            u64 v34 = At<u64>((void*)t0, 0x80);
                            u32 v35 = At<u32>((void*)t0, 0x88);
                            At<u64>((void*)v31, 0xAC) = v34;
                            u32 v36 = (u32)At<u8>((void*)v31, 0xB8);
                            At<u32>((void*)v31, 0xB4) = v35;
                            if (!(v36 != 0)) {
                                At<u8>((void*)v31, 0xB8) = 0x1;
                            }
                            u64 v37 = At<u64>((void*)t0, 0x50);
                            u64 v38 = At<u64>((void*)t0, 0x8C);
                            u32 v39 = At<u32>((void*)t0, 0x94);
                            At<u64>((void*)v37, 0xBC) = v38;
                            u32 v40 = (u32)At<u8>((void*)v37, 0xC8);
                            At<u32>((void*)v37, 0xC4) = v39;
                            if (!(v40 != 0)) {
                                At<u8>((void*)v37, 0xC8) = 0x1;
                            }
                        }
                        u64 v41 = At<u64>((void*)t0, 0x50);
                        u64 v42 = At<u64>((void*)v41, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x20);
                        u64 r7 = ((u64 (*)(u64, void*, u64, u64, f32, f32, f32))v43)(v41, G_71013C0168, a1, 0x1, f0, JUNK_S(1), JUNK_S(2));
                        m121 = r7;
                    } else {
                        m121 = m107;
                    }
                    m130 = m121;
                }
                u64 v44 = At<u64>((void*)t0, 0x58);
                u64 m153;
                if (v44 == 0) {
                    m153 = m130;
                } else {
                    u32 v45 = (u32)At<u16>((void*)v44, 0x54);
                    u64 m144;
                    if (((v45 >> 1) & 1) == 0) {
                        f32 v46 = At<f32>((void*)t0, 0xAC);
                        if (!(!(v46 > 0.0f))) {
                            u64 v47 = At<u64>((void*)t0, 0x80);
                            u32 v48 = At<u32>((void*)t0, 0x88);
                            At<u64>((void*)v44, 0xAC) = v47;
                            u32 v49 = (u32)At<u8>((void*)v44, 0xB8);
                            At<u32>((void*)v44, 0xB4) = v48;
                            if (!(v49 != 0)) {
                                At<u8>((void*)v44, 0xB8) = 0x1;
                            }
                            u64 v50 = At<u64>((void*)t0, 0x58);
                            u64 v51 = At<u64>((void*)t0, 0x8C);
                            u32 v52 = At<u32>((void*)t0, 0x94);
                            At<u64>((void*)v50, 0xBC) = v51;
                            u32 v53 = (u32)At<u8>((void*)v50, 0xC8);
                            At<u32>((void*)v50, 0xC4) = v52;
                            if (!(v53 != 0)) {
                                At<u8>((void*)v50, 0xC8) = 0x1;
                            }
                        }
                        u64 v54 = At<u64>((void*)t0, 0x58);
                        u64 v55 = At<u64>((void*)v54, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x20);
                        u64 r8 = ((u64 (*)(u64, void*, u64, u64, f32, f32, f32))v56)(v54, G_71013C0168, a1, 0x1, f0, JUNK_S(1), JUNK_S(2));
                        m144 = r8;
                    } else {
                        m144 = m130;
                    }
                    m153 = m144;
                }
                m162 = m153;
            }
            tail3:;
            m171 = m162;
        }
        if ((u64)((u64)l2 + 0x68) != 0x820ull) {
            u64 nl1 = m171;
            u64 nl2 = (u64)((u64)l2 + 0x68);
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            m182 = m171;
            break;
        }
    }
    return m182;
}
