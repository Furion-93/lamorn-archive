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
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710179FA60[] __asm__("g_710179FA60");
extern u8 G_71017D0B20[] __asm__("g_71017D0B20");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_710010E8D4(u64, void*, void*, void*, void*, void*, void*, void*, u64, u64, void*, u64, f32) __asm__("Fn_710010E8D4");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_7100578288(u64) __asm__("Fn_7100578288");
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
Result Fn_7100578298(void*) __asm__("Fn_7100578298");
void Fn_71005782B0(void*, void*, void*, void*, u64, void*, void*, u64) __asm__("Fn_71005782B0");
void Fn_71005784A4(void*, void*) __asm__("Fn_71005784A4");
u64 Fn_71009DC264(void*, void*) __asm__("Fn_71009DC264");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init4EE258(void*, u64) __asm__("_Z10Init4EE258P9Obj4EE258Ph");
Result Fn_Init578360(void*, void*, void*) __asm__("_Z10Init578360P9Obj578360PhS1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj577EF4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x70];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x18];
    u64 mUnk128;  // 0x128
    u8 mUnk130;  // 0x130
};

void Init577EF4(Obj577EF4* self, u8* a1);

// 0x7100577EF4
void Init577EF4(Obj577EF4* self, u8* a1) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m208;
    if (t0 != 0xD8u) {
        m208 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk88;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x18);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        u64 m200;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m200 = r0;
        } else {
            u64 v4 = self->mUnk108;
            u64 m4;
            if (v4 != 0) {
                u64 r1 = Fn_71009DC264(a1, (u8*)self + 0x100);
                m4 = r1;
            } else {
                m4 = r0;
            }
            u64 v5 = At<u64>(a1, 0x6F02B8);
            u64 m12;
            u64 m10;
            if (v5 == 0) {
                u64 r2 = Fn_710017316C(a1);
                u64 v6 = At<u64>(a1, 0x6F02B8);
                m12 = v6;
                m10 = r2;
            } else {
                m12 = v5;
                m10 = m4;
            }
            u32 v7 = self->mUnk100;
            u64 m191;
            if ((u32)(v7 + 0x1u) == 0) {
                new ((frame + 0x5C)) Result(Fn_Init578360(self, a1, (u8*)self + 0x118));
                u32 v8 = (u32)self->mUnk130;
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                if (v8 == 0) {
                    Fn_71005784A4((frame + 0x48), (frame + 0x5C));
                } else {
                    u64 v9 = self->mUnk128;
                    u64 r5 = Fn_7100578288(v9);
                    Fn_Init4EE258((frame + 0x48), r5);
                    u64 v10 = (u64)(s32)At<u32>(frame, 0x48);
                    if (!((u32)v10 == 0)) {
                        u64 v11 = At<u64>(frame, 0x50);
                        u64 t1 = (u64)(v10 + (v10 << 2));
                        u64 t2 = (u64)(t1 << 2);
                        u64 l0 = t2;
                        u64 l1 = (u64)(u64)(u8*)v11 + 0x10;
                        for (;;) {
                            u32 v12 = At<u32>(frame, 0x68);
                            At<u32>((void*)l1, -0x4) = v12;
                            u32 v13 = At<u32>(frame, 0x6C);
                            At<u32>((void*)l1, 0x0) = v13;
                            new ((frame + 0x30)) Result(Fn_7100578298((frame + 0x5C)));
                            u32 v14 = At<u32>(frame, 0x30);
                            u64 t3 = (u64)(l0 - 0x14ull);
                            At<u32>((void*)l1, -0x10) = v14;
                            if (l0 != 0x14ull) {
                                u64 nl0 = t3;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v15 = self->mUnk20;
                u64 v16 = self->mUnk88;
                u64 v17 = At<u64>(a1, 0x6F02B0);
                u64 v18 = At<u64>((void*)v15, 0x38);
                u64 v19 = At<u64>((void*)v16, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x50);
                u64 r8 = ((u64 (*)(u64))v20)(v16);
                At<u64>(frame, 0x20) = v17;
                Fn_71005782B0((frame + 0x30), (u8*)self + 0x18, (frame + 0x5C), (frame + 0x48), r8, (frame + 0x20), (u8*)self + 0x118, v18);
                u64 v21 = At<u64>(frame, 0x30);
                u64 v22 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x30) = 0x0;
                At<void*>(frame, 0x38) = G_7101825338;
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
                u64 v23 = At<u64>(frame, 0x38);
                u32 m20;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m20 = t9;
                        break;
                    }
                }
                if ((s32)m20 <= (s32)0x0u) {
                    u64 v24 = At<u64>(frame, 0x38);
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    ((void (*)(u64))v26)(v24);
                }
                At<u64>(frame, 0x30) = v21;
                At<u64>(frame, 0x38) = v22;
                for (;;) {
                    u32 t12 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = (u32)(t12 + 0x1u);
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v27 = self->mUnk20;
                u64 r11 = Fn_710057828C(v27);
                At<u32>(frame, 0x8C) = (u32)r11;
                u64 t16 = (u64)(m12 + 0x4100ull);
                u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r12, 0x8) = 0x1;
                At<void*>((void*)r12, 0x0) = G_71017D0B20;
                At<void*>((void*)r12, 0x10) = G_710179FA60;
                At<void*>(frame, 0x20) = (u8*)r12 + 0x10;
                At<u64>(frame, 0x28) = r12;
                for (;;) {
                    u32 t17 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                    u32 t18 = (u32)(t17 + 0x1u);
                    u32 t19 = t17;
                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t20 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 r13 = Fn_710010E8D4(m12, (frame + 0x30), (frame + 0x5C), G_71013BFA7C, G_71013BFA7C, G_71013C0168, (u8*)self + 0x18, (frame + 0x8C), t16, t16, (frame + 0x20), 0x2, 1.0f);
                u64 v28 = At<u64>(frame, 0x28);
                self->mUnk100 = (u32)r13;
                u32 m34;
                for (;;) {
                    u32 t21 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t22 = (u32)(t21 - 0x1u);
                    u32 t23 = t21;
                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t24 != 0) {
                        continue;
                    } else {
                        m34 = t22;
                        break;
                    }
                }
                if ((s32)m34 <= (s32)0x0u) {
                    u64 v29 = At<u64>(frame, 0x28);
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x8);
                    ((void (*)(u64))v31)(v29);
                }
                u32 m42;
                for (;;) {
                    u32 t25 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                    u32 t26 = (u32)(t25 - 0x1u);
                    u32 t27 = t25;
                    u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t28 != 0) {
                        continue;
                    } else {
                        m42 = t26;
                        break;
                    }
                }
                if ((s32)m42 <= (s32)0x0u) {
                    u64 v32 = At<u64>(G_7101825338, 0);
                    u64 v33 = At<u64>((void*)v32, 0x8);
                    ((void (*)(void*))v33)(G_7101825338);
                }
                u64 v34 = At<u64>(frame, 0x38);
                u32 m50;
                for (;;) {
                    u32 t29 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t30 = (u32)(t29 - 0x1u);
                    u32 t31 = t29;
                    u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t32 != 0) {
                        continue;
                    } else {
                        m50 = t30;
                        break;
                    }
                }
                if ((s32)m50 <= (s32)0x0u) {
                    u64 v35 = At<u64>(frame, 0x38);
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    ((void (*)(u64))v37)(v35);
                }
                u32 m57;
                for (;;) {
                    u32 t33 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t34 = (u32)(t33 - 0x1u);
                    u32 t35 = t33;
                    u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t36 != 0) {
                        continue;
                    } else {
                        m57 = t34;
                        break;
                    }
                }
                if ((s32)m57 <= (s32)0x0u) {
                    u64 v38 = At<u64>((void*)v22, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x8);
                    ((void (*)(u64))v39)(v22);
                }
                u64 v40 = At<u64>(frame, 0x50);
                u64 r18 = Fn_Free(v40);
                m191 = r18;
            } else {
                u64 t37 = (u64)((u64)v7 & 0x7FFull);
                u64 t38 = (u64)&((u64*)(m12))[t37];
                u64 v41 = At<u64>((void*)t38, 0x10);
                u64 m182;
                if (v41 == 0) {
                    new ((frame + 0x5C)) Result(Fn_Init578360(self, a1, (u8*)self + 0x118));
                    u32 v42 = (u32)self->mUnk130;
                    At<u64>(frame, 0x48) = 0x0;
                    At<u64>(frame, 0x50) = 0x0;
                    if (v42 == 0) {
                        Fn_71005784A4((frame + 0x48), (frame + 0x5C));
                    } else {
                        u64 v43 = self->mUnk128;
                        u64 r21 = Fn_7100578288(v43);
                        Fn_Init4EE258((frame + 0x48), r21);
                        u64 v44 = (u64)(s32)At<u32>(frame, 0x48);
                        if (!((u32)v44 == 0)) {
                            u64 v45 = At<u64>(frame, 0x50);
                            u64 t39 = (u64)(v44 + (v44 << 2));
                            u64 t40 = (u64)(t39 << 2);
                            u64 l2 = t40;
                            u64 l3 = (u64)(u64)(u8*)v45 + 0x10;
                            for (;;) {
                                u32 v46 = At<u32>(frame, 0x68);
                                At<u32>((void*)l3, -0x4) = v46;
                                u32 v47 = At<u32>(frame, 0x6C);
                                At<u32>((void*)l3, 0x0) = v47;
                                new ((frame + 0x30)) Result(Fn_7100578298((frame + 0x5C)));
                                u32 v48 = At<u32>(frame, 0x30);
                                u64 t41 = (u64)(l2 - 0x14ull);
                                At<u32>((void*)l3, -0x10) = v48;
                                if (l2 != 0x14ull) {
                                    u64 nl2 = t41;
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    u64 v49 = self->mUnk20;
                    u64 v50 = self->mUnk88;
                    u64 v51 = At<u64>(a1, 0x6F02B0);
                    u64 v52 = At<u64>((void*)v49, 0x38);
                    u64 v53 = At<u64>((void*)v50, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x50);
                    u64 r24 = ((u64 (*)(u64))v54)(v50);
                    At<u64>(frame, 0x20) = v51;
                    Fn_71005782B0((frame + 0x30), (u8*)self + 0x18, (frame + 0x5C), (frame + 0x48), r24, (frame + 0x20), (u8*)self + 0x118, v52);
                    u64 v55 = At<u64>(frame, 0x30);
                    u64 v56 = At<u64>(frame, 0x38);
                    At<u64>(frame, 0x30) = 0x0;
                    At<void*>(frame, 0x38) = G_7101825338;
                    for (;;) {
                        u32 t42 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t43 = (u32)(t42 + 0x1u);
                        u32 t44 = t42;
                        u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t45 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v57 = At<u64>(frame, 0x38);
                    u32 m72;
                    for (;;) {
                        u32 t46 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t47 = (u32)(t46 - 0x1u);
                        u32 t48 = t46;
                        u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t49 != 0) {
                            continue;
                        } else {
                            m72 = t47;
                            break;
                        }
                    }
                    if ((s32)m72 <= (s32)0x0u) {
                        u64 v58 = At<u64>(frame, 0x38);
                        u64 v59 = At<u64>((void*)v58, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x8);
                        ((void (*)(u64))v60)(v58);
                    }
                    At<u64>(frame, 0x30) = v55;
                    At<u64>(frame, 0x38) = v56;
                    for (;;) {
                        u32 t50 = __atomic_load_n((u32*)((u8*)v56 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t51 = (u32)(t50 + 0x1u);
                        u32 t52 = t50;
                        u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v56 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t53 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v61 = self->mUnk20;
                    u64 r27 = Fn_710057828C(v61);
                    At<u32>(frame, 0x8C) = (u32)r27;
                    u64 t54 = (u64)(m12 + 0x4100ull);
                    u64 r28 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r28, 0x8) = 0x1;
                    At<void*>((void*)r28, 0x0) = G_71017D0B20;
                    At<void*>((void*)r28, 0x10) = G_710179FA60;
                    At<void*>(frame, 0x20) = (u8*)r28 + 0x10;
                    At<u64>(frame, 0x28) = r28;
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
                    u64 r29 = Fn_710010E8D4(m12, (frame + 0x30), (frame + 0x5C), G_71013BFA7C, G_71013BFA7C, G_71013C0168, (u8*)self + 0x18, (frame + 0x8C), t54, t54, (frame + 0x20), 0x2, 1.0f);
                    u64 v62 = At<u64>(frame, 0x28);
                    self->mUnk100 = (u32)r29;
                    u32 m86;
                    for (;;) {
                        u32 t59 = __atomic_load_n((u32*)((u8*)v62 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t60 = (u32)(t59 - 0x1u);
                        u32 t61 = t59;
                        u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v62 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t62 != 0) {
                            continue;
                        } else {
                            m86 = t60;
                            break;
                        }
                    }
                    if ((s32)m86 <= (s32)0x0u) {
                        u64 v63 = At<u64>(frame, 0x28);
                        u64 v64 = At<u64>((void*)v63, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x8);
                        ((void (*)(u64))v65)(v63);
                    }
                    u32 m94;
                    for (;;) {
                        u32 t63 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                        u32 t64 = (u32)(t63 - 0x1u);
                        u32 t65 = t63;
                        u32 t66 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t65, t64, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t66 != 0) {
                            continue;
                        } else {
                            m94 = t64;
                            break;
                        }
                    }
                    if ((s32)m94 <= (s32)0x0u) {
                        u64 v66 = At<u64>(G_7101825338, 0);
                        u64 v67 = At<u64>((void*)v66, 0x8);
                        ((void (*)(void*))v67)(G_7101825338);
                    }
                    u64 v68 = At<u64>(frame, 0x38);
                    u32 m102;
                    for (;;) {
                        u32 t67 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t68 = (u32)(t67 - 0x1u);
                        u32 t69 = t67;
                        u32 t70 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t69, t68, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t70 != 0) {
                            continue;
                        } else {
                            m102 = t68;
                            break;
                        }
                    }
                    if ((s32)m102 <= (s32)0x0u) {
                        u64 v69 = At<u64>(frame, 0x38);
                        u64 v70 = At<u64>((void*)v69, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x8);
                        ((void (*)(u64))v71)(v69);
                    }
                    u32 m109;
                    for (;;) {
                        u32 t71 = __atomic_load_n((u32*)((u8*)v56 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t72 = (u32)(t71 - 0x1u);
                        u32 t73 = t71;
                        u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v56 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t74 != 0) {
                            continue;
                        } else {
                            m109 = t72;
                            break;
                        }
                    }
                    if ((s32)m109 <= (s32)0x0u) {
                        u64 v72 = At<u64>((void*)v56, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x8);
                        ((void (*)(u64))v73)(v56);
                    }
                    u64 v74 = At<u64>(frame, 0x50);
                    u64 r34 = Fn_Free(v74);
                    m182 = r34;
                } else {
                    u32 v75 = At<u32>((void*)v41, 0x0);
                    u64 m173;
                    if (v75 != v7) {
                        new ((frame + 0x5C)) Result(Fn_Init578360(self, a1, (u8*)self + 0x118));
                        u32 v76 = (u32)self->mUnk130;
                        At<u64>(frame, 0x48) = 0x0;
                        At<u64>(frame, 0x50) = 0x0;
                        if (v76 == 0) {
                            Fn_71005784A4((frame + 0x48), (frame + 0x5C));
                        } else {
                            u64 v77 = self->mUnk128;
                            u64 r37 = Fn_7100578288(v77);
                            Fn_Init4EE258((frame + 0x48), r37);
                            u64 v78 = (u64)(s32)At<u32>(frame, 0x48);
                            if (!((u32)v78 == 0)) {
                                u64 v79 = At<u64>(frame, 0x50);
                                u64 t75 = (u64)(v78 + (v78 << 2));
                                u64 t76 = (u64)(t75 << 2);
                                u64 l4 = t76;
                                u64 l5 = (u64)(u64)(u8*)v79 + 0x10;
                                for (;;) {
                                    u32 v80 = At<u32>(frame, 0x68);
                                    At<u32>((void*)l5, -0x4) = v80;
                                    u32 v81 = At<u32>(frame, 0x6C);
                                    At<u32>((void*)l5, 0x0) = v81;
                                    new ((frame + 0x30)) Result(Fn_7100578298((frame + 0x5C)));
                                    u32 v82 = At<u32>(frame, 0x30);
                                    u64 t77 = (u64)(l4 - 0x14ull);
                                    At<u32>((void*)l5, -0x10) = v82;
                                    if (l4 != 0x14ull) {
                                        u64 nl4 = t77;
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        u64 v83 = self->mUnk20;
                        u64 v84 = self->mUnk88;
                        u64 v85 = At<u64>(a1, 0x6F02B0);
                        u64 v86 = At<u64>((void*)v83, 0x38);
                        u64 v87 = At<u64>((void*)v84, 0x0);
                        u64 v88 = At<u64>((void*)v87, 0x50);
                        u64 r40 = ((u64 (*)(u64))v88)(v84);
                        At<u64>(frame, 0x20) = v85;
                        Fn_71005782B0((frame + 0x30), (u8*)self + 0x18, (frame + 0x5C), (frame + 0x48), r40, (frame + 0x20), (u8*)self + 0x118, v86);
                        u64 v89 = At<u64>(frame, 0x30);
                        u64 v90 = At<u64>(frame, 0x38);
                        At<u64>(frame, 0x30) = 0x0;
                        At<void*>(frame, 0x38) = G_7101825338;
                        for (;;) {
                            u32 t78 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t79 = (u32)(t78 + 0x1u);
                            u32 t80 = t78;
                            u32 t81 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t80, t79, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t81 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v91 = At<u64>(frame, 0x38);
                        u32 m124;
                        for (;;) {
                            u32 t82 = __atomic_load_n((u32*)((u8*)v91 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t83 = (u32)(t82 - 0x1u);
                            u32 t84 = t82;
                            u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v91 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t85 != 0) {
                                continue;
                            } else {
                                m124 = t83;
                                break;
                            }
                        }
                        if ((s32)m124 <= (s32)0x0u) {
                            u64 v92 = At<u64>(frame, 0x38);
                            u64 v93 = At<u64>((void*)v92, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x8);
                            ((void (*)(u64))v94)(v92);
                        }
                        At<u64>(frame, 0x30) = v89;
                        At<u64>(frame, 0x38) = v90;
                        for (;;) {
                            u32 t86 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t87 = (u32)(t86 + 0x1u);
                            u32 t88 = t86;
                            u32 t89 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t88, t87, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t89 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v95 = self->mUnk20;
                        u64 r43 = Fn_710057828C(v95);
                        At<u32>(frame, 0x8C) = (u32)r43;
                        u64 t90 = (u64)(m12 + 0x4100ull);
                        u64 r44 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u32>((void*)r44, 0x8) = 0x1;
                        At<void*>((void*)r44, 0x0) = G_71017D0B20;
                        At<void*>((void*)r44, 0x10) = G_710179FA60;
                        At<void*>(frame, 0x20) = (u8*)r44 + 0x10;
                        At<u64>(frame, 0x28) = r44;
                        for (;;) {
                            u32 t91 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t92 = (u32)(t91 + 0x1u);
                            u32 t93 = t91;
                            u32 t94 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t93, t92, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t94 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 r45 = Fn_710010E8D4(m12, (frame + 0x30), (frame + 0x5C), G_71013BFA7C, G_71013BFA7C, G_71013C0168, (u8*)self + 0x18, (frame + 0x8C), t90, t90, (frame + 0x20), 0x2, 1.0f);
                        u64 v96 = At<u64>(frame, 0x28);
                        self->mUnk100 = (u32)r45;
                        u32 m138;
                        for (;;) {
                            u32 t95 = __atomic_load_n((u32*)((u8*)v96 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t96 = (u32)(t95 - 0x1u);
                            u32 t97 = t95;
                            u32 t98 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v96 + 0x8), &t97, t96, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t98 != 0) {
                                continue;
                            } else {
                                m138 = t96;
                                break;
                            }
                        }
                        if ((s32)m138 <= (s32)0x0u) {
                            u64 v97 = At<u64>(frame, 0x28);
                            u64 v98 = At<u64>((void*)v97, 0x0);
                            u64 v99 = At<u64>((void*)v98, 0x8);
                            ((void (*)(u64))v99)(v97);
                        }
                        u32 m146;
                        for (;;) {
                            u32 t99 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t100 = (u32)(t99 - 0x1u);
                            u32 t101 = t99;
                            u32 t102 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t101, t100, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t102 != 0) {
                                continue;
                            } else {
                                m146 = t100;
                                break;
                            }
                        }
                        if ((s32)m146 <= (s32)0x0u) {
                            u64 v100 = At<u64>(G_7101825338, 0);
                            u64 v101 = At<u64>((void*)v100, 0x8);
                            ((void (*)(void*))v101)(G_7101825338);
                        }
                        u64 v102 = At<u64>(frame, 0x38);
                        u32 m154;
                        for (;;) {
                            u32 t103 = __atomic_load_n((u32*)((u8*)v102 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t104 = (u32)(t103 - 0x1u);
                            u32 t105 = t103;
                            u32 t106 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v102 + 0x8), &t105, t104, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t106 != 0) {
                                continue;
                            } else {
                                m154 = t104;
                                break;
                            }
                        }
                        if ((s32)m154 <= (s32)0x0u) {
                            u64 v103 = At<u64>(frame, 0x38);
                            u64 v104 = At<u64>((void*)v103, 0x0);
                            u64 v105 = At<u64>((void*)v104, 0x8);
                            ((void (*)(u64))v105)(v103);
                        }
                        u32 m161;
                        for (;;) {
                            u32 t107 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t108 = (u32)(t107 - 0x1u);
                            u32 t109 = t107;
                            u32 t110 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t109, t108, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t110 != 0) {
                                continue;
                            } else {
                                m161 = t108;
                                break;
                            }
                        }
                        if ((s32)m161 <= (s32)0x0u) {
                            u64 v106 = At<u64>((void*)v90, 0x0);
                            u64 v107 = At<u64>((void*)v106, 0x8);
                            ((void (*)(u64))v107)(v90);
                        }
                        u64 v108 = At<u64>(frame, 0x50);
                        u64 r50 = Fn_Free(v108);
                        m173 = r50;
                    } else {
                        m173 = m10;
                    }
                    m182 = m173;
                }
                m191 = m182;
            }
            m200 = m191;
        }
        m208 = m200;
    }

}
