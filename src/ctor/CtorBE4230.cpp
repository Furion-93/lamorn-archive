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

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u32 Fn_FindGuidHandle(void*, u64) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");

struct ObjBE4230 {
    u8 mData[1];
};

u64 Fn_7100BE4230(ObjBE4230* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100BE4230");

// 0x7100BE4230
u64 Fn_7100BE4230(ObjBE4230* self, u8* a1, u8* a2, u64 a3) {
    u32 v0 = At<u32>(a2, 0x0);
    u32 v1 = G_71013CB294;
    u64 m157;
    if (v0 == v1) {
        u32 r0 = Fn_FindGuidHandle((u8*)self + 0x38, a3);
        u64 m76;
        if ((u32)(r0 + 0x1u) == 0) {
            m76 = 0x0;
        } else {
            u32 t0 = (u32)(r0 & 0x1FFFFu);
            u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
            u64 t2 = (u64)((u8*)self + 0x570160) + t1;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m69;
            if (v2 == 0) {
                m69 = v2;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m62;
                if (v3 != r0) {
                    m62 = 0x0;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m55;
                    if (t3 != 0x2u) {
                        m55 = 0x0;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u32 r1 = ((u32 (*)(u64))v6)(v2);
                        u64 m48;
                        if (r1 != 0x749749F1u) {
                            m48 = 0x0;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0xF0);
                            u64 v8 = (u64)(s32)At<u32>((void*)v2, 0xE8);
                            u64 m9;
                            if ((u32)v8 == 0) {
                                u64 t4 = (u64)(v7 + (v8 << 2));
                                u64 m0;
                                if (v7 == t4) {
                                    m0 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v9 = At<u64>((void*)v2, 0xB0);
                                    u64 t5 = (u64)(v7 - v7);
                                    u64 t6 = (u64)(v9 + t5);
                                    m0 = t6;
                                }
                                m9 = m0;
                            } else {
                                u64 t7 = (u64)(v8 << 2);
                                u64 m3;
                                u64 l0 = v7;
                                u64 l1 = t7;
                                for (;;) {
                                    u32 v10 = At<u32>((void*)l0, 0x0);
                                    if (v10 == 0x7FAE7590u) {
                                        u64 t8 = (u64)&((f32*)(v7))[v8];
                                        if (l0 == t8) {
                                            m3 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v11 = At<u64>((void*)v2, 0xB0);
                                            u64 t9 = (u64)(l0 - v7);
                                            u64 t10 = (u64)(v11 + t9);
                                            m3 = t10;
                                            break;
                                        }
                                    } else {
                                        u64 t11 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                            u64 nl1 = t11;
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
                            u32 v12 = At<u32>((void*)m9, 0x0);
                            u64 m41;
                            u64 m34;
                            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)self, v12, 0x7FAE7590u);
                            if (!ent0) {
                                m34 = 0x0;
                            } else {
                                u64 m27;
                                u64 m20;
                                u64 m13;
                                u64 v13 = (u64)ent0;
                                m13 = v13;
                                m20 = m13;
                                m27 = m20;
                                m34 = m27;
                            }
                            m41 = m34;
                            m48 = m41;
                        }
                        m55 = m48;
                    }
                    m62 = m55;
                }
                m69 = m62;
            }
            m76 = m69;
        }
        m157 = m76;
    } else {
        u64 t16 = (u64)(self) + 0x6F0260ull;
        u64 v18 = At<u64>((void*)t16, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x30);
        u64 v20 = At<u64>((void*)v18, 0x38);
        u64 m150;
        if (v19 == v20) {
            u64 l2 = (u64)(u64)self;
            for (;;) {
                u32 t17 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                u32 t18 = (u32)(t17 + 0x1u);
                u32 t19 = t17;
                u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t20 != 0) {
                    l2 = (u64)(u64)G_7101825338;
                    continue;
                } else {
                    break;
                }
            }
            u32 m80;
            for (;;) {
                u32 t21 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                u32 t22 = (u32)(t21 - 0x1u);
                u32 t23 = t21;
                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t24 != 0) {
                    continue;
                } else {
                    m80 = t22;
                    break;
                }
            }
            if ((s32)m80 <= (s32)0x0u) {
                u64 v21 = At<u64>(G_7101825338, 0);
                u64 v22 = At<u64>((void*)v21, 0x8);
                ((void (*)(void*))v22)(G_7101825338);
            }
            m150 = 0x0;
        } else {
            u64 v23 = At<u64>(a1, 0x0);
            u64 m143;
            u64 l3 = v19;
            for (;;) {
                u64 v24 = At<u64>((void*)l3, 0x10);
                u64 v25 = At<u64>((void*)v24, 0x10);
                if (v25 == v23) {
                    u64 v26 = At<u64>((void*)v24, 0x18);
                    u64 v27 = At<u64>(a1, 0x8);
                    if (v26 != v27) {
                        u64 v28 = At<u64>((void*)l3, 0x8);
                        if (v28 != v20) {
                            l3 = v28;
                            continue;
                        } else {
                            u64 l4 = (u64)(u64)self;
                            for (;;) {
                                u32 t25 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t26 = (u32)(t25 + 0x1u);
                                u32 t27 = t25;
                                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t28 != 0) {
                                    l4 = (u64)(u64)G_7101825338;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m90;
                            for (;;) {
                                u32 t29 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t30 = (u32)(t29 - 0x1u);
                                u32 t31 = t29;
                                u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t32 != 0) {
                                    continue;
                                } else {
                                    m90 = t30;
                                    break;
                                }
                            }
                            if ((s32)m90 <= (s32)0x0u) {
                                u64 v29 = At<u64>(G_7101825338, 0);
                                u64 v30 = At<u64>((void*)v29, 0x8);
                                ((void (*)(void*))v30)(G_7101825338);
                            }
                            m143 = 0x0;
                            break;
                        }
                    } else {
                        u64 v31 = At<u64>((void*)l3, 0x18);
                        for (;;) {
                            u32 t33 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t34 = (u32)(t33 + 0x1u);
                            u32 t35 = t33;
                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t36 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v32 = At<u64>((void*)v24, 0x88);
                        u64 v33 = At<u64>((void*)v32, 0x38);
                        u64 v34 = At<u64>((void*)v33, 0x1C0);
                        u64 v35 = At<u64>((void*)v34, 0x10);
                        u64 m105;
                        if (v35 == 0) {
                            m105 = 0xFFFFFFFF;
                        } else {
                            u32 v36 = At<u32>(a2, 0x0);
                            u64 m101;
                            u64 l5 = v35;
                            u64 l6 = 0xFFFFFFFF;
                            for (;;) {
                                u64 v37 = At<u64>((void*)l5, 0x30);
                                u32 v38 = At<u32>((void*)v37, 0x18);
                                if (v38 == v36) {
                                    if ((u32)((u32)l6 + 0x1u) != 0) {
                                        m101 = 0xFFFFFFFF;
                                        break;
                                    } else {
                                        u64 v39 = At<u64>((void*)l5, 0x20);
                                        u32 v40 = At<u32>((void*)v39, 0x18);
                                        u64 v41 = At<u64>((void*)l5, 0x58);
                                        if (v41 != 0) {
                                            u64 nl5 = v41;
                                            u64 nl6 = (u64)v40;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m101 = (u64)v40;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 v42 = At<u64>((void*)l5, 0x58);
                                    if (v42 != 0) {
                                        l5 = v42;
                                        continue;
                                    } else {
                                        m101 = l6;
                                        break;
                                    }
                                }
                            }
                            m105 = m101;
                        }
                        u32 m106;
                        for (;;) {
                            u32 t37 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t38 = (u32)(t37 - 0x1u);
                            u32 t39 = t37;
                            u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t40 != 0) {
                                continue;
                            } else {
                                m106 = t38;
                                break;
                            }
                        }
                        u64 m113;
                        if ((s32)m106 <= (s32)0x0u) {
                            u64 v43 = At<u64>((void*)v31, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x8);
                            ((void (*)(u64))v44)(v31);
                            m113 = (u64)(u32)m105;
                        } else {
                            m113 = m105;
                        }
                        if ((u32)((u32)m113 + 0x1u) == 0) {
                            m143 = 0x0;
                            break;
                        } else {
                            u32 t41 = (u32)((u32)m113 & 0x1FFFFu);
                            u64 t42 = (u64)(((u64)t41 & 0xFFFFFFFF) << 4);
                            u64 t43 = (u64)((u8*)self + 0x570160) + t42;
                            u64 v45 = At<u64>((void*)t43, 0x0);
                            if (v45 == 0) {
                                m143 = v45;
                                break;
                            } else {
                                u32 v46 = At<u32>((void*)v45, 0x18);
                                if (v46 != (u32)m113) {
                                    m143 = 0x0;
                                    break;
                                } else {
                                    u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                    u32 t44 = (u32)(v47 & 0x6u);
                                    if (t44 != 0x2u) {
                                        m143 = 0x0;
                                        break;
                                    } else {
                                        u64 v48 = At<u64>((void*)v45, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x10);
                                        u32 r6 = ((u32 (*)(u64))v49)(v45);
                                        if (r6 != 0x749749F1u) {
                                            m143 = 0x0;
                                            break;
                                        } else {
                                            u64 v50 = At<u64>((void*)v45, 0xF0);
                                            u64 v51 = (u64)(s32)At<u32>((void*)v45, 0xE8);
                                            u64 m123;
                                            if ((u32)v51 == 0) {
                                                u64 t45 = (u64)(v50 + (v51 << 2));
                                                u64 m114;
                                                if (v50 == t45) {
                                                    m114 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v52 = At<u64>((void*)v45, 0xB0);
                                                    u64 t46 = (u64)(v50 - v50);
                                                    u64 t47 = (u64)(v52 + t46);
                                                    m114 = t47;
                                                }
                                                m123 = m114;
                                            } else {
                                                u64 t48 = (u64)(v51 << 2);
                                                u64 m117;
                                                u64 l7 = v50;
                                                u64 l8 = t48;
                                                for (;;) {
                                                    u32 v53 = At<u32>((void*)l7, 0x0);
                                                    if (v53 == 0x7FAE7590u) {
                                                        u64 t49 = (u64)&((f32*)(v50))[v51];
                                                        if (l7 == t49) {
                                                            m117 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        } else {
                                                            u64 v54 = At<u64>((void*)v45, 0xB0);
                                                            u64 t50 = (u64)(l7 - v50);
                                                            u64 t51 = (u64)(v54 + t50);
                                                            m117 = t51;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t52 = (u64)(l8 - 0x4ull);
                                                        if (l8 != 0x4ull) {
                                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                                            u64 nl8 = t52;
                                                            l7 = nl7;
                                                            l8 = nl8;
                                                            continue;
                                                        } else {
                                                            m117 = (u64)(u64)G_71013CE3C0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m123 = m117;
                                            }
                                            u32 v55 = At<u32>((void*)m123, 0x0);
                                            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)self, v55, 0x7FAE7590u);
                                            if (!ent1) {
                                                m143 = 0x0;
                                                break;
                                            } else {
                                                u64 v56 = (u64)ent1;
                                                m143 = v56;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 v61 = At<u64>((void*)l3, 0x8);
                    if (v61 != v20) {
                        l3 = v61;
                        continue;
                    } else {
                        u64 l9 = (u64)(u64)self;
                        for (;;) {
                            u32 t57 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t58 = (u32)(t57 + 0x1u);
                            u32 t59 = t57;
                            u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t60 != 0) {
                                l9 = (u64)(u64)G_7101825338;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 m130;
                        for (;;) {
                            u32 t61 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t62 = (u32)(t61 - 0x1u);
                            u32 t63 = t61;
                            u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t64 != 0) {
                                continue;
                            } else {
                                m130 = t62;
                                break;
                            }
                        }
                        if ((s32)m130 <= (s32)0x0u) {
                            u64 v62 = At<u64>(G_7101825338, 0);
                            u64 v63 = At<u64>((void*)v62, 0x8);
                            ((void (*)(void*))v63)(G_7101825338);
                        }
                        m143 = 0x0;
                        break;
                    }
                }
            }
            m150 = m143;
        }
        m157 = m150;
    }
    return m157;
}
