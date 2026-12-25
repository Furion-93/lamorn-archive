// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern f32 G_710182A050 __asm__("g_710182A050");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710182C858 __asm__("g_710182C858");
extern u8 G_710182C860 __asm__("g_710182C860");
void Fn_7100102460() __asm__("Fn_7100102460");
void Fn_7100113050(void*, u64) __asm__("Fn_7100113050");
u64 Fn_AllLoadedB3D5F0(void*, u64) __asm__("_Z15AllLoadedB3D5F0PKjj");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjB3D3C0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
};

u32 InitB3D3C0(ObjB3D3C0* self, u8* a1, u64 a2);

// 0x7100B3D3C0
u32 InitB3D3C0(ObjB3D3C0* self, u8* a1, u64 a2) {
    Fn_nn_os();
    u64 xj0_0 = JUNK_X(0);
    u64 t0 = (u64)((u64)a2 & 0xFF00000000ull);
    u32 m205;
    u64 l0 = xj0_0;
    for (;;) {
        if (t0 != 0) {
            f32 t1 = __builtin_bit_cast(f32, (u32)a2);
            u64 r1 = Fn_nn_os();
            u64 t2 = (u64)(r1 - l0);
            f32 t3 = (f32)(s64)t2;
            f32 v0 = G_710182A050;
            f32 t4 = v0 * t3;
            if (!(t4 < t1)) {
                m205 = 0x1;
                break;
            } else {
                u32 v1 = self->mUnk08;
                if (v1 >= 0x3u) {
                    if (v1 == 0x3u) {
                        u64 r2 = Fn_AllLoadedB3D5F0((u8*)self + 0x28, 0x1);
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            u64 v2 = G_710182C858;
                            if (v2 == 0) {
                                Fn_7100102460();
                            } else {
                                u32 v3 = (u32)G_710182C860;
                                if (!(v3 != 0)) {
                                    Fn_7100102460();
                                }
                            }
                            m205 = 0x0;
                            break;
                        } else {
                            Fn_7100113050((u8*)self + 0x28, 0x1);
                            self->mUnk28 = 0xFFFFFFFF;
                            self->mUnk08 = 0x4;
                            continue;
                        }
                    } else {
                        if (v1 == 0x4u) {
                            u64 v4 = self->mUnk18;
                            if (v4 != 0) {
                                u64 v5 = At<u64>((void*)v4, 0x0);
                                u64 v6 = At<u64>((void*)v5, 0x28);
                                ((void (*)(u64, f32, f32))v6)(v4, t4, v0);
                                u64 v7 = self->mUnk18;
                                u64 v8 = At<u64>((void*)v7, 0x0);
                                u64 v9 = At<u64>((void*)v8, 0x10);
                                ((void (*)(u64))v9)(v7);
                                for (;;) {
                                    u32 t5 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t6 = (u32)(t5 + 0x1u);
                                    u32 t7 = t5;
                                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t8 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v10 = self->mUnk18;
                                if (!(v10 == 0)) {
                                    u64 v11 = At<u64>(self, 0x20);
                                    u32 m7;
                                    for (;;) {
                                        u32 t9 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t10 = (u32)(t9 - 0x1u);
                                        u32 t11 = t9;
                                        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t12 != 0) {
                                            continue;
                                        } else {
                                            m7 = t10;
                                            break;
                                        }
                                    }
                                    if ((s32)m7 <= (s32)0x0u) {
                                        u64 v12 = At<u64>(self, 0x20);
                                        u64 v13 = At<u64>((void*)v12, 0x0);
                                        u64 v14 = At<u64>((void*)v13, 0x8);
                                        ((void (*)(u64))v14)(v12);
                                    }
                                    self->mUnk18 = 0x0;
                                    At<void*>(self, 0x20) = G_7101825338;
                                    for (;;) {
                                        u32 t13 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                        u32 t14 = (u32)(t13 + 0x1u);
                                        u32 t15 = t13;
                                        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t16 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u32 m26;
                                for (;;) {
                                    u32 t17 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t18 = (u32)(t17 - 0x1u);
                                    u32 t19 = t17;
                                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t20 != 0) {
                                        continue;
                                    } else {
                                        m26 = t18;
                                        break;
                                    }
                                }
                                if (!((s32)m26 > (s32)0x0u)) {
                                    u64 v15 = At<u64>(G_7101825338, 0);
                                    u64 v16 = At<u64>((void*)v15, 0x8);
                                    ((void (*)(void*))v16)(G_7101825338);
                                }
                            }
                            u64 v17 = self->mUnk10;
                            u64 m51;
                            if (v17 != 0) {
                                self->mUnk10 = 0x0;
                                u64 v18 = G_710182C358;
                                u64 v19 = G_710182C348;
                                u64 t21 = (u64)(v17 - v19);
                                u64 t22 = (u64)(t21 >> 17);
                                u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
                                u64 t24 = (u64)((u8*)v18) + t23;
                                u64 v20 = At<u64>((void*)t24, 0x0);
                                u64 v21 = G_710182C368;
                                u64 t25 = (u64)((v20 == 0x0ull) ? v21 : v20);
                                u64 m45;
                                if (t25 == 0) {
                                    m45 = v17;
                                } else {
                                    u64 v22 = At<u64>((void*)t25, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0x30);
                                    Pair2 p10 = ((Pair2 (*)(u64, u64, f32, f32))v23)(t25, v17, JUNK_S(0), JUNK_S(1));
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    m45 = y10;
                                }
                                m51 = m45;
                            } else {
                                m51 = v17;
                            }
                            if (!((u64)a1 == 0)) {
                                u64 v24 = At<u64>(a1, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x8);
                                ((void (*)(void*, u64, f32, f32))v25)(a1, m51, JUNK_S(0), JUNK_S(1));
                            }
                        }
                        m205 = 0x1;
                        break;
                    }
                } else {
                    u64 v26 = self->mUnk18;
                    if (v26 != 0) {
                        u64 v27 = At<u64>((void*)v26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x28);
                        ((void (*)(u64, f32, f32))v28)(v26, t4, v0);
                        u64 v29 = self->mUnk18;
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x10);
                        ((void (*)(u64))v31)(v29);
                        for (;;) {
                            u32 t26 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t27 = (u32)(t26 + 0x1u);
                            u32 t28 = t26;
                            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t29 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v32 = self->mUnk18;
                        if (!(v32 == 0)) {
                            u64 v33 = At<u64>(self, 0x20);
                            u32 m70;
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 - 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    m70 = t31;
                                    break;
                                }
                            }
                            if ((s32)m70 <= (s32)0x0u) {
                                u64 v34 = At<u64>(self, 0x20);
                                u64 v35 = At<u64>((void*)v34, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x8);
                                ((void (*)(u64))v36)(v34);
                            }
                            self->mUnk18 = 0x0;
                            At<void*>(self, 0x20) = G_7101825338;
                            for (;;) {
                                u32 t34 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t35 = (u32)(t34 + 0x1u);
                                u32 t36 = t34;
                                u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t37 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 m89;
                        for (;;) {
                            u32 t38 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t39 = (u32)(t38 - 0x1u);
                            u32 t40 = t38;
                            u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t41 != 0) {
                                continue;
                            } else {
                                m89 = t39;
                                break;
                            }
                        }
                        if (!((s32)m89 > (s32)0x0u)) {
                            u64 v37 = At<u64>(G_7101825338, 0);
                            u64 v38 = At<u64>((void*)v37, 0x8);
                            ((void (*)(void*))v38)(G_7101825338);
                        }
                    }
                    u64 v39 = self->mUnk10;
                    u64 m114;
                    if (v39 != 0) {
                        self->mUnk10 = 0x0;
                        u64 v40 = G_710182C358;
                        u64 v41 = G_710182C348;
                        u64 t42 = (u64)(v39 - v41);
                        u64 t43 = (u64)(t42 >> 17);
                        u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                        u64 t45 = (u64)((u8*)v40) + t44;
                        u64 v42 = At<u64>((void*)t45, 0x0);
                        u64 v43 = G_710182C368;
                        u64 t46 = (u64)((v42 == 0x0ull) ? v43 : v42);
                        u64 m108;
                        if (t46 == 0) {
                            m108 = v39;
                        } else {
                            u64 v44 = At<u64>((void*)t46, 0x0);
                            u64 v45 = At<u64>((void*)v44, 0x30);
                            Pair2 p16 = ((Pair2 (*)(u64, u64, f32, f32))v45)(t46, v39, JUNK_S(0), JUNK_S(1));
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            m108 = y16;
                        }
                        m114 = m108;
                    } else {
                        m114 = v39;
                    }
                    if (!((u64)(u64)a1 == 0)) {
                        u64 v46 = At<u64>(a1, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x8);
                        ((void (*)(void*, u64, f32, f32))v47)(a1, m114, JUNK_S(0), JUNK_S(1));
                    }
                    m205 = 0x1;
                    break;
                }
            }
        } else {
            u32 v48 = self->mUnk08;
            if (v48 >= 0x3u) {
                if (v48 == 0x3u) {
                    u64 r18 = Fn_AllLoadedB3D5F0((u8*)self + 0x28, 0x1);
                    if ((((u32)r18 >> 0) & 1) == 0) {
                        u64 v49 = G_710182C858;
                        if (v49 == 0) {
                            Fn_7100102460();
                        } else {
                            u32 v50 = (u32)G_710182C860;
                            if (!(v50 != 0)) {
                                Fn_7100102460();
                            }
                        }
                        m205 = 0x0;
                        break;
                    } else {
                        Fn_7100113050((u8*)self + 0x28, 0x1);
                        self->mUnk28 = 0xFFFFFFFF;
                        self->mUnk08 = 0x4;
                        continue;
                    }
                } else {
                    if (v48 == 0x4u) {
                        u64 v51 = self->mUnk18;
                        if (v51 != 0) {
                            u64 v52 = At<u64>((void*)v51, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x28);
                            ((void (*)(u64))v53)(v51);
                            u64 v54 = self->mUnk18;
                            u64 v55 = At<u64>((void*)v54, 0x0);
                            u64 v56 = At<u64>((void*)v55, 0x10);
                            ((void (*)(u64))v56)(v54);
                            for (;;) {
                                u32 t47 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t48 = (u32)(t47 + 0x1u);
                                u32 t49 = t47;
                                u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t50 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v57 = self->mUnk18;
                            if (!(v57 == 0)) {
                                u64 v58 = At<u64>(self, 0x20);
                                u32 m129;
                                for (;;) {
                                    u32 t51 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t52 = (u32)(t51 - 0x1u);
                                    u32 t53 = t51;
                                    u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t54 != 0) {
                                        continue;
                                    } else {
                                        m129 = t52;
                                        break;
                                    }
                                }
                                if ((s32)m129 <= (s32)0x0u) {
                                    u64 v59 = At<u64>(self, 0x20);
                                    u64 v60 = At<u64>((void*)v59, 0x0);
                                    u64 v61 = At<u64>((void*)v60, 0x8);
                                    ((void (*)(u64))v61)(v59);
                                }
                                self->mUnk18 = 0x0;
                                At<void*>(self, 0x20) = G_7101825338;
                                for (;;) {
                                    u32 t55 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t56 = (u32)(t55 + 0x1u);
                                    u32 t57 = t55;
                                    u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t58 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 m148;
                            for (;;) {
                                u32 t59 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t60 = (u32)(t59 - 0x1u);
                                u32 t61 = t59;
                                u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t62 != 0) {
                                    continue;
                                } else {
                                    m148 = t60;
                                    break;
                                }
                            }
                            if (!((s32)m148 > (s32)0x0u)) {
                                u64 v62 = At<u64>(G_7101825338, 0);
                                u64 v63 = At<u64>((void*)v62, 0x8);
                                ((void (*)(void*))v63)(G_7101825338);
                            }
                        }
                        u64 v64 = self->mUnk10;
                        u64 m160;
                        if (v64 != 0) {
                            self->mUnk10 = 0x0;
                            u64 v65 = G_710182C358;
                            u64 v66 = G_710182C348;
                            u64 t63 = (u64)(v64 - v66);
                            u64 t64 = (u64)(t63 >> 17);
                            u64 t65 = (u64)(t64 & 0x7FFFFFFFFFF8ull);
                            u64 t66 = (u64)((u8*)v65) + t65;
                            u64 v67 = At<u64>((void*)t66, 0x0);
                            u64 v68 = G_710182C368;
                            u64 t67 = (u64)((v67 == 0x0ull) ? v68 : v67);
                            u64 m158;
                            if (t67 == 0) {
                                m158 = v64;
                            } else {
                                u64 v69 = At<u64>((void*)t67, 0x0);
                                u64 v70 = At<u64>((void*)v69, 0x30);
                                Pair2 p26 = ((Pair2 (*)(u64, u64))v70)(t67, v64);
                                u64 r26 = p26.x;
                                u64 y26 = p26.y;
                                m158 = y26;
                            }
                            m160 = m158;
                        } else {
                            m160 = v64;
                        }
                        if (!((u64)(u64)a1 == 0)) {
                            u64 v71 = At<u64>(a1, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x8);
                            ((void (*)(void*, u64))v72)(a1, m160);
                        }
                    }
                    m205 = 0x1;
                    break;
                }
            } else {
                u64 v73 = self->mUnk18;
                if (v73 != 0) {
                    u64 v74 = At<u64>((void*)v73, 0x0);
                    u64 v75 = At<u64>((void*)v74, 0x28);
                    ((void (*)(u64))v75)(v73);
                    u64 v76 = self->mUnk18;
                    u64 v77 = At<u64>((void*)v76, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x10);
                    ((void (*)(u64))v78)(v76);
                    for (;;) {
                        u32 t68 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t69 = (u32)(t68 + 0x1u);
                        u32 t70 = t68;
                        u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t71 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v79 = self->mUnk18;
                    if (!(v79 == 0)) {
                        u64 v80 = At<u64>(self, 0x20);
                        u32 m170;
                        for (;;) {
                            u32 t72 = __atomic_load_n((u32*)((u8*)v80 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t73 = (u32)(t72 - 0x1u);
                            u32 t74 = t72;
                            u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v80 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t75 != 0) {
                                continue;
                            } else {
                                m170 = t73;
                                break;
                            }
                        }
                        if ((s32)m170 <= (s32)0x0u) {
                            u64 v81 = At<u64>(self, 0x20);
                            u64 v82 = At<u64>((void*)v81, 0x0);
                            u64 v83 = At<u64>((void*)v82, 0x8);
                            ((void (*)(u64))v83)(v81);
                        }
                        self->mUnk18 = 0x0;
                        At<void*>(self, 0x20) = G_7101825338;
                        for (;;) {
                            u32 t76 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t77 = (u32)(t76 + 0x1u);
                            u32 t78 = t76;
                            u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t79 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 m189;
                    for (;;) {
                        u32 t80 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t81 = (u32)(t80 - 0x1u);
                        u32 t82 = t80;
                        u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t83 != 0) {
                            continue;
                        } else {
                            m189 = t81;
                            break;
                        }
                    }
                    if (!((s32)m189 > (s32)0x0u)) {
                        u64 v84 = At<u64>(G_7101825338, 0);
                        u64 v85 = At<u64>((void*)v84, 0x8);
                        ((void (*)(void*))v85)(G_7101825338);
                    }
                }
                u64 v86 = self->mUnk10;
                u64 m201;
                if (v86 != 0) {
                    self->mUnk10 = 0x0;
                    u64 v87 = G_710182C358;
                    u64 v88 = G_710182C348;
                    u64 t84 = (u64)(v86 - v88);
                    u64 t85 = (u64)(t84 >> 17);
                    u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);
                    u64 t87 = (u64)((u8*)v87) + t86;
                    u64 v89 = At<u64>((void*)t87, 0x0);
                    u64 v90 = G_710182C368;
                    u64 t88 = (u64)((v89 == 0x0ull) ? v90 : v89);
                    u64 m199;
                    if (t88 == 0) {
                        m199 = v86;
                    } else {
                        u64 v91 = At<u64>((void*)t88, 0x0);
                        u64 v92 = At<u64>((void*)v91, 0x30);
                        Pair2 p32 = ((Pair2 (*)(u64, u64))v92)(t88, v86);
                        u64 r32 = p32.x;
                        u64 y32 = p32.y;
                        m199 = y32;
                    }
                    m201 = m199;
                } else {
                    m201 = v86;
                }
                if (!((u64)(u64)a1 == 0)) {
                    u64 v93 = At<u64>(a1, 0x0);
                    u64 v94 = At<u64>((void*)v93, 0x8);
                    ((void (*)(void*, u64))v94)(a1, m201);
                }
                m205 = 0x1;
                break;
            }
        }
    }
    return m205;
}
