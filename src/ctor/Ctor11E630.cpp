// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj11E630 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
};

u64 Fn_710011E630(Obj11E630* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_710011E630");

// 0x710011E630
u64 Fn_710011E630(Obj11E630* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
    if (v2 == 0) {
        u64 v3 = At<u64>((void*)v0, 0x10);
        if (v3 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v4 = self->mUnk80;
            u64 v5 = At<u64>((void*)v1, 0x30);
            u64 v6 = At<u64>((void*)v1, 0x38);
            if ((u32)(v4 + 0x1u) == 0) {
                u64 m7;
                u64 l0 = v5;
                for (;;) {
                    if (l0 != v6) {
                        u64 v7 = At<u64>((void*)l0, 0x10);
                        u64 v8 = At<u64>((void*)v7, 0x10);
                        if (v8 == v2) {
                            u64 v9 = At<u64>((void*)v7, 0x18);
                            u64 v10 = At<u64>((void*)v0, 0x10);
                            if (v9 == v10) {
                                u64 v11 = At<u64>((void*)l0, 0x18);
                                for (;;) {
                                    u32 t1 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t2 = (u32)(t1 + 0x1u);
                                    u32 t3 = t1;
                                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t4 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v12 = At<u32>((void*)v7, 0xC);
                                self->mUnk80 = v12;
                                m7 = v11;
                                break;
                            } else {
                                u64 v13 = At<u64>((void*)l0, 0x8);
                                l0 = v13;
                                continue;
                            }
                        } else {
                            u64 v14 = At<u64>((void*)l0, 0x8);
                            l0 = v14;
                            continue;
                        }
                    } else {
                        for (;;) {
                            u32 t5 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t6 = (u32)(t5 + 0x1u);
                            u32 t7 = t5;
                            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t8 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m7 = (u64)(u64)G_7101825338;
                        break;
                    }
                }
                u32 m9;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)m7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m7 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m9 = t10;
                        break;
                    }
                }
                if ((s32)m9 >= (s32)0x1u) {
                    return (u64)(u64)self;
                } else {
                    u64 v15 = At<u64>((void*)m7, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v16)(m7, v16, a2, a3, a4, a5, a6, a7);
                }
            } else {
                u64 m29;
                u64 l1 = v5;
                for (;;) {
                    if (l1 == v6) {
                        u64 v17 = At<u64>((void*)v1, 0x570);
                        u64 v18 = At<u64>((void*)v1, 0x568);
                        u64 m23;
                        u64 l2 = v18;
                        for (;;) {
                            if (l2 == v17) {
                                u64 v19 = At<u64>((void*)v1, 0xAA8);
                                u64 v20 = At<u64>((void*)v1, 0xAA0);
                                u64 m17;
                                u64 l3 = v20;
                                for (;;) {
                                    if (l3 == v19) {
                                        for (;;) {
                                            u32 t13 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t14 = (u32)(t13 + 0x1u);
                                            u32 t15 = t13;
                                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t16 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        self->mUnk80 = 0xFFFFFFFF;
                                        m17 = (u64)(u64)G_7101825338;
                                        break;
                                    } else {
                                        u64 v21 = At<u64>((void*)l3, 0x10);
                                        u32 v22 = At<u32>((void*)v21, 0xC);
                                        if (v22 == v4) {
                                            u64 v23 = At<u64>((void*)l3, 0x18);
                                            for (;;) {
                                                u32 t17 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t18 = (u32)(t17 + 0x1u);
                                                u32 t19 = t17;
                                                u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t20 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m17 = v23;
                                            break;
                                        } else {
                                            u64 v24 = At<u64>((void*)l3, 0x8);
                                            l3 = v24;
                                            continue;
                                        }
                                    }
                                }
                                m23 = m17;
                                break;
                            } else {
                                u64 v25 = At<u64>((void*)l2, 0x10);
                                u32 v26 = At<u32>((void*)v25, 0xC);
                                if (v26 == v4) {
                                    u64 v27 = At<u64>((void*)l2, 0x18);
                                    for (;;) {
                                        u32 t21 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t22 = (u32)(t21 + 0x1u);
                                        u32 t23 = t21;
                                        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t24 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m23 = v27;
                                    break;
                                } else {
                                    u64 v28 = At<u64>((void*)l2, 0x8);
                                    l2 = v28;
                                    continue;
                                }
                            }
                        }
                        m29 = m23;
                        break;
                    } else {
                        u64 v29 = At<u64>((void*)l1, 0x10);
                        u32 v30 = At<u32>((void*)v29, 0xC);
                        if (v30 == v4) {
                            u64 v31 = At<u64>((void*)l1, 0x18);
                            for (;;) {
                                u32 t25 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t26 = (u32)(t25 + 0x1u);
                                u32 t27 = t25;
                                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t28 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m29 = v31;
                            break;
                        } else {
                            u64 v32 = At<u64>((void*)l1, 0x8);
                            l1 = v32;
                            continue;
                        }
                    }
                }
                u32 m31;
                for (;;) {
                    u32 t29 = __atomic_load_n((u32*)((u8*)m29 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t30 = (u32)(t29 - 0x1u);
                    u32 t31 = t29;
                    u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m29 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t32 != 0) {
                        continue;
                    } else {
                        m31 = t30;
                        break;
                    }
                }
                if ((s32)m31 <= (s32)0x0u) {
                    u64 v33 = At<u64>((void*)m29, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x8);
                    return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v34)(m29, v34, a2, a3, a4, a5, a6, a7);
                } else {
                    return (u64)(u64)self;
                }
            }
        }
    } else {
        u32 v35 = self->mUnk80;
        u64 v36 = At<u64>((void*)v1, 0x30);
        u64 v37 = At<u64>((void*)v1, 0x38);
        if ((u32)(v35 + 0x1u) == 0) {
            u64 m40;
            u64 l4 = v36;
            for (;;) {
                if (l4 != v37) {
                    u64 v38 = At<u64>((void*)l4, 0x10);
                    u64 v39 = At<u64>((void*)v38, 0x10);
                    if (v39 == v2) {
                        u64 v40 = At<u64>((void*)v38, 0x18);
                        u64 v41 = At<u64>((void*)v0, 0x10);
                        if (v40 == v41) {
                            u64 v42 = At<u64>((void*)l4, 0x18);
                            for (;;) {
                                u32 t33 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t34 = (u32)(t33 + 0x1u);
                                u32 t35 = t33;
                                u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t36 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v43 = At<u32>((void*)v38, 0xC);
                            self->mUnk80 = v43;
                            m40 = v42;
                            break;
                        } else {
                            u64 v44 = At<u64>((void*)l4, 0x8);
                            l4 = v44;
                            continue;
                        }
                    } else {
                        u64 v45 = At<u64>((void*)l4, 0x8);
                        l4 = v45;
                        continue;
                    }
                } else {
                    for (;;) {
                        u32 t37 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t38 = (u32)(t37 + 0x1u);
                        u32 t39 = t37;
                        u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t40 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m40 = (u64)(u64)G_7101825338;
                    break;
                }
            }
            u32 m42;
            for (;;) {
                u32 t41 = __atomic_load_n((u32*)((u8*)m40 + 0x8), __ATOMIC_ACQUIRE);
                u32 t42 = (u32)(t41 - 0x1u);
                u32 t43 = t41;
                u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m40 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t44 != 0) {
                    continue;
                } else {
                    m42 = t42;
                    break;
                }
            }
            if ((s32)m42 >= (s32)0x1u) {
                return (u64)(u64)self;
            } else {
                u64 v46 = At<u64>((void*)m40, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x8);
                return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v47)(m40, v47, a2, a3, a4, a5, a6, a7);
            }
        } else {
            u64 m62;
            u64 l5 = v36;
            for (;;) {
                if (l5 == v37) {
                    u64 v48 = At<u64>((void*)v1, 0x570);
                    u64 v49 = At<u64>((void*)v1, 0x568);
                    u64 m56;
                    u64 l6 = v49;
                    for (;;) {
                        if (l6 == v48) {
                            u64 v50 = At<u64>((void*)v1, 0xAA8);
                            u64 v51 = At<u64>((void*)v1, 0xAA0);
                            u64 m50;
                            u64 l7 = v51;
                            for (;;) {
                                if (l7 == v50) {
                                    for (;;) {
                                        u32 t45 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t46 = (u32)(t45 + 0x1u);
                                        u32 t47 = t45;
                                        u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t48 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    self->mUnk80 = 0xFFFFFFFF;
                                    m50 = (u64)(u64)G_7101825338;
                                    break;
                                } else {
                                    u64 v52 = At<u64>((void*)l7, 0x10);
                                    u32 v53 = At<u32>((void*)v52, 0xC);
                                    if (v53 == v35) {
                                        u64 v54 = At<u64>((void*)l7, 0x18);
                                        for (;;) {
                                            u32 t49 = __atomic_load_n((u32*)((u8*)v54 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t50 = (u32)(t49 + 0x1u);
                                            u32 t51 = t49;
                                            u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v54 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t52 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m50 = v54;
                                        break;
                                    } else {
                                        u64 v55 = At<u64>((void*)l7, 0x8);
                                        l7 = v55;
                                        continue;
                                    }
                                }
                            }
                            m56 = m50;
                            break;
                        } else {
                            u64 v56 = At<u64>((void*)l6, 0x10);
                            u32 v57 = At<u32>((void*)v56, 0xC);
                            if (v57 == v35) {
                                u64 v58 = At<u64>((void*)l6, 0x18);
                                for (;;) {
                                    u32 t53 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t54 = (u32)(t53 + 0x1u);
                                    u32 t55 = t53;
                                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t56 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m56 = v58;
                                break;
                            } else {
                                u64 v59 = At<u64>((void*)l6, 0x8);
                                l6 = v59;
                                continue;
                            }
                        }
                    }
                    m62 = m56;
                    break;
                } else {
                    u64 v60 = At<u64>((void*)l5, 0x10);
                    u32 v61 = At<u32>((void*)v60, 0xC);
                    if (v61 == v35) {
                        u64 v62 = At<u64>((void*)l5, 0x18);
                        for (;;) {
                            u32 t57 = __atomic_load_n((u32*)((u8*)v62 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t58 = (u32)(t57 + 0x1u);
                            u32 t59 = t57;
                            u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v62 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t60 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m62 = v62;
                        break;
                    } else {
                        u64 v63 = At<u64>((void*)l5, 0x8);
                        l5 = v63;
                        continue;
                    }
                }
            }
            u32 m64;
            for (;;) {
                u32 t61 = __atomic_load_n((u32*)((u8*)m62 + 0x8), __ATOMIC_ACQUIRE);
                u32 t62 = (u32)(t61 - 0x1u);
                u32 t63 = t61;
                u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m62 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t64 != 0) {
                    continue;
                } else {
                    m64 = t62;
                    break;
                }
            }
            if ((s32)m64 <= (s32)0x0u) {
                u64 v64 = At<u64>((void*)m62, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x8);
                return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v65)(m62, v65, a2, a3, a4, a5, a6, a7);
            } else {
                return (u64)(u64)self;
            }
        }
    }
}
