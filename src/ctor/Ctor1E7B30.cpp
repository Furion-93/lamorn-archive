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
extern u8 G_7101822F90[] __asm__("g_7101822F90");
extern u8 G_7101822FD0[] __asm__("g_7101822FD0");
extern u8 G_71018231A0[] __asm__("g_71018231A0");
extern u8 G_7101831B90[] __asm__("g_7101831B90");
void Fn_710011235C(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
u64 Fn_71001E7EC0(void*, void*, u64, void*, void*, void*, void*) __asm__("Fn_71001E7EC0");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj1E7B30 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

struct Ret1E7B30 {
    u8 mPad0[0x18];
};

Ret1E7B30 Init1E7B30(Obj1E7B30* self, u8* a1, u8* a2);

// 0x71001E7B30
Ret1E7B30 Init1E7B30(Obj1E7B30* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xE0];
    Ret1E7B30 ret;
    u8 t0 = __atomic_load_n((u8*)(G_7101831B90 + 0x20), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101831B90 + 0x20);
        if (!((u32)r0 == 0)) {
            u64 v0 = At<u64>(G_7101822FD0, 0);
            Fn_710011235C(G_7101831B90, G_71013C3A00, 0x1, 0x0, v0);
            Fn___cxa_guard_release(G_7101831B90 + 0x20);
        }
    }
    f32 v1 = self->mUnk00;
    f32 v2 = self->mUnk04;
    At<u32>(frame, 0xA8) = 0x3;
    At<f32>(frame, 0x88) = v1;
    At<f32>(frame, 0x8C) = v2;
    u64 v3 = At<u64>(G_71018231A0, 0);
    At<void*>(frame, 0x98) = (u8*)v3 + 0x10;
    At<u64>(frame, 0xA0) = 0x40000003E;
    u64 v4 = At<u64>(G_7101822F90, 0);
    At<u64>(frame, 0x90) = 0x0;
    At<void*>(frame, 0x78) = (u8*)v4 + 0x10;
    At<u64>(frame, 0x80) = 0x20000002E;
    u64 v5 = At<u64>(G_7101822F90, 0x10);
    At<void*>(frame, 0x40) = (u8*)v5 + 0x10;
    At<u64>(frame, 0x48) = 0x100000018;
    u64 v6 = At<u64>(a1, 0x0);
    u64 v7 = At<u64>(a1, 0x8);
    At<u64>(frame, 0x50) = v6;
    At<u64>(frame, 0x58) = v7;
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
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = v8;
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
    u64 v9 = At<u64>(frame, 0x50);
    At<u32>(frame, 0x70) = 0x0;
    u64 m35;
    if (v9 == 0) {
        m35 = (u64)(u64)a1;
    } else {
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x28);
        Pair2 p3 = ((Pair2 (*)(u64, void*, f32, f32))v11)(v9, a1, v1, v2);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v12 = At<u64>(frame, 0x60);
        u64 v13 = At<u64>((void*)r3, 0x0);
        u64 m27;
        if (v12 == v13) {
            m27 = y3;
        } else {
            u64 v14 = At<u64>(frame, 0x68);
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
                u64 v15 = At<u64>(frame, 0x68);
                At<u64>(frame, 0x0) = r3;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                Pair2 p4 = ((Pair2 (*)(u64))v17)(v15);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v18 = At<u64>(frame, 0x0);
                m18 = v18;
                m19 = y4;
            } else {
                m18 = r3;
                m19 = y3;
            }
            u64 v19 = At<u64>((void*)m18, 0x0);
            u64 v20 = At<u64>((void*)m18, 0x8);
            At<u64>(frame, 0x60) = v19;
            At<u64>(frame, 0x68) = v20;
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
    At<void*>(frame, 0x8) = (u8*)v5 + 0x10;
    At<u64>(frame, 0x10) = 0x100000019;
    u64 v21 = At<u64>(a2, 0x0);
    u64 v22 = At<u64>(a2, 0x8);
    At<u64>(frame, 0x18) = v21;
    At<u64>(frame, 0x20) = v22;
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
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = v8;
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
    u64 v23 = At<u64>(frame, 0x18);
    At<u32>(frame, 0x38) = 0x0;
    if (!(v23 == 0)) {
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x28);
        u64 r5 = ((u64 (*)(u64, u64, f32, f32))v25)(v23, m35, JUNK_S(0), JUNK_S(1));
        u64 v26 = At<u64>(frame, 0x28);
        u64 v27 = At<u64>((void*)r5, 0x0);
        if (!(v26 == v27)) {
            u64 v28 = At<u64>(frame, 0x30);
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
            if ((s32)m43 <= (s32)0x0u) {
                u64 v29 = At<u64>(frame, 0x30);
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                ((void (*)(u64))v31)(v29);
            }
            u64 v32 = At<u64>((void*)r5, 0x0);
            u64 v33 = At<u64>((void*)r5, 0x8);
            At<u64>(frame, 0x28) = v32;
            At<u64>(frame, 0x30) = v33;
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
        }
    }
    u64 r7 = Fn_71001E7EC0(&ret, G_7101831B90, 0x0, (frame + 0x98), (frame + 0x78), (frame + 0x40), (frame + 0x8));
    At<void*>(frame, 0x8) = (u8*)v5 + 0x10;
    u64 v34 = At<u64>(frame, 0x30);
    u32 m71;
    for (;;) {
        u32 t33 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
        u32 t34 = (u32)(t33 - 0x1u);
        u32 t35 = t33;
        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t36 != 0) {
            continue;
        } else {
            m71 = t34;
            break;
        }
    }
    u64 m76;
    if ((s32)m71 <= (s32)0x0u) {
        u64 v35 = At<u64>(frame, 0x30);
        u64 v36 = At<u64>((void*)v35, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x8);
        u64 r8 = ((u64 (*)(u64))v37)(v35);
        m76 = r8;
    } else {
        m76 = r7;
    }
    u64 v38 = At<u64>(frame, 0x20);
    u32 m79;
    for (;;) {
        u32 t37 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
        u32 t38 = (u32)(t37 - 0x1u);
        u32 t39 = t37;
        u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t40 != 0) {
            continue;
        } else {
            m79 = t38;
            break;
        }
    }
    u64 m84;
    if ((s32)m79 <= (s32)0x0u) {
        u64 v39 = At<u64>(frame, 0x20);
        u64 v40 = At<u64>((void*)v39, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x8);
        u64 r9 = ((u64 (*)(u64))v41)(v39);
        m84 = r9;
    } else {
        m84 = m76;
    }
    At<void*>(frame, 0x40) = (u8*)v5 + 0x10;
    u64 v42 = At<u64>(frame, 0x68);
    u32 m87;
    for (;;) {
        u32 t41 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
        u32 t42 = (u32)(t41 - 0x1u);
        u32 t43 = t41;
        u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t44 != 0) {
            continue;
        } else {
            m87 = t42;
            break;
        }
    }
    u64 m92;
    if ((s32)m87 <= (s32)0x0u) {
        u64 v43 = At<u64>(frame, 0x68);
        u64 v44 = At<u64>((void*)v43, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x8);
        u64 r10 = ((u64 (*)(u64))v45)(v43);
        m92 = r10;
    } else {
        m92 = m84;
    }
    u64 v46 = At<u64>(frame, 0x58);
    u32 m95;
    for (;;) {
        u32 t45 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
        u32 t46 = (u32)(t45 - 0x1u);
        u32 t47 = t45;
        u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t48 != 0) {
            continue;
        } else {
            m95 = t46;
            break;
        }
    }
    if ((s32)m95 <= (s32)0x0u) {
        u64 v47 = At<u64>(frame, 0x58);
        u64 v48 = At<u64>((void*)v47, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x8);
        ((void (*)(u64, u64))v49)(v47, v49);
        return ret;
    } else {
        return ret;
    }
}
