// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
u64 Fn_71002FBFEC(u64, void*, f32) __asm__("Fn_71002FBFEC");
u64 Fn_7100414640(u64, void*) __asm__("Fn_7100414640");

struct Obj4142F4 {
    u8 mData[1];
};

u64 Fn_71004142F4(Obj4142F4* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004142F4");

// 0x71004142F4
u64 Fn_71004142F4(Obj4142F4* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x17];
    alignas(1) u8 loc1F[0x61];
    u64 v0 = At<u64>(a3, 0x8);
    u64 m101;
    if (v0 == 0) {
        m101 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a3, 0x0);
        At<void*>(loc8, 0x0) = self;
        u64 t0 = (u64)(v1 + (v0 << 2));
        u64 m33;
        u64 m34;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v1;
        u64 l12 = (u64)(u64)a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 v2 = At<u32>((void*)l11, 0x0);
            u64 m27;
            u64 m28;
            if ((u32)(v2 + 0x1u) == 0) {
                m27 = l8;
                m28 = l9;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v3 = At<u64>((void*)t3, 0x0);
                u64 m21;
                u64 m22;
                if (v3 == 0) {
                    m21 = l8;
                    m22 = l9;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m15;
                    u64 m16;
                    if (v4 != v2) {
                        m15 = l8;
                        m16 = l9;
                    } else {
                        u64 v5 = At<u64>((void*)v3, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        Pair2 p0 = ((Pair2 (*)(u64))v6)(v3);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        if (!((u32)r0 != 0x749749F1u)) {
                            u32 v7 = (u32)At<u8>((void*)v3, 0x1C);
                            u32 t4 = (u32)(v7 & 0xF8u);
                            u32 t5 = (u32)(t4 | 0x2u);
                            At<u8>((void*)v3, 0x1C) = (u8)t5;
                            u32 v8 = At<u32>((void*)v3, 0xA8);
                            if (!(v8 == 0)) {
                                u64 v9 = At<u64>((void*)v3, 0xB0);
                                u64 l17 = v9;
                                u64 l18 = (u64)v8;
                                u64 l19 = v9;
                                for (;;) {
                                    u32 v10 = At<u32>((void*)l19, 0x0);
                                    u64 m4;
                                    u64 m5;
                                    if ((u32)(v10 + 0x1u) == 0) {
                                        m4 = l17;
                                        m5 = l18;
                                    } else {
                                        u64 t6 = (u64)((u64)v10 & 0x1FFFFull);
                                        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                                        u64 v11 = At<u64>((void*)t8, 0x0);
                                        u64 m2;
                                        u64 m3;
                                        if (v11 == 0) {
                                            m2 = l17;
                                            m3 = l18;
                                        } else {
                                            u32 v12 = At<u32>((void*)v11, 0x18);
                                            u64 m0;
                                            u64 m1;
                                            if (v12 != v10) {
                                                m0 = l17;
                                                m1 = l18;
                                            } else {
                                                u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                                u32 t9 = (u32)(v13 & 0xF8u);
                                                u32 t10 = (u32)(t9 | 0x2u);
                                                At<u8>((void*)v11, 0x1C) = (u8)t10;
                                                u64 v14 = At<u64>((void*)v3, 0xB0);
                                                u32 v15 = At<u32>((void*)v3, 0xA8);
                                                m0 = v14;
                                                m1 = (u64)v15;
                                            }
                                            m2 = m0;
                                            m3 = m1;
                                        }
                                        m4 = m2;
                                        m5 = m3;
                                    }
                                    u64 t11 = (u64)(m4 + ((u64)(s32)(u32)m5 << 2));
                                    if ((u64)((u64)l19 + 0x4) != t11) {
                                        u64 nl17 = m4;
                                        u64 nl18 = m5;
                                        u64 nl19 = (u64)((u64)l19 + 0x4);
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        m15 = r0;
                        m16 = y0;
                    }
                    m21 = m15;
                    m22 = m16;
                }
                m27 = m21;
                m28 = m22;
            }
            if ((u64)((u64)l11 + 0x4) != t0) {
                u64 nl8 = m27;
                u64 nl9 = m28;
                u64 nl11 = (u64)((u64)l11 + 0x4);
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m33 = m27;
                m34 = m28;
                break;
            }
        }
        u64 v16 = At<u64>(a3, 0x8);
        u64 m97;
        if (v16 == 0) {
            m97 = m33;
        } else {
            u64 v17 = At<u64>(a3, 0x0);
            u64 t12 = (u64)(v16 << 2);
            u64 m47;
            u64 m48;
            u64 l20 = m33;
            u64 l21 = m34;
            u64 l22 = v17;
            u64 l23 = t12;
            for (;;) {
                u32 v18 = At<u32>((void*)l22, 0x0);
                u64 m45;
                u64 m46;
                if ((u32)(v18 + 0x1u) == 0) {
                    m45 = l20;
                    m46 = l21;
                } else {
                    u64 t13 = (u64)((u64)v18 & 0x1FFFFull);
                    u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                    u64 v19 = At<u64>((void*)t15, 0x0);
                    u64 m43;
                    u64 m44;
                    if (v19 == 0) {
                        m43 = l20;
                        m44 = l21;
                    } else {
                        u32 v20 = At<u32>((void*)v19, 0x18);
                        u64 m41;
                        u64 m42;
                        if (v20 != v18) {
                            m41 = l20;
                            m42 = l21;
                        } else {
                            u64 v21 = At<u64>((void*)v19, 0x0);
                            u64 v22 = At<u64>((void*)v21, 0x10);
                            Pair2 p1 = ((Pair2 (*)(u64))v22)(v19);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 m39;
                            u64 m40;
                            if ((u32)r1 != 0x749749F1u) {
                                m39 = r1;
                                m40 = y1;
                            } else {
                                u64 v23 = At<u64>((void*)v19, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x20);
                                Pair2 p2 = ((Pair2 (*)(u64, void*, void*))v24)(v19, a1, (loc1F + 0x0));
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                m39 = r2;
                                m40 = y2;
                            }
                            m41 = m39;
                            m42 = m40;
                        }
                        m43 = m41;
                        m44 = m42;
                    }
                    m45 = m43;
                    m46 = m44;
                }
                u64 t16 = (u64)(l23 - 0x4ull);
                if (l23 != 0x4ull) {
                    u64 nl20 = m45;
                    u64 nl21 = m46;
                    u64 nl22 = (u64)((u64)l22 + 0x4);
                    u64 nl23 = t16;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m47 = m45;
                    m48 = m46;
                    break;
                }
            }
            u64 v25 = At<u64>(a3, 0x8);
            u64 m93;
            if (v25 == 0) {
                m93 = m47;
            } else {
                u64 v26 = At<u64>(a3, 0x0);
                u64 t17 = (u64)(v26 + (v25 << 2));
                u64 m62;
                u64 m63;
                u64 l24 = m47;
                u64 l25 = m48;
                u64 l26 = v26;
                for (;;) {
                    u32 v27 = At<u32>((void*)l26, 0x0);
                    u64 m60;
                    u64 m61;
                    if ((u32)(v27 + 0x1u) == 0) {
                        m60 = l24;
                        m61 = l25;
                    } else {
                        u64 t18 = (u64)((u64)v27 & 0x1FFFFull);
                        u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                        u64 v28 = At<u64>((void*)t20, 0x0);
                        u64 m58;
                        u64 m59;
                        if (v28 == 0) {
                            m58 = l24;
                            m59 = l25;
                        } else {
                            u32 v29 = At<u32>((void*)v28, 0x18);
                            u64 m56;
                            u64 m57;
                            if (v29 != v27) {
                                m56 = l24;
                                m57 = l25;
                            } else {
                                u64 v30 = At<u64>((void*)v28, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x10);
                                Pair2 p3 = ((Pair2 (*)(u64))v31)(v28);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                u64 m54;
                                u64 m55;
                                if ((u32)r3 != 0x749749F1u) {
                                    m54 = r3;
                                    m55 = y3;
                                } else {
                                    u64 v32 = (u64)(s32)At<u32>((void*)v28, 0xA8);
                                    if (!((u32)v32 == 0)) {
                                        u64 v33 = At<u64>((void*)v28, 0xB0);
                                        u64 t21 = (u64)(v32 << 2);
                                        u64 l27 = t21;
                                        u64 l28 = v33;
                                        for (;;) {
                                            u32 v34 = At<u32>((void*)l28, 0x0);
                                            if (!((u32)(v34 + 0x1u) == 0)) {
                                                u64 t22 = (u64)((u64)v34 & 0x1FFFFull);
                                                u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
                                                u64 v35 = At<u64>((void*)t24, 0x0);
                                                if (!(v35 == 0)) {
                                                    u32 v36 = At<u32>((void*)v35, 0x18);
                                                    if (!(v36 != v34)) {
                                                        u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                                        u32 t25 = (u32)(v37 & 0x6u);
                                                        if (!(t25 != 0x2u)) {
                                                            u64 v38 = At<u64>((void*)v35, 0x0);
                                                            u64 v39 = At<u64>((void*)v38, 0x60);
                                                            ((void (*)(u64, void*))v39)(v35, a1);
                                                        }
                                                    }
                                                }
                                            }
                                            u64 t26 = (u64)(l27 - 0x4ull);
                                            if (l27 != 0x4ull) {
                                                u64 nl27 = t26;
                                                u64 nl28 = (u64)((u64)l28 + 0x4);
                                                l27 = nl27;
                                                l28 = nl28;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v40 = At<u64>((void*)v28, 0x0);
                                    u64 v41 = At<u64>((void*)v40, 0x60);
                                    Pair2 p5 = ((Pair2 (*)(u64, void*))v41)(v28, a1);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    m54 = r5;
                                    m55 = y5;
                                }
                                m56 = m54;
                                m57 = m55;
                            }
                            m58 = m56;
                            m59 = m57;
                        }
                        m60 = m58;
                        m61 = m59;
                    }
                    if ((u64)((u64)l26 + 0x4) != t17) {
                        u64 nl24 = m60;
                        u64 nl25 = m61;
                        u64 nl26 = (u64)((u64)l26 + 0x4);
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    } else {
                        m62 = m60;
                        m63 = m61;
                        break;
                    }
                }
                u64 v42 = At<u64>(a3, 0x8);
                u64 m89;
                if (v42 == 0) {
                    m89 = m62;
                } else {
                    u64 v43 = At<u64>(a3, 0x0);
                    u64 t27 = (u64)(v42 << 2);
                    u64 m78;
                    u64 l29 = m62;
                    u64 l30 = m63;
                    u64 l31 = v43;
                    u64 l32 = t27;
                    for (;;) {
                        u32 v44 = At<u32>((void*)l31, 0x0);
                        u64 m76;
                        u64 m77;
                        if ((u32)(v44 + 0x1u) == 0) {
                            m76 = l29;
                            m77 = l30;
                        } else {
                            u64 t28 = (u64)((u64)v44 & 0x1FFFFull);
                            u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                            u64 v45 = At<u64>((void*)t30, 0x0);
                            u64 m74;
                            u64 m75;
                            if (v45 == 0) {
                                m74 = l29;
                                m75 = l30;
                            } else {
                                u32 v46 = At<u32>((void*)v45, 0x18);
                                u64 m72;
                                u64 m73;
                                if (v46 != v44) {
                                    m72 = l29;
                                    m73 = l30;
                                } else {
                                    u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                    u32 t31 = (u32)(v47 & 0x6u);
                                    u64 m70;
                                    u64 m71;
                                    if (t31 != 0x2u) {
                                        m70 = l29;
                                        m71 = l30;
                                    } else {
                                        u64 v48 = At<u64>((void*)v45, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x10);
                                        Pair2 p6 = ((Pair2 (*)(u64))v49)(v45);
                                        u64 r6 = p6.x;
                                        u64 y6 = p6.y;
                                        u64 m68;
                                        u64 m69;
                                        if ((u32)r6 != 0x749749F1u) {
                                            m68 = r6;
                                            m69 = y6;
                                        } else {
                                            u64 v50 = At<u64>((void*)v45, 0x0);
                                            u64 v51 = At<u64>((void*)v50, 0x28);
                                            Pair2 p7 = ((Pair2 (*)(u64, void*))v51)(v45, a1);
                                            u64 r7 = p7.x;
                                            u64 y7 = p7.y;
                                            m68 = r7;
                                            m69 = y7;
                                        }
                                        m70 = m68;
                                        m71 = m69;
                                    }
                                    m72 = m70;
                                    m73 = m71;
                                }
                                m74 = m72;
                                m75 = m73;
                            }
                            m76 = m74;
                            m77 = m75;
                        }
                        u64 t32 = (u64)(l32 - 0x4ull);
                        if (l32 != 0x4ull) {
                            u64 nl29 = m76;
                            u64 nl30 = m77;
                            u64 nl31 = (u64)((u64)l31 + 0x4);
                            u64 nl32 = t32;
                            l29 = nl29;
                            l30 = nl30;
                            l31 = nl31;
                            l32 = nl32;
                            continue;
                        } else {
                            m78 = m76;
                            break;
                        }
                    }
                    u64 v52 = At<u64>(loc8, 0x0);
                    u32 v53 = (u32)At<u8>((void*)v52, 0x68);
                    u64 m87;
                    if (v53 == 0) {
                        m87 = m78;
                    } else {
                        u64 v54 = At<u64>(a3, 0x8);
                        u64 m85;
                        if (v54 == 0) {
                            m85 = m78;
                        } else {
                            u64 t33 = (u64)(a1) + 0x6F0934ull;
                            u32 v55 = At<u32>((void*)t33, 0x0);
                            if (!(v55 != 0xBu)) {
                                f32 v56 = G_71013BEF18;
                                u64 l33 = m78;
                                for (;;) {
                                    u64 r8 = Fn_71002FBFEC(a2, a1, v56);
                                    if ((((u32)r8 >> 0) & 1) == 0) {
                                        l33 = r8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 r9 = Fn_7100414640(a2, a1);
                            m85 = r9;
                        }
                        m87 = m85;
                    }
                    m89 = m87;
                }
                m93 = m89;
            }
            m97 = m93;
        }
        m101 = m97;
    }
    return m101;
}
