// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710188F6D0[] __asm__("g_710188F6D0");
extern u8 G_710188F708[] __asm__("g_710188F708");
extern u8 G_7101895000[] __asm__("g_7101895000");
extern u8 G_7101895BD0[] __asm__("g_7101895BD0");
u64 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
u64 Fn_71005B08B0(void*, u64) __asm__("Fn_71005B08B0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj1463C0 {
    u8 mData[1];
};

Pair2 Init1463C0(Obj1463C0* self, u64 a1, u8* a2, u64 a3, f32 f0);

// 0x71001463C0
Pair2 Init1463C0(Obj1463C0* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 m262;
    u64 m260;
    if ((u64)a3 == 0) {
        m262 = (u64)(u64)self;
        m260 = a1;
    } else {
        u64 m237;
        u64 m236;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)(u64)self;
        u64 l4 = 0x0;
        for (;;) {
            u64 r0 = Fn_71000FE854((frame + 0x8), a2);
            u64 v0 = At<u64>(a2, 0x30);
            At<u32>(frame, 0x2C) = 0x0;
            u32 v1 = (u32)At<u8>(a2, 0x29);
            u32 m6;
            u64 m4;
            if (v1 == 0) {
                u64 r1 = Fn_CInputStream_Read(a2, (frame + 0x2C), 0x4, 0x0);
                u32 v2 = At<u32>(frame, 0x2C);
                m6 = v2;
                m4 = r1;
            } else {
                u64 v3 = At<u64>(a2, 0x20);
                u64 v4 = At<u64>(a2, 0x8);
                u64 t0 = (u64)((u8*)v3) + v4;
                u32 v5 = At<u32>((void*)t0, 0x0);
                At<void*>(a2, 0x8) = (u8*)v4 + 0x4;
                At<void*>(a2, 0x30) = (u8*)v0 + 0x4;
                m6 = v5;
                m4 = r0;
            }
            u32 v6 = At<u32>(a2, 0x38);
            u32 m9;
            if (v6 == 0) {
                u32 t1 = (u32)__builtin_bswap32(m6);
                m9 = t1;
            } else {
                m9 = m6;
            }
            u32 v7 = (u32)At<u8>(G_7101895BD0, 0);
            u64 m14;
            if (((v7 >> 0) & 1) == 0) {
                u64 t2 = (u64)((u64)(u64)G_710188F708 + 0x64C8ull);
                u64 r2 = Fn_71005B08B0(G_710188F708, t2);
                At<u8>(G_7101895BD0, 0) = 0x1;
                m14 = r2;
            } else {
                m14 = m4;
            }
            u64 m22;
            u64 l5 = (u64)(u64)G_710188F708;
            u64 l6 = 0x285;
            for (;;) {
                u64 t3 = (u64)(l6 >> 1);
                u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                u64 t5 = (u64)(l6 + t4);
                u64 t6 = (u64)(l5 + t3 * 0x28ull);
                u32 v8 = At<u32>((void*)t6, 0x0);
                u64 t7 = (u64)((v8 < m9) ? t5 : t3);
                u64 t8 = (u64)((v8 < m9) ? (u64)(u64)((u8*)t6 + 0x28) : l5);
                if ((s64)t7 > (s64)0x0ull) {
                    u64 nl5 = t8;
                    u64 nl6 = t7;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m22 = t8;
                    break;
                }
            }
            u64 m157;
            u64 m167;
            u64 m168;
            if (m22 == (u64)(u64)G_7101895BD0) {
                u64 v9 = (u64)(s32)At<u32>(G_710188F6D0, 0);
                u64 m58;
                u64 m68;
                u64 m69;
                if ((u32)v9 == 0) {
                    m58 = m14;
                    m68 = l2;
                    m69 = l3;
                } else {
                    u64 t9 = (u64)((u64)(u64)G_710188F6D0 + (v9 << 4));
                    u64 t10 = (u64)(t9 + 0x8ull);
                    u64 m40;
                    u64 m50;
                    u64 m51;
                    u64 l7 = (u64)(u64)(G_710188F6D0 + 0x8);
                    u64 l8 = (u64)(u64)G_710188F6D0;
                    for (;;) {
                        u64 v10 = At<u64>((void*)l7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        u32 v12 = At<u32>((void*)v10, 0x0);
                        u64 m35;
                        u64 m31;
                        if (v12 == 0) {
                            m35 = v11;
                            m31 = l8;
                        } else {
                            u64 m29;
                            u64 m25;
                            u64 l9 = (u64)v12;
                            u64 l10 = l8;
                            u64 l11 = v11;
                            for (;;) {
                                u64 t11 = (u64)(l9 >> 1);
                                u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                u64 t13 = (u64)(l9 + t12);
                                u64 t14 = (u64)(l11 + t11 * 0x28ull);
                                u32 v13 = At<u32>((void*)t14, 0x0);
                                u64 t15 = (u64)((v13 < m9) ? t13 : t11);
                                u64 t16 = (u64)((v13 < m9) ? (u64)(u64)((u8*)t14 + 0x28) : l11);
                                if ((s64)t15 > (s64)0x0ull) {
                                    u64 nl9 = t15;
                                    u64 nl10 = t11;
                                    u64 nl11 = t16;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m29 = t16;
                                    m25 = t11;
                                    break;
                                }
                            }
                            m35 = m29;
                            m31 = m25;
                        }
                        u64 t17 = (u64)(v11 + (u64)(u64)(u32)v12 * (u64)(u64)(u32)0x28u);
                        if (m35 == t17) {
                            if ((u8*)((u8*)l7 + 0x10) != (u8*)t10) {
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                u64 nl8 = m31;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m40 = m14;
                                m50 = l2;
                                m51 = l3;
                                break;
                            }
                        } else {
                            u32 v14 = At<u32>((void*)m35, 0x0);
                            if (v14 <= m9) {
                                u64 v15 = At<u64>((void*)m35, 0x18);
                                if (v15 == 0) {
                                    m40 = m14;
                                    m50 = l2;
                                    m51 = l3;
                                    break;
                                } else {
                                    Pair2 p3 = ((Pair2 (*)(void*, u64, u64))v15)(a2, l3, l2);
                                    u64 r3 = p3.x;
                                    u64 y3 = p3.y;
                                    m40 = r3;
                                    m50 = y3;
                                    m51 = r3;
                                    break;
                                }
                            } else {
                                if ((u64)(u64)((u8*)l7 + 0x10) != t10) {
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                    u64 nl8 = m31;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m40 = m14;
                                    m50 = l2;
                                    m51 = l3;
                                    break;
                                }
                            }
                        }
                    }
                    m58 = m40;
                    m68 = m50;
                    m69 = m51;
                }
                m157 = m58;
                m167 = m68;
                m168 = m69;
            } else {
                u32 v16 = At<u32>((void*)m22, 0x0);
                u64 m139;
                u64 m149;
                u64 m150;
                if (v16 > m9) {
                    u64 v17 = (u64)(s32)At<u32>(G_710188F6D0, 0);
                    u64 m106;
                    u64 m116;
                    u64 m117;
                    if ((u32)v17 == 0) {
                        m106 = m14;
                        m116 = l2;
                        m117 = l3;
                    } else {
                        u64 t18 = (u64)((u64)(u64)G_710188F6D0 + (v17 << 4));
                        u64 t19 = (u64)(t18 + 0x8ull);
                        u64 m88;
                        u64 m98;
                        u64 m99;
                        u64 l12 = (u64)(u64)(G_710188F6D0 + 0x8);
                        u64 l13 = (u64)(u64)G_710188F6D0;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l12, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x8);
                            u32 v20 = At<u32>((void*)v18, 0x0);
                            u64 m83;
                            u64 m79;
                            if (v20 == 0) {
                                m83 = v19;
                                m79 = l13;
                            } else {
                                u64 m77;
                                u64 m73;
                                u64 l14 = (u64)v20;
                                u64 l15 = l13;
                                u64 l16 = v19;
                                for (;;) {
                                    u64 t20 = (u64)(l14 >> 1);
                                    u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                                    u64 t22 = (u64)(l14 + t21);
                                    u64 t23 = (u64)(l16 + t20 * 0x28ull);
                                    u32 v21 = At<u32>((void*)t23, 0x0);
                                    u64 t24 = (u64)((v21 < m9) ? t22 : t20);
                                    u64 t25 = (u64)((v21 < m9) ? (u64)(u64)((u8*)t23 + 0x28) : l16);
                                    if ((s64)t24 > (s64)0x0ull) {
                                        u64 nl14 = t24;
                                        u64 nl15 = t20;
                                        u64 nl16 = t25;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m77 = t25;
                                        m73 = t20;
                                        break;
                                    }
                                }
                                m83 = m77;
                                m79 = m73;
                            }
                            u64 t26 = (u64)(v19 + (u64)(u64)(u32)v20 * (u64)(u64)(u32)0x28u);
                            if (m83 == t26) {
                                if ((u8*)((u8*)l12 + 0x10) != (u8*)t19) {
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                                    u64 nl13 = m79;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    m88 = m14;
                                    m98 = l2;
                                    m99 = l3;
                                    break;
                                }
                            } else {
                                u32 v22 = At<u32>((void*)m83, 0x0);
                                if (v22 <= m9) {
                                    u64 v23 = At<u64>((void*)m83, 0x18);
                                    if (v23 == 0) {
                                        m88 = m14;
                                        m98 = l2;
                                        m99 = l3;
                                        break;
                                    } else {
                                        Pair2 p4 = ((Pair2 (*)(void*, u64, u64))v23)(a2, l3, l2);
                                        u64 r4 = p4.x;
                                        u64 y4 = p4.y;
                                        m88 = r4;
                                        m98 = y4;
                                        m99 = r4;
                                        break;
                                    }
                                } else {
                                    if ((u64)(u64)((u8*)l12 + 0x10) != t19) {
                                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                                        u64 nl13 = m79;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m88 = m14;
                                        m98 = l2;
                                        m99 = l3;
                                        break;
                                    }
                                }
                            }
                        }
                        m106 = m88;
                        m116 = m98;
                        m117 = m99;
                    }
                    m139 = m106;
                    m149 = m116;
                    m150 = m117;
                } else {
                    u64 v24 = At<u64>((void*)m22, 0x18);
                    u64 m124;
                    u64 m131;
                    u64 m132;
                    if (v24 == 0) {
                        m124 = m14;
                        m131 = l2;
                        m132 = l3;
                    } else {
                        Pair2 p5 = ((Pair2 (*)(void*, u64, u64))v24)(a2, l3, l2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m124 = r5;
                        m131 = y5;
                        m132 = r5;
                    }
                    m139 = m124;
                    m149 = m131;
                    m150 = m132;
                }
                m157 = m139;
                m167 = m149;
                m168 = m150;
            }
            u64 v25 = At<u64>(frame, 0x10);
            u64 t27 = (u64)(v25 + v0);
            u64 v26 = At<u64>(a2, 0x30);
            u64 t28 = (u64)(t27 - v26);
            u64 m209;
            if (t27 != v26) {
                u64 v27 = At<u64>(a2, 0x8);
                u64 m192;
                if (t27 != v26) {
                    u64 v28 = At<u64>(a2, 0x10);
                    u64 m175;
                    u64 l17 = t28;
                    u64 l18 = v27;
                    for (;;) {
                        u64 t29 = (u64)(v28 - l18);
                        u64 t30 = (u64)((l17 < t29) ? l17 : t29);
                        if (t30 == 0) {
                            u64 v29 = At<u64>(a2, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x20);
                            u64 r6 = ((u64 (*)(void*, u64))v30)(a2, l17);
                            if ((((u32)r6 >> 0) & 1) == 0) {
                                m175 = r6;
                                break;
                            } else {
                                u64 v31 = At<u64>(a2, 0x30);
                                u64 t31 = (u64)(v31 + t28);
                                At<u64>(a2, 0x8) = l18;
                                At<u64>(a2, 0x30) = t31;
                                m175 = r6;
                                break;
                            }
                        } else {
                            u64 t32 = (u64)(t30 + l18);
                            u64 t33 = (u64)(l17 - t30);
                            if (l17 == t30) {
                                u64 t34 = (u64)(v26 + t28);
                                At<u64>(a2, 0x8) = t32;
                                At<u64>(a2, 0x30) = t34;
                                m175 = m157;
                                break;
                            } else {
                                u64 nl17 = t33;
                                u64 nl18 = t32;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            }
                        }
                    }
                    m192 = m175;
                } else {
                    u64 t35 = (u64)(v26 + t28);
                    At<u64>(a2, 0x8) = v27;
                    At<u64>(a2, 0x30) = t35;
                    m192 = m157;
                }
                m209 = m192;
            } else {
                m209 = m157;
            }
            if ((u64)(u64)((u8*)l4 + 0x1) != (u64)a3) {
                u64 nl1 = m209;
                u64 nl2 = m167;
                u64 nl3 = m168;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m237 = m168;
                m236 = m167;
                break;
            }
        }
        m262 = m237;
        m260 = m236;
    }
    return Pair2{m262, m260};
}
