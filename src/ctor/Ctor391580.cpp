// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));

struct Obj391580 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Fn_7100391580(Obj391580* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100391580");

// 0x7100391580
u32 Fn_7100391580(Obj391580* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
    u32 m153;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 3));
        u32 m74;
        if (v0 == t0) {
            m74 = 0x0;
        } else {
            u64 v2 = At<u64>((void*)v0, 0x0);
            u32 m67;
            if (v2 == 0) {
                m67 = 0x0;
            } else {
                u32 v3 = At<u32>((void*)v2, 0xC0);
                u64 m62;
                if (v3 == 0) {
                    m62 = 0x1;
                } else {
                    u64 v4 = At<u64>((void*)v2, 0xC8);
                    u64 m52;
                    f32 l0 = f0;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)(u64)self;
                    u64 l9 = (u64)(u64)a1;
                    u64 l10 = (u64)(u64)a2;
                    u64 l11 = 0x0;
                    u64 l12 = v4;
                    u64 l13 = a3;
                    u64 l14 = a4;
                    u64 l15 = a5;
                    u64 l16 = a6;
                    u64 l17 = a7;
                    for (;;) {
                        u64 v5 = At<u64>(a2, 0x8);
                        u64 v6 = (u64)(s32)At<u32>(a2, 0x0);
                        u64 m32;
                        u32 m35;
                        u64 m34;
                        if ((u32)v6 == 0) {
                            u64 t1 = (u64)(v5 + (v6 << 4));
                            u64 m9;
                            u32 m12;
                            u64 m11;
                            if (v5 == t1) {
                                u64 l18 = l8;
                                for (;;) {
                                    u32 t2 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t3 = (u32)(t2 + 0x1u);
                                    u32 t4 = t2;
                                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t5 != 0) {
                                        l18 = (u64)(u64)G_7101825338;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m9 = (u64)(u64)G_7101825338;
                                m12 = 0x1;
                                m11 = l11;
                            } else {
                                u64 v7 = At<u64>((void*)v5, 0x0);
                                u64 v8 = At<u64>((void*)v5, 0x8);
                                for (;;) {
                                    u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t7 = (u32)(t6 + 0x1u);
                                    u32 t8 = t6;
                                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t9 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m7;
                                u64 m6;
                                if (v7 == 0) {
                                    m7 = 0x1;
                                    m6 = l11;
                                } else {
                                    u32 v9 = At<u32>((void*)v7, 0x8);
                                    u32 m5;
                                    u64 m4;
                                    if (v9 == 0x3u) {
                                        m5 = 0x0;
                                        m4 = 0x1;
                                    } else {
                                        m5 = 0x1;
                                        m4 = l11;
                                    }
                                    m7 = m5;
                                    m6 = m4;
                                }
                                m9 = v8;
                                m12 = m7;
                                m11 = m6;
                            }
                            m32 = m9;
                            m35 = m12;
                            m34 = m11;
                        } else {
                            u64 v10 = At<u64>((void*)l12, 0x0);
                            u64 v11 = At<u64>((void*)l12, 0x8);
                            u64 t10 = (u64)(v6 << 4);
                            u64 m23;
                            u32 m29;
                            u64 m28;
                            u64 l19 = v5;
                            u64 l20 = t10;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l19, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x0);
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                if (v14 == v10) {
                                    u64 v15 = At<u64>((void*)v13, 0x8);
                                    if (v15 != v11) {
                                        u64 t11 = (u64)(l20 - 0x10ull);
                                        if (l20 != 0x10ull) {
                                            u64 nl19 = (u64)(u64)(u8*)l19 + 0x10;
                                            u64 nl20 = t11;
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            u64 l21 = l8;
                                            for (;;) {
                                                u32 t12 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                u32 t13 = (u32)(t12 + 0x1u);
                                                u32 t14 = t12;
                                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t15 != 0) {
                                                    l21 = (u64)(u64)G_7101825338;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m23 = (u64)(u64)G_7101825338;
                                            m29 = 0x1;
                                            m28 = l11;
                                            break;
                                        }
                                    } else {
                                        u64 t16 = (u64)(v5 + (v6 << 4));
                                        if (l19 == t16) {
                                            u64 l22 = l8;
                                            for (;;) {
                                                u32 t17 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                u32 t18 = (u32)(t17 + 0x1u);
                                                u32 t19 = t17;
                                                u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t20 != 0) {
                                                    l22 = (u64)(u64)G_7101825338;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m23 = (u64)(u64)G_7101825338;
                                            m29 = 0x1;
                                            m28 = l11;
                                            break;
                                        } else {
                                            u64 v16 = At<u64>((void*)l19, 0x0);
                                            u64 v17 = At<u64>((void*)l19, 0x8);
                                            for (;;) {
                                                u32 t21 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t22 = (u32)(t21 + 0x1u);
                                                u32 t23 = t21;
                                                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t24 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            if (v16 == 0) {
                                                m23 = v17;
                                                m29 = 0x1;
                                                m28 = l11;
                                                break;
                                            } else {
                                                u32 v18 = At<u32>((void*)v16, 0x8);
                                                if (v18 == 0x3u) {
                                                    m23 = v17;
                                                    m29 = 0x0;
                                                    m28 = 0x1;
                                                    break;
                                                } else {
                                                    m23 = v17;
                                                    m29 = 0x1;
                                                    m28 = l11;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 t25 = (u64)(l20 - 0x10ull);
                                    if (l20 != 0x10ull) {
                                        u64 nl19 = (u64)(u64)(u8*)l19 + 0x10;
                                        u64 nl20 = t25;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        u64 l23 = l8;
                                        for (;;) {
                                            u32 t26 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                            u32 t27 = (u32)(t26 + 0x1u);
                                            u32 t28 = t26;
                                            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t29 != 0) {
                                                l23 = (u64)(u64)G_7101825338;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m23 = (u64)(u64)G_7101825338;
                                        m29 = 0x1;
                                        m28 = l11;
                                        break;
                                    }
                                }
                            }
                            m32 = m23;
                            m35 = m29;
                            m34 = m28;
                        }
                        u32 m39;
                        for (;;) {
                            u32 t30 = __atomic_load_n((u32*)((u8*)m32 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t31 = (u32)(t30 - 0x1u);
                            u32 t32 = t30;
                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m32 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t33 != 0) {
                                continue;
                            } else {
                                m39 = t31;
                                break;
                            }
                        }
                        u64 m44;
                        u64 m45;
                        if ((s32)m39 <= (s32)0x0u) {
                            u64 v19 = At<u64>((void*)m32, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x8);
                            Pair2 p0 = ((Pair2 (*)(u64))v20)(m32);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            m44 = r0;
                            m45 = y0;
                        } else {
                            m44 = m32;
                            m45 = l9;
                        }
                        if (((m35 >> 0) & 1) == 0) {
                            m52 = m34;
                            break;
                        } else {
                            u64 v21 = At<u64>((void*)v2, 0xC8);
                            u64 v22 = (u64)(s32)At<u32>((void*)v2, 0xC0);
                            u64 t34 = (u64)(v21 + (v22 << 4));
                            if ((u64)(u64)((u8*)l12 + 0x10) != t34) {
                                u64 nl8 = m44;
                                u64 nl9 = m45;
                                u64 nl11 = m34;
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                                l8 = nl8;
                                l9 = nl9;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m52 = m34;
                                break;
                            }
                        }
                    }
                    m62 = m52;
                }
                u32 t35 = (u32)((u32)m62 & 0x1u);
                m67 = t35;
            }
            m74 = m67;
        }
        m153 = m74;
    } else {
        u64 v23 = self->mUnk00;
        u64 v24 = self->mUnk08;
        u64 t36 = (u64)(v1 << 3);
        u32 m146;
        u64 l24 = v0;
        u64 l25 = t36;
        for (;;) {
            u64 v25 = At<u64>((void*)l24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x20);
            if (v26 == v23) {
                u64 v27 = At<u64>((void*)v25, 0x28);
                if (v27 != v24) {
                    u64 t37 = (u64)(l25 - 0x8ull);
                    if (l25 != 0x8ull) {
                        u64 nl24 = (u64)(u64)(u8*)l24 + 0x8;
                        u64 nl25 = t37;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    } else {
                        m146 = 0x0;
                        break;
                    }
                } else {
                    u64 t38 = (u64)(v0 + (v1 << 3));
                    if (l24 == t38) {
                        m146 = 0x0;
                        break;
                    } else {
                        u64 v28 = At<u64>((void*)l24, 0x0);
                        if (v28 == 0) {
                            m146 = 0x0;
                            break;
                        } else {
                            u32 v29 = At<u32>((void*)v28, 0xC0);
                            u64 m141;
                            if (v29 == 0) {
                                m141 = 0x1;
                            } else {
                                u64 v30 = At<u64>((void*)v28, 0xC8);
                                u64 m131;
                                f32 l26 = f0;
                                f32 l27 = f1;
                                f32 l28 = f2;
                                f32 l29 = f3;
                                f32 l30 = f4;
                                f32 l31 = f5;
                                f32 l32 = f6;
                                f32 l33 = f7;
                                u64 l34 = (u64)(u64)self;
                                u64 l35 = (u64)(u64)a1;
                                u64 l36 = l25;
                                u64 l37 = (u64)(u64)a2;
                                u64 l38 = 0x0;
                                u64 l39 = v30;
                                u64 l40 = a3;
                                u64 l41 = a4;
                                u64 l42 = a5;
                                u64 l43 = a6;
                                u64 l44 = a7;
                                for (;;) {
                                    u64 v31 = At<u64>(a2, 0x8);
                                    u64 v32 = (u64)(s32)At<u32>(a2, 0x0);
                                    u64 m110;
                                    u32 m114;
                                    u64 m113;
                                    if ((u32)v32 == 0) {
                                        u64 t39 = (u64)(v31 + (v32 << 4));
                                        u64 m86;
                                        u32 m90;
                                        u64 m89;
                                        if (v31 == t39) {
                                            u64 l45 = l34;
                                            for (;;) {
                                                u32 t40 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                u32 t41 = (u32)(t40 + 0x1u);
                                                u32 t42 = t40;
                                                u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t43 != 0) {
                                                    l45 = (u64)(u64)G_7101825338;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m86 = (u64)(u64)G_7101825338;
                                            m90 = 0x1;
                                            m89 = l38;
                                        } else {
                                            u64 v33 = At<u64>((void*)v31, 0x0);
                                            u64 v34 = At<u64>((void*)v31, 0x8);
                                            for (;;) {
                                                u32 t44 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t45 = (u32)(t44 + 0x1u);
                                                u32 t46 = t44;
                                                u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t47 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u32 m84;
                                            u64 m83;
                                            if (v33 == 0) {
                                                m84 = 0x1;
                                                m83 = l38;
                                            } else {
                                                u32 v35 = At<u32>((void*)v33, 0x8);
                                                u32 m82;
                                                u64 m81;
                                                if (v35 == 0x3u) {
                                                    m82 = 0x0;
                                                    m81 = 0x1;
                                                } else {
                                                    m82 = 0x1;
                                                    m81 = l38;
                                                }
                                                m84 = m82;
                                                m83 = m81;
                                            }
                                            m86 = v34;
                                            m90 = m84;
                                            m89 = m83;
                                        }
                                        m110 = m86;
                                        m114 = m90;
                                        m113 = m89;
                                    } else {
                                        u64 v36 = At<u64>((void*)l39, 0x0);
                                        u64 v37 = At<u64>((void*)l39, 0x8);
                                        u64 t48 = (u64)(v32 << 4);
                                        u64 m101;
                                        u32 m107;
                                        u64 m106;
                                        u64 l46 = v31;
                                        u64 l47 = t48;
                                        for (;;) {
                                            u64 v38 = At<u64>((void*)l46, 0x0);
                                            u64 v39 = At<u64>((void*)v38, 0x0);
                                            u64 v40 = At<u64>((void*)v39, 0x0);
                                            if (v40 == v36) {
                                                u64 v41 = At<u64>((void*)v39, 0x8);
                                                if (v41 != v37) {
                                                    u64 t49 = (u64)(l47 - 0x10ull);
                                                    if (l47 != 0x10ull) {
                                                        u64 nl46 = (u64)(u64)(u8*)l46 + 0x10;
                                                        u64 nl47 = t49;
                                                        l46 = nl46;
                                                        l47 = nl47;
                                                        continue;
                                                    } else {
                                                        u64 l48 = l34;
                                                        for (;;) {
                                                            u32 t50 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                            u32 t51 = (u32)(t50 + 0x1u);
                                                            u32 t52 = t50;
                                                            u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t53 != 0) {
                                                                l48 = (u64)(u64)G_7101825338;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m101 = (u64)(u64)G_7101825338;
                                                        m107 = 0x1;
                                                        m106 = l38;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t54 = (u64)(v31 + (v32 << 4));
                                                    if (l46 == t54) {
                                                        u64 l49 = l34;
                                                        for (;;) {
                                                            u32 t55 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                            u32 t56 = (u32)(t55 + 0x1u);
                                                            u32 t57 = t55;
                                                            u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t58 != 0) {
                                                                l49 = (u64)(u64)G_7101825338;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m101 = (u64)(u64)G_7101825338;
                                                        m107 = 0x1;
                                                        m106 = l38;
                                                        break;
                                                    } else {
                                                        u64 v42 = At<u64>((void*)l46, 0x0);
                                                        u64 v43 = At<u64>((void*)l46, 0x8);
                                                        for (;;) {
                                                            u32 t59 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t60 = (u32)(t59 + 0x1u);
                                                            u32 t61 = t59;
                                                            u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t62 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        if (v42 == 0) {
                                                            m101 = v43;
                                                            m107 = 0x1;
                                                            m106 = l38;
                                                            break;
                                                        } else {
                                                            u32 v44 = At<u32>((void*)v42, 0x8);
                                                            if (v44 == 0x3u) {
                                                                m101 = v43;
                                                                m107 = 0x0;
                                                                m106 = 0x1;
                                                                break;
                                                            } else {
                                                                m101 = v43;
                                                                m107 = 0x1;
                                                                m106 = l38;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 t63 = (u64)(l47 - 0x10ull);
                                                if (l47 != 0x10ull) {
                                                    u64 nl46 = (u64)(u64)(u8*)l46 + 0x10;
                                                    u64 nl47 = t63;
                                                    l46 = nl46;
                                                    l47 = nl47;
                                                    continue;
                                                } else {
                                                    u64 l50 = l34;
                                                    for (;;) {
                                                        u32 t64 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                        u32 t65 = (u32)(t64 + 0x1u);
                                                        u32 t66 = t64;
                                                        u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t67 != 0) {
                                                            l50 = (u64)(u64)G_7101825338;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m101 = (u64)(u64)G_7101825338;
                                                    m107 = 0x1;
                                                    m106 = l38;
                                                    break;
                                                }
                                            }
                                        }
                                        m110 = m101;
                                        m114 = m107;
                                        m113 = m106;
                                    }
                                    u32 m118;
                                    for (;;) {
                                        u32 t68 = __atomic_load_n((u32*)((u8*)m110 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t69 = (u32)(t68 - 0x1u);
                                        u32 t70 = t68;
                                        u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m110 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t71 != 0) {
                                            continue;
                                        } else {
                                            m118 = t69;
                                            break;
                                        }
                                    }
                                    u64 m123;
                                    u64 m124;
                                    if ((s32)m118 <= (s32)0x0u) {
                                        u64 v45 = At<u64>((void*)m110, 0x0);
                                        u64 v46 = At<u64>((void*)v45, 0x8);
                                        Pair2 p1 = ((Pair2 (*)(u64))v46)(m110);
                                        u64 r1 = p1.x;
                                        u64 y1 = p1.y;
                                        m123 = r1;
                                        m124 = y1;
                                    } else {
                                        m123 = m110;
                                        m124 = l35;
                                    }
                                    if (((m114 >> 0) & 1) == 0) {
                                        m131 = m113;
                                        break;
                                    } else {
                                        u64 v47 = At<u64>((void*)v28, 0xC8);
                                        u64 v48 = (u64)(s32)At<u32>((void*)v28, 0xC0);
                                        u64 t72 = (u64)(v47 + (v48 << 4));
                                        if ((u64)(u64)((u8*)l39 + 0x10) != t72) {
                                            u64 nl34 = m123;
                                            u64 nl35 = m124;
                                            u64 nl38 = m113;
                                            u64 nl39 = (u64)(u64)(u8*)l39 + 0x10;
                                            l34 = nl34;
                                            l35 = nl35;
                                            l38 = nl38;
                                            l39 = nl39;
                                            continue;
                                        } else {
                                            m131 = m113;
                                            break;
                                        }
                                    }
                                }
                                m141 = m131;
                            }
                            u32 t73 = (u32)((u32)m141 & 0x1u);
                            m146 = t73;
                            break;
                        }
                    }
                }
            } else {
                u64 t74 = (u64)(l25 - 0x8ull);
                if (l25 != 0x8ull) {
                    u64 nl24 = (u64)(u64)(u8*)l24 + 0x8;
                    u64 nl25 = t74;
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                } else {
                    m146 = 0x0;
                    break;
                }
            }
        }
        m153 = m146;
    }
    return m153;
}
