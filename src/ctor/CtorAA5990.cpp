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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u64 G_7101822E08 __asm__("g_7101822E08");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
bool Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjAA5990 {
    u8 mData[1];
};

u64 Fn_7100AA5990(ObjAA5990* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100AA5990");

// 0x7100AA5990
u64 Fn_7100AA5990(ObjAA5990* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    Pair2 p0 = Fn_71005C4944(self, 0xFCED044D, 0x9033E6F2);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(frame, 0x30) = r0;
    At<u64>(frame, 0x38) = y0;
    Pair2 p1 = Fn_FindEntry50B01C((frame + 0x30));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(frame, 0x20) = r1;
    At<u64>(frame, 0x28) = y1;
    Pair2 p2 = Fn_71005C4954((frame + 0x30));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(frame, 0x10) = r2;
    At<u64>(frame, 0x18) = y2;
    bool r3 = Fn_71005C4970((frame + 0x20), (frame + 0x10));
    bool m108;
    if (!r3) {
        m108 = r3;
    } else {
        f32 v0 = G_71013BEEAC;
        u64 v1 = G_7101822E08;
        bool m106;
        for (;;) {
            u64 v2 = At<u64>(frame, 0x28);
            u64 v3 = At<u64>((void*)v2, 0x20);
            u32 v4 = (u32)At<u8>((void*)v3, 0xC);
            if (v4 == 0) {
                u32 v5 = (u32)At<u8>((void*)v3, 0x14);
                if (v5 == 0) {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v1;
                    for (;;) {
                        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t1 = (u32)(t0 + 0x1u);
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                    u64 v6 = At<u64>(frame, 0x8);
                    u32 m3;
                    for (;;) {
                        u32 t4 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t5 = (u32)(t4 - 0x1u);
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 != 0) {
                            continue;
                        } else {
                            m3 = t5;
                            break;
                        }
                    }
                    if (!((s32)m3 > (s32)0x0u)) {
                        u64 v7 = At<u64>(frame, 0x8);
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x8);
                        ((void (*)(u64))v9)(v7);
                    }
                } else {
                    f32 v10 = At<f32>((void*)v3, 0x10);
                    if (!(v10 < f0)) {
                        u32 v11 = (u32)At<u8>((void*)v3, 0x15);
                        if (v11 != 0) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v1;
                            for (;;) {
                                u32 t8 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t9 = (u32)(t8 + 0x1u);
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                            u64 v12 = At<u64>(frame, 0x8);
                            u32 m13;
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t13 = (u32)(t12 - 0x1u);
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 != 0) {
                                    continue;
                                } else {
                                    m13 = t13;
                                    break;
                                }
                            }
                            if (!((s32)m13 > (s32)0x0u)) {
                                u64 v13 = At<u64>(frame, 0x8);
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x8);
                                ((void (*)(u64))v15)(v13);
                            }
                        } else {
                            f32 t16 = __builtin_fabsf(f0 - v10);
                            if (!(t16 < v0)) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v1;
                                for (;;) {
                                    u32 t17 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t18 = (u32)(t17 + 0x1u);
                                    u32 t19 = t17;
                                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t20 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                                u64 v16 = At<u64>(frame, 0x8);
                                u32 m23;
                                for (;;) {
                                    u32 t21 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t22 = (u32)(t21 - 0x1u);
                                    u32 t23 = t21;
                                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t24 != 0) {
                                        continue;
                                    } else {
                                        m23 = t22;
                                        break;
                                    }
                                }
                                if (!((s32)m23 > (s32)0x0u)) {
                                    u64 v17 = At<u64>(frame, 0x8);
                                    u64 v18 = At<u64>((void*)v17, 0x0);
                                    u64 v19 = At<u64>((void*)v18, 0x8);
                                    ((void (*)(u64))v19)(v17);
                                }
                            }
                        }
                    }
                }
            } else {
                f32 v20 = At<f32>((void*)v3, 0x8);
                if (!(v20 > f0)) {
                    u32 v21 = (u32)At<u8>((void*)v3, 0xD);
                    if (v21 == 0) {
                        f32 t25 = __builtin_fabsf(f0 - v20);
                        if (!(t25 < v0)) {
                            u32 v22 = (u32)At<u8>((void*)v3, 0x14);
                            if (v22 == 0) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v1;
                                for (;;) {
                                    u32 t26 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t27 = (u32)(t26 + 0x1u);
                                    u32 t28 = t26;
                                    u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t29 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                                u64 v23 = At<u64>(frame, 0x8);
                                u32 m37;
                                for (;;) {
                                    u32 t30 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t31 = (u32)(t30 - 0x1u);
                                    u32 t32 = t30;
                                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t33 != 0) {
                                        continue;
                                    } else {
                                        m37 = t31;
                                        break;
                                    }
                                }
                                if (!((s32)m37 > (s32)0x0u)) {
                                    u64 v24 = At<u64>(frame, 0x8);
                                    u64 v25 = At<u64>((void*)v24, 0x0);
                                    u64 v26 = At<u64>((void*)v25, 0x8);
                                    ((void (*)(u64))v26)(v24);
                                }
                            } else {
                                f32 v27 = At<f32>((void*)v3, 0x10);
                                if (!(v27 < f0)) {
                                    u32 v28 = (u32)At<u8>((void*)v3, 0x15);
                                    if (v28 != 0) {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<u64>(frame, 0x8) = v1;
                                        for (;;) {
                                            u32 t34 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t35 = (u32)(t34 + 0x1u);
                                            u32 t36 = t34;
                                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t37 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                                        u64 v29 = At<u64>(frame, 0x8);
                                        u32 m47;
                                        for (;;) {
                                            u32 t38 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t39 = (u32)(t38 - 0x1u);
                                            u32 t40 = t38;
                                            u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t41 != 0) {
                                                continue;
                                            } else {
                                                m47 = t39;
                                                break;
                                            }
                                        }
                                        if (!((s32)m47 > (s32)0x0u)) {
                                            u64 v30 = At<u64>(frame, 0x8);
                                            u64 v31 = At<u64>((void*)v30, 0x0);
                                            u64 v32 = At<u64>((void*)v31, 0x8);
                                            ((void (*)(u64))v32)(v30);
                                        }
                                    } else {
                                        f32 t42 = __builtin_fabsf(f0 - v27);
                                        if (!(t42 < v0)) {
                                            At<u64>(frame, 0x0) = 0x0;
                                            At<u64>(frame, 0x8) = v1;
                                            for (;;) {
                                                u32 t43 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t44 = (u32)(t43 + 0x1u);
                                                u32 t45 = t43;
                                                u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t46 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                                            u64 v33 = At<u64>(frame, 0x8);
                                            u32 m57;
                                            for (;;) {
                                                u32 t47 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t48 = (u32)(t47 - 0x1u);
                                                u32 t49 = t47;
                                                u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t50 != 0) {
                                                    continue;
                                                } else {
                                                    m57 = t48;
                                                    break;
                                                }
                                            }
                                            if (!((s32)m57 > (s32)0x0u)) {
                                                u64 v34 = At<u64>(frame, 0x8);
                                                u64 v35 = At<u64>((void*)v34, 0x0);
                                                u64 v36 = At<u64>((void*)v35, 0x8);
                                                ((void (*)(u64))v36)(v34);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v37 = (u32)At<u8>((void*)v3, 0x14);
                        if (v37 == 0) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v1;
                            for (;;) {
                                u32 t51 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t52 = (u32)(t51 + 0x1u);
                                u32 t53 = t51;
                                u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t54 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                            u64 v38 = At<u64>(frame, 0x8);
                            u32 m72;
                            for (;;) {
                                u32 t55 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t56 = (u32)(t55 - 0x1u);
                                u32 t57 = t55;
                                u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t58 != 0) {
                                    continue;
                                } else {
                                    m72 = t56;
                                    break;
                                }
                            }
                            if (!((s32)m72 > (s32)0x0u)) {
                                u64 v39 = At<u64>(frame, 0x8);
                                u64 v40 = At<u64>((void*)v39, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x8);
                                ((void (*)(u64))v41)(v39);
                            }
                        } else {
                            f32 v42 = At<f32>((void*)v3, 0x10);
                            if (!(v42 < f0)) {
                                u32 v43 = (u32)At<u8>((void*)v3, 0x15);
                                if (v43 != 0) {
                                    At<u64>(frame, 0x0) = 0x0;
                                    At<u64>(frame, 0x8) = v1;
                                    for (;;) {
                                        u32 t59 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t60 = (u32)(t59 + 0x1u);
                                        u32 t61 = t59;
                                        u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t62 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                                    u64 v44 = At<u64>(frame, 0x8);
                                    u32 m82;
                                    for (;;) {
                                        u32 t63 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t64 = (u32)(t63 - 0x1u);
                                        u32 t65 = t63;
                                        u32 t66 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t65, t64, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t66 != 0) {
                                            continue;
                                        } else {
                                            m82 = t64;
                                            break;
                                        }
                                    }
                                    if (!((s32)m82 > (s32)0x0u)) {
                                        u64 v45 = At<u64>(frame, 0x8);
                                        u64 v46 = At<u64>((void*)v45, 0x0);
                                        u64 v47 = At<u64>((void*)v46, 0x8);
                                        ((void (*)(u64))v47)(v45);
                                    }
                                } else {
                                    f32 t67 = __builtin_fabsf(f0 - v42);
                                    if (!(t67 < v0)) {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<u64>(frame, 0x8) = v1;
                                        for (;;) {
                                            u32 t68 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t69 = (u32)(t68 + 0x1u);
                                            u32 t70 = t68;
                                            u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t71 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_FireConnection(self, a1, v2, (frame + 0x0), a2);
                                        u64 v48 = At<u64>(frame, 0x8);
                                        u32 m92;
                                        for (;;) {
                                            u32 t72 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t73 = (u32)(t72 - 0x1u);
                                            u32 t74 = t72;
                                            u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t75 != 0) {
                                                continue;
                                            } else {
                                                m92 = t73;
                                                break;
                                            }
                                        }
                                        if (!((s32)m92 > (s32)0x0u)) {
                                            u64 v49 = At<u64>(frame, 0x8);
                                            u64 v50 = At<u64>((void*)v49, 0x0);
                                            u64 v51 = At<u64>((void*)v50, 0x8);
                                            ((void (*)(u64))v51)(v49);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            Fn_FilteredIterator_Next((frame + 0x20), JUNK_X(1), JUNK_X(2));
            bool r23 = Fn_71005C4970((frame + 0x20), (frame + 0x10));
            if (r23) {
                continue;
            } else {
                m106 = r23;
                break;
            }
        }
        m108 = m106;
    }
    return m108;
}
