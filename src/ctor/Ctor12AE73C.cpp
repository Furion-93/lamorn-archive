// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_71001CBC40(u64, u64) __asm__("Fn_71001CBC40");

struct Obj12AE73C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get12AE73C(Obj12AE73C* self, u64 a1, u8* a2, u32 a3);

// 0x71012AE73C
u32 Get12AE73C(Obj12AE73C* self, u64 a1, u8* a2, u32 a3) {
    u64 v0 = At<u64>(a2, 0x20);
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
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
            if (v4 == 0x556AF09Au) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
    u32 m70;
    if ((u32)(v6 + 0x1u) == 0) {
        m70 = 0xFFFFFFFF;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m67;
        if (v7 == 0) {
            m67 = 0xFFFFFFFF;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m64;
            if (v8 != v6) {
                m64 = 0xFFFFFFFF;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m61;
                if (t11 != 0x2u) {
                    m61 = 0xFFFFFFFF;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m58;
                    if ((u32)r0 != 0x556AF09Au) {
                        m58 = 0xFFFFFFFF;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m55;
                        if ((u32)r1 != 0x556AF09Au) {
                            m55 = 0xFFFFFFFF;
                        } else {
                            u64 v14 = self->mUnk08;
                            u64 v15 = At<u64>((void*)v7, 0x30);
                            u64 v16 = At<u64>((void*)v14, 0xA8);
                            u64 v17 = (u64)(s32)At<u32>((void*)v14, 0x8);
                            u32 v18 = At<u32>((void*)v15, 0x8);
                            u64 t12 = (u64)(v16 + (v17 << 2));
                            u64 m19;
                            if ((s32)(u32)v17 < (s32)0x1u) {
                                m19 = v16;  // cold
                            } else {
                                u64 t13 = (u64)(v17 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m13;
                                u64 l2 = v16;
                                u64 l3 = t13;
                                for (;;) {
                                    u64 t14 = (u64)(l3 >> 1);
                                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u64 t16 = (u64)(l3 + t15);
                                    u64 t17 = (u64)&((f32*)(l2))[t14];
                                    u32 v19 = At<u32>((void*)t17, 0x0);
                                    u64 t18 = (u64)((v19 < v18) ? t16 : t14);
                                    u64 t19 = (u64)((v19 < v18) ? (u64)((u64)t17 + 0x4) : l2);
                                    if ((s64)t18 > (s64)0x0ull) {
                                        u64 nl2 = t19;
                                        u64 nl3 = t18;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m13 = t19;
                                        break;
                                    }
                                }
                                m19 = m13;
                            }
                            u32 m53;
                            if (t12 == m19) {
                                m53 = 0xFFFFFFFF;
                            } else {
                                u32 v20 = At<u32>((void*)m19, 0x0);
                                u32 m51;
                                if (v20 <= v18) {
                                    u64 v21 = At<u64>((void*)v14, 0xF0);  // cold
                                    u32 m49;  // cold
                                    if (v21 == 0) {  // cold
                                        m49 = 0xFFFFFFFF;  // cold
                                    } else {
                                        u64 t20 = (u64)(m19 - v16);  // cold
                                        u64 t21 = (u64)((s64)t20 >> 2);  // cold
                                        u64 t22 = (u64)((u8*)v21) + t21;  // cold
                                        u32 v22 = (u32)At<u8>((void*)t22, 0x0);  // cold
                                        u32 m47;  // cold
                                        if (v22 == 0) {  // cold
                                            m47 = 0xFFFFFFFF;  // cold
                                        } else {
                                            u64 v23 = At<u64>((void*)v14, 0x1B0);  // cold
                                            u64 v24 = (u64)(s32)At<u32>((void*)v14, 0x110);  // cold
                                            u64 t23 = (u64)(v23 + (v24 << 2));  // cold
                                            u64 m26;  // cold
                                            if ((s32)(u32)v24 < (s32)0x1u) {  // cold
                                                m26 = v23;  // cold
                                            } else {
                                                u64 t24 = (u64)(v24 & 0x3FFFFFFFFFFFFFFFull);  // cold
                                                u64 m20;  // cold
                                                u64 l4 = v23;  // cold
                                                u64 l5 = t24;  // cold
                                                for (;;) {  // cold
                                                    u64 t25 = (u64)(l5 >> 1);  // cold
                                                    u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));  // cold
                                                    u64 t27 = (u64)(l5 + t26);  // cold
                                                    u64 t28 = (u64)&((f32*)(l4))[t25];  // cold
                                                    u32 v25 = At<u32>((void*)t28, 0x0);  // cold
                                                    u64 t29 = (u64)((v25 < v18) ? t27 : t25);  // cold
                                                    u64 t30 = (u64)((v25 < v18) ? (u64)((u64)t28 + 0x4) : l4);  // cold
                                                    if ((s64)t29 > (s64)0x0ull) {  // cold
                                                        u64 nl4 = t30;  // cold
                                                        u64 nl5 = t29;  // cold
                                                        l4 = nl4;  // cold
                                                        l5 = nl5;  // cold
                                                        continue;
                                                    } else {
                                                        m20 = t30;  // cold
                                                        break;
                                                    }
                                                }
                                                m26 = m20;  // cold
                                            }
                                            u32 m45;  // cold
                                            if (t23 == m26) {  // cold
                                                u32 m28;  // cold
                                                if ((u32)a3 != 0x1u) {  // cold
                                                    u32 r2 = Fn_71001CBC40(a1, v0);  // cold
                                                    u32 m27;  // cold
                                                    if ((((u32)r2 >> 0) & 1) != 0) {  // cold
                                                        m27 = 0x0;  // cold
                                                    } else {
                                                        m27 = 0xFFFFFFFF;  // cold
                                                    }
                                                    m28 = m27;  // cold
                                                } else {
                                                    m28 = 0x0;  // cold
                                                }
                                                m45 = m28;  // cold
                                            } else {
                                                u32 v26 = At<u32>((void*)m26, 0x0);  // cold
                                                u32 m43;  // cold
                                                if (v26 <= v18) {  // cold
                                                    u64 v27 = At<u64>((void*)v14, 0x1F8);  // cold
                                                    u32 m38;  // cold
                                                    if (v27 == 0) {  // cold
                                                        u32 m31;  // cold
                                                        if ((u32)a3 != 0x1u) {  // cold
                                                            u32 r3 = Fn_71001CBC40(a1, v0);  // cold
                                                            u32 m30;  // cold
                                                            if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                                                m30 = 0x0;  // cold
                                                            } else {
                                                                m30 = 0xFFFFFFFF;  // cold
                                                            }
                                                            m31 = m30;  // cold
                                                        } else {
                                                            m31 = 0x0;  // cold
                                                        }
                                                        m38 = m31;  // cold
                                                    } else {
                                                        u64 t31 = (u64)(m26 - v23);  // cold
                                                        u64 t32 = (u64)((s64)t31 >> 2);  // cold
                                                        u64 t33 = (u64)((u8*)v27) + t32;  // cold
                                                        u32 v28 = (u32)At<u8>((void*)t33, 0x0);  // cold
                                                        u32 m36;  // cold
                                                        if (v28 != 0) {  // cold
                                                            m36 = 0xFFFFFFFF;  // cold
                                                        } else {
                                                            u32 m34;  // cold
                                                            if ((u32)a3 != 0x1u) {  // cold
                                                                u32 r4 = Fn_71001CBC40(a1, v0);  // cold
                                                                u32 m33;  // cold
                                                                if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                                                    m33 = 0x0;  // cold
                                                                } else {
                                                                    m33 = 0xFFFFFFFF;  // cold
                                                                }
                                                                m34 = m33;  // cold
                                                            } else {
                                                                m34 = 0x0;  // cold
                                                            }
                                                            m36 = m34;  // cold
                                                        }
                                                        m38 = m36;  // cold
                                                    }
                                                    m43 = m38;  // cold
                                                } else {
                                                    u32 m41;  // cold
                                                    if ((u32)a3 != 0x1u) {  // cold
                                                        u32 r5 = Fn_71001CBC40(a1, v0);  // cold
                                                        u32 m40;  // cold
                                                        if ((((u32)r5 >> 0) & 1) != 0) {  // cold
                                                            m40 = 0x0;  // cold
                                                        } else {
                                                            m40 = 0xFFFFFFFF;  // cold
                                                        }
                                                        m41 = m40;  // cold
                                                    } else {
                                                        m41 = 0x0;  // cold
                                                    }
                                                    m43 = m41;  // cold
                                                }
                                                m45 = m43;  // cold
                                            }
                                            m47 = m45;  // cold
                                        }
                                        m49 = m47;  // cold
                                    }
                                    m51 = m49;  // cold
                                } else {
                                    m51 = 0xFFFFFFFF;
                                }
                                m53 = m51;
                            }
                            m55 = m53;
                        }
                        m58 = m55;
                    }
                    m61 = m58;
                }
                m64 = m61;
            }
            m67 = m64;
        }
        m70 = m67;
    }
    return m70;
}
