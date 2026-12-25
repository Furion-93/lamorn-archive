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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj483DE8 {
    u8 mData[1];
};

u32 Fn_7100483DE8(Obj483DE8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100483DE8");

// 0x7100483DE8
u32 Fn_7100483DE8(Obj483DE8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(a1, 0x20);
    u64 t0 = (u64)((v0 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v0 + 0x18));
    u64 t1 = (u64)(self) + 0x6F0178ull;
    u64 v1 = At<u64>((void*)t1, 0x0);
    u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x60);
    u64 m199;
    if ((u32)v2 == 0) {
        m199 = 0x0;
    } else {
        u64 v3 = At<u64>((void*)v1, 0x68);
        u64 t2 = (u64)(v3 + (v2 << 4));
        u32 v4 = At<u32>((void*)t0, 0x0);
        u64 t3 = (u64)(v2 << 4);
        u64 m169;
        u64 l0 = v3;
        u64 l1 = t3;
        for (;;) {
            u64 v5 = At<u64>((void*)l0, 0x0);
            if (v5 == 0) {
                u64 t4 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m169 = 0x0;
                    break;
                }
            } else {
                u64 v6 = At<u64>((void*)v5, 0x10);
                if (v6 != 0) {
                    u64 m141;
                    f32 l2 = f0;
                    f32 l3 = f1;
                    f32 l4 = f2;
                    f32 l5 = f3;
                    f32 l6 = f4;
                    f32 l7 = f5;
                    f32 l8 = f6;
                    f32 l9 = f7;
                    u64 l10 = (u64)(u64)self;
                    u64 l11 = (u64)(u64)a1;
                    u64 l12 = 0x0;
                    u64 l13 = a2;
                    u64 l14 = l0;
                    u64 l15 = (u64)(u64)(u8*)v5 + 0x10;
                    u64 l16 = v6;
                    u64 l17 = a3;
                    u64 l18 = a4;
                    u64 l19 = a5;
                    u64 l20 = a6;
                    u64 l21 = a7;
                    for (;;) {
                        u64 t5 = (u64)((u64)(u64)((u8*)l16 + 0x40));
                        if (!((l16 != 0x0ull)))  // cold
                            t5 = (u64)(l15);  // cold
                        u64 v7 = At<u64>((void*)t5, 0x0);
                        u32 m7;
                        u64 m5;
                        u64 m6;
                        u64 m8;
                        if (v7 == 0) {
                            u32 m2;
                            u64 m0;
                            u64 m1;
                            u64 m3;
                            u64 l22 = l14;
                            for (;;) {
                                if ((u64)(u64)((u8*)l22 + 0x10) == t2) {
                                    m2 = 0x1;
                                    m0 = t2;
                                    m1 = l15;
                                    m3 = 0x0;
                                    break;
                                } else {
                                    u64 v8 = At<u64>((void*)l22, 0x10);
                                    if (v8 == 0) {
                                        l22 = (u64)(u64)(u8*)l22 + 0x10;
                                        continue;
                                    } else {
                                        u64 v9 = At<u64>((void*)v8, 0x10);
                                        if (v9 == 0) {
                                            l22 = (u64)(u64)(u8*)l22 + 0x10;
                                            continue;
                                        } else {
                                            m2 = 0x0;
                                            m0 = (u64)(u64)(u8*)l22 + 0x10;
                                            m1 = (u64)(u64)(u8*)v8 + 0x10;
                                            m3 = v9;
                                            break;
                                        }
                                    }
                                }
                            }
                            m7 = m2;
                            m5 = m0;
                            m6 = m1;
                            m8 = m3;
                        } else {
                            m7 = 0x0;
                            m5 = l14;
                            m6 = l15;
                            m8 = v7;
                        }
                        u64 v10 = At<u64>((void*)l16, 0x20);
                        u64 v11 = At<u64>((void*)v10, 0xF0);
                        u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
                        u64 m22;
                        if ((u32)v12 == 0) {
                            u64 t6 = (u64)(v11 + (v12 << 2));
                            u64 m10;
                            if (v11 == t6) {
                                m10 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v13 = At<u64>((void*)v10, 0xB0);
                                u64 t7 = (u64)(v11 - v11);
                                u64 t8 = (u64)(v13 + t7);
                                m10 = t8;
                            }
                            m22 = m10;
                        } else {
                            u64 t9 = (u64)(v12 << 2);
                            u64 m16;
                            u64 l23 = v11;
                            u64 l24 = t9;
                            for (;;) {
                                u32 v14 = At<u32>((void*)l23, 0x0);
                                if (v14 == 0x2095A979u) {
                                    u64 t10 = (u64)&((f32*)(v11))[v12];
                                    if (l23 == t10) {
                                        m16 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v15 = At<u64>((void*)v10, 0xB0);
                                        u64 t11 = (u64)(l23 - v11);
                                        u64 t12 = (u64)(v15 + t11);
                                        m16 = t12;
                                        break;
                                    }
                                } else {
                                    u64 t13 = (u64)(l24 - 0x4ull);
                                    if (l24 != 0x4ull) {
                                        u64 nl23 = (u64)(u64)(u8*)l23 + 0x4;
                                        u64 nl24 = t13;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    } else {
                                        m16 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m22 = m16;
                        }
                        u32 v16 = At<u32>((void*)m22, 0x0);
                        f32 m107;
                        f32 m108;
                        f32 m109;
                        f32 m110;
                        u64 m111;
                        u64 m112;
                        u64 m117;
                        u64 m118;
                        u64 m120;
                        u64 m121;
                        u64 m122;
                        u64 m123;
                        u64 m124;
                        if ((u32)(v16 + 0x1u) == 0) {
                            m107 = l6;
                            m108 = l7;
                            m109 = l8;
                            m110 = l9;
                            m111 = l10;
                            m112 = l11;
                            m117 = l12;
                            m118 = l13;
                            m120 = l17;
                            m121 = l18;
                            m122 = l19;
                            m123 = l20;
                            m124 = l21;
                        } else {
                            u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
                            u64 t16 = (u64)&((Elem10*)((u8*)self + 0x570160))[t14];
                            u64 v17 = At<u64>((void*)t16, 0x0);
                            f32 m84;
                            f32 m85;
                            f32 m86;
                            f32 m87;
                            u64 m88;
                            u64 m89;
                            u64 m94;
                            u64 m95;
                            u64 m96;
                            u64 m97;
                            u64 m98;
                            u64 m99;
                            u64 m100;
                            if (v17 == 0) {
                                m84 = l6;
                                m85 = l7;
                                m86 = l8;
                                m87 = l9;
                                m88 = l10;
                                m89 = l11;
                                m94 = l12;
                                m95 = l13;
                                m96 = l17;
                                m97 = l18;
                                m98 = l19;
                                m99 = l20;
                                m100 = l21;
                            } else {
                                u32 v18 = At<u32>((void*)v17, 0x18);
                                f32 m61;
                                f32 m62;
                                f32 m63;
                                f32 m64;
                                u64 m65;
                                u64 m66;
                                u64 m71;
                                u64 m72;
                                u64 m73;
                                u64 m74;
                                u64 m75;
                                u64 m76;
                                u64 m77;
                                if (v18 != v16) {
                                    m61 = l6;
                                    m62 = l7;
                                    m63 = l8;
                                    m64 = l9;
                                    m65 = l10;
                                    m66 = l11;
                                    m71 = l12;
                                    m72 = l13;
                                    m73 = l17;
                                    m74 = l18;
                                    m75 = l19;
                                    m76 = l20;
                                    m77 = l21;
                                } else {
                                    u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                    u32 t17 = (u32)(v19 & 0x6u);
                                    f32 m38;
                                    f32 m39;
                                    f32 m40;
                                    f32 m41;
                                    u64 m42;
                                    u64 m43;
                                    u64 m48;
                                    u64 m49;
                                    u64 m50;
                                    u64 m51;
                                    u64 m52;
                                    u64 m53;
                                    u64 m54;
                                    if (t17 != 0x2u) {
                                        m38 = l6;
                                        m39 = l7;
                                        m40 = l8;
                                        m41 = l9;
                                        m42 = l10;
                                        m43 = l11;
                                        m48 = l12;
                                        m49 = l13;
                                        m50 = l17;
                                        m51 = l18;
                                        m52 = l19;
                                        m53 = l20;
                                        m54 = l21;
                                    } else {
                                        u64 v20 = At<u64>((void*)v17, 0x0);
                                        u64 v21 = At<u64>((void*)v20, 0x10);
                                        Pair2 p0 = ((Pair2 (*)(u64))v21)(v17);
                                        u64 r0 = p0.x;
                                        u64 y0 = p0.y;
                                        u64 m30;
                                        u64 m31;
                                        u64 m32;
                                        if ((u32)r0 != 0x2095A979u) {
                                            m30 = r0;
                                            m31 = y0;
                                            m32 = l12;
                                        } else {
                                            u64 v22 = At<u64>((void*)v17, 0x0);
                                            u64 v23 = At<u64>((void*)v22, 0x10);
                                            Pair2 p1 = ((Pair2 (*)(u64))v23)(v17);
                                            u64 r1 = p1.x;
                                            u64 y1 = p1.y;
                                            u64 m24;
                                            if ((u32)r1 != 0x2095A979u) {
                                                m24 = l12;
                                            } else {
                                                u32 v24 = At<u32>((void*)v17, 0x120);
                                                u32 t18 = (u32)((v24 == v4) ? (u32)l12 + 1 : (u32)l12);
                                                m24 = (u64)t18;
                                            }
                                            m30 = r1;
                                            m31 = y1;
                                            m32 = m24;
                                        }
                                        m38 = 0.0f;
                                        m39 = 0.0f;
                                        m40 = 0.0f;
                                        m41 = 0.0f;
                                        m42 = m30;
                                        m43 = m31;
                                        m48 = m32;
                                        m49 = 0x0;
                                        m50 = 0x0;
                                        m51 = 0x0;
                                        m52 = 0x0;
                                        m53 = 0x0;
                                        m54 = 0x0;
                                    }
                                    m61 = m38;
                                    m62 = m39;
                                    m63 = m40;
                                    m64 = m41;
                                    m65 = m42;
                                    m66 = m43;
                                    m71 = m48;
                                    m72 = m49;
                                    m73 = m50;
                                    m74 = m51;
                                    m75 = m52;
                                    m76 = m53;
                                    m77 = m54;
                                }
                                m84 = m61;
                                m85 = m62;
                                m86 = m63;
                                m87 = m64;
                                m88 = m65;
                                m89 = m66;
                                m94 = m71;
                                m95 = m72;
                                m96 = m73;
                                m97 = m74;
                                m98 = m75;
                                m99 = m76;
                                m100 = m77;
                            }
                            m107 = m84;
                            m108 = m85;
                            m109 = m86;
                            m110 = m87;
                            m111 = m88;
                            m112 = m89;
                            m117 = m94;
                            m118 = m95;
                            m120 = m96;
                            m121 = m97;
                            m122 = m98;
                            m123 = m99;
                            m124 = m100;
                        }
                        if (m7 == 0) {
                            f32 nl6 = m107;
                            f32 nl7 = m108;
                            f32 nl8 = m109;
                            f32 nl9 = m110;
                            u64 nl10 = m111;
                            u64 nl11 = m112;
                            u64 nl12 = m117;
                            u64 nl13 = m118;
                            u64 nl14 = m5;
                            u64 nl15 = m6;
                            u64 nl16 = m8;
                            u64 nl17 = m120;
                            u64 nl18 = m121;
                            u64 nl19 = m122;
                            u64 nl20 = m123;
                            u64 nl21 = m124;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            m141 = m117;
                            break;
                        }
                    }
                    m169 = m141;
                    break;
                } else {
                    u64 t19 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t19;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m169 = 0x0;
                        break;
                    }
                }
            }
        }
        m199 = m169;
    }
    return (u32)m199;
}
