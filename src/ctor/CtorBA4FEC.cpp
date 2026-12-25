// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822EE0[];  // GOT entry 0x7101822EE0
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u64 G_710182C858 __asm__("g_710182C858");
extern u8 G_710182C860 __asm__("g_710182C860");
extern u64 G_710182CAF8 __asm__("g_710182CAF8");
void Fn_7100102460() __asm__("Fn_7100102460");
void Fn_7100113050(void*, u32) __asm__("Fn_7100113050");
u64 Fn_AllLoadedB3D5F0(void*, u64) __asm__("_Z15AllLoadedB3D5F0PKjj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_nn_os(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct ObjBA4FEC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 InitBA4FEC(ObjBA4FEC* self, u8* a1);

// 0x7100BA4FEC
u32 InitBA4FEC(ObjBA4FEC* self, u8* a1) {
    u64 v0 = self->mUnk18;
    u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
    u32 m174;
    if (t0 != 0x9u) {
        u32 m168;
        if (t0 > 0xBu) {
            m168 = 0x1;
        } else {
            u32 m160;
            switch (t0) {
            case 0:
            case 1:
            case 3:
            case 4:
            case 11:
                {
                    u64 v1 = self->mUnk08;
                    if (v1 != 0) {
                        u64 v2 = At<u64>((void*)v1, 0x0);
                        u64 v3 = At<u64>((void*)v2, 0x28);
                        ((void (*)(u64))v3)(v1);
                        u64 v4 = self->mUnk08;
                        u64 v5 = At<u64>((void*)v4, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        ((void (*)(u64))v6)(v4);
                        for (;;) {
                            u32 t1 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t2 = (u32)(t1 + 0x1u);
                            u32 t3 = t1;
                            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t4 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v7 = self->mUnk08;
                        if (!(v7 == 0)) {
                            u64 v8 = At<u64>(self, 0x10);
                            u32 m3;
                            for (;;) {
                                u32 t5 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t6 = (u32)(t5 - 0x1u);
                                u32 t7 = t5;
                                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t8 != 0) {
                                    continue;
                                } else {
                                    m3 = t6;
                                    break;
                                }
                            }
                            if ((s32)m3 <= (s32)0x0u) {
                                u64 v9 = At<u64>(self, 0x10);
                                u64 v10 = At<u64>((void*)v9, 0x0);
                                u64 v11 = At<u64>((void*)v10, 0x8);
                                ((void (*)(u64))v11)(v9);
                            }
                            self->mUnk08 = 0x0;
                            At<void*>(self, 0x10) = G_7101825338;
                            for (;;) {
                                u32 t9 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t10 = (u32)(t9 + 0x1u);
                                u32 t11 = t9;
                                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t12 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 m22;
                        for (;;) {
                            u32 t13 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t14 = (u32)(t13 - 0x1u);
                            u32 t15 = t13;
                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t16 != 0) {
                                continue;
                            } else {
                                m22 = t14;
                                break;
                            }
                        }
                        if (!((s32)m22 > (s32)0x0u)) {
                            u64 v12 = At<u64>(G_7101825338, 0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            ((void (*)(void*))v13)(G_7101825338);
                        }
                    }
                    u64 v14 = G_710182CAF8;
                    u64 v15 = At<u64>((void*)v14, 0x10);
                    u64 t17 = (u64)(v15 + 0x2004ull);
                    u32 t18 = __atomic_load_n((u32*)((u8*)v15 + 0x2000), __ATOMIC_ACQUIRE);
                    u32 t19 = __atomic_load_n((u32*)((u8*)t17), __ATOMIC_ACQUIRE);
                    u32 t20 = (u32)(t18 + 0x1u);
                    u32 t21 = (u32)(t20 & 0x3FFu);
                    if (!(t21 == t19)) {
                        u64 v16 = self->mUnk18;
                        u32 t22 = (__atomic_store_n((u32*)((u8*)v16 + 0x8), 0x9, __ATOMIC_RELEASE), 0u);
                        u64 v17 = self->mUnk18;
                        u64 v18 = self->mUnk20;
                        for (;;) {
                            u32 t23 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t24 = (u32)(t23 + 0x1u);
                            u32 t25 = t23;
                            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t26 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 r4 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        u64 v19 = (u64)Got_7101822EE0;
                        At<u64>((void*)r4, 0x10) = v18;
                        At<void*>((void*)r4, 0x0) = (u8*)v19 + 0x10;
                        At<u64>((void*)r4, 0x8) = v17;
                        for (;;) {
                            u32 t27 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t28 = (u32)(t27 + 0x1u);
                            u32 t29 = t27;
                            u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t30 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<u64>((void*)r4, 0x18) = (u64)(u64)a1;
                        u32 m39;
                        for (;;) {
                            u32 t31 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t32 = (u32)(t31 - 0x1u);
                            u32 t33 = t31;
                            u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t34 != 0) {
                                continue;
                            } else {
                                m39 = t32;
                                break;
                            }
                        }
                        if ((s32)m39 <= (s32)0x0u) {
                            u64 v20 = At<u64>((void*)v18, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x8);
                            ((void (*)(u64))v21)(v18);
                        }
                        u64 v22 = G_710182CAF8;
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u32 t35 = __atomic_load_n((u32*)((u8*)v23 + 0x2000), __ATOMIC_ACQUIRE);
                        u64 t36 = (u64)((u8*)v23) + ((u64)(u32)t35 << 3);
                        At<u64>((void*)t36, 0x0) = r4;
                        u32 t37 = __atomic_load_n((u32*)((u8*)v23 + 0x2000), __ATOMIC_ACQUIRE);
                        u32 t38 = (u32)(t37 + 0x1u);
                        u32 t39 = (u32)(t38 & 0x3FFu);
                        u32 t40 = (__atomic_store_n((u32*)((u8*)v23 + 0x2000), t39, __ATOMIC_RELEASE), 0u);
                        u64 v24 = G_710182CAF8;
                        u64 v25 = At<u64>((void*)v24, 0x30);
                        Fn_nn_os(v25);
                    }
                    m160 = 0x0;
                }
                break;
            case 10:
                {
                    if (!((u64)a1 == 0)) {
                        u64 v26 = At<u64>(a1, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x8);
                        ((void (*)(void*))v27)(a1);
                    }
                    u64 v28 = self->mUnk20;
                    u32 m62;
                    for (;;) {
                        u32 t41 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t42 = (u32)(t41 - 0x1u);
                        u32 t43 = t41;
                        u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t44 != 0) {
                            continue;
                        } else {
                            m62 = t42;
                            break;
                        }
                    }
                    if (!((s32)m62 > (s32)0x0u)) {
                        u64 v29 = self->mUnk20;
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x8);
                        ((void (*)(u64))v31)(v29);
                    }
                    u64 v32 = (u64)Got_7101822E08;
                    self->mUnk18 = 0x0;
                    self->mUnk20 = v32;
                    for (;;) {
                        u32 t45 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t46 = (u32)(t45 + 0x1u);
                        u32 t47 = t45;
                        u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t48 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m160 = 0x1;
                }
                break;
            case 2:
            case 7:
            case 8:
                {
                    u64 v33 = self->mUnk18;
                    u32 t49 = __atomic_load_n((u32*)((u8*)v33 + 0x24C), __ATOMIC_ACQUIRE);
                    if (t49 != 0x1u) {
                        u64 v34 = self->mUnk08;
                        if (v34 != 0) {
                            u64 v35 = At<u64>((void*)v34, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0x28);
                            ((void (*)(u64))v36)(v34);
                            u64 v37 = self->mUnk08;
                            u64 v38 = At<u64>((void*)v37, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x10);
                            ((void (*)(u64))v39)(v37);
                            for (;;) {
                                u32 t50 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t51 = (u32)(t50 + 0x1u);
                                u32 t52 = t50;
                                u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t53 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v40 = self->mUnk08;
                            if (!(v40 == 0)) {
                                u64 v41 = At<u64>(self, 0x10);
                                u32 m74;
                                for (;;) {
                                    u32 t54 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t55 = (u32)(t54 - 0x1u);
                                    u32 t56 = t54;
                                    u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t57 != 0) {
                                        continue;
                                    } else {
                                        m74 = t55;
                                        break;
                                    }
                                }
                                if ((s32)m74 <= (s32)0x0u) {
                                    u64 v42 = At<u64>(self, 0x10);
                                    u64 v43 = At<u64>((void*)v42, 0x0);
                                    u64 v44 = At<u64>((void*)v43, 0x8);
                                    ((void (*)(u64))v44)(v42);
                                }
                                self->mUnk08 = 0x0;
                                At<void*>(self, 0x10) = G_7101825338;
                                for (;;) {
                                    u32 t58 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t59 = (u32)(t58 + 0x1u);
                                    u32 t60 = t58;
                                    u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t61 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 m93;
                            for (;;) {
                                u32 t62 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t63 = (u32)(t62 - 0x1u);
                                u32 t64 = t62;
                                u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t65 != 0) {
                                    continue;
                                } else {
                                    m93 = t63;
                                    break;
                                }
                            }
                            if (!((s32)m93 > (s32)0x0u)) {
                                u64 v45 = At<u64>(G_7101825338, 0);
                                u64 v46 = At<u64>((void*)v45, 0x8);
                                ((void (*)(void*))v46)(G_7101825338);
                            }
                        }
                        u64 v47 = G_710182CAF8;
                        u64 v48 = At<u64>((void*)v47, 0x10);
                        u64 t66 = (u64)(v48 + 0x2004ull);
                        u32 t67 = __atomic_load_n((u32*)((u8*)v48 + 0x2000), __ATOMIC_ACQUIRE);
                        u32 t68 = __atomic_load_n((u32*)((u8*)t66), __ATOMIC_ACQUIRE);
                        u32 t69 = (u32)(t67 + 0x1u);
                        u32 t70 = (u32)(t69 & 0x3FFu);
                        if (!(t70 == t68)) {
                            u64 v49 = self->mUnk18;
                            u32 t71 = (__atomic_store_n((u32*)((u8*)v49 + 0x8), 0x9, __ATOMIC_RELEASE), 0u);
                            u64 v50 = self->mUnk18;
                            u64 v51 = self->mUnk20;
                            for (;;) {
                                u32 t72 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t73 = (u32)(t72 + 0x1u);
                                u32 t74 = t72;
                                u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t75 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 r13 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                            u64 v52 = (u64)Got_7101822EE0;
                            At<u64>((void*)r13, 0x10) = v51;
                            At<void*>((void*)r13, 0x0) = (u8*)v52 + 0x10;
                            At<u64>((void*)r13, 0x8) = v50;
                            for (;;) {
                                u32 t76 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t77 = (u32)(t76 + 0x1u);
                                u32 t78 = t76;
                                u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t79 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            At<void*>((void*)r13, 0x18) = a1;
                            u32 m110;
                            for (;;) {
                                u32 t80 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t81 = (u32)(t80 - 0x1u);
                                u32 t82 = t80;
                                u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t83 != 0) {
                                    continue;
                                } else {
                                    m110 = t81;
                                    break;
                                }
                            }
                            if ((s32)m110 <= (s32)0x0u) {
                                u64 v53 = At<u64>((void*)v51, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x8);
                                ((void (*)(u64))v54)(v51);
                            }
                            u64 v55 = G_710182CAF8;
                            u64 v56 = At<u64>((void*)v55, 0x10);
                            u32 t84 = __atomic_load_n((u32*)((u8*)v56 + 0x2000), __ATOMIC_ACQUIRE);
                            u64 t85 = (u64)((u8*)v56) + ((u64)(u32)t84 << 3);
                            At<u64>((void*)t85, 0x0) = r13;
                            u32 t86 = __atomic_load_n((u32*)((u8*)v56 + 0x2000), __ATOMIC_ACQUIRE);
                            u32 t87 = (u32)(t86 + 0x1u);
                            u32 t88 = (u32)(t87 & 0x3FFu);
                            u32 t89 = (__atomic_store_n((u32*)((u8*)v56 + 0x2000), t88, __ATOMIC_RELEASE), 0u);
                            u64 v57 = G_710182CAF8;
                            u64 v58 = At<u64>((void*)v57, 0x30);
                            Fn_nn_os(v58);
                        }
                    }
                    m160 = 0x0;
                }
                break;
            case 5:
                {
                    u64 v59 = self->mUnk18;
                    u32 v60 = At<u32>((void*)v59, 0x78);
                    u32 m154;
                    if ((u32)(v60 + 0x1u) == 0) {
                        u32 t90 = (__atomic_store_n((u32*)((u8*)v59 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                        m154 = 0x1;
                    } else {
                        u64 r16 = Fn_AllLoadedB3D5F0((u8*)v59 + 0x78, 0x1);
                        u32 m148;
                        if ((((u32)r16 >> 0) & 1) == 0) {
                            u64 v61 = G_710182C858;
                            if (v61 == 0) {
                                Fn_7100102460();
                            } else {
                                u32 v62 = (u32)G_710182C860;
                                if (!(v62 != 0)) {
                                    Fn_7100102460();
                                }
                            }
                            m148 = 0x0;
                        } else {
                            u64 v63 = self->mUnk18;
                            Fn_7100113050((u8*)v63 + 0x78, 0x1);
                            u64 v64 = self->mUnk18;
                            At<u32>((void*)v64, 0x78) = 0xFFFFFFFF;
                            u64 v65 = self->mUnk18;
                            u32 t91 = (__atomic_store_n((u32*)((u8*)v65 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                            m148 = 0x1;
                        }
                        m154 = m148;
                    }
                    m160 = m154;
                }
                break;
            case 6:
            case 9:
                {
                    m160 = 0x1;
                }
                break;
            }
            m168 = m160;
        }
        m174 = m168;
    } else {
        m174 = 0x0;
    }
    return m174;
}
