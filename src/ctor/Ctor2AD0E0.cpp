// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");

struct Obj2AD0E0 {
    u8 mData[1];
};

u64 Fn_71002AD0E0(Obj2AD0E0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71002AD0E0");

// 0x71002AD0E0
u64 Fn_71002AD0E0(Obj2AD0E0* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    if ((u64)a2 == 0) {
        return 0x0;
    } else {
        u64 v0 = (u64)Got_7101822E08;
        u64 m81;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = a2;
        u64 l4 = (u64)((u64)self + 0x6F0260);
        u64 l5 = v0;
        for (;;) {
        cont0:;
            u64 v1 = At<u64>((void*)l3, 0x88);
            u64 v2 = At<u64>((void*)v1, 0x38);
            u64 v3 = At<u64>((void*)v2, 0x40);
            if (v3 == 0) {
                u64 v4 = At<u64>((void*)l3, 0x78);
                u64 m0;
                if (v4 == 0) {
                    u64 t0 = (u64)(l3 + 0x3CD0ull);
                    m0 = t0;
                } else {
                    m0 = (u64)((u64)v4 + 0xC8);
                }
                u64 v5 = At<u64>((void*)l4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x30);
                u64 v7 = At<u64>((void*)v5, 0x38);
                void* m7;
                u64 m6;
                u64 m9;
                if ((u8*)v6 == (u8*)v7) {
                    m7 = (u8*)l5 + 0x8;
                    m6 = l5;
                    m9 = 0x0;
                } else {
                    u64 v8 = At<u64>((void*)m0, 0x0);
                    void* m2;
                    u64 m1;
                    u64 m5;
                    u64 l6 = v6;
                    for (;;) {
                        u64 v9 = At<u64>((void*)l6, 0x10);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        if ((u8*)v10 == (u8*)v8) {
                            u64 v11 = At<u64>((void*)v9, 0x18);
                            u64 v12 = At<u64>((void*)m0, 0x8);
                            if ((u8*)v11 != (u8*)v12) {
                                u64 v13 = At<u64>((void*)l6, 0x8);
                                if ((u8*)v13 != (u8*)v7) {
                                    l6 = v13;
                                    continue;
                                } else {
                                    m2 = (u8*)l5 + 0x8;
                                    m1 = l5;
                                    m5 = 0x0;
                                    break;
                                }
                            } else {
                                u64 v14 = At<u64>((void*)l6, 0x18);
                                m2 = (u8*)v14 + 0x8;
                                m1 = v14;
                                m5 = v9;
                                break;
                            }
                        } else {
                            u64 v15 = At<u64>((void*)l6, 0x8);
                            if ((u8*)v15 != (u8*)v7) {
                                l6 = v15;
                                continue;
                            } else {
                                m2 = (u8*)l5 + 0x8;
                                m1 = l5;
                                m5 = 0x0;
                                break;
                            }
                        }
                    }
                    m7 = m2;
                    m6 = m1;
                    m9 = m5;
                }
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)m7), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 + 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m7), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m12;
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((u8*)m6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 - 0x1u);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m6 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 != 0) {
                        continue;
                    } else {
                        m12 = t6;
                        break;
                    }
                }
                u64 m17;
                u64 m15;
                u64 m16;
                u64 m18;
                u64 m19;
                if ((s32)m12 <= (s32)0x0u) {
                    u64 v16 = At<u64>((void*)m6, 0x0);
                    At<u64>(frame, 0x18) = l2;
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    At<u64>(frame, 0x8) = m9;
                    At<u64>(frame, 0x10) = l4;
                    u64 r0 = ((u64 (*)(u64, u64, u64))v17)(m6, l2, m9);
                    u64 v18 = At<u64>(frame, 0x18);
                    u64 v19 = At<u64>(frame, 0x8);
                    u64 v20 = At<u64>(frame, 0x10);
                    m17 = v19;
                    m15 = r0;
                    m16 = v18;
                    m18 = v20;
                    m19 = (u64)(u64)G_7101825338;
                } else {
                    m17 = m9;
                    m15 = m6;
                    m16 = l2;
                    m18 = l4;
                    m19 = l5;
                }
                if (m17 != 0) {
                    u64 nl1 = m15;
                    u64 nl2 = m16;
                    u64 nl3 = m17;
                    u64 nl4 = m18;
                    u64 nl5 = m19;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m81 = 0x0;
                    break;
                }
            } else {
                u64 v21 = At<u64>((void*)v3, 0x10);
                if (v21 == 0) {
                    u64 v22 = At<u64>((void*)l3, 0x78);
                    u64 m20;
                    if (v22 == 0) {
                        u64 t9 = (u64)(l3 + 0x3CD0ull);
                        m20 = t9;
                    } else {
                        m20 = (u64)((u64)v22 + 0xC8);
                    }
                    u64 v23 = At<u64>((void*)l4, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x30);
                    u64 v25 = At<u64>((void*)v23, 0x38);
                    void* m27;
                    u64 m26;
                    u64 m29;
                    if ((u8*)v24 == (u8*)v25) {
                        m27 = (u8*)l5 + 0x8;
                        m26 = l5;
                        m29 = 0x0;
                    } else {
                        u64 v26 = At<u64>((void*)m20, 0x0);
                        void* m22;
                        u64 m21;
                        u64 m25;
                        u64 l7 = v24;
                        for (;;) {
                            u64 v27 = At<u64>((void*)l7, 0x10);
                            u64 v28 = At<u64>((void*)v27, 0x10);
                            if ((u8*)v28 == (u8*)v26) {
                                u64 v29 = At<u64>((void*)v27, 0x18);
                                u64 v30 = At<u64>((void*)m20, 0x8);
                                if ((u8*)v29 != (u8*)v30) {
                                    u64 v31 = At<u64>((void*)l7, 0x8);
                                    if ((u8*)v31 != (u8*)v25) {
                                        l7 = v31;
                                        continue;
                                    } else {
                                        m22 = (u8*)l5 + 0x8;
                                        m21 = l5;
                                        m25 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v32 = At<u64>((void*)l7, 0x18);
                                    m22 = (u8*)v32 + 0x8;
                                    m21 = v32;
                                    m25 = v27;
                                    break;
                                }
                            } else {
                                u64 v33 = At<u64>((void*)l7, 0x8);
                                if ((u8*)v33 != (u8*)v25) {
                                    l7 = v33;
                                    continue;
                                } else {
                                    m22 = (u8*)l5 + 0x8;
                                    m21 = l5;
                                    m25 = 0x0;
                                    break;
                                }
                            }
                        }
                        m27 = m22;
                        m26 = m21;
                        m29 = m25;
                    }
                    for (;;) {
                        u32 t10 = __atomic_load_n((u32*)((u8*)m27), __ATOMIC_ACQUIRE);
                        u32 t11 = (u32)(t10 + 0x1u);
                        u32 t12 = t10;
                        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m27), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t13 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m32;
                    for (;;) {
                        u32 t14 = __atomic_load_n((u32*)((u8*)m26 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t15 = (u32)(t14 - 0x1u);
                        u32 t16 = t14;
                        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m26 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t17 != 0) {
                            continue;
                        } else {
                            m32 = t15;
                            break;
                        }
                    }
                    u64 m37;
                    u64 m35;
                    u64 m36;
                    u64 m38;
                    u64 m39;
                    if ((s32)m32 <= (s32)0x0u) {
                        u64 v34 = At<u64>((void*)m26, 0x0);
                        At<u64>(frame, 0x18) = l2;
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        At<u64>(frame, 0x8) = m29;
                        At<u64>(frame, 0x10) = l4;
                        u64 r1 = ((u64 (*)(u64, u64, u64))v35)(m26, l2, m29);
                        u64 v36 = At<u64>(frame, 0x18);
                        u64 v37 = At<u64>(frame, 0x8);
                        u64 v38 = At<u64>(frame, 0x10);
                        m37 = v37;
                        m35 = r1;
                        m36 = v36;
                        m38 = v38;
                        m39 = (u64)(u64)G_7101825338;
                    } else {
                        m37 = m29;
                        m35 = m26;
                        m36 = l2;
                        m38 = l4;
                        m39 = l5;
                    }
                    if (m37 != 0) {
                        u64 nl1 = m35;
                        u64 nl2 = m36;
                        u64 nl3 = m37;
                        u64 nl4 = m38;
                        u64 nl5 = m39;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m81 = 0x0;
                        break;
                    }
                } else {
                    u64 v39 = At<u64>((void*)l2, 0x0);
                    u64 l8 = v21;
                    for (;;) {
                        u64 v40 = At<u64>((void*)l8, 0x30);
                        u64 v41 = At<u64>((void*)v40, 0x8);
                        if ((u8*)v41 != (u8*)v39) {
                            u64 v42 = At<u64>((void*)l8, 0xD0);
                            if (v42 == 0) {
                                u64 v43 = At<u64>((void*)l3, 0x78);
                                u64 m40;
                                if (v43 == 0) {
                                    u64 t18 = (u64)(l3 + 0x3CD0ull);
                                    m40 = t18;
                                } else {
                                    m40 = (u64)((u64)v43 + 0xC8);
                                }
                                u64 v44 = At<u64>((void*)l4, 0x0);
                                u64 v45 = At<u64>((void*)v44, 0x30);
                                u64 v46 = At<u64>((void*)v44, 0x38);
                                void* m47;
                                u64 m46;
                                u64 m49;
                                if ((u8*)v45 == (u8*)v46) {
                                    m47 = (u8*)l5 + 0x8;
                                    m46 = l5;
                                    m49 = 0x0;
                                } else {
                                    u64 v47 = At<u64>((void*)m40, 0x0);
                                    void* m42;
                                    u64 m41;
                                    u64 m45;
                                    u64 l9 = v45;
                                    for (;;) {
                                        u64 v48 = At<u64>((void*)l9, 0x10);
                                        u64 v49 = At<u64>((void*)v48, 0x10);
                                        if ((u8*)v49 == (u8*)v47) {
                                            u64 v50 = At<u64>((void*)v48, 0x18);
                                            u64 v51 = At<u64>((void*)m40, 0x8);
                                            if ((u8*)v50 != (u8*)v51) {
                                                u64 v52 = At<u64>((void*)l9, 0x8);
                                                if ((u8*)v52 != (u8*)v46) {
                                                    l9 = v52;
                                                    continue;
                                                } else {
                                                    m42 = (u8*)l5 + 0x8;
                                                    m41 = l5;
                                                    m45 = 0x0;
                                                    break;
                                                }
                                            } else {
                                                u64 v53 = At<u64>((void*)l9, 0x18);
                                                m42 = (u8*)v53 + 0x8;
                                                m41 = v53;
                                                m45 = v48;
                                                break;
                                            }
                                        } else {
                                            u64 v54 = At<u64>((void*)l9, 0x8);
                                            if ((u8*)v54 != (u8*)v46) {
                                                l9 = v54;
                                                continue;
                                            } else {
                                                m42 = (u8*)l5 + 0x8;
                                                m41 = l5;
                                                m45 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                    m47 = m42;
                                    m46 = m41;
                                    m49 = m45;
                                }
                                for (;;) {
                                    u32 t19 = __atomic_load_n((u32*)((u8*)m47), __ATOMIC_ACQUIRE);
                                    u32 t20 = (u32)(t19 + 0x1u);
                                    u32 t21 = t19;
                                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m47), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t22 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m52;
                                for (;;) {
                                    u32 t23 = __atomic_load_n((u32*)((u8*)m46 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t24 = (u32)(t23 - 0x1u);
                                    u32 t25 = t23;
                                    u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m46 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t26 != 0) {
                                        continue;
                                    } else {
                                        m52 = t24;
                                        break;
                                    }
                                }
                                u64 m57;
                                u64 m55;
                                u64 m56;
                                u64 m58;
                                u64 m59;
                                if ((s32)m52 <= (s32)0x0u) {
                                    u64 v55 = At<u64>((void*)m46, 0x0);
                                    At<u64>(frame, 0x18) = l2;
                                    u64 v56 = At<u64>((void*)v55, 0x8);
                                    At<u64>(frame, 0x8) = m49;
                                    At<u64>(frame, 0x10) = l4;
                                    u64 r2 = ((u64 (*)(u64, u64, u64))v56)(m46, l2, m49);
                                    u64 v57 = At<u64>(frame, 0x18);
                                    u64 v58 = At<u64>(frame, 0x8);
                                    u64 v59 = At<u64>(frame, 0x10);
                                    m57 = v58;
                                    m55 = r2;
                                    m56 = v57;
                                    m58 = v59;
                                    m59 = (u64)(u64)G_7101825338;
                                } else {
                                    m57 = m49;
                                    m55 = m46;
                                    m56 = l2;
                                    m58 = l4;
                                    m59 = l5;
                                }
                                if (m57 != 0) {
                                    u64 nl1 = m55;
                                    u64 nl2 = m56;
                                    u64 nl3 = m57;
                                    u64 nl4 = m58;
                                    u64 nl5 = m59;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    goto cont0;
                                } else {
                                    m81 = 0x0;
                                    goto brk0;
                                }
                            } else {
                                l8 = v42;
                                continue;
                            }
                        } else {
                            u64 v60 = At<u64>((void*)v40, 0x10);
                            u64 v61 = At<u64>((void*)l2, 0x8);
                            if ((u8*)v60 != (u8*)v61) {
                                u64 v62 = At<u64>((void*)l8, 0xD0);
                                if (v62 == 0) {
                                    u64 v63 = At<u64>((void*)l3, 0x78);
                                    u64 m60;
                                    if (v63 == 0) {
                                        u64 t27 = (u64)(l3 + 0x3CD0ull);
                                        m60 = t27;
                                    } else {
                                        m60 = (u64)((u64)v63 + 0xC8);
                                    }
                                    u64 v64 = At<u64>((void*)l4, 0x0);
                                    u64 v65 = At<u64>((void*)v64, 0x30);
                                    u64 v66 = At<u64>((void*)v64, 0x38);
                                    void* m67;
                                    u64 m66;
                                    u64 m69;
                                    if ((u8*)v65 == (u8*)v66) {
                                        m67 = (u8*)l5 + 0x8;
                                        m66 = l5;
                                        m69 = 0x0;
                                    } else {
                                        u64 v67 = At<u64>((void*)m60, 0x0);
                                        void* m62;
                                        u64 m61;
                                        u64 m65;
                                        u64 l10 = v65;
                                        for (;;) {
                                            u64 v68 = At<u64>((void*)l10, 0x10);
                                            u64 v69 = At<u64>((void*)v68, 0x10);
                                            if ((u8*)v69 == (u8*)v67) {
                                                u64 v70 = At<u64>((void*)v68, 0x18);
                                                u64 v71 = At<u64>((void*)m60, 0x8);
                                                if ((u8*)v70 != (u8*)v71) {
                                                    u64 v72 = At<u64>((void*)l10, 0x8);
                                                    if ((u8*)v72 != (u8*)v66) {
                                                        l10 = v72;
                                                        continue;
                                                    } else {
                                                        m62 = (u8*)l5 + 0x8;
                                                        m61 = l5;
                                                        m65 = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v73 = At<u64>((void*)l10, 0x18);
                                                    m62 = (u8*)v73 + 0x8;
                                                    m61 = v73;
                                                    m65 = v68;
                                                    break;
                                                }
                                            } else {
                                                u64 v74 = At<u64>((void*)l10, 0x8);
                                                if ((u8*)v74 != (u8*)v66) {
                                                    l10 = v74;
                                                    continue;
                                                } else {
                                                    m62 = (u8*)l5 + 0x8;
                                                    m61 = l5;
                                                    m65 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                        m67 = m62;
                                        m66 = m61;
                                        m69 = m65;
                                    }
                                    for (;;) {
                                        u32 t28 = __atomic_load_n((u32*)((u8*)m67), __ATOMIC_ACQUIRE);
                                        u32 t29 = (u32)(t28 + 0x1u);
                                        u32 t30 = t28;
                                        u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m67), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t31 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 m72;
                                    for (;;) {
                                        u32 t32 = __atomic_load_n((u32*)((u8*)m66 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t33 = (u32)(t32 - 0x1u);
                                        u32 t34 = t32;
                                        u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m66 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t35 != 0) {
                                            continue;
                                        } else {
                                            m72 = t33;
                                            break;
                                        }
                                    }
                                    u64 m77;
                                    u64 m75;
                                    u64 m76;
                                    u64 m78;
                                    u64 m79;
                                    if ((s32)m72 <= (s32)0x0u) {
                                        u64 v75 = At<u64>((void*)m66, 0x0);
                                        At<u64>(frame, 0x18) = l2;
                                        u64 v76 = At<u64>((void*)v75, 0x8);
                                        At<u64>(frame, 0x8) = m69;
                                        At<u64>(frame, 0x10) = l4;
                                        u64 r3 = ((u64 (*)(u64, u64, u64))v76)(m66, l2, m69);
                                        u64 v77 = At<u64>(frame, 0x18);
                                        u64 v78 = At<u64>(frame, 0x8);
                                        u64 v79 = At<u64>(frame, 0x10);
                                        m77 = v78;
                                        m75 = r3;
                                        m76 = v77;
                                        m78 = v79;
                                        m79 = (u64)(u64)G_7101825338;
                                    } else {
                                        m77 = m69;
                                        m75 = m66;
                                        m76 = l2;
                                        m78 = l4;
                                        m79 = l5;
                                    }
                                    if (m77 != 0) {
                                        u64 nl1 = m75;
                                        u64 nl2 = m76;
                                        u64 nl3 = m77;
                                        u64 nl4 = m78;
                                        u64 nl5 = m79;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        goto cont0;
                                    } else {
                                        m81 = 0x0;
                                        goto brk0;
                                    }
                                } else {
                                    l8 = v62;
                                    continue;
                                }
                            } else {
                                m81 = l8;
                                goto brk0;
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        return m81;
    }
}
