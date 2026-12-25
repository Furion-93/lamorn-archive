// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjEB120 {
    u8 mData[1];
};

u32 Fn_71000EB120(ObjEB120* self, u8* a1, u64 a2) __asm__("Fn_71000EB120");

// 0x71000EB120
u32 Fn_71000EB120(ObjEB120* self, u8* a1, u64 a2) {
    u64 m130;
    if ((u32)(0xFFu & (u32)~(u32)a2) != 0) {
        m130 = a2;
    } else {
        u32 v0 = (u32)At<u16>(a1, 0x8C);
        u32 m123;
        if (((v0 >> 7) & 1) != 0) {
            m123 = 0x2;
        } else {
            u32 m116;
            if (((v0 >> 11) & 1) != 0) {
                u64 v1 = At<u64>(a1, 0xF0);
                u64 v2 = (u64)(s32)At<u32>(a1, 0xE8);
                u64 m9;
                if ((u32)v2 == 0) {
                    u64 t0 = (u64)(v1 + (v2 << 2));
                    u64 m0;
                    if (v1 == t0) {
                        m0 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v3 = At<u64>(a1, 0xB0);
                        u64 t1 = (u64)(v1 - v1);
                        u64 t2 = (u64)(v3 + t1);
                        m0 = t2;
                    }
                    m9 = m0;
                } else {
                    u64 t3 = (u64)(v2 << 2);
                    u64 m3;
                    u64 l0 = v1;
                    u64 l1 = t3;
                    for (;;) {
                        u32 v4 = At<u32>((void*)l0, 0x0);
                        if (v4 == 0xB692D28Bu) {
                            u64 t4 = (u64)&((f32*)(v1))[v2];
                            if ((u8*)l0 == (u8*)t4) {
                                m3 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v5 = At<u64>(a1, 0xB0);
                                u64 t5 = (u64)(l0 - v1);
                                u64 t6 = (u64)(v5 + t5);
                                m3 = t6;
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
                                m3 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m9 = m3;
                }
                u32 v6 = At<u32>((void*)m9, 0x0);
                u32 m108;
                if ((u32)(v6 + 0x1u) == 0) {
                    m108 = 0x1;
                } else {
                    u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
                    u64 t10 = (u64)&((Elem10*)((u8*)self + 0x570160))[t8];
                    u64 v7 = At<u64>((void*)t10, 0x0);
                    u32 m100;
                    if (v7 == 0) {
                        m100 = 0x1;
                    } else {
                        u32 v8 = At<u32>((void*)v7, 0x18);
                        u32 m91;
                        if (v8 != v6) {
                            m91 = 0x1;
                        } else {
                            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                            u32 t11 = (u32)(v9 & 0x6u);
                            u32 m82;
                            if (t11 != 0x2u) {
                                m82 = 0x1;
                            } else {
                                u64 v10 = At<u64>((void*)v7, 0x0);
                                u64 v11 = At<u64>((void*)v10, 0x10);
                                u32 r0 = ((u32 (*)(u64))v11)(v7);
                                u32 m73;
                                if (r0 != 0xB692D28Bu) {
                                    m73 = 0x1;
                                } else {
                                    u64 v12 = At<u64>((void*)v7, 0x20);
                                    u64 v13 = At<u64>((void*)v12, 0xF0);
                                    u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
                                    u64 m24;
                                    if ((u32)v14 == 0) {
                                        u64 t12 = (u64)(v13 + (v14 << 2));
                                        u64 m13;
                                        if (v13 == t12) {
                                            m13 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v15 = At<u64>((void*)v12, 0xB0);
                                            u64 t13 = (u64)(v13 - v13);
                                            u64 t14 = (u64)(v15 + t13);
                                            m13 = t14;
                                        }
                                        m24 = m13;
                                    } else {
                                        u64 t15 = (u64)(v14 << 2);
                                        u64 m17;
                                        u64 l2 = v13;
                                        u64 l3 = t15;
                                        for (;;) {
                                            u32 v16 = At<u32>((void*)l2, 0x0);
                                            if (v16 == 0x3175DF36u) {
                                                u64 t16 = (u64)&((f32*)(v13))[v14];
                                                if ((u8*)l2 == (u8*)t16) {
                                                    m17 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v17 = At<u64>((void*)v12, 0xB0);
                                                    u64 t17 = (u64)(l2 - v13);
                                                    u64 t18 = (u64)(v17 + t17);
                                                    m17 = t18;
                                                    break;
                                                }
                                            } else {
                                                u64 t19 = (u64)(l3 - 0x4ull);
                                                if (l3 != 0x4ull) {
                                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                    u64 nl3 = t19;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m17 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m24 = m17;
                                    }
                                    u32 v18 = At<u32>((void*)m24, 0x0);
                                    u32 m65;
                                    if ((u32)(v18 + 0x1u) != 0) {
                                        u64 t20 = (u64)((u64)v18 & 0x1FFFFull);
                                        u64 t22 = (u64)&((Elem10*)((u8*)self + 0x570160))[t20];
                                        u64 v19 = At<u64>((void*)t22, 0x0);
                                        u32 m57;
                                        if (v19 == 0) {
                                            m57 = 0x1;
                                        } else {
                                            u32 v20 = At<u32>((void*)v19, 0x18);
                                            u32 m50;
                                            if (v20 != v18) {
                                                m50 = 0x1;
                                            } else {
                                                u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                                                u32 t23 = (u32)(v21 & 0x6u);
                                                u32 m43;
                                                if (t23 != 0x2u) {
                                                    m43 = 0x1;
                                                } else {
                                                    u64 v22 = At<u64>((void*)v19, 0x0);
                                                    u64 v23 = At<u64>((void*)v22, 0x10);
                                                    u32 r1 = ((u32 (*)(u64))v23)(v19);
                                                    u32 m36;
                                                    if (r1 != 0x3175DF36u) {
                                                        m36 = 0x1;
                                                    } else {
                                                        u64 v24 = At<u64>((void*)v19, 0x0);
                                                        u64 v25 = At<u64>((void*)v24, 0x10);
                                                        u32 r2 = ((u32 (*)(u64))v25)(v19);
                                                        u32 m29;
                                                        if (r2 != 0x3175DF36u) {
                                                            m29 = 0x1;
                                                        } else {
                                                            u32 v26 = At<u32>((void*)v19, 0x10C);
                                                            u32 m28;
                                                            if (v26 != 0x3u) {
                                                                m28 = 0x1;
                                                            } else {
                                                                m28 = 0x2;
                                                            }
                                                            m29 = m28;
                                                        }
                                                        m36 = m29;
                                                    }
                                                    m43 = m36;
                                                }
                                                m50 = m43;
                                            }
                                            m57 = m50;
                                        }
                                        m65 = m57;
                                    } else {
                                        m65 = 0x1;
                                    }
                                    m73 = m65;
                                }
                                m82 = m73;
                            }
                            m91 = m82;
                        }
                        m100 = m91;
                    }
                    m108 = m100;
                }
                m116 = m108;
            } else {
                m116 = 0x1;
            }
            m123 = m116;
        }
        m130 = (u64)m123;
    }
    return (u32)m130;
}
