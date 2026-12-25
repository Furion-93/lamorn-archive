// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71004E09B8(u64, void*, u32) __asm__("Fn_71004E09B8");

struct Obj4E0720 {
    u8 mPad0[0x78];
    u64 mUnk78;  // 0x78
};

void Fn_71004E0720(Obj4E0720* self, u8* a1, f32 f0) __asm__("Fn_71004E0720");

// 0x71004E0720
void Fn_71004E0720(Obj4E0720* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)(u64)self + 0x3ECCull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    if (!(v0 == 0)) {
        At<u8>((void*)t0, 0x0) = 0x0;
        u64 v1 = self->mUnk78;
        u64 t1 = (u64)((u64)(u64)self + 0x3CD0ull);
        u64 v2 = At<u64>(a1, 0x6F0260);
        u64 t2 = (u64)((v1 != 0x0ull) ? (u64)((u64)v1 + 0xC8) : t1);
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
                        if ((u8*)v4 != (u8*)v10) {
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
        u64 l2 = (u64)(u64)self;
        u64 l3 = m4;
        u64 l4 = (u64)m9;
        u64 l5 = m6;
        u64 l6 = (u64)(u64)G_7101825338;
        for (;;) {
            cont3:;
            if ((s32)(u32)l4 <= (s32)0x0u) {
                u64 v13 = At<u64>((void*)l5, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                ((void (*)(u64))v14)(l5);
            }
            if (l3 == 0) {
                break;
            } else {
                u64 v15 = At<u64>((void*)l3, 0x88);
                u64 v16 = At<u64>((void*)v15, 0x38);
                u64 v17 = At<u64>((void*)v16, 0x40);
                if (v17 == 0) {
                    u64 v18 = At<u64>((void*)l3, 0x78);
                    u64 m12;
                    if (v18 != 0) {
                        m12 = (u64)((u64)v18 + 0xC8);
                    } else {
                        u64 t11 = (u64)(l3 + 0x3CD0ull);
                        m12 = t11;
                    }
                    u64 v19 = At<u64>(a1, 0x6F0260);
                    u64 v20 = At<u64>((void*)v19, 0x30);
                    u64 v21 = At<u64>((void*)v19, 0x38);
                    void* m18;
                    u64 m19;
                    u64 m17;
                    if (v20 == v21) {
                        m18 = (u8*)l6 + 0x8;
                        m19 = l6;
                        m17 = 0x0;
                    } else {
                        u64 v22 = At<u64>((void*)m12, 0x0);
                        void* m14;
                        u64 m16;
                        u64 m13;
                        u64 l7 = v20;
                        for (;;) {
                            u64 v23 = At<u64>((void*)l7, 0x10);
                            u64 v24 = At<u64>((void*)v23, 0x10);
                            if (v24 == v22) {
                                u64 v25 = At<u64>((void*)v23, 0x18);
                                u64 v26 = At<u64>((void*)m12, 0x8);
                                if (v25 != v26) {
                                    u64 v27 = At<u64>((void*)l7, 0x8);
                                    if (v27 != v21) {
                                        l7 = v27;
                                        continue;
                                    } else {
                                        m14 = (u8*)l6 + 0x8;
                                        m16 = l6;
                                        m13 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v28 = At<u64>((void*)l7, 0x18);
                                    m14 = (u8*)v28 + 0x8;
                                    m16 = v28;
                                    m13 = v23;
                                    break;
                                }
                            } else {
                                u64 v29 = At<u64>((void*)l7, 0x8);
                                if (v29 != v21) {
                                    l7 = v29;
                                    continue;
                                } else {
                                    m14 = (u8*)l6 + 0x8;
                                    m16 = l6;
                                    m13 = 0x0;
                                    break;
                                }
                            }
                        }
                        m18 = m14;
                        m19 = m16;
                        m17 = m13;
                    }
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)m18), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 + 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m18), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    for (;;) {
                        u32 t16 = __atomic_load_n((u32*)((u8*)m19 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t17 = (u32)(t16 - 0x1u);
                        u32 t18 = t16;
                        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m19 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t19 != 0) {
                            continue;
                        } else {
                            u64 nl3 = m17;
                            u64 nl4 = (u64)t17;
                            u64 nl5 = m19;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            goto cont3;
                        }
                    }
                } else {
                    u64 v30 = At<u64>((void*)v17, 0x10);
                    if (v30 == 0) {
                        u64 v31 = At<u64>((void*)l3, 0x78);
                        u64 m22;
                        if (v31 != 0) {
                            m22 = (u64)((u64)v31 + 0xC8);
                        } else {
                            u64 t20 = (u64)(l3 + 0x3CD0ull);
                            m22 = t20;
                        }
                        u64 v32 = At<u64>(a1, 0x6F0260);
                        u64 v33 = At<u64>((void*)v32, 0x30);
                        u64 v34 = At<u64>((void*)v32, 0x38);
                        void* m28;
                        u64 m29;
                        u64 m27;
                        if (v33 == v34) {
                            m28 = (u8*)l6 + 0x8;
                            m29 = l6;
                            m27 = 0x0;
                        } else {
                            u64 v35 = At<u64>((void*)m22, 0x0);
                            void* m24;
                            u64 m26;
                            u64 m23;
                            u64 l8 = v33;
                            for (;;) {
                                u64 v36 = At<u64>((void*)l8, 0x10);
                                u64 v37 = At<u64>((void*)v36, 0x10);
                                if (v37 == v35) {
                                    u64 v38 = At<u64>((void*)v36, 0x18);
                                    u64 v39 = At<u64>((void*)m22, 0x8);
                                    if (v38 != v39) {
                                        u64 v40 = At<u64>((void*)l8, 0x8);
                                        if (v40 != v34) {
                                            l8 = v40;
                                            continue;
                                        } else {
                                            m24 = (u8*)l6 + 0x8;
                                            m26 = l6;
                                            m23 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 v41 = At<u64>((void*)l8, 0x18);
                                        m24 = (u8*)v41 + 0x8;
                                        m26 = v41;
                                        m23 = v36;
                                        break;
                                    }
                                } else {
                                    u64 v42 = At<u64>((void*)l8, 0x8);
                                    if (v42 != v34) {
                                        l8 = v42;
                                        continue;
                                    } else {
                                        m24 = (u8*)l6 + 0x8;
                                        m26 = l6;
                                        m23 = 0x0;
                                        break;
                                    }
                                }
                            }
                            m28 = m24;
                            m29 = m26;
                            m27 = m23;
                        }
                        for (;;) {
                            u32 t21 = __atomic_load_n((u32*)((u8*)m28), __ATOMIC_ACQUIRE);
                            u32 t22 = (u32)(t21 + 0x1u);
                            u32 t23 = t21;
                            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m28), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t24 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        for (;;) {
                            u32 t25 = __atomic_load_n((u32*)((u8*)m29 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t26 = (u32)(t25 - 0x1u);
                            u32 t27 = t25;
                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m29 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t28 != 0) {
                                continue;
                            } else {
                                u64 nl3 = m27;
                                u64 nl4 = (u64)t26;
                                u64 nl5 = m29;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                goto cont3;
                            }
                        }
                    } else {
                        u64 v43 = At<u64>((void*)l2, 0x10);
                        u64 v44 = At<u64>((void*)l2, 0x18);
                        u64 l9 = v30;
                        for (;;) {
                            u64 v45 = At<u64>((void*)l9, 0x30);
                            u64 v46 = At<u64>((void*)v45, 0x8);
                            if (v46 == v43) {
                                u64 v47 = At<u64>((void*)v45, 0x10);
                                if (v47 != v44) {
                                    u64 v48 = At<u64>((void*)l9, 0xD0);
                                    if (v48 != 0) {
                                        l9 = v48;
                                        continue;
                                    } else {
                                        u64 v49 = At<u64>((void*)l3, 0x78);
                                        u64 m32;
                                        if (v49 != 0) {
                                            m32 = (u64)((u64)v49 + 0xC8);
                                        } else {
                                            u64 t29 = (u64)(l3 + 0x3CD0ull);
                                            m32 = t29;
                                        }
                                        u64 v50 = At<u64>(a1, 0x6F0260);
                                        u64 v51 = At<u64>((void*)v50, 0x30);
                                        u64 v52 = At<u64>((void*)v50, 0x38);
                                        void* m38;
                                        u64 m41;
                                        u64 m37;
                                        if (v51 == v52) {
                                            m38 = (u8*)l6 + 0x8;
                                            m41 = l6;
                                            m37 = 0x0;
                                        } else {
                                            u64 v53 = At<u64>((void*)m32, 0x0);
                                            void* m34;
                                            u64 m36;
                                            u64 m33;
                                            u64 l10 = v51;
                                            for (;;) {
                                                u64 v54 = At<u64>((void*)l10, 0x10);
                                                u64 v55 = At<u64>((void*)v54, 0x10);
                                                if (v55 == v53) {
                                                    u64 v56 = At<u64>((void*)v54, 0x18);
                                                    u64 v57 = At<u64>((void*)m32, 0x8);
                                                    if (v56 != v57) {
                                                        u64 v58 = At<u64>((void*)l10, 0x8);
                                                        if (v58 != v52) {
                                                            l10 = v58;
                                                            continue;
                                                        } else {
                                                            m34 = (u8*)l6 + 0x8;
                                                            m36 = l6;
                                                            m33 = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v59 = At<u64>((void*)l10, 0x18);
                                                        m34 = (u8*)v59 + 0x8;
                                                        m36 = v59;
                                                        m33 = v54;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v60 = At<u64>((void*)l10, 0x8);
                                                    if (v60 != v52) {
                                                        l10 = v60;
                                                        continue;
                                                    } else {
                                                        m34 = (u8*)l6 + 0x8;
                                                        m36 = l6;
                                                        m33 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m38 = m34;
                                            m41 = m36;
                                            m37 = m33;
                                        }
                                        for (;;) {
                                            u32 t30 = __atomic_load_n((u32*)((u8*)m38), __ATOMIC_ACQUIRE);
                                            u32 t31 = (u32)(t30 + 0x1u);
                                            u32 t32 = t30;
                                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m38), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t33 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        for (;;) {
                                            u32 t34 = __atomic_load_n((u32*)((u8*)m41 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t35 = (u32)(t34 - 0x1u);
                                            u32 t36 = t34;
                                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m41 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t37 != 0) {
                                                continue;
                                            } else {
                                                u64 nl3 = m37;
                                                u64 nl4 = (u64)t35;
                                                u64 nl5 = m41;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                goto cont3;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v61 = (u64)(s32)At<u32>((void*)l9, 0x70);
                                    if ((u32)v61 != 0) {
                                        u64 v62 = At<u64>((void*)l9, 0xC0);
                                        u64 t38 = (u64)(v61 + (v61 << 1));
                                        u64 t39 = (u64)(t38 << 3);
                                        u64 l12 = t39;
                                        u64 l13 = (u64)((u64)v62 + 0x14);
                                        for (;;) {
                                            u32 v63 = At<u32>((void*)l13, 0x0);
                                            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v63, 0x83CC17AAu);
                                            if (ent0) {
                                                u64 v64 = (u64)ent0;
                                                Fn_71004E09B8(v64, a1, 0x0);
                                            }
                                            u64 t44 = (u64)(l12 - 0x18ull);
                                            if (l12 == 0x18ull) {
                                                break;
                                            } else {
                                                u64 nl12 = t44;
                                                u64 nl13 = (u64)((u64)l13 + 0x18);
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            }
                                        }
                                        goto brk3;
                                    } else {
                                        goto brk3;
                                    }
                                }
                            } else {
                                u64 v69 = At<u64>((void*)l9, 0xD0);
                                if (v69 != 0) {
                                    l9 = v69;
                                    continue;
                                } else {
                                    u64 v70 = At<u64>((void*)l3, 0x78);
                                    u64 m52;
                                    if (v70 != 0) {
                                        m52 = (u64)((u64)v70 + 0xC8);
                                    } else {
                                        u64 t45 = (u64)(l3 + 0x3CD0ull);
                                        m52 = t45;
                                    }
                                    u64 v71 = At<u64>(a1, 0x6F0260);
                                    u64 v72 = At<u64>((void*)v71, 0x30);
                                    u64 v73 = At<u64>((void*)v71, 0x38);
                                    void* m58;
                                    u64 m61;
                                    u64 m57;
                                    if (v72 == v73) {
                                        m58 = (u8*)l6 + 0x8;
                                        m61 = l6;
                                        m57 = 0x0;
                                    } else {
                                        u64 v74 = At<u64>((void*)m52, 0x0);
                                        void* m54;
                                        u64 m56;
                                        u64 m53;
                                        u64 l14 = v72;
                                        for (;;) {
                                            u64 v75 = At<u64>((void*)l14, 0x10);
                                            u64 v76 = At<u64>((void*)v75, 0x10);
                                            if (v76 == v74) {
                                                u64 v77 = At<u64>((void*)v75, 0x18);
                                                u64 v78 = At<u64>((void*)m52, 0x8);
                                                if (v77 != v78) {
                                                    u64 v79 = At<u64>((void*)l14, 0x8);
                                                    if (v79 != v73) {
                                                        l14 = v79;
                                                        continue;
                                                    } else {
                                                        m54 = (u8*)l6 + 0x8;
                                                        m56 = l6;
                                                        m53 = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v80 = At<u64>((void*)l14, 0x18);
                                                    m54 = (u8*)v80 + 0x8;
                                                    m56 = v80;
                                                    m53 = v75;
                                                    break;
                                                }
                                            } else {
                                                u64 v81 = At<u64>((void*)l14, 0x8);
                                                if (v81 != v73) {
                                                    l14 = v81;
                                                    continue;
                                                } else {
                                                    m54 = (u8*)l6 + 0x8;
                                                    m56 = l6;
                                                    m53 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                        m58 = m54;
                                        m61 = m56;
                                        m57 = m53;
                                    }
                                    for (;;) {
                                        u32 t46 = __atomic_load_n((u32*)((u8*)m58), __ATOMIC_ACQUIRE);
                                        u32 t47 = (u32)(t46 + 0x1u);
                                        u32 t48 = t46;
                                        u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m58), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t49 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    for (;;) {
                                        u32 t50 = __atomic_load_n((u32*)((u8*)m61 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t51 = (u32)(t50 - 0x1u);
                                        u32 t52 = t50;
                                        u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m61 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t53 != 0) {
                                            continue;
                                        } else {
                                            u64 nl3 = m57;
                                            u64 nl4 = (u64)t51;
                                            u64 nl5 = m61;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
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
    }
}
