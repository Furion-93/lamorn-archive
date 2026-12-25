// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017CAD98[] __asm__("g_71017CAD98");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u32 G_71018ECDC4 __asm__("g_71018ECDC4");
Result Fn_710057C648(void*) __asm__("Fn_710057C648") NOCAPTURE;
u64 Fn_710057C66C(u64, void*, u64) __asm__("Fn_710057C66C");
u64 Fn_7100751C60(u64) __asm__("Fn_7100751C60");
u64 Fn_7100751CA8(u64) __asm__("Fn_7100751CA8");
u64 Fn_7100751CD0(void*, void*) __asm__("Fn_7100751CD0");
u64 Fn_7100751EB8(void*, void*, u64) __asm__("Fn_7100751EB8");
u64 Fn_7100751F74(void*, void*) __asm__("Fn_7100751F74");
u64 Fn_Init752280(u64, void*, u64) __asm__("_Z10Init752280P9Obj752280Phj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj751788 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8C];
    u64 mUnk140;  // 0x140
    u8 mPad148[0xC6];
    u8 mUnk20E;  // 0x20E
};

u64 Init751788(Obj751788* self, u8* a1, u8* a2);

// 0x7100751788
u64 Init751788(Obj751788* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(self, 0x148);
    u32 m1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 - 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            m1 = t1;
            break;
        }
    }
    if (!((s32)m1 > (s32)0x0u)) {
        u64 v1 = At<u64>(self, 0x148);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        ((void (*)(u64))v3)(v1);
    }
    self->mUnk140 = 0x0;
    At<void*>(self, 0x148) = G_7101825338;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 + 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            break;
        }
    }
    self->mUnk20E = 0x0;
    u32 v4 = At<u32>(a2, 0x8);
    if (v4 != 0x1u) {
        return Fn_7100751CD0(self, a1);
    } else {
        u32 v5 = At<u32>(a2, 0x14);
        if ((s32)v5 > (s32)0xC49E4C6u) {
            if (v5 == 0x7C231048u) {
                u32 v6 = self->mUnkA8;
                u64 m16;
                if ((u32)(v6 + 0x1u) == 0) {
                    m16 = 0x0;
                } else {
                    u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
                    u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                    u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                    u64 v7 = At<u64>((void*)t10, 0x0);
                    u64 m13;
                    if (v7 == 0) {
                        m13 = 0x0;
                    } else {
                        u32 v8 = At<u32>((void*)v7, 0x18);
                        u64 m11;
                        if (v8 != v6) {
                            m11 = 0x0;
                        } else {
                            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                            u32 t11 = (u32)(v9 & 0x6u);
                            u64 m10;
                            if (t11 != 0x2u) {
                                m10 = 0x0;
                            } else {
                                m10 = v7;
                            }
                            m11 = m10;
                        }
                        m13 = m11;
                    }
                    m16 = m13;
                }
                u64 r2 = Fn_7100751C60(m16);
                if (!(r2 == 0)) {
                    u64 r3 = Fn_Init752280(r2, a1, 0x1);
                    if (!(r3 == 0)) {
                        new ((frame + 0x0)) Result(Fn_710057C648((u8*)r3 + 0x88));
                        u32 v10 = (u32)At<u8>(frame, 0x0);
                        u64 m29;
                        u64 m28;
                        if (v10 == 0) {
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t13 = (u32)(t12 + 0x1u);
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m29 = 0x0;
                            m28 = (u64)(u64)G_7101825338;
                        } else {
                            u64 v11 = At<u64>(frame, 0x8);
                            At<u8>(frame, 0x0) = 0x0;
                            u64 m25;
                            u64 m24;
                            if (v11 == 0) {
                                for (;;) {
                                    u32 t16 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t17 = (u32)(t16 + 0x1u);
                                    u32 t18 = t16;
                                    u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t19 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m25 = 0x0;
                                m24 = (u64)(u64)G_7101825338;
                            } else {
                                u64 r5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                At<u32>((void*)r5, 0x8) = 0x1;
                                At<void*>((void*)r5, 0x0) = G_71017CAD98;
                                At<u64>((void*)r5, 0x10) = v11;
                                m25 = v11;
                                m24 = r5;
                            }
                            m29 = m25;
                            m28 = m24;
                        }
                        u64 v12 = self->mUnk140;
                        u64 m36;
                        if (v12 == m29) {
                            m36 = m28;
                        } else {
                            u64 v13 = At<u64>(self, 0x148);
                            u32 m33;
                            for (;;) {
                                u32 t20 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t21 = (u32)(t20 - 0x1u);
                                u32 t22 = t20;
                                u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t23 != 0) {
                                    continue;
                                } else {
                                    m33 = t21;
                                    break;
                                }
                            }
                            if (!((s32)m33 > (s32)0x0u)) {
                                u64 v14 = At<u64>(self, 0x148);
                                u64 v15 = At<u64>((void*)v14, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x8);
                                ((void (*)(u64))v16)(v14);
                            }
                            self->mUnk140 = m29;
                            At<u64>(self, 0x148) = m28;
                            for (;;) {
                                u32 t24 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                u32 t25 = (u32)(t24 + 0x1u);
                                u32 t26 = t24;
                                u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t27 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m36 = (u64)(u64)G_7101825338;
                        }
                        u32 m40;
                        for (;;) {
                            u32 t28 = __atomic_load_n((u32*)((u8*)m36 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t29 = (u32)(t28 - 0x1u);
                            u32 t30 = t28;
                            u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m36 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t31 != 0) {
                                continue;
                            } else {
                                m40 = t29;
                                break;
                            }
                        }
                        if (!((s32)m40 > (s32)0x0u)) {
                            u64 v17 = At<u64>((void*)m36, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x8);
                            ((void (*)(u64))v18)(m36);
                        }
                        u32 v19 = (u32)At<u8>(frame, 0x0);
                        if (!(v19 == 0)) {
                            u64 v20 = At<u64>(frame, 0x8);
                            if (!(v20 == 0)) {
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x8);
                                ((void (*)(u64))v22)(v20);
                            }
                        }
                    }
                }
            } else {
                if (v5 == 0xC49E4C7u) {
                    u32 v23 = self->mUnkA8;
                    u64 m50;
                    if ((u32)(v23 + 0x1u) == 0) {
                        m50 = 0x0;
                    } else {
                        u64 t32 = (u64)((u64)v23 & 0x1FFFFull);
                        u64 t33 = (u64)((Stride<16>*)(u64)a1 + t32);
                        u64 t34 = (u64)((u8*)t33) + 0x570160ull;
                        u64 v24 = At<u64>((void*)t34, 0x0);
                        u64 m47;
                        if (v24 == 0) {
                            m47 = 0x0;
                        } else {
                            u32 v25 = At<u32>((void*)v24, 0x18);
                            u64 m45;
                            if (v25 != v23) {
                                m45 = 0x0;
                            } else {
                                u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                u32 t35 = (u32)(v26 & 0x6u);
                                u64 m44;
                                if (t35 != 0x2u) {
                                    m44 = 0x0;
                                } else {
                                    m44 = v24;
                                }
                                m45 = m44;
                            }
                            m47 = m45;
                        }
                        m50 = m47;
                    }
                    u64 r9 = Fn_7100751C60(m50);
                    if (!(r9 == 0)) {
                        u64 r10 = Fn_Init752280(r9, a1, 0x4);
                        if (!(r10 == 0)) {
                            new ((frame + 0x0)) Result(Fn_710057C648((u8*)r10 + 0x88));
                            u32 v27 = (u32)At<u8>(frame, 0x0);
                            u64 m63;
                            u64 m62;
                            if (v27 == 0) {
                                for (;;) {
                                    u32 t36 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t37 = (u32)(t36 + 0x1u);
                                    u32 t38 = t36;
                                    u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t39 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m63 = 0x0;
                                m62 = (u64)(u64)G_7101825338;
                            } else {
                                u64 v28 = At<u64>(frame, 0x8);
                                At<u8>(frame, 0x0) = 0x0;
                                u64 m59;
                                u64 m58;
                                if (v28 == 0) {
                                    for (;;) {
                                        u32 t40 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                        u32 t41 = (u32)(t40 + 0x1u);
                                        u32 t42 = t40;
                                        u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t43 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m59 = 0x0;
                                    m58 = (u64)(u64)G_7101825338;
                                } else {
                                    u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                    At<u32>((void*)r12, 0x8) = 0x1;
                                    At<void*>((void*)r12, 0x0) = G_71017CAD98;
                                    At<u64>((void*)r12, 0x10) = v28;
                                    m59 = v28;
                                    m58 = r12;
                                }
                                m63 = m59;
                                m62 = m58;
                            }
                            u64 v29 = self->mUnk140;
                            u64 m70;
                            if (v29 == m63) {
                                m70 = m62;
                            } else {
                                u64 v30 = At<u64>(self, 0x148);
                                u32 m67;
                                for (;;) {
                                    u32 t44 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t45 = (u32)(t44 - 0x1u);
                                    u32 t46 = t44;
                                    u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t47 != 0) {
                                        continue;
                                    } else {
                                        m67 = t45;
                                        break;
                                    }
                                }
                                if (!((s32)m67 > (s32)0x0u)) {
                                    u64 v31 = At<u64>(self, 0x148);
                                    u64 v32 = At<u64>((void*)v31, 0x0);
                                    u64 v33 = At<u64>((void*)v32, 0x8);
                                    ((void (*)(u64))v33)(v31);
                                }
                                self->mUnk140 = m63;
                                At<u64>(self, 0x148) = m62;
                                for (;;) {
                                    u32 t48 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t49 = (u32)(t48 + 0x1u);
                                    u32 t50 = t48;
                                    u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t51 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m70 = (u64)(u64)G_7101825338;
                            }
                            u32 m74;
                            for (;;) {
                                u32 t52 = __atomic_load_n((u32*)((u8*)m70 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t53 = (u32)(t52 - 0x1u);
                                u32 t54 = t52;
                                u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m70 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t55 != 0) {
                                    continue;
                                } else {
                                    m74 = t53;
                                    break;
                                }
                            }
                            if (!((s32)m74 > (s32)0x0u)) {
                                u64 v34 = At<u64>((void*)m70, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                ((void (*)(u64))v35)(m70);
                            }
                            u32 v36 = (u32)At<u8>(frame, 0x0);
                            if (!(v36 == 0)) {
                                u64 v37 = At<u64>(frame, 0x8);
                                if (!(v37 == 0)) {
                                    u64 v38 = At<u64>((void*)v37, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0x8);
                                    ((void (*)(u64))v39)(v37);
                                }
                            }
                        }
                    }
                } else {
                    if (v5 == 0x7B4ED451u) {
                        u32 v40 = self->mUnkA8;
                        u64 m84;
                        if ((u32)(v40 + 0x1u) == 0) {
                            m84 = 0x0;
                        } else {
                            u64 t56 = (u64)((u64)v40 & 0x1FFFFull);
                            u64 t57 = (u64)((Stride<16>*)(u64)a1 + t56);
                            u64 t58 = (u64)((u8*)t57) + 0x570160ull;
                            u64 v41 = At<u64>((void*)t58, 0x0);
                            u64 m81;
                            if (v41 == 0) {
                                m81 = 0x0;
                            } else {
                                u32 v42 = At<u32>((void*)v41, 0x18);
                                u64 m79;
                                if (v42 != v40) {
                                    m79 = 0x0;
                                } else {
                                    u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                                    u32 t59 = (u32)(v43 & 0x6u);
                                    u64 m78;
                                    if (t59 != 0x2u) {
                                        m78 = 0x0;
                                    } else {
                                        m78 = v41;
                                    }
                                    m79 = m78;
                                }
                                m81 = m79;
                            }
                            m84 = m81;
                        }
                        u64 r16 = Fn_7100751C60(m84);
                        if (!(r16 == 0)) {
                            u64 r17 = Fn_Init752280(r16, a1, 0x5);
                            if (!(r17 == 0)) {
                                new ((frame + 0x0)) Result(Fn_710057C648((u8*)r17 + 0x88));
                                u32 v44 = (u32)At<u8>(frame, 0x0);
                                u64 m97;
                                u64 m96;
                                if (v44 == 0) {
                                    for (;;) {
                                        u32 t60 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                        u32 t61 = (u32)(t60 + 0x1u);
                                        u32 t62 = t60;
                                        u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t63 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m97 = 0x0;
                                    m96 = (u64)(u64)G_7101825338;
                                } else {
                                    u64 v45 = At<u64>(frame, 0x8);
                                    At<u8>(frame, 0x0) = 0x0;
                                    u64 m93;
                                    u64 m92;
                                    if (v45 == 0) {
                                        for (;;) {
                                            u32 t64 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                            u32 t65 = (u32)(t64 + 0x1u);
                                            u32 t66 = t64;
                                            u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t67 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m93 = 0x0;
                                        m92 = (u64)(u64)G_7101825338;
                                    } else {
                                        u64 r19 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                        At<u32>((void*)r19, 0x8) = 0x1;
                                        At<void*>((void*)r19, 0x0) = G_71017CAD98;
                                        At<u64>((void*)r19, 0x10) = v45;
                                        m93 = v45;
                                        m92 = r19;
                                    }
                                    m97 = m93;
                                    m96 = m92;
                                }
                                u64 v46 = self->mUnk140;
                                u64 m104;
                                if (v46 == m97) {
                                    m104 = m96;
                                } else {
                                    u64 v47 = At<u64>(self, 0x148);
                                    u32 m101;
                                    for (;;) {
                                        u32 t68 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t69 = (u32)(t68 - 0x1u);
                                        u32 t70 = t68;
                                        u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t71 != 0) {
                                            continue;
                                        } else {
                                            m101 = t69;
                                            break;
                                        }
                                    }
                                    if (!((s32)m101 > (s32)0x0u)) {
                                        u64 v48 = At<u64>(self, 0x148);
                                        u64 v49 = At<u64>((void*)v48, 0x0);
                                        u64 v50 = At<u64>((void*)v49, 0x8);
                                        ((void (*)(u64))v50)(v48);
                                    }
                                    self->mUnk140 = m97;
                                    At<u64>(self, 0x148) = m96;
                                    for (;;) {
                                        u32 t72 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                        u32 t73 = (u32)(t72 + 0x1u);
                                        u32 t74 = t72;
                                        u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t75 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m104 = (u64)(u64)G_7101825338;
                                }
                                u32 m108;
                                for (;;) {
                                    u32 t76 = __atomic_load_n((u32*)((u8*)m104 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t77 = (u32)(t76 - 0x1u);
                                    u32 t78 = t76;
                                    u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m104 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t79 != 0) {
                                        continue;
                                    } else {
                                        m108 = t77;
                                        break;
                                    }
                                }
                                if (!((s32)m108 > (s32)0x0u)) {
                                    u64 v51 = At<u64>((void*)m104, 0x0);
                                    u64 v52 = At<u64>((void*)v51, 0x8);
                                    ((void (*)(u64))v52)(m104);
                                }
                                u32 v53 = (u32)At<u8>(frame, 0x0);
                                if (!(v53 == 0)) {
                                    u64 v54 = At<u64>(frame, 0x8);
                                    if (!(v54 == 0)) {
                                        u64 v55 = At<u64>((void*)v54, 0x0);
                                        u64 v56 = At<u64>((void*)v55, 0x8);
                                        ((void (*)(u64))v56)(v54);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (v5 == 0x8A12BC0Du) {
                self->mUnk20E = 0x1;
                u32 v57 = self->mUnkA8;
                u64 m121;
                if ((u32)(v57 + 0x1u) == 0) {
                    m121 = 0x0;
                } else {
                    u64 t80 = (u64)((u64)v57 & 0x1FFFFull);
                    u64 t81 = (u64)((Stride<16>*)(u64)a1 + t80);
                    u64 t82 = (u64)((u8*)t81) + 0x570160ull;
                    u64 v58 = At<u64>((void*)t82, 0x0);
                    u64 m118;
                    if (v58 == 0) {
                        m118 = 0x0;
                    } else {
                        u32 v59 = At<u32>((void*)v58, 0x18);
                        u64 m116;
                        if (v59 != v57) {
                            m116 = 0x0;
                        } else {
                            u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                            u32 t83 = (u32)(v60 & 0x6u);
                            u64 m115;
                            if (t83 != 0x2u) {
                                m115 = 0x0;
                            } else {
                                m115 = v58;
                            }
                            m116 = m115;
                        }
                        m118 = m116;
                    }
                    m121 = m118;
                }
                u64 r23 = Fn_7100751C60(m121);
                if (!(r23 == 0)) {
                    u32 v61 = self->mUnkB0;
                    if (!((u32)(v61 + 0x1u) == 0)) {
                        u64 t84 = (u64)((u64)v61 & 0x1FFFFull);
                        u64 t85 = (u64)((Stride<16>*)(u64)a1 + t84);
                        u64 t86 = (u64)((u8*)t85) + 0x570160ull;
                        u64 v62 = At<u64>((void*)t86, 0x0);
                        if (!(v62 == 0)) {
                            u32 v63 = At<u32>((void*)v62, 0x18);
                            if (!(v63 != v61)) {
                                u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
                                u32 t87 = (u32)(v64 & 0x6u);
                                if (!(t87 != 0x2u)) {
                                    u64 v65 = At<u64>((void*)v62, 0x0);
                                    u64 v66 = At<u64>((void*)v65, 0x10);
                                    u64 r24 = ((u64 (*)(u64))v66)(v62);
                                    if (!((u32)r24 != 0x949E5BBEu)) {
                                        u64 r25 = Fn_7100751CA8(v62);
                                        if (!(r25 == 0)) {
                                            u64 v67 = At<u64>((void*)r25, 0x0);
                                            u64 v68 = At<u64>((void*)v67, 0x110);
                                            u64 r26 = ((u64 (*)(u64))v68)(r25);
                                            u64 r27 = Fn_710057C66C(r23, a1, r26);
                                            if (!(r27 == 0)) {
                                                new ((frame + 0x0)) Result(Fn_710057C648((u8*)r27 + 0x88));
                                                u32 v69 = (u32)At<u8>(frame, 0x0);
                                                u64 m134;
                                                u64 m133;
                                                if (v69 == 0) {
                                                    for (;;) {
                                                        u32 t88 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                        u32 t89 = (u32)(t88 + 0x1u);
                                                        u32 t90 = t88;
                                                        u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t91 != 0) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m134 = 0x0;
                                                    m133 = (u64)(u64)G_7101825338;
                                                } else {
                                                    u64 v70 = At<u64>(frame, 0x8);
                                                    At<u8>(frame, 0x0) = 0x0;
                                                    u64 m130;
                                                    u64 m129;
                                                    if (v70 == 0) {
                                                        for (;;) {
                                                            u32 t92 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                            u32 t93 = (u32)(t92 + 0x1u);
                                                            u32 t94 = t92;
                                                            u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t95 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m130 = 0x0;
                                                        m129 = (u64)(u64)G_7101825338;
                                                    } else {
                                                        u64 r29 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                                        At<u32>((void*)r29, 0x8) = 0x1;
                                                        At<void*>((void*)r29, 0x0) = G_71017CAD98;
                                                        At<u64>((void*)r29, 0x10) = v70;
                                                        m130 = v70;
                                                        m129 = r29;
                                                    }
                                                    m134 = m130;
                                                    m133 = m129;
                                                }
                                                u64 v71 = self->mUnk140;
                                                u64 m141;
                                                if (v71 == m134) {
                                                    m141 = m133;
                                                } else {
                                                    u64 v72 = At<u64>(self, 0x148);
                                                    u32 m138;
                                                    for (;;) {
                                                        u32 t96 = __atomic_load_n((u32*)((u8*)v72 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t97 = (u32)(t96 - 0x1u);
                                                        u32 t98 = t96;
                                                        u32 t99 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v72 + 0x8), &t98, t97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t99 != 0) {
                                                            continue;
                                                        } else {
                                                            m138 = t97;
                                                            break;
                                                        }
                                                    }
                                                    if (!((s32)m138 > (s32)0x0u)) {
                                                        u64 v73 = At<u64>(self, 0x148);
                                                        u64 v74 = At<u64>((void*)v73, 0x0);
                                                        u64 v75 = At<u64>((void*)v74, 0x8);
                                                        ((void (*)(u64))v75)(v73);
                                                    }
                                                    self->mUnk140 = m134;
                                                    At<u64>(self, 0x148) = m133;
                                                    for (;;) {
                                                        u32 t100 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                        u32 t101 = (u32)(t100 + 0x1u);
                                                        u32 t102 = t100;
                                                        u32 t103 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t102, t101, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t103 != 0) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m141 = (u64)(u64)G_7101825338;
                                                }
                                                u32 m145;
                                                for (;;) {
                                                    u32 t104 = __atomic_load_n((u32*)((u8*)m141 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t105 = (u32)(t104 - 0x1u);
                                                    u32 t106 = t104;
                                                    u32 t107 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m141 + 0x8), &t106, t105, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t107 != 0) {
                                                        continue;
                                                    } else {
                                                        m145 = t105;
                                                        break;
                                                    }
                                                }
                                                if (!((s32)m145 > (s32)0x0u)) {
                                                    u64 v76 = At<u64>((void*)m141, 0x0);
                                                    u64 v77 = At<u64>((void*)v76, 0x8);
                                                    ((void (*)(u64))v77)(m141);
                                                }
                                                u32 v78 = (u32)At<u8>(frame, 0x0);
                                                if (!(v78 == 0)) {
                                                    u64 v79 = At<u64>(frame, 0x8);
                                                    if (!(v79 == 0)) {
                                                        u64 v80 = At<u64>((void*)v79, 0x0);
                                                        u64 v81 = At<u64>((void*)v80, 0x8);
                                                        ((void (*)(u64))v81)(v79);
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
            } else {
                if (v5 == 0xE52A41F2u) {
                    u32 v82 = self->mUnkA8;
                    u64 m167;
                    if ((u32)(v82 + 0x1u) == 0) {
                        m167 = 0x0;
                    } else {
                        u64 t108 = (u64)((u64)v82 & 0x1FFFFull);
                        u64 t109 = (u64)((Stride<16>*)(u64)a1 + t108);
                        u64 t110 = (u64)((u8*)t109) + 0x570160ull;
                        u64 v83 = At<u64>((void*)t110, 0x0);
                        u64 m164;
                        if (v83 == 0) {
                            m164 = 0x0;
                        } else {
                            u32 v84 = At<u32>((void*)v83, 0x18);
                            u64 m162;
                            if (v84 != v82) {
                                m162 = 0x0;
                            } else {
                                u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
                                u32 t111 = (u32)(v85 & 0x6u);
                                u64 m161;
                                if (t111 != 0x2u) {
                                    m161 = 0x0;
                                } else {
                                    m161 = v83;
                                }
                                m162 = m161;
                            }
                            m164 = m162;
                        }
                        m167 = m164;
                    }
                    u64 r33 = Fn_7100751C60(m167);
                    if (!(r33 == 0)) {
                        u64 r34 = Fn_Init752280(r33, a1, 0x2);
                        if (!(r34 == 0)) {
                            new ((frame + 0x0)) Result(Fn_710057C648((u8*)r34 + 0x88));
                            u32 v86 = (u32)At<u8>(frame, 0x0);
                            u64 m180;
                            u64 m179;
                            if (v86 == 0) {
                                for (;;) {
                                    u32 t112 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t113 = (u32)(t112 + 0x1u);
                                    u32 t114 = t112;
                                    u32 t115 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t114, t113, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t115 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m180 = 0x0;
                                m179 = (u64)(u64)G_7101825338;
                            } else {
                                u64 v87 = At<u64>(frame, 0x8);
                                At<u8>(frame, 0x0) = 0x0;
                                u64 m176;
                                u64 m175;
                                if (v87 == 0) {
                                    for (;;) {
                                        u32 t116 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                        u32 t117 = (u32)(t116 + 0x1u);
                                        u32 t118 = t116;
                                        u32 t119 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t118, t117, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t119 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m176 = 0x0;
                                    m175 = (u64)(u64)G_7101825338;
                                } else {
                                    u64 r36 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                    At<u32>((void*)r36, 0x8) = 0x1;
                                    At<void*>((void*)r36, 0x0) = G_71017CAD98;
                                    At<u64>((void*)r36, 0x10) = v87;
                                    m176 = v87;
                                    m175 = r36;
                                }
                                m180 = m176;
                                m179 = m175;
                            }
                            u64 v88 = self->mUnk140;
                            u64 m187;
                            if (v88 == m180) {
                                m187 = m179;
                            } else {
                                u64 v89 = At<u64>(self, 0x148);
                                u32 m184;
                                for (;;) {
                                    u32 t120 = __atomic_load_n((u32*)((u8*)v89 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t121 = (u32)(t120 - 0x1u);
                                    u32 t122 = t120;
                                    u32 t123 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v89 + 0x8), &t122, t121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t123 != 0) {
                                        continue;
                                    } else {
                                        m184 = t121;
                                        break;
                                    }
                                }
                                if (!((s32)m184 > (s32)0x0u)) {
                                    u64 v90 = At<u64>(self, 0x148);
                                    u64 v91 = At<u64>((void*)v90, 0x0);
                                    u64 v92 = At<u64>((void*)v91, 0x8);
                                    ((void (*)(u64))v92)(v90);
                                }
                                self->mUnk140 = m180;
                                At<u64>(self, 0x148) = m179;
                                for (;;) {
                                    u32 t124 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                    u32 t125 = (u32)(t124 + 0x1u);
                                    u32 t126 = t124;
                                    u32 t127 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t126, t125, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t127 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m187 = (u64)(u64)G_7101825338;
                            }
                            u32 m191;
                            for (;;) {
                                u32 t128 = __atomic_load_n((u32*)((u8*)m187 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t129 = (u32)(t128 - 0x1u);
                                u32 t130 = t128;
                                u32 t131 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m187 + 0x8), &t130, t129, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t131 != 0) {
                                    continue;
                                } else {
                                    m191 = t129;
                                    break;
                                }
                            }
                            if (!((s32)m191 > (s32)0x0u)) {
                                u64 v93 = At<u64>((void*)m187, 0x0);
                                u64 v94 = At<u64>((void*)v93, 0x8);
                                ((void (*)(u64))v94)(m187);
                            }
                            u32 v95 = (u32)At<u8>(frame, 0x0);
                            if (!(v95 == 0)) {
                                u64 v96 = At<u64>(frame, 0x8);
                                if (!(v96 == 0)) {
                                    u64 v97 = At<u64>((void*)v96, 0x0);
                                    u64 v98 = At<u64>((void*)v97, 0x8);
                                    ((void (*)(u64))v98)(v96);
                                }
                            }
                        }
                    }
                } else {
                    if (!(v5 != 0x922D7164u)) {
                        u32 v99 = self->mUnkA8;
                        u64 m201;
                        if ((u32)(v99 + 0x1u) == 0) {
                            m201 = 0x0;
                        } else {
                            u64 t132 = (u64)((u64)v99 & 0x1FFFFull);
                            u64 t133 = (u64)((Stride<16>*)(u64)a1 + t132);
                            u64 t134 = (u64)((u8*)t133) + 0x570160ull;
                            u64 v100 = At<u64>((void*)t134, 0x0);
                            u64 m198;
                            if (v100 == 0) {
                                m198 = 0x0;
                            } else {
                                u32 v101 = At<u32>((void*)v100, 0x18);
                                u64 m196;
                                if (v101 != v99) {
                                    m196 = 0x0;
                                } else {
                                    u32 v102 = (u32)At<u8>((void*)v100, 0x1C);
                                    u32 t135 = (u32)(v102 & 0x6u);
                                    u64 m195;
                                    if (t135 != 0x2u) {
                                        m195 = 0x0;
                                    } else {
                                        m195 = v100;
                                    }
                                    m196 = m195;
                                }
                                m198 = m196;
                            }
                            m201 = m198;
                        }
                        u64 r40 = Fn_7100751C60(m201);
                        if (!(r40 == 0)) {
                            u64 r41 = Fn_Init752280(r40, a1, 0x3);
                            if (!(r41 == 0)) {
                                new ((frame + 0x0)) Result(Fn_710057C648((u8*)r41 + 0x88));
                                u32 v103 = (u32)At<u8>(frame, 0x0);
                                u64 m214;
                                u64 m213;
                                if (v103 == 0) {
                                    for (;;) {
                                        u32 t136 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                        u32 t137 = (u32)(t136 + 0x1u);
                                        u32 t138 = t136;
                                        u32 t139 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t138, t137, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t139 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m214 = 0x0;
                                    m213 = (u64)(u64)G_7101825338;
                                } else {
                                    u64 v104 = At<u64>(frame, 0x8);
                                    At<u8>(frame, 0x0) = 0x0;
                                    u64 m210;
                                    u64 m209;
                                    if (v104 == 0) {
                                        for (;;) {
                                            u32 t140 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                            u32 t141 = (u32)(t140 + 0x1u);
                                            u32 t142 = t140;
                                            u32 t143 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t142, t141, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t143 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m210 = 0x0;
                                        m209 = (u64)(u64)G_7101825338;
                                    } else {
                                        u64 r43 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                        At<u32>((void*)r43, 0x8) = 0x1;
                                        At<void*>((void*)r43, 0x0) = G_71017CAD98;
                                        At<u64>((void*)r43, 0x10) = v104;
                                        m210 = v104;
                                        m209 = r43;
                                    }
                                    m214 = m210;
                                    m213 = m209;
                                }
                                u64 v105 = self->mUnk140;
                                u64 m221;
                                if (v105 == m214) {
                                    m221 = m213;
                                } else {
                                    u64 v106 = At<u64>(self, 0x148);
                                    u32 m218;
                                    for (;;) {
                                        u32 t144 = __atomic_load_n((u32*)((u8*)v106 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t145 = (u32)(t144 - 0x1u);
                                        u32 t146 = t144;
                                        u32 t147 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v106 + 0x8), &t146, t145, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t147 != 0) {
                                            continue;
                                        } else {
                                            m218 = t145;
                                            break;
                                        }
                                    }
                                    if (!((s32)m218 > (s32)0x0u)) {
                                        u64 v107 = At<u64>(self, 0x148);
                                        u64 v108 = At<u64>((void*)v107, 0x0);
                                        u64 v109 = At<u64>((void*)v108, 0x8);
                                        ((void (*)(u64))v109)(v107);
                                    }
                                    self->mUnk140 = m214;
                                    At<u64>(self, 0x148) = m213;
                                    for (;;) {
                                        u32 t148 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                        u32 t149 = (u32)(t148 + 0x1u);
                                        u32 t150 = t148;
                                        u32 t151 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t150, t149, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t151 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m221 = (u64)(u64)G_7101825338;
                                }
                                u32 m225;
                                for (;;) {
                                    u32 t152 = __atomic_load_n((u32*)((u8*)m221 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t153 = (u32)(t152 - 0x1u);
                                    u32 t154 = t152;
                                    u32 t155 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m221 + 0x8), &t154, t153, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t155 != 0) {
                                        continue;
                                    } else {
                                        m225 = t153;
                                        break;
                                    }
                                }
                                if (!((s32)m225 > (s32)0x0u)) {
                                    u64 v110 = At<u64>((void*)m221, 0x0);
                                    u64 v111 = At<u64>((void*)v110, 0x8);
                                    ((void (*)(u64))v111)(m221);
                                }
                                u32 v112 = (u32)At<u8>(frame, 0x0);
                                if (!(v112 == 0)) {
                                    u64 v113 = At<u64>(frame, 0x8);
                                    if (!(v113 == 0)) {
                                        u64 v114 = At<u64>((void*)v113, 0x0);
                                        u64 v115 = At<u64>((void*)v114, 0x8);
                                        ((void (*)(u64))v115)(v113);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        u64 v116 = self->mUnk140;
        void* m239;
        if (v116 != 0) {
            u32 v117 = G_71018ECDC4;
            u64 r47 = Fn_7100751EB8(self, (u8*)a1 + 0x38, (u64)v117);
            if (!(r47 == 0)) {
                u64 v118 = self->mUnk140;
                u64 v119 = At<u64>((void*)v118, 0x0);
                u64 v120 = At<u64>((void*)v119, 0x20);
                ((void (*)(u64, u64, void*))v120)(v118, r47, a1);
            }
            m239 = a1;
        } else {
            m239 = a1;
        }
        u64 r49 = Fn_7100751F74(self, m239);
        return r49;
    }
}
