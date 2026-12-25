// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_710182C858 __asm__("g_710182C858");
extern u8 G_710182C860 __asm__("g_710182C860");
void Fn_7100102460() __asm__("Fn_7100102460");
Floats4f Fn_7100113050(u64, u64) __asm__("Fn_7100113050");
u64 Fn_AllLoadedB3D5F0(u64, u64) __asm__("_Z15AllLoadedB3D5F0PKjj");

struct ObjBA3580 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitBA3580(ObjBA3580* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BA3580
u32 InitBA3580(ObjBA3580* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u32 m92;
    f32 l0 = f0;
    f32 l1 = f1;
    f32 l2 = f2;
    f32 l3 = f3;
    f32 l4 = f4;
    f32 l5 = f5;
    f32 l6 = f6;
    f32 l7 = f7;
    u64 l8 = (u64)(u64)self;
    u64 l9 = a1;
    u64 l10 = a2;
    u64 l11 = a3;
    u64 l12 = a4;
    u64 l13 = a5;
    u64 l14 = a6;
    u64 l15 = a7;
    for (;;) {
        u64 v0 = self->mUnk08;
        u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
        if (t0 >= 0x2u) {
            if (t0 > 0xBu) {
                m92 = 0x1;
                break;
            } else {
                u32 t1 = (u32)(0x1u << (t0 & 31));
                if ((u32)(t1 & 0x958u) != 0) {
                    u64 v1 = self->mUnk18;
                    u64 v2 = G_7101822E08;
                    u64 m18;
                    if (v1 != 0) {
                        u64 v3 = At<u64>((void*)v1, 0x0);
                        At<u64>(frame, 0x18) = l9;
                        u64 v4 = At<u64>((void*)v3, 0x28);
                        ((void (*)(u64))v4)(v1);
                        u64 v5 = self->mUnk18;
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x10);
                        ((void (*)(u64))v7)(v5);
                        for (;;) {
                            u32 t2 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t3 = (u32)(t2 + 0x1u);
                            u32 t4 = t2;
                            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t5 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v8 = self->mUnk18;
                        if (!(v8 == 0)) {
                            u64 v9 = self->mUnk20;
                            u32 m3;
                            for (;;) {
                                u32 t6 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t7 = (u32)(t6 - 0x1u);
                                u32 t8 = t6;
                                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t9 != 0) {
                                    continue;
                                } else {
                                    m3 = t7;
                                    break;
                                }
                            }
                            if ((s32)m3 <= (s32)0x0u) {
                                u64 v10 = self->mUnk20;
                                u64 v11 = At<u64>((void*)v10, 0x0);
                                u64 v12 = At<u64>((void*)v11, 0x8);
                                ((void (*)(u64))v12)(v10);
                            }
                            self->mUnk18 = 0x0;
                            self->mUnk20 = v2;
                            for (;;) {
                                u32 t10 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t11 = (u32)(t10 + 0x1u);
                                u32 t12 = t10;
                                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t13 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 m14;
                        for (;;) {
                            u32 t14 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t15 = (u32)(t14 - 0x1u);
                            u32 t16 = t14;
                            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t17 != 0) {
                                continue;
                            } else {
                                m14 = t15;
                                break;
                            }
                        }
                        u64 v13 = At<u64>(frame, 0x18);
                        u64 m16;
                        if ((s32)m14 > (s32)0x0u) {
                            m16 = v13;
                        } else {
                            u64 v14 = At<u64>((void*)v2, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x8);
                            ((void (*)(u64, u64))v15)(v2, v13);
                            u64 v16 = At<u64>(frame, 0x18);
                            m16 = v16;
                        }
                        m18 = m16;
                    } else {
                        m18 = l9;
                    }
                    u64 v17 = self->mUnk28;
                    u64 m37;
                    if (v17 != 0) {
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        At<u64>(frame, 0x18) = m18;
                        u64 v19 = At<u64>((void*)v18, 0x28);
                        ((void (*)(u64, u64))v19)(v17, m18);
                        u64 v20 = self->mUnk28;
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x10);
                        ((void (*)(u64))v22)(v20);
                        for (;;) {
                            u32 t18 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t19 = (u32)(t18 + 0x1u);
                            u32 t20 = t18;
                            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t21 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v23 = self->mUnk28;
                        if (!(v23 == 0)) {
                            u64 v24 = self->mUnk30;
                            u32 m22;
                            for (;;) {
                                u32 t22 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t23 = (u32)(t22 - 0x1u);
                                u32 t24 = t22;
                                u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t25 != 0) {
                                    continue;
                                } else {
                                    m22 = t23;
                                    break;
                                }
                            }
                            if ((s32)m22 <= (s32)0x0u) {
                                u64 v25 = self->mUnk30;
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x8);
                                ((void (*)(u64))v27)(v25);
                            }
                            self->mUnk28 = 0x0;
                            self->mUnk30 = v2;
                            for (;;) {
                                u32 t26 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t27 = (u32)(t26 + 0x1u);
                                u32 t28 = t26;
                                u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t29 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 m33;
                        for (;;) {
                            u32 t30 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t31 = (u32)(t30 - 0x1u);
                            u32 t32 = t30;
                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t33 != 0) {
                                continue;
                            } else {
                                m33 = t31;
                                break;
                            }
                        }
                        u64 v28 = At<u64>(frame, 0x18);
                        u64 m35;
                        if ((s32)m33 > (s32)0x0u) {
                            m35 = v28;
                        } else {
                            u64 v29 = At<u64>((void*)v2, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x8);
                            ((void (*)(u64, u64))v30)(v2, v28);
                            u64 v31 = At<u64>(frame, 0x18);
                            m35 = v31;
                        }
                        m37 = m35;
                    } else {
                        m37 = m18;
                    }
                    u64 v32 = self->mUnk08;
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x20);
                    ((void (*)(u64, u64))v34)(v32, m37);
                    u64 v35 = self->mUnk10;
                    u32 m39;
                    for (;;) {
                        u32 t34 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t35 = (u32)(t34 - 0x1u);
                        u32 t36 = t34;
                        u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t37 != 0) {
                            continue;
                        } else {
                            m39 = t35;
                            break;
                        }
                    }
                    if (!((s32)m39 > (s32)0x0u)) {
                        u64 v36 = self->mUnk10;
                        u64 v37 = At<u64>((void*)v36, 0x0);
                        u64 v38 = At<u64>((void*)v37, 0x8);
                        ((void (*)(u64))v38)(v36);
                    }
                    self->mUnk08 = 0x0;
                    self->mUnk10 = v2;
                    for (;;) {
                        u32 t38 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t39 = (u32)(t38 + 0x1u);
                        u32 t40 = t38;
                        u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t41 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m92 = 0x1;
                    break;
                } else {
                    if (t0 == 0x5u) {
                        u64 v39 = self->mUnk08;
                        u32 v40 = At<u32>((void*)v39, 0x80);
                        if (v40 == 0) {
                            u32 t42 = (__atomic_store_n((u32*)((u8*)v39 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                            continue;
                        } else {
                            u64 v41 = At<u64>((void*)v39, 0xE0);
                            u64 r10 = Fn_AllLoadedB3D5F0(v41, (u64)v40);
                            if ((((u32)r10 >> 0) & 1) == 0) {
                                u64 v42 = G_710182C858;
                                if (v42 == 0) {
                                    Fn_7100102460();
                                } else {
                                    u32 v43 = (u32)G_710182C860;
                                    if (!(v43 != 0)) {
                                        Fn_7100102460();
                                    }
                                }
                                m92 = 0x0;
                                break;
                            } else {
                                u64 v44 = At<u64>((void*)v39, 0xE0);
                                u32 v45 = At<u32>((void*)v39, 0x80);
                                Floats4f r13 = Fn_7100113050(v44, (u64)v45);
                                At<u32>((void*)v39, 0x80) = 0x0;
                                At<u32>((void*)v39, 0x88) = 0x0;
                                At<u32>((void*)v39, 0xD0) = 0x0;
                                u64 v46 = self->mUnk08;
                                u32 t43 = (__atomic_store_n((u32*)((u8*)v46 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                                f32 nl0 = r13.f0;
                                f32 nl1 = r13.f1;
                                f32 nl2 = r13.f2;
                                f32 nl3 = r13.f3;
                                u64 nl8 = 0x0;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l8 = nl8;
                                continue;
                            }
                        }
                    } else {
                        if (t0 != 0x7u) {
                            m92 = 0x1;
                            break;
                        } else {
                            m92 = 0x0;
                            break;
                        }
                    }
                }
            }
        } else {
            u64 v47 = self->mUnk18;
            u64 v48 = G_7101822E08;
            u64 m66;
            if (v47 != 0) {
                u64 v49 = At<u64>((void*)v47, 0x0);
                At<u64>(frame, 0x18) = l9;
                u64 v50 = At<u64>((void*)v49, 0x28);
                ((void (*)(u64))v50)(v47);
                u64 v51 = self->mUnk18;
                u64 v52 = At<u64>((void*)v51, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x10);
                ((void (*)(u64))v53)(v51);
                for (;;) {
                    u32 t44 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t45 = (u32)(t44 + 0x1u);
                    u32 t46 = t44;
                    u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t47 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v54 = self->mUnk18;
                if (!(v54 == 0)) {
                    u64 v55 = self->mUnk20;
                    u32 m51;
                    for (;;) {
                        u32 t48 = __atomic_load_n((u32*)((u8*)v55 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t49 = (u32)(t48 - 0x1u);
                        u32 t50 = t48;
                        u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v55 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t51 != 0) {
                            continue;
                        } else {
                            m51 = t49;
                            break;
                        }
                    }
                    if ((s32)m51 <= (s32)0x0u) {
                        u64 v56 = self->mUnk20;
                        u64 v57 = At<u64>((void*)v56, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x8);
                        ((void (*)(u64))v58)(v56);
                    }
                    self->mUnk18 = 0x0;
                    self->mUnk20 = v48;
                    for (;;) {
                        u32 t52 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t53 = (u32)(t52 + 0x1u);
                        u32 t54 = t52;
                        u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t55 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 m62;
                for (;;) {
                    u32 t56 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t57 = (u32)(t56 - 0x1u);
                    u32 t58 = t56;
                    u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t59 != 0) {
                        continue;
                    } else {
                        m62 = t57;
                        break;
                    }
                }
                u64 v59 = At<u64>(frame, 0x18);
                u64 m64;
                if ((s32)m62 > (s32)0x0u) {
                    m64 = v59;
                } else {
                    u64 v60 = At<u64>((void*)v48, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x8);
                    ((void (*)(u64, u64))v61)(v48, v59);
                    u64 v62 = At<u64>(frame, 0x18);
                    m64 = v62;
                }
                m66 = m64;
            } else {
                m66 = l9;
            }
            u64 v63 = self->mUnk28;
            u64 m85;
            if (v63 != 0) {
                u64 v64 = At<u64>((void*)v63, 0x0);
                At<u64>(frame, 0x18) = m66;
                u64 v65 = At<u64>((void*)v64, 0x28);
                ((void (*)(u64, u64))v65)(v63, m66);
                u64 v66 = self->mUnk28;
                u64 v67 = At<u64>((void*)v66, 0x0);
                u64 v68 = At<u64>((void*)v67, 0x10);
                ((void (*)(u64))v68)(v66);
                for (;;) {
                    u32 t60 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t61 = (u32)(t60 + 0x1u);
                    u32 t62 = t60;
                    u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t63 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v69 = self->mUnk28;
                if (!(v69 == 0)) {
                    u64 v70 = self->mUnk30;
                    u32 m70;
                    for (;;) {
                        u32 t64 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t65 = (u32)(t64 - 0x1u);
                        u32 t66 = t64;
                        u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t67 != 0) {
                            continue;
                        } else {
                            m70 = t65;
                            break;
                        }
                    }
                    if ((s32)m70 <= (s32)0x0u) {
                        u64 v71 = self->mUnk30;
                        u64 v72 = At<u64>((void*)v71, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x8);
                        ((void (*)(u64))v73)(v71);
                    }
                    self->mUnk28 = 0x0;
                    self->mUnk30 = v48;
                    for (;;) {
                        u32 t68 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t69 = (u32)(t68 + 0x1u);
                        u32 t70 = t68;
                        u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t71 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 m81;
                for (;;) {
                    u32 t72 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t73 = (u32)(t72 - 0x1u);
                    u32 t74 = t72;
                    u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t75 != 0) {
                        continue;
                    } else {
                        m81 = t73;
                        break;
                    }
                }
                u64 v74 = At<u64>(frame, 0x18);
                u64 m83;
                if ((s32)m81 > (s32)0x0u) {
                    m83 = v74;
                } else {
                    u64 v75 = At<u64>((void*)v48, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x8);
                    ((void (*)(u64, u64))v76)(v48, v74);
                    u64 v77 = At<u64>(frame, 0x18);
                    m83 = v77;
                }
                m85 = m83;
            } else {
                m85 = m66;
            }
            u64 v78 = self->mUnk08;
            u64 v79 = At<u64>((void*)v78, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x20);
            ((void (*)(u64, u64))v80)(v78, m85);
            u64 v81 = self->mUnk10;
            u32 m87;
            for (;;) {
                u32 t76 = __atomic_load_n((u32*)((u8*)v81 + 0x8), __ATOMIC_ACQUIRE);
                u32 t77 = (u32)(t76 - 0x1u);
                u32 t78 = t76;
                u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v81 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t79 != 0) {
                    continue;
                } else {
                    m87 = t77;
                    break;
                }
            }
            if (!((s32)m87 > (s32)0x0u)) {
                u64 v82 = self->mUnk10;
                u64 v83 = At<u64>((void*)v82, 0x0);
                u64 v84 = At<u64>((void*)v83, 0x8);
                ((void (*)(u64))v84)(v82);
            }
            self->mUnk08 = 0x0;
            self->mUnk10 = v48;
            for (;;) {
                u32 t80 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                u32 t81 = (u32)(t80 + 0x1u);
                u32 t82 = t80;
                u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t83 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m92 = 0x1;
            break;
        }
    }
    return m92;
}
