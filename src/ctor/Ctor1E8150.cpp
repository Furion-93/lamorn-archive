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

extern u8 G_71013C3A00[] __asm__("g_71013C3A00");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822F90[];  // GOT entry 0x7101822F90
extern u64 G_7101822FA0 __asm__("g_7101822FA0");
extern u8 G_7101822FD0[] __asm__("g_7101822FD0");
extern ENGINE_API u8 Got_71018231A0[];  // GOT entry 0x71018231A0
extern u8 G_7101831B90[] __asm__("g_7101831B90");
void Fn_710011235C(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
u64 Fn_71001E862C(void*, void*, u64, void*, void*, void*, void*, void*) __asm__("Fn_71001E862C");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj1E8150 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
};

struct Ret1E8150 {
    u8 mPad0[0x18];
};

Ret1E8150 Init1E8150(Obj1E8150* self, u8* a1, u8* a2, u8* a3);

// 0x71001E8150
Ret1E8150 Init1E8150(Obj1E8150* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x120];
    Ret1E8150 ret;
    u8 t0 = __atomic_load_n((u8*)(G_7101831B90 + 0x20), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101831B90 + 0x20);
        if (!((u32)r0 == 0)) {
            u64 v0 = At<u64>(G_7101822FD0, 0);
            Fn_710011235C(G_7101831B90, G_71013C3A00, 0x1, 0x0, v0);
            Fn___cxa_guard_release(G_7101831B90 + 0x20);
        }
    }
    f32 v1 = self->mUnk08;
    u64 v2 = self->mUnk00;
    At<u32>(loc10, 0xD8) = 0x4;
    At<u64>(loc10, 0xB8) = v2;
    At<f32>(loc10, 0xC0) = v1;
    u64 v3 = (u64)Got_71018231A0;
    At<void*>(loc10, 0xC8) = (u8*)v3 + 0x10;
    At<u64>(loc10, 0xD0) = 0x40000003E;
    u64 v4 = (u64)Got_7101822F90;
    At<u32>(loc10, 0xC4) = 0x0;
    At<void*>(loc10, 0xA8) = (u8*)v4 + 0x10;
    At<u64>(loc10, 0xB0) = 0x20000002E;
    u64 v5 = G_7101822FA0;
    At<void*>(loc10, 0x70) = (u8*)v5 + 0x10;
    At<u64>(loc10, 0x78) = 0x100000018;
    u64 v6 = At<u64>(a1, 0x0);
    u64 v7 = At<u64>(a1, 0x8);
    At<u64>(loc10, 0x80) = v6;
    At<u64>(loc10, 0x88) = v7;
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v8 = (u64)Got_7101822E08;
    At<u64>(loc10, 0x90) = 0x0;
    At<u64>(loc10, 0x98) = v8;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 + 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v9 = At<u64>(loc10, 0x80);
    At<u32>(loc10, 0xA0) = 0x0;
    u64 m35;
    if (v9 == 0) {
        m35 = (u64)(u64)a1;
    } else {
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x28);
        Pair2 p3 = ((Pair2 (*)(u64, void*, f32))v11)(v9, a1, v1);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v12 = At<u64>(loc10, 0x90);
        u64 v13 = At<u64>((void*)r3, 0x0);
        u64 m27;
        if ((u8*)v12 == (u8*)v13) {
            m27 = y3;
        } else {
            u64 v14 = At<u64>(loc10, 0x98);
            u32 m13;
            for (;;) {
                u32 t9 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = (u32)(t9 - 0x1u);
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 != 0) {
                    continue;
                } else {
                    m13 = t10;
                    break;
                }
            }
            u64 m18;
            u64 m19;
            if ((s32)m13 <= (s32)0x0u) {
                u64 v15 = At<u64>(loc10, 0x98);
                At<u64>(loc8, 0x0) = r3;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                Pair2 p4 = ((Pair2 (*)(u64))v17)(v15);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v18 = At<u64>(loc8, 0x0);
                m18 = v18;
                m19 = y4;
            } else {
                m18 = r3;
                m19 = y3;
            }
            u64 v19 = At<u64>((void*)m18, 0x0);
            u64 v20 = At<u64>((void*)m18, 0x8);
            At<u64>(loc10, 0x90) = v19;
            At<u64>(loc10, 0x98) = v20;
            for (;;) {
                u32 t13 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 + 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m27 = m19;
        }
        m35 = m27;
    }
    At<void*>(loc10, 0x38) = (u8*)v5 + 0x10;
    At<u64>(loc10, 0x40) = 0x100000019;
    u64 v21 = At<u64>(a2, 0x0);
    u64 v22 = At<u64>(a2, 0x8);
    At<u64>(loc10, 0x48) = v21;
    At<u64>(loc10, 0x50) = v22;
    for (;;) {
        u32 t17 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
        u32 t18 = (u32)(t17 + 0x1u);
        u32 t19 = t17;
        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t20 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u64>(loc10, 0x58) = 0x0;
    At<u64>(loc10, 0x60) = v8;
    for (;;) {
        u32 t21 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t22 = (u32)(t21 + 0x1u);
        u32 t23 = t21;
        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t24 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v23 = At<u64>(loc10, 0x48);
    At<u32>(loc10, 0x68) = 0x0;
    u64 m66;
    if (v23 == 0) {
        m66 = m35;
    } else {
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x28);
        Pair2 p5 = ((Pair2 (*)(u64, u64, f32))v25)(v23, m35, JUNK_S(0));
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u64 v26 = At<u64>(loc10, 0x58);
        u64 v27 = At<u64>((void*)r5, 0x0);
        u64 m57;
        if ((u8*)v26 == (u8*)v27) {
            m57 = y5;
        } else {
            u64 v28 = At<u64>(loc10, 0x60);
            u32 m43;
            for (;;) {
                u32 t25 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                u32 t26 = (u32)(t25 - 0x1u);
                u32 t27 = t25;
                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t28 != 0) {
                    continue;
                } else {
                    m43 = t26;
                    break;
                }
            }
            u64 m49;
            if ((s32)m43 <= (s32)0x0u) {
                u64 v29 = At<u64>(loc10, 0x60);
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64))v31)(v29);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m49 = y6;
            } else {
                m49 = y5;
            }
            u64 v32 = At<u64>((void*)r5, 0x0);
            u64 v33 = At<u64>((void*)r5, 0x8);
            At<u64>(loc10, 0x58) = v32;
            At<u64>(loc10, 0x60) = v33;
            for (;;) {
                u32 t29 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                u32 t30 = (u32)(t29 + 0x1u);
                u32 t31 = t29;
                u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t32 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m57 = m49;
        }
        m66 = m57;
    }
    At<void*>(loc10, 0x0) = (u8*)v5 + 0x10;
    At<u64>(loc10, 0x8) = 0x10000001A;
    u64 v34 = At<u64>(a3, 0x0);
    u64 v35 = At<u64>(a3, 0x8);
    At<u64>(loc10, 0x10) = v34;
    At<u64>(loc10, 0x18) = v35;
    for (;;) {
        u32 t33 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
        u32 t34 = (u32)(t33 + 0x1u);
        u32 t35 = t33;
        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t36 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u64>(loc10, 0x20) = 0x0;
    At<u64>(loc10, 0x28) = v8;
    for (;;) {
        u32 t37 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
        u32 t38 = (u32)(t37 + 0x1u);
        u32 t39 = t37;
        u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t40 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v36 = At<u64>(loc10, 0x10);
    At<u32>(loc10, 0x30) = 0x0;
    if (!(v36 == 0)) {
        u64 v37 = At<u64>((void*)v36, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x28);
        u64 r7 = ((u64 (*)(u64, u64, f32))v38)(v36, m66, JUNK_S(0));
        u64 v39 = At<u64>(loc10, 0x20);
        u64 v40 = At<u64>((void*)r7, 0x0);
        if (!((u8*)v39 == (u8*)v40)) {
            u64 v41 = At<u64>(loc10, 0x28);
            u32 m75;
            for (;;) {
                u32 t41 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                u32 t42 = (u32)(t41 - 0x1u);
                u32 t43 = t41;
                u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t44 != 0) {
                    continue;
                } else {
                    m75 = t42;
                    break;
                }
            }
            if ((s32)m75 <= (s32)0x0u) {
                u64 v42 = At<u64>(loc10, 0x28);
                u64 v43 = At<u64>((void*)v42, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x8);
                ((void (*)(u64))v44)(v42);
            }
            u64 v45 = At<u64>((void*)r7, 0x0);
            u64 v46 = At<u64>((void*)r7, 0x8);
            At<u64>(loc10, 0x20) = v45;
            At<u64>(loc10, 0x28) = v46;
            for (;;) {
                u32 t45 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                u32 t46 = (u32)(t45 + 0x1u);
                u32 t47 = t45;
                u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t48 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 r9 = Fn_71001E862C(&ret, G_7101831B90, 0x0, (loc10 + 0xC8), (loc10 + 0xA8), (loc10 + 0x70), (loc10 + 0x38), (loc10 + 0x0));
    At<void*>(loc10, 0x0) = (u8*)v5 + 0x10;
    u64 v47 = At<u64>(loc10, 0x28);
    u32 m103;
    for (;;) {
        u32 t49 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
        u32 t50 = (u32)(t49 - 0x1u);
        u32 t51 = t49;
        u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t52 != 0) {
            continue;
        } else {
            m103 = t50;
            break;
        }
    }
    u64 m108;
    if ((s32)m103 <= (s32)0x0u) {
        u64 v48 = At<u64>(loc10, 0x28);
        u64 v49 = At<u64>((void*)v48, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x8);
        u64 r10 = ((u64 (*)(u64))v50)(v48);
        m108 = r10;
    } else {
        m108 = r9;
    }
    u64 v51 = At<u64>(loc10, 0x18);
    u32 m111;
    for (;;) {
        u32 t53 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
        u32 t54 = (u32)(t53 - 0x1u);
        u32 t55 = t53;
        u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t56 != 0) {
            continue;
        } else {
            m111 = t54;
            break;
        }
    }
    u64 m116;
    if ((s32)m111 <= (s32)0x0u) {
        u64 v52 = At<u64>(loc10, 0x18);
        u64 v53 = At<u64>((void*)v52, 0x0);
        u64 v54 = At<u64>((void*)v53, 0x8);
        u64 r11 = ((u64 (*)(u64))v54)(v52);
        m116 = r11;
    } else {
        m116 = m108;
    }
    At<void*>(loc10, 0x38) = (u8*)v5 + 0x10;
    u64 v55 = At<u64>(loc10, 0x60);
    u32 m119;
    for (;;) {
        u32 t57 = __atomic_load_n((u32*)((u8*)v55 + 0x8), __ATOMIC_ACQUIRE);
        u32 t58 = (u32)(t57 - 0x1u);
        u32 t59 = t57;
        u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v55 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t60 != 0) {
            continue;
        } else {
            m119 = t58;
            break;
        }
    }
    u64 m124;
    if ((s32)m119 <= (s32)0x0u) {
        u64 v56 = At<u64>(loc10, 0x60);
        u64 v57 = At<u64>((void*)v56, 0x0);
        u64 v58 = At<u64>((void*)v57, 0x8);
        u64 r12 = ((u64 (*)(u64))v58)(v56);
        m124 = r12;
    } else {
        m124 = m116;
    }
    u64 v59 = At<u64>(loc10, 0x50);
    u32 m127;
    for (;;) {
        u32 t61 = __atomic_load_n((u32*)((u8*)v59 + 0x8), __ATOMIC_ACQUIRE);
        u32 t62 = (u32)(t61 - 0x1u);
        u32 t63 = t61;
        u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v59 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t64 != 0) {
            continue;
        } else {
            m127 = t62;
            break;
        }
    }
    u64 m132;
    if ((s32)m127 <= (s32)0x0u) {
        u64 v60 = At<u64>(loc10, 0x50);
        u64 v61 = At<u64>((void*)v60, 0x0);
        u64 v62 = At<u64>((void*)v61, 0x8);
        u64 r13 = ((u64 (*)(u64))v62)(v60);
        m132 = r13;
    } else {
        m132 = m124;
    }
    At<void*>(loc10, 0x70) = (u8*)v5 + 0x10;
    u64 v63 = At<u64>(loc10, 0x98);
    u32 m135;
    for (;;) {
        u32 t65 = __atomic_load_n((u32*)((u8*)v63 + 0x8), __ATOMIC_ACQUIRE);
        u32 t66 = (u32)(t65 - 0x1u);
        u32 t67 = t65;
        u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v63 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t68 != 0) {
            continue;
        } else {
            m135 = t66;
            break;
        }
    }
    u64 m140;
    if ((s32)m135 <= (s32)0x0u) {
        u64 v64 = At<u64>(loc10, 0x98);
        u64 v65 = At<u64>((void*)v64, 0x0);
        u64 v66 = At<u64>((void*)v65, 0x8);
        u64 r14 = ((u64 (*)(u64))v66)(v64);
        m140 = r14;
    } else {
        m140 = m132;
    }
    u64 v67 = At<u64>(loc10, 0x88);
    u32 m143;
    for (;;) {
        u32 t69 = __atomic_load_n((u32*)((u8*)v67 + 0x8), __ATOMIC_ACQUIRE);
        u32 t70 = (u32)(t69 - 0x1u);
        u32 t71 = t69;
        u32 t72 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v67 + 0x8), &t71, t70, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t72 != 0) {
            continue;
        } else {
            m143 = t70;
            break;
        }
    }
    if ((s32)m143 <= (s32)0x0u) {
        u64 v68 = At<u64>(loc10, 0x88);
        u64 v69 = At<u64>((void*)v68, 0x0);
        u64 v70 = At<u64>((void*)v69, 0x8);
        ((void (*)(u64, u64))v70)(v68, v70);
        return ret;
    } else {
        return ret;
    }
}
