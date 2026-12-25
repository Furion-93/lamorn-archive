// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_71007E90DC(u64, void*, u32) __asm__("Fn_71007E90DC");

struct Obj7E8E40 {
    u8 mPad0[0x78];
    u64 mUnk78;  // 0x78
};

u64 Fn_71007E8E40(Obj7E8E40* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007E8E40");

// 0x71007E8E40
u64 Fn_71007E8E40(Obj7E8E40* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 t0 = (u64)((u64)(u64)self + 0x3ECCull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    u64 m79;
    if (v0 != 0) {
        m79 = (u64)(u64)self;
    } else {
        At<u8>((void*)t0, 0x0) = 0x1;
        u64 t1 = (u64)((u64)(u64)self + 0x3CD0ull);
        u64 v1 = self->mUnk78;
        u64 v2 = At<u64>(a1, 0x6F0260);
        u64 t2 = (u64)((v1 != 0x0ull) ? (u64)(u64)((u8*)v1 + 0xC8) : t1);
        u64 v3 = At<u64>((void*)v2, 0x30);
        u64 v4 = At<u64>((void*)v2, 0x38);
        void* m5;
        u64 m6;
        u64 m4;
        if (v3 == v4) {
            m5 = (G_7101825338 + 0x8);
            m6 = (u64)(u64)G_7101825338;
            m4 = 0x0;
        } else {
            u64 v5 = At<u64>((void*)t2, 0x0);
            void* m1;
            u64 m3;
            u64 m0;
            u64 l0 = v3;
            for (;;) {
                u64 v6 = At<u64>((void*)l0, 0x10);
                u64 v7 = At<u64>((void*)v6, 0x10);
                if ((u8*)v5 == (u8*)v7) {
                    u64 v8 = At<u64>((void*)v6, 0x18);  // cold
                    u64 v9 = At<u64>((void*)t2, 0x8);  // cold
                    if (v8 != v9) {  // cold
                        u64 v10 = At<u64>((void*)l0, 0x8);
                        if (v10 != v4) {
                            l0 = v10;
                            continue;
                        } else {
                            m1 = (G_7101825338 + 0x8);
                            m3 = (u64)(u64)G_7101825338;
                            m0 = 0x0;
                            break;
                        }
                    } else {  // cold
                        u64 v11 = At<u64>((void*)l0, 0x18);
                        m1 = (u8*)v11 + 0x8;
                        m3 = v11;
                        m0 = v6;
                        break;
                    }
                } else {
                    u64 v12 = At<u64>((void*)l0, 0x8);
                    if (v12 != v4) {
                        l0 = v12;
                        continue;
                    } else {
                        m1 = (G_7101825338 + 0x8);
                        m3 = (u64)(u64)G_7101825338;
                        m0 = 0x0;
                        break;
                    }
                }
            }
            m5 = m1;
            m6 = m3;
            m4 = m0;
        }
        for (;;) {
            u32 t3 = __atomic_load_n((u32*)((u8*)m5), __ATOMIC_ACQUIRE);
            u32 t4 = (u32)(t3 + 0x1u);
            u32 t5 = t3;
            u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m5), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t6 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m9;
        for (;;) {
            u32 t7 = __atomic_load_n((u32*)((u8*)m6 + 0x8), __ATOMIC_ACQUIRE);
            u32 t8 = (u32)(t7 - 0x1u);
            u32 t9 = t7;
            u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m6 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t10 != 0) {
                continue;
            } else {
                m9 = t8;
                break;
            }
        }
        u64 m77;
        f32 l1 = f0;
        f32 l2 = f1;
        f32 l3 = f2;
        f32 l4 = f3;
        f32 l5 = f4;
        f32 l6 = f5;
        f32 l7 = f6;
        f32 l8 = f7;
        u64 l9 = (u64)(u64)self;
        u64 l10 = (u64)(u64)a1;
        u64 l11 = m4;
        u64 l12 = (u64)m9;
        u64 l13 = a2;
        u64 l14 = a3;
        u64 l15 = a4;
        u64 l16 = a5;
        u64 l17 = a6;
        u64 l18 = a7;
        u64 l19 = m6;
        u64 l20 = (u64)(u64)G_7101825338;
        for (;;) {
            cont3:;
            u64 m15;
            if ((s32)(u32)l12 <= (s32)0x0u) {
                u64 v13 = At<u64>((void*)l19, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v14)(l19);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m15 = y0;
            } else {
                m15 = l10;
            }
            if (l11 == 0) {
                m77 = l9;
                break;
            } else {
                u64 v15 = At<u64>((void*)l11, 0x88);
                u64 v16 = At<u64>((void*)v15, 0x38);
                u64 v17 = At<u64>((void*)v16, 0x40);
                if (v17 == 0) {
                    u64 v18 = At<u64>((void*)l11, 0x78);
                    u64 m16;
                    if (v18 != 0) {
                        m16 = (u64)(u64)(u8*)v18 + 0xC8;
                    } else {
                        u64 t11 = (u64)(l11 + 0x3CD0ull);
                        m16 = t11;
                    }
                    u64 v19 = At<u64>(a1, 0x6F0260);
                    u64 v20 = At<u64>((void*)v19, 0x30);
                    u64 v21 = At<u64>((void*)v19, 0x38);
                    void* m22;
                    u64 m23;
                    u64 m21;
                    if (v20 == v21) {
                        m22 = (u8*)l20 + 0x8;
                        m23 = l20;
                        m21 = 0x0;
                    } else {
                        u64 v22 = At<u64>((void*)m16, 0x0);
                        void* m18;
                        u64 m20;
                        u64 m17;
                        u64 l21 = v20;
                        for (;;) {
                            u64 v23 = At<u64>((void*)l21, 0x10);
                            u64 v24 = At<u64>((void*)v23, 0x10);
                            if (v24 == v22) {
                                u64 v25 = At<u64>((void*)v23, 0x18);
                                u64 v26 = At<u64>((void*)m16, 0x8);
                                if (v25 != v26) {
                                    u64 v27 = At<u64>((void*)l21, 0x8);
                                    if (v27 != v21) {
                                        l21 = v27;
                                        continue;
                                    } else {
                                        m18 = (u8*)l20 + 0x8;
                                        m20 = l20;
                                        m17 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v28 = At<u64>((void*)l21, 0x18);
                                    m18 = (u8*)v28 + 0x8;
                                    m20 = v28;
                                    m17 = v23;
                                    break;
                                }
                            } else {
                                u64 v29 = At<u64>((void*)l21, 0x8);
                                if (v29 != v21) {
                                    l21 = v29;
                                    continue;
                                } else {
                                    m18 = (u8*)l20 + 0x8;
                                    m20 = l20;
                                    m17 = 0x0;
                                    break;
                                }
                            }
                        }
                        m22 = m18;
                        m23 = m20;
                        m21 = m17;
                    }
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)m22), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 + 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m22), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    for (;;) {
                        u32 t16 = __atomic_load_n((u32*)((u8*)m23 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t17 = (u32)(t16 - 0x1u);
                        u32 t18 = t16;
                        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m23 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t19 != 0) {
                            continue;
                        } else {
                            u64 nl10 = m15;
                            u64 nl11 = m21;
                            u64 nl12 = (u64)t17;
                            u64 nl19 = m23;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l19 = nl19;
                            goto cont3;
                        }
                    }
                } else {
                    u64 v30 = At<u64>((void*)v17, 0x10);
                    if (v30 == 0) {
                        u64 v31 = At<u64>((void*)l11, 0x78);
                        u64 m26;
                        if (v31 != 0) {
                            m26 = (u64)(u64)(u8*)v31 + 0xC8;
                        } else {
                            u64 t20 = (u64)(l11 + 0x3CD0ull);
                            m26 = t20;
                        }
                        u64 v32 = At<u64>(a1, 0x6F0260);
                        u64 v33 = At<u64>((void*)v32, 0x30);
                        u64 v34 = At<u64>((void*)v32, 0x38);
                        void* m32;
                        u64 m33;
                        u64 m31;
                        if (v33 == v34) {
                            m32 = (u8*)l20 + 0x8;
                            m33 = l20;
                            m31 = 0x0;
                        } else {
                            u64 v35 = At<u64>((void*)m26, 0x0);
                            void* m28;
                            u64 m30;
                            u64 m27;
                            u64 l22 = v33;
                            for (;;) {
                                u64 v36 = At<u64>((void*)l22, 0x10);
                                u64 v37 = At<u64>((void*)v36, 0x10);
                                if (v37 == v35) {
                                    u64 v38 = At<u64>((void*)v36, 0x18);
                                    u64 v39 = At<u64>((void*)m26, 0x8);
                                    if (v38 != v39) {
                                        u64 v40 = At<u64>((void*)l22, 0x8);
                                        if (v40 != v34) {
                                            l22 = v40;
                                            continue;
                                        } else {
                                            m28 = (u8*)l20 + 0x8;
                                            m30 = l20;
                                            m27 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 v41 = At<u64>((void*)l22, 0x18);
                                        m28 = (u8*)v41 + 0x8;
                                        m30 = v41;
                                        m27 = v36;
                                        break;
                                    }
                                } else {
                                    u64 v42 = At<u64>((void*)l22, 0x8);
                                    if (v42 != v34) {
                                        l22 = v42;
                                        continue;
                                    } else {
                                        m28 = (u8*)l20 + 0x8;
                                        m30 = l20;
                                        m27 = 0x0;
                                        break;
                                    }
                                }
                            }
                            m32 = m28;
                            m33 = m30;
                            m31 = m27;
                        }
                        for (;;) {
                            u32 t21 = __atomic_load_n((u32*)((u8*)m32), __ATOMIC_ACQUIRE);
                            u32 t22 = (u32)(t21 + 0x1u);
                            u32 t23 = t21;
                            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m32), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t24 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        for (;;) {
                            u32 t25 = __atomic_load_n((u32*)((u8*)m33 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t26 = (u32)(t25 - 0x1u);
                            u32 t27 = t25;
                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m33 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t28 != 0) {
                                continue;
                            } else {
                                u64 nl10 = m15;
                                u64 nl11 = m31;
                                u64 nl12 = (u64)t26;
                                u64 nl19 = m33;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l19 = nl19;
                                goto cont3;
                            }
                        }
                    } else {
                        u64 v43 = At<u64>((void*)l9, 0x10);
                        u64 v44 = At<u64>((void*)l9, 0x18);
                        u64 l23 = v30;
                        for (;;) {
                            u64 v45 = At<u64>((void*)l23, 0x30);
                            u64 v46 = At<u64>((void*)v45, 0x8);
                            if (v46 == v43) {
                                u64 v47 = At<u64>((void*)v45, 0x10);
                                if (v47 != v44) {
                                    u64 v48 = At<u64>((void*)l23, 0xD0);
                                    if (v48 != 0) {
                                        l23 = v48;
                                        continue;
                                    } else {
                                        u64 v49 = At<u64>((void*)l11, 0x78);
                                        u64 m36;
                                        if (v49 != 0) {
                                            m36 = (u64)(u64)(u8*)v49 + 0xC8;
                                        } else {
                                            u64 t29 = (u64)(l11 + 0x3CD0ull);
                                            m36 = t29;
                                        }
                                        u64 v50 = At<u64>(a1, 0x6F0260);
                                        u64 v51 = At<u64>((void*)v50, 0x30);
                                        u64 v52 = At<u64>((void*)v50, 0x38);
                                        void* m42;
                                        u64 m45;
                                        u64 m41;
                                        if (v51 == v52) {
                                            m42 = (u8*)l20 + 0x8;
                                            m45 = l20;
                                            m41 = 0x0;
                                        } else {
                                            u64 v53 = At<u64>((void*)m36, 0x0);
                                            void* m38;
                                            u64 m40;
                                            u64 m37;
                                            u64 l24 = v51;
                                            for (;;) {
                                                u64 v54 = At<u64>((void*)l24, 0x10);
                                                u64 v55 = At<u64>((void*)v54, 0x10);
                                                if (v55 == v53) {
                                                    u64 v56 = At<u64>((void*)v54, 0x18);
                                                    u64 v57 = At<u64>((void*)m36, 0x8);
                                                    if (v56 != v57) {
                                                        u64 v58 = At<u64>((void*)l24, 0x8);
                                                        if (v58 != v52) {
                                                            l24 = v58;
                                                            continue;
                                                        } else {
                                                            m38 = (u8*)l20 + 0x8;
                                                            m40 = l20;
                                                            m37 = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v59 = At<u64>((void*)l24, 0x18);
                                                        m38 = (u8*)v59 + 0x8;
                                                        m40 = v59;
                                                        m37 = v54;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v60 = At<u64>((void*)l24, 0x8);
                                                    if (v60 != v52) {
                                                        l24 = v60;
                                                        continue;
                                                    } else {
                                                        m38 = (u8*)l20 + 0x8;
                                                        m40 = l20;
                                                        m37 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m42 = m38;
                                            m45 = m40;
                                            m41 = m37;
                                        }
                                        for (;;) {
                                            u32 t30 = __atomic_load_n((u32*)((u8*)m42), __ATOMIC_ACQUIRE);
                                            u32 t31 = (u32)(t30 + 0x1u);
                                            u32 t32 = t30;
                                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m42), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t33 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        for (;;) {
                                            u32 t34 = __atomic_load_n((u32*)((u8*)m45 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t35 = (u32)(t34 - 0x1u);
                                            u32 t36 = t34;
                                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m45 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t37 != 0) {
                                                continue;
                                            } else {
                                                u64 nl10 = m15;
                                                u64 nl11 = m41;
                                                u64 nl12 = (u64)t35;
                                                u64 nl19 = m45;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l19 = nl19;
                                                goto cont3;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v61 = (u64)(s32)At<u32>((void*)l23, 0x70);
                                    if ((u32)v61 != 0) {
                                        u64 v62 = At<u64>((void*)l23, 0xC0);
                                        u64 t38 = (u64)(v61 + (v61 << 1));
                                        u64 t39 = (u64)(t38 << 3);
                                        u64 m62;
                                        u64 l25 = l9;
                                        u64 l26 = m15;
                                        u64 l27 = t39;
                                        u64 l28 = (u64)(u64)(u8*)v62 + 0x14;
                                        for (;;) {
                                            u32 v63 = At<u32>((void*)l28, 0x0);
                                            u64 m60;
                                            u64 m61;
                                            u64 m58;
                                            u64 m59;
                                            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v63);
                                            if (!ent0) {
                                                m58 = l25;
                                                m59 = l26;
                                            } else {
                                                u64 m56;
                                                u64 m57;
                                                u64 m54;
                                                u64 m55;
                                                u64 v64 = (u64)ent0;
                                                u64 v67 = At<u64>((void*)v64, 0x0);
                                                u64 v68 = At<u64>((void*)v67, 0x10);
                                                Pair2 p1 = ((Pair2 (*)(u64))v68)(v64);
                                                u64 r1 = p1.x;
                                                u64 y1 = p1.y;
                                                u64 m52;
                                                u64 m53;
                                                if ((u32)r1 != 0x83CC17AAu) {
                                                    m52 = r1;
                                                    m53 = y1;
                                                } else {
                                                    Pair2 p2 = Fn_71007E90DC(v64, a1, 0x0);
                                                    u64 r2 = p2.x;
                                                    u64 y2 = p2.y;
                                                    m52 = r2;
                                                    m53 = y2;
                                                }
                                                m54 = m52;
                                                m55 = m53;
                                                m56 = m54;
                                                m57 = m55;
                                                m58 = m56;
                                                m59 = m57;
                                            }
                                            m60 = m58;
                                            m61 = m59;
                                            u64 t44 = (u64)(l27 - 0x18ull);
                                            if (l27 == 0x18ull) {
                                                m62 = m60;
                                                break;
                                            } else {
                                                u64 nl25 = m60;
                                                u64 nl26 = m61;
                                                u64 nl27 = t44;
                                                u64 nl28 = (u64)(u64)(u8*)l28 + 0x18;
                                                l25 = nl25;
                                                l26 = nl26;
                                                l27 = nl27;
                                                l28 = nl28;
                                                continue;
                                            }
                                        }
                                        m77 = m62;
                                        goto brk3;
                                    } else {
                                        m77 = l9;
                                        goto brk3;
                                    }
                                }
                            } else {
                                u64 v69 = At<u64>((void*)l23, 0xD0);
                                if (v69 != 0) {
                                    l23 = v69;
                                    continue;
                                } else {
                                    u64 v70 = At<u64>((void*)l11, 0x78);
                                    u64 m65;
                                    if (v70 != 0) {
                                        m65 = (u64)(u64)(u8*)v70 + 0xC8;
                                    } else {
                                        u64 t45 = (u64)(l11 + 0x3CD0ull);
                                        m65 = t45;
                                    }
                                    u64 v71 = At<u64>(a1, 0x6F0260);
                                    u64 v72 = At<u64>((void*)v71, 0x30);
                                    u64 v73 = At<u64>((void*)v71, 0x38);
                                    void* m71;
                                    u64 m74;
                                    u64 m70;
                                    if (v72 == v73) {
                                        m71 = (u8*)l20 + 0x8;
                                        m74 = l20;
                                        m70 = 0x0;
                                    } else {
                                        u64 v74 = At<u64>((void*)m65, 0x0);
                                        void* m67;
                                        u64 m69;
                                        u64 m66;
                                        u64 l29 = v72;
                                        for (;;) {
                                            u64 v75 = At<u64>((void*)l29, 0x10);
                                            u64 v76 = At<u64>((void*)v75, 0x10);
                                            if (v76 == v74) {
                                                u64 v77 = At<u64>((void*)v75, 0x18);
                                                u64 v78 = At<u64>((void*)m65, 0x8);
                                                if (v77 != v78) {
                                                    u64 v79 = At<u64>((void*)l29, 0x8);
                                                    if (v79 != v73) {
                                                        l29 = v79;
                                                        continue;
                                                    } else {
                                                        m67 = (u8*)l20 + 0x8;
                                                        m69 = l20;
                                                        m66 = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v80 = At<u64>((void*)l29, 0x18);
                                                    m67 = (u8*)v80 + 0x8;
                                                    m69 = v80;
                                                    m66 = v75;
                                                    break;
                                                }
                                            } else {
                                                u64 v81 = At<u64>((void*)l29, 0x8);
                                                if (v81 != v73) {
                                                    l29 = v81;
                                                    continue;
                                                } else {
                                                    m67 = (u8*)l20 + 0x8;
                                                    m69 = l20;
                                                    m66 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                        m71 = m67;
                                        m74 = m69;
                                        m70 = m66;
                                    }
                                    for (;;) {
                                        u32 t46 = __atomic_load_n((u32*)((u8*)m71), __ATOMIC_ACQUIRE);
                                        u32 t47 = (u32)(t46 + 0x1u);
                                        u32 t48 = t46;
                                        u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m71), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t49 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    for (;;) {
                                        u32 t50 = __atomic_load_n((u32*)((u8*)m74 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t51 = (u32)(t50 - 0x1u);
                                        u32 t52 = t50;
                                        u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m74 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t53 != 0) {
                                            continue;
                                        } else {
                                            u64 nl10 = m15;
                                            u64 nl11 = m70;
                                            u64 nl12 = (u64)t51;
                                            u64 nl19 = m74;
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l19 = nl19;
                                            goto cont3;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk3:;
        m79 = m77;
    }
    return m79;
}
