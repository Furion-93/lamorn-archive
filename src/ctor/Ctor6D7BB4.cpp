// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern f32 G_7101989AD8 __asm__("g_7101989AD8");

struct Obj6D7BB4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x74];
    u8 mUnk94;  // 0x94
};

u64 Fn_71006D7BB4(Obj6D7BB4* self, u8* a1) __asm__("Fn_71006D7BB4");

// 0x71006D7BB4
u64 Fn_71006D7BB4(Obj6D7BB4* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u32 v1 = self->mUnk18;
    u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
    u64 v2 = At<u64>((void*)t3, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    ((void (*)(u64))v4)(v2);
    u64 v5 = At<u64>((void*)v2, 0x20);
    u64 v6 = At<u64>((void*)v5, 0x90);
    u32 v7 = At<u32>((void*)v6, 0xC);
    u64 v8 = At<u64>((void*)v0, 0x30);
    u64 v9 = At<u64>((void*)v0, 0x38);
    f32 m54;
    f32 m56;
    f32 m55;
    u64 m59;
    if (v8 == v9) {
        u64 v10 = At<u64>((void*)v0, 0x570);
        u64 v11 = At<u64>((void*)v0, 0x568);
        f32 m14;
        f32 m16;
        f32 m15;
        u64 m19;
        u64 l0 = v11;
        for (;;) {
            if (l0 == v10) {
                u64 v12 = At<u64>((void*)v0, 0xAA8);
                u64 v13 = At<u64>((void*)v0, 0xAA0);
                f32 m4;
                f32 m6;
                f32 m5;
                u64 m9;
                u64 l1 = v13;
                for (;;) {
                    if (l1 == v12) {
                        u64 v14 = G_7101822E08;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 + 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m4 = 1.0f;
                        m6 = 0.0f;
                        m5 = 0.0f;
                        m9 = v14;
                        break;
                    } else {
                        u64 v15 = At<u64>((void*)l1, 0x10);
                        u32 v16 = At<u32>((void*)v15, 0xC);
                        if (v16 == v7) {
                            u64 v17 = At<u64>((void*)l1, 0x18);
                            for (;;) {
                                u32 t8 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t9 = (u32)(t8 + 0x1u);
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            f32 v18 = At<f32>((void*)v15, 0x4C);
                            f32 v19 = At<f32>((void*)v15, 0x5C);
                            f32 v20 = At<f32>((void*)v15, 0x6C);
                            m4 = v19;
                            m6 = v18;
                            m5 = v20;
                            m9 = v17;
                            break;
                        } else {
                            u64 v21 = At<u64>((void*)l1, 0x8);
                            l1 = v21;
                            continue;
                        }
                    }
                }
                m14 = m4;
                m16 = m6;
                m15 = m5;
                m19 = m9;
                break;
            } else {
                u64 v22 = At<u64>((void*)l0, 0x10);
                u32 v23 = At<u32>((void*)v22, 0xC);
                if (v23 == v7) {
                    u64 v24 = At<u64>((void*)l0, 0x18);
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 + 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    f32 v25 = At<f32>((void*)v22, 0x4C);
                    f32 v26 = At<f32>((void*)v22, 0x5C);
                    f32 v27 = At<f32>((void*)v22, 0x6C);
                    m14 = v26;
                    m16 = v25;
                    m15 = v27;
                    m19 = v24;
                    break;
                } else {
                    u64 v28 = At<u64>((void*)l0, 0x8);
                    l0 = v28;
                    continue;
                }
            }
        }
        m54 = m14;
        m56 = m16;
        m55 = m15;
        m59 = m19;
    } else {
        f32 m46;
        f32 m48;
        f32 m47;
        u64 m51;
        u64 l2 = v8;
        for (;;) {
            u64 v29 = At<u64>((void*)l2, 0x10);
            u32 v30 = At<u32>((void*)v29, 0xC);
            if (v30 == v7) {
                u64 v31 = At<u64>((void*)l2, 0x18);
                for (;;) {
                    u32 t16 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t17 = (u32)(t16 + 0x1u);
                    u32 t18 = t16;
                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t19 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                f32 v32 = At<f32>((void*)v29, 0x4C);
                f32 v33 = At<f32>((void*)v29, 0x5C);
                f32 v34 = At<f32>((void*)v29, 0x6C);
                m46 = v33;
                m48 = v32;
                m47 = v34;
                m51 = v31;
                break;
            } else {
                u64 v35 = At<u64>((void*)l2, 0x8);
                if (v35 != v9) {
                    l2 = v35;
                    continue;
                } else {
                    u64 v36 = At<u64>((void*)v0, 0x570);
                    u64 v37 = At<u64>((void*)v0, 0x568);
                    f32 m38;
                    f32 m40;
                    f32 m39;
                    u64 m43;
                    u64 l3 = v37;
                    for (;;) {
                        if (l3 == v36) {
                            u64 v38 = At<u64>((void*)v0, 0xAA8);
                            u64 v39 = At<u64>((void*)v0, 0xAA0);
                            f32 m28;
                            f32 m30;
                            f32 m29;
                            u64 m33;
                            u64 l4 = v39;
                            for (;;) {
                                if (l4 == v38) {
                                    u64 v40 = G_7101822E08;
                                    for (;;) {
                                        u32 t20 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t21 = (u32)(t20 + 0x1u);
                                        u32 t22 = t20;
                                        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t23 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m28 = 1.0f;
                                    m30 = 0.0f;
                                    m29 = 0.0f;
                                    m33 = v40;
                                    break;
                                } else {
                                    u64 v41 = At<u64>((void*)l4, 0x10);
                                    u32 v42 = At<u32>((void*)v41, 0xC);
                                    if (v42 == v7) {
                                        u64 v43 = At<u64>((void*)l4, 0x18);
                                        for (;;) {
                                            u32 t24 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t25 = (u32)(t24 + 0x1u);
                                            u32 t26 = t24;
                                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t27 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        f32 v44 = At<f32>((void*)v41, 0x4C);
                                        f32 v45 = At<f32>((void*)v41, 0x5C);
                                        f32 v46 = At<f32>((void*)v41, 0x6C);
                                        m28 = v45;
                                        m30 = v44;
                                        m29 = v46;
                                        m33 = v43;
                                        break;
                                    } else {
                                        u64 v47 = At<u64>((void*)l4, 0x8);
                                        l4 = v47;
                                        continue;
                                    }
                                }
                            }
                            m38 = m28;
                            m40 = m30;
                            m39 = m29;
                            m43 = m33;
                            break;
                        } else {
                            u64 v48 = At<u64>((void*)l3, 0x10);
                            u32 v49 = At<u32>((void*)v48, 0xC);
                            if (v49 == v7) {
                                u64 v50 = At<u64>((void*)l3, 0x18);
                                for (;;) {
                                    u32 t28 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t29 = (u32)(t28 + 0x1u);
                                    u32 t30 = t28;
                                    u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t31 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                f32 v51 = At<f32>((void*)v48, 0x4C);
                                f32 v52 = At<f32>((void*)v48, 0x5C);
                                f32 v53 = At<f32>((void*)v48, 0x6C);
                                m38 = v52;
                                m40 = v51;
                                m39 = v53;
                                m43 = v50;
                                break;
                            } else {
                                u64 v54 = At<u64>((void*)l3, 0x8);
                                l3 = v54;
                                continue;
                            }
                        }
                    }
                    m46 = m38;
                    m48 = m40;
                    m47 = m39;
                    m51 = m43;
                    break;
                }
            }
        }
        m54 = m46;
        m56 = m48;
        m55 = m47;
        m59 = m51;
    }
    u32 v55 = self->mUnk18;
    u64 t32 = (u64)((u64)v55 & 0x1FFFFull);
    u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
    u64 v56 = At<u64>((void*)t34, 0x0);
    u64 v57 = At<u64>((void*)v56, 0x0);
    u64 v58 = At<u64>((void*)v57, 0x10);
    ((void (*)(u64))v58)(v56);
    f32 v59 = G_7101989AD8;
    f32 v60 = G_71013BED30;
    u32 m72;
    f32 m70;
    f32 m71;
    if (v59 > v60) {
        m72 = 0x0;
        m70 = v59;
        m71 = v60;
    } else {
        u64 v61 = At<u64>((void*)v56, 0x20);
        f32 t35 = __builtin_fabsf(v59);
        u64 v62 = At<u64>((void*)v61, 0x38);
        f32 v63 = At<f32>((void*)v62, 0x4);
        f32 v64 = At<f32>((void*)v62, 0x14);
        f32 v65 = At<f32>((void*)v62, 0x24);
        f32 t36 = m54 * v64;
        f32 t37 = __builtin_elementwise_fma(v63, m56, t36);
        f32 t38 = __builtin_elementwise_fma(v65, m55, t37);
        f32 m62;
        if (t35 <= v60) {
            m62 = v59;
        } else {
            f32 v66 = G_71013BEE04;
            f32 v67 = G_71013BEC34;
            f32 t39 = v59 * v66;
            f32 t40 = __builtin_bit_cast(f32, (u32)(t39 != t39 ? 0 : t39 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t39 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t39));
            f32 t41 = (f32)__builtin_bit_cast(s32, t40);
            f32 t42 = __builtin_elementwise_fma(t41, v67, v59);
            f32 t43 = t42 + v67;
            f32 v68 = G_71013BE478;
            f32 v69 = G_71013BEB2C;
            f32 t44 = t42 + v68;
            f32 t45 = t42 + v69;
            f32 t46 = v69 - t42;
            f32 t47 = (t46 >= 0.0f) ? t44 : t42;
            f32 t48 = (t45 >= 0.0f) ? t43 : t47;
            m62 = t48;
        }
        f32 t49 = m62 * m62;
        f32 t50 = v64 * v64;
        f32 v70 = G_71013BE5A4;
        f32 t51 = __builtin_elementwise_fma(v63, v63, t50);
        f32 v71 = G_71013BE69C;
        f32 t52 = __builtin_elementwise_fma(v65, v65, t51);
        f32 t53 = m54 * m54;
        f32 t54 = __builtin_elementwise_fma(m56, m56, t53);
        f32 t55 = t49 * t49;
        f32 t56 = __builtin_elementwise_fma(t49, v70, 1.0f);
        f32 t57 = __builtin_elementwise_fma(m55, m55, t54);
        f32 t58 = __builtin_elementwise_fma(t55, v71, t56);
        f32 t59 = t49 * t55;
        f32 v72 = G_71013BE6E4;
        f32 t60 = __builtin_elementwise_fma(t59, v72, t58);
        f32 t61 = t49 * t59;
        f32 v73 = G_71013BEF78;
        f32 t62 = -(t38 * t38);
        f32 t63 = __builtin_elementwise_fma(t61, v73, t60);
        f32 t64 = t38 * t38;
        f32 t65 = (t38 >= 0.0f) ? t64 : t62;
        f32 t66 = t63 * t63;
        f32 t67 = -(t63 * t63);
        f32 t68 = (t63 >= 0.0f) ? t66 : t67;
        f32 t69 = t52 * t68;
        f32 t70 = t57 * t69;
        u32 t71 = (u32)((!(t65 > t70)) ? 1 : 0);
        m72 = t71;
        m70 = t68;
        m71 = t69;
    }
    self->mUnk94 = (u8)m72;
    u32 v74 = self->mUnk1C;
    u64 t72 = (u64)((u64)v74 & 0x1FFFFull);
    u64 t74 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t72];
    u64 v75 = At<u64>((void*)t74, 0x0);
    u64 v76 = At<u64>((void*)v75, 0x0);
    u64 v77 = At<u64>((void*)v76, 0x10);
    u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v77)(v75, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m70, m71, JUNK_S(6), JUNK_S(7));
    u32 v78 = (u32)self->mUnk94;
    u32 t75 = (u32)(v78 ^ 0x1u);
    At<u8>((void*)v75, 0xB8) = (u8)t75;
    u32 m74;
    for (;;) {
        u32 t76 = __atomic_load_n((u32*)((u8*)m59 + 0x8), __ATOMIC_ACQUIRE);
        u32 t77 = (u32)(t76 - 0x1u);
        u32 t78 = t76;
        u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m59 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t79 != 0) {
            continue;
        } else {
            m74 = t77;
            break;
        }
    }
    if ((s32)m74 <= (s32)0x0u) {
        u64 v79 = At<u64>((void*)m59, 0x0);
        u64 v80 = At<u64>((void*)v79, 0x8);
        return ((u64 (*)(u64, u64))v80)(m59, v80);
    } else {
        return r2;
    }
}
