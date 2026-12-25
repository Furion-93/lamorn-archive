// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3AF198 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

u32 Fn_71003AF198(Obj3AF198* self, u8* a1) __asm__("Fn_71003AF198");

// 0x71003AF198
u32 Fn_71003AF198(Obj3AF198* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    u64 t1 = (u64)((u8*)v2) + 0x6F0178ull;
    u64 v3 = At<u64>((void*)t1, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x2C8);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x2C0);
    u64 t2 = (u64)&((Stride<16>*)(v4))[v5];
    u64 m3;
    u64 m6;
    u64 m4;
    u64 m7;
    u32 m8;
    u64 m5;
    u64 m9;
    if ((u32)v5 == 0) {
        m3 = v5;
        m4 = 0x0;
        m5 = v4;
        goto tail0;
    }
    {
        u64 t3 = (u64)(v5 << 4);
        u64 m1;
        void* m2;
        u64 l0 = v5;
        u64 l1 = t3;
        u64 l2 = v4;
        for (;;) {
            u64 v6 = At<u64>((void*)l2, 0x0);
            u64 m0;
            if (v6 == 0) {
                m0 = l0;
                goto tail1;
            } else {
                u64 v7 = At<u64>((void*)v6, 0x10);
                if (v7 != 0) {
                    m1 = v7;
                    m2 = (u8*)v6 + 0x10;
                    break;
                } else {
                    m0 = v7;
                    goto tail1;
                }
            }
            tail1:;
            {
                u64 t4 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = m0;
                    u64 nl1 = t4;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m3 = m0;
                    m4 = t4;
                    m5 = t2;
                    goto tail0;
                }
            }
        }
        m6 = m1;
        m7 = (u64)(u64)m2;
        m8 = 0x1;
        m9 = l2;
        goto tail3;
    }
    tail0:;
    {
        m6 = m3;
        m7 = m4;
        m8 = 0x0;
        m9 = m5;
    }
    tail3:;
    u32 v8 = At<u32>((void*)v0, 0x8);
    u64 l3 = m6;
    u64 l4 = m7;
    u64 l5 = (u64)m8;
    u64 l6 = m9;
    for (;;) {
        if ((u32)l5 == 0) {
            return 0x0;
        } else {
            u64 t5 = (u64)((u64)((u64)l3 + 0x40));
            if (!((l3 != 0x0ull)))  // cold
                t5 = (u64)(l4);  // cold
            u64 v9 = At<u64>((void*)t5, 0x0);
            u64 m12;
            u64 m16;
            u64 m10;
            u64 m14;
            u32 m15;
            u64 m13;
            u64 m17;
            if (!(v9 == 0)) {
                m12 = v9;
                m10 = l4;
                m13 = l6;
                goto tail4;
            }
            {
                u64 l7 = l6;
                for (;;) {
                    if ((u64)((u64)l7 + 0x10) == t2) {
                        break;
                    } else {
                        u64 v10 = At<u64>((void*)l7, 0x10);
                        if (v10 == 0) {
                            l7 = (u64)((u64)l7 + 0x10);
                            continue;
                        } else {
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            if (v11 == 0) {
                                l7 = (u64)((u64)l7 + 0x10);
                                continue;
                            } else {
                                m12 = v11;
                                m10 = (u64)((u64)v10 + 0x10);
                                m13 = (u64)((u64)l7 + 0x10);
                                goto tail4;
                            }
                        }
                    }
                }
                m16 = 0x0;
                m14 = l4;
                m15 = 0x0;
                m17 = t2;
                goto tail5;
            }
            tail4:;
            {
                m16 = m12;
                m14 = m10;
                m15 = 0x1;
                m17 = m13;
            }
            tail5:;
            u64 v12 = At<u64>((void*)l3, 0x30);
            u32 v13 = At<u32>((void*)v12, 0x8);
            if (v13 != v8) {
                u64 nl3 = m16;
                u64 nl4 = m14;
                u64 nl5 = (u64)m15;
                u64 nl6 = m17;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                u32 v14 = (u32)self->mUnk1C;
                u32 t6 = (u32)(v14 & 0xF8u);
                if (t6 != 0xD8u) {
                    goto tail6;
                } else {
                    u64 v15 = self->mUnk10;
                    u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x30);
                    if ((u32)v16 == 0) {
                        goto tail7;
                    } else {
                        u64 v17 = At<u64>((void*)v15, 0x38);
                        u64 t7 = (u64)(v16 << 6);
                        u64 l8 = t7;
                        u64 l9 = v17;
                        for (;;) {
                            u32 v18 = At<u32>((void*)l9, 0x0);
                            if (v18 == 0x3BE84BB3u) {
                                return 0x1;
                            } else {
                                u64 t8 = (u64)(l8 - 0x40ull);
                                if (l8 != 0x40ull) {
                                    u64 nl8 = t8;
                                    u64 nl9 = (u64)((u64)l9 + 0x40);
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    u64 l10 = t7;
                                    u64 l11 = v17;
                                    for (;;) {
                                        u32 v19 = At<u32>((void*)l11, 0x0);
                                        if (v19 == 0x7479296Du) {
                                            return 0x1;
                                        } else {
                                            u64 t9 = (u64)(l10 - 0x40ull);
                                            if (l10 != 0x40ull) {
                                                u64 nl10 = t9;
                                                u64 nl11 = (u64)((u64)l11 + 0x40);
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                u64 l12 = t7;
                                                u64 l13 = v17;
                                                for (;;) {
                                                    u32 v20 = At<u32>((void*)l13, 0x0);
                                                    if (v20 == 0x34AC9603u) {
                                                        return 0x1;
                                                    } else {
                                                        u64 t10 = (u64)(l12 - 0x40ull);
                                                        if (l12 != 0x40ull) {
                                                            u64 nl12 = t10;
                                                            u64 nl13 = (u64)((u64)l13 + 0x40);
                                                            l12 = nl12;
                                                            l13 = nl13;
                                                            continue;
                                                        } else {
                                                            u64 l14 = t7;
                                                            u64 l15 = v17;
                                                            for (;;) {
                                                                u32 v21 = At<u32>((void*)l15, 0x0);
                                                                if (v21 == 0x79E60F1Du) {
                                                                    return 0x1;
                                                                } else {
                                                                    u64 t11 = (u64)(l14 - 0x40ull);
                                                                    if (l14 != 0x40ull) {
                                                                        u64 nl14 = t11;
                                                                        u64 nl15 = (u64)((u64)l15 + 0x40);
                                                                        l14 = nl14;
                                                                        l15 = nl15;
                                                                        continue;
                                                                    } else {
                                                                        if ((u32)v16 == 0) {
                                                                            goto tail7;
                                                                        } else {
                                                                            u64 l16 = t7;
                                                                            u64 l17 = v17;
                                                                            for (;;) {
                                                                                u32 v22 = At<u32>((void*)l17, 0x0);
                                                                                if (v22 == 0x5B3CC5D7u) {
                                                                                    return 0x1;
                                                                                } else {
                                                                                    u64 t12 = (u64)(l16 - 0x40ull);
                                                                                    if (l16 != 0x40ull) {
                                                                                        u64 nl16 = t12;
                                                                                        u64 nl17 = (u64)((u64)l17 + 0x40);
                                                                                        l16 = nl16;
                                                                                        l17 = nl17;
                                                                                        continue;
                                                                                    } else {
                                                                                        u64 l18 = t7;
                                                                                        u64 l19 = v17;
                                                                                        for (;;) {
                                                                                            u32 v23 = At<u32>((void*)l19, 0x0);
                                                                                            if (v23 == 0x4D6C78E2u) {
                                                                                                return 0x1;
                                                                                            } else {
                                                                                                u64 t13 = (u64)(l18 - 0x40ull);
                                                                                                if (l18 != 0x40ull) {
                                                                                                    u64 nl18 = t13;
                                                                                                    u64 nl19 = (u64)((u64)l19 + 0x40);
                                                                                                    l18 = nl18;
                                                                                                    l19 = nl19;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    u64 l20 = t7;
                                                                                                    u64 l21 = v17;
                                                                                                    for (;;) {
                                                                                                        u32 v24 = At<u32>((void*)l21, 0x0);
                                                                                                        if (v24 == 0x1356FE07u) {
                                                                                                            return 0x1;
                                                                                                        } else {
                                                                                                            u64 t14 = (u64)(l20 - 0x40ull);
                                                                                                            if (l20 != 0x40ull) {
                                                                                                                u64 nl20 = t14;
                                                                                                                u64 nl21 = (u64)((u64)l21 + 0x40);
                                                                                                                l20 = nl20;
                                                                                                                l21 = nl21;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                if ((u32)v16 == 0) {
                                                                                                                    goto tail7;
                                                                                                                } else {
                                                                                                                    u64 l22 = t7;
                                                                                                                    u64 l23 = v17;
                                                                                                                    for (;;) {
                                                                                                                        u32 v25 = At<u32>((void*)l23, 0x0);
                                                                                                                        if (v25 == 0x2BCF040Cu) {
                                                                                                                            return 0x1;
                                                                                                                        } else {
                                                                                                                            u64 t15 = (u64)(l22 - 0x40ull);
                                                                                                                            if (l22 != 0x40ull) {
                                                                                                                                u64 nl22 = t15;
                                                                                                                                u64 nl23 = (u64)((u64)l23 + 0x40);
                                                                                                                                l22 = nl22;
                                                                                                                                l23 = nl23;
                                                                                                                                continue;
                                                                                                                            } else {
                                                                                                                                u64 l24 = t7;
                                                                                                                                u64 l25 = v17;
                                                                                                                                for (;;) {
                                                                                                                                    u32 v26 = At<u32>((void*)l25, 0x0);
                                                                                                                                    if (v26 == 0xD90A4AE3u) {
                                                                                                                                        return 0x1;
                                                                                                                                    } else {
                                                                                                                                        u64 t16 = (u64)(l24 - 0x40ull);
                                                                                                                                        if (l24 != 0x40ull) {
                                                                                                                                            u64 nl24 = t16;
                                                                                                                                            u64 nl25 = (u64)((u64)l25 + 0x40);
                                                                                                                                            l24 = nl24;
                                                                                                                                            l25 = nl25;
                                                                                                                                            continue;
                                                                                                                                        } else {
                                                                                                                                            u64 l26 = t7;
                                                                                                                                            u64 l27 = v17;
                                                                                                                                            for (;;) {
                                                                                                                                                u32 v27 = At<u32>((void*)l27, 0x0);
                                                                                                                                                if (v27 == 0x7479296Du) {
                                                                                                                                                    return 0x1;
                                                                                                                                                } else {
                                                                                                                                                    u64 t17 = (u64)(l26 - 0x40ull);
                                                                                                                                                    if (l26 != 0x40ull) {
                                                                                                                                                        u64 nl26 = t17;
                                                                                                                                                        u64 nl27 = (u64)((u64)l27 + 0x40);
                                                                                                                                                        l26 = nl26;
                                                                                                                                                        l27 = nl27;
                                                                                                                                                        continue;
                                                                                                                                                    } else {
                                                                                                                                                        u64 l28 = t7;
                                                                                                                                                        u64 l29 = v17;
                                                                                                                                                        for (;;) {
                                                                                                                                                            u32 v28 = At<u32>((void*)l29, 0x0);
                                                                                                                                                            if (v28 == 0x3BE84BB3u) {
                                                                                                                                                                return 0x1;
                                                                                                                                                            } else {
                                                                                                                                                                u64 t18 = (u64)(l28 - 0x40ull);
                                                                                                                                                                if (l28 != 0x40ull) {
                                                                                                                                                                    u64 nl28 = t18;
                                                                                                                                                                    u64 nl29 = (u64)((u64)l29 + 0x40);
                                                                                                                                                                    l28 = nl28;
                                                                                                                                                                    l29 = nl29;
                                                                                                                                                                    continue;
                                                                                                                                                                } else {
                                                                                                                                                                    goto tail7;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail7:;
                    {
                        u64 v29 = (u64)(s32)At<u32>((void*)v15, 0x50);
                        if ((u32)v29 != 0) {
                            u64 v30 = At<u64>((void*)v15, 0x58);
                            u64 t19 = (u64)&((u16*)(v29))[v29];
                            u64 t20 = (u64)(t19 << 4);
                            u64 l30 = t20;
                            u64 l31 = v30;
                            for (;;) {
                                u32 v31 = At<u32>((void*)l31, 0x0);
                                if (v31 == 0x27CBE407u) {
                                    return 0x1;
                                } else {
                                    u64 t21 = (u64)(l30 - 0x30ull);
                                    if (l30 != 0x30ull) {
                                        u64 nl30 = t21;
                                        u64 nl31 = (u64)((u64)l31 + 0x30);
                                        l30 = nl30;
                                        l31 = nl31;
                                        continue;
                                    } else {
                                        if ((u32)v29 == 0) {
                                            goto tail6;
                                        } else {
                                            u64 t22 = (u64)((u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x30u);
                                            u64 t23 = (u64)(t22 - 0x30ull);
                                            u32 m27;
                                            u64 l32 = (u64)(u64)self;
                                            u64 l33 = v30;
                                            u64 l34 = t23;
                                            for (;;) {
                                                u32 v32 = At<u32>((void*)l33, 0x0);
                                                u32 t24 = (u32)((v32 == 0x72F605D9u) ? 1 : 0);
                                                if ((v32 != 0x72F605D9u) ? l34 != 0x0ull : 0) {
                                                    u64 nl32 = (u64)t24;
                                                    u64 nl33 = (u64)((u64)l33 + 0x30);
                                                    u64 nl34 = (u64)((u64)l34 - 0x30);
                                                    l32 = nl32;
                                                    l33 = nl33;
                                                    l34 = nl34;
                                                    continue;
                                                } else {
                                                    m27 = t24;
                                                    break;
                                                }
                                            }
                                            return m27;
                                        }
                                    }
                                }
                            }
                        } else {
                            goto tail6;
                        }
                    }
                }
                tail6:;
                {
                    return 0x0;
                }
            }
        }
    }
}
