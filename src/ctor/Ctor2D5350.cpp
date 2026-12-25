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
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");

struct Obj2D5350 {
    u8 mData[1];
};

u32 Fn_71002D5350(Obj2D5350* self, u8* a1, u8* a2, u32 a3) __asm__("Fn_71002D5350");

// 0x71002D5350
u32 Fn_71002D5350(Obj2D5350* self, u8* a1, u8* a2, u32 a3) {
    u64 v0 = At<u64>(a1, 0xD0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xC8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 != t0) {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        } else {
            m0 = (u64)(u64)G_71013CE3C0;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xAFD50F72u) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if ((u8*)l0 != (u8*)t4) {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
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
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m93;
    if ((u32)(v5 + 0x1u) == 0) {
        m93 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)self + 0x570128))[t8];
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m86;
        if (v6 == 0) {
            m86 = 0x0;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m79;
            if (v7 != v5) {
                m79 = 0x0;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m72;
                if (t11 != 0x2u) {
                    m72 = 0x0;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u32 m65;
                    if ((u32)r0 != 0xAFD50F72u) {
                        m65 = 0x0;
                    } else {
                        u64 v11 = At<u64>(a2, 0xD0);
                        u64 v12 = (u64)(s32)At<u32>(a2, 0xC8);
                        u64 m22;
                        if ((u32)v12 == 0) {
                            u64 t12 = (u64)(v11 + (v12 << 2));
                            u64 m13;
                            if (v11 != t12) {
                                u64 v13 = At<u64>(a2, 0xB0);
                                u64 t13 = (u64)(v11 - v11);
                                u64 t14 = (u64)(v13 + t13);
                                m13 = t14;
                            } else {
                                m13 = (u64)(u64)G_71013CE3C0;
                            }
                            m22 = m13;
                        } else {
                            u64 t15 = (u64)(v12 << 2);
                            u64 m16;
                            u64 l2 = v11;
                            u64 l3 = t15;
                            for (;;) {
                                u32 v14 = At<u32>((void*)l2, 0x0);
                                if (v14 == 0xAFD50F72u) {
                                    u64 t16 = (u64)&((f32*)(v11))[v12];
                                    if ((u8*)l2 != (u8*)t16) {
                                        u64 v15 = At<u64>(a2, 0xB0);
                                        u64 t17 = (u64)(l2 - v11);
                                        u64 t18 = (u64)(v15 + t17);
                                        m16 = t18;
                                        break;
                                    } else {
                                        m16 = (u64)(u64)G_71013CE3C0;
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
                                        m16 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m22 = m16;
                        }
                        u32 v16 = At<u32>((void*)m22, 0x0);
                        u64 m54;
                        u64 m52;
                        if ((u32)(v16 + 0x1u) == 0) {
                            m54 = 0x0;
                            m52 = r0;
                        } else {
                            u64 t20 = (u64)((u64)v16 & 0x1FFFFull);
                            u64 t22 = (u64)&((Elem10*)((u8*)self + 0x570128))[t20];
                            u64 v17 = At<u64>((void*)t22, 0x0);
                            u64 m47;
                            u64 m45;
                            if (v17 == 0) {
                                m47 = 0x0;
                                m45 = r0;
                            } else {
                                u32 v18 = At<u32>((void*)v17, 0x18);
                                u64 m40;
                                u64 m38;
                                if (v18 != v16) {
                                    m40 = 0x0;
                                    m38 = r0;
                                } else {
                                    u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                    u32 t23 = (u32)(v19 & 0x6u);
                                    u64 m33;
                                    u64 m31;
                                    if (t23 != 0x2u) {
                                        m33 = 0x0;
                                        m31 = r0;
                                    } else {
                                        u64 v20 = At<u64>((void*)v17, 0x0);
                                        u64 v21 = At<u64>((void*)v20, 0x10);
                                        u64 r1 = ((u64 (*)(u64))v21)(v17);
                                        u64 m26;
                                        if ((u32)r1 != 0xAFD50F72u) {
                                            m26 = 0x0;
                                        } else {
                                            m26 = v17;
                                        }
                                        m33 = m26;
                                        m31 = r1;
                                    }
                                    m40 = m33;
                                    m38 = m31;
                                }
                                m47 = m40;
                                m45 = m38;
                            }
                            m54 = m47;
                            m52 = m45;
                        }
                        u64 v22 = (u64)(s32)At<u32>((void*)v6, 0x40);
                        u32 m59;
                        if ((u32)v22 == 0) {
                            m59 = 0x0;
                        } else {
                            u64 v23 = At<u64>((void*)v6, 0x48);
                            u64 t24 = (u64)(v23 + (v22 << 3));
                            u64 t25 = (u64)((m54 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)(u64)((u8*)m54 + 0x38));
                            u32 v24 = At<u32>((void*)t25, 0x0);
                            u32 m55;
                            u64 l4 = m52;
                            u64 l5 = v23;
                            for (;;) {
                                u32 v25 = At<u32>((void*)l5, 0x0);
                                u32 v26 = At<u32>((void*)l5, 0x4);
                                u32 t26 = (u32)((((u32)(v24 & v25) != 0) ? v26 == (u32)a3 : 0) ? 1 : 0);
                                if (((u32)(v24 & v25) != 0) ? v26 == (u32)a3 : 0) {
                                    m55 = t26;
                                    break;
                                } else {
                                    if ((u8*)((u8*)l5 + 0x8) != (u8*)t24) {
                                        u64 nl4 = (u64)t26;
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m55 = t26;
                                        break;
                                    }
                                }
                            }
                            m59 = m55;
                        }
                        m65 = m59;
                    }
                    m72 = m65;
                }
                m79 = m72;
            }
            m86 = m79;
        }
        m93 = m86;
    }
    return m93;
}
