// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_7100013D30(u64, u32) __asm__("Fn_7100013D30");
u64 Fn_7100014094(u64, u64, u64) __asm__("Fn_7100014094");
u64 Fn_Init14E058(u64, void*) __asm__("_Z10Init14E058P9Obj14E058m");

struct Obj14DCD0 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x30];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x5C8];
    u32 mUnk668;  // 0x668
};

u32 Init14DCD0(Obj14DCD0* self);

// 0x710014DCD0
u32 Init14DCD0(Obj14DCD0* self) {
    alignas(16) u8 frame[0x90];
    u32 m1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)self + 0xA0), __ATOMIC_RELAXED);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0xA0), &t2, t1, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
        if (t3 != 0) {
            continue;
        } else {
            m1 = t0;
            break;
        }
    }
    u64 v0 = self->mUnk38;
    u64 v1 = self->mUnk90;
    At<u64>(frame, 0x10) = v0;
    new ((frame + 0x18)) Result(Fn_7100013D30(v0, 0x0));
    u64 v2 = At<u64>(frame, 0x20);
    if (!(v2 == 0)) {
        u64 v3 = self->mUnk50;
        u64 r1 = Fn_7100014094(v2, v3, JUNK_X(2));
        u32 t4 = __atomic_load_n((u32*)((u8*)self + 0x66C), __ATOMIC_ACQUIRE);
        u32 v4 = self->mUnk668;
        u32 m11;
        if (v4 == 0) {
            m11 = 0x0;
        } else {
            u32 m9;
            u64 l0 = (u64)t4;
            for (;;) {
                u32 m5;
                if ((((u32)l0 >> 0) & 1) == 0) {
                    u32 m3;
                    u64 l1 = 0x0;
                    u64 l2 = (u64)(u32)l0;
                    for (;;) {
                        u32 t5 = (u32)((u32)l1 + 0x1u);
                        if (t5 >= v4) {
                            m3 = t5;
                            break;
                        } else {
                            u32 t6 = (u32)((u32)l2 >> 1);
                            if ((((u32)l2 >> 1) & 1) == 0) {
                                u64 nl1 = (u64)t5;
                                u64 nl2 = (u64)t6;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m3 = t5;
                                break;
                            }
                        }
                    }
                    m5 = m3;
                } else {
                    m5 = 0x0;
                }
                if (m5 == v4) {
                    m9 = 0x0;
                    break;
                } else {
                    u32 t7 = __atomic_load_n((u32*)((u8*)self + 0x66C), __ATOMIC_ACQUIRE);
                    u32 m8;
                    if (t7 != (u32)l0) {
                        m8 = 0x0;
                    } else {
                        u32 t8 = (u32)(0x1u << (m5 & 31));
                        u32 t9 = (u32)((u32)l0 & ~ t8);
                        u32 t10 = t7;
                        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x66C), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        u32 m6;
                        if (t11 != 0) {
                            m6 = 0x0;
                        } else {
                            m6 = 0x1;
                        }
                        m8 = m6;
                    }
                    if (m8 != 0) {
                        m9 = m5;
                        break;
                    } else {
                        l0 = (u64)t7;
                        continue;
                    }
                }
            }
            m11 = m9;
        }
        u64 t12 = (u64)((u64)((u64)self + 0xA8) + (u64)(u64)(u32)m11 * (u64)(u64)(u32)0x2E0u);
        u32 v5 = (u32)At<u8>((void*)t12, 0x2D8);
        u64 m17;
        if (v5 != 0) {
            m17 = r1;
        } else {
            u64 t13 = (u64)((u64)((u64)self + 0xA8) + (u64)(u64)(u32)m11 * (u64)(u64)(u32)0x2E0u);
            u64 t14 = (u64)(t12 + 0x2D8ull);
            At<u8>((void*)t14, 0x0) = 0x1;
            u64 r2 = Fn_Init14E058(t13, (u8*)self + 0x58);
            m17 = r2;
        }
        At<u64>(frame, 0x8) = (u64)m11;
        u32 v6 = At<u32>((void*)v1, 0x10);
        u64 t15 = (u64)((u64)((u64)self + 0xA8) + (u64)(u64)(u32)m11 * (u64)(u64)(u32)0x2E0u);
        u64 v7 = At<u64>((void*)v1, 0x0);
        u64 t16 = (u64)(t15 + 0x18ull);
        u32 m19;
        for (;;) {
            u32 t17 = __atomic_load_n((u32*)((u8*)self + 0xA4), __ATOMIC_RELAXED);
            u32 t18 = (u32)(t17 + 0x1u);
            u32 t19 = t17;
            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0xA4), &t19, t18, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
            if (t20 != 0) {
                continue;
            } else {
                m19 = t17;
                break;
            }
        }
        if (!(m19 >= v6)) {
            u64 l3 = m17;
            u64 l4 = v7;
            u64 l5 = (u64)m19;
            u64 l6 = 0x0;
            for (;;) {
                u32 t21 = (u32)((u32)l5 - (u32)l6);
                u64 m25;
                if ((u32)l5 == (u32)l6) {
                    m25 = l4;
                } else {
                    u64 m22;
                    u64 l7 = l4;
                    u64 l8 = (u64)t21;
                    for (;;) {
                        u64 t22 = (u64)((l7 == 0x0ull) ? v1 : (u64)((u64)l7 + 0x10));
                        u32 t23 = (u32)((u32)l8 - 0x1u);
                        u64 v8 = At<u64>((void*)t22, 0x0);
                        if ((u32)l8 != 0x1u) {
                            u64 nl7 = v8;
                            u64 nl8 = (u64)t23;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m22 = v8;
                            break;
                        }
                    }
                    m25 = m22;
                }
                u64 v9 = At<u64>((void*)m25, 0x0);
                u64 v10 = self->mUnk48;
                u64 v11 = self->mUnk88;
                u64 v12 = At<u64>((void*)v9, 0x48);
                u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64))v12)(m25, v10, v2, v11, t16);
                u32 m29;
                for (;;) {
                    u32 t24 = __atomic_load_n((u32*)((u8*)self + 0xA4), __ATOMIC_RELAXED);
                    u32 t25 = (u32)(t24 + 0x1u);
                    u32 t26 = t24;
                    u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0xA4), &t26, t25, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
                    if (t27 != 0) {
                        continue;
                    } else {
                        m29 = t24;
                        break;
                    }
                }
                if (m29 < v6) {
                    u64 nl3 = r3;
                    u64 nl4 = m25;
                    u64 nl5 = (u64)m29;
                    u64 nl6 = (u64)(u32)l5;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = self->mUnk98;
        if (v13 != 0) {
            u64 v14 = At<u64>((void*)v13, 0x8);
            if (!(v14 == 0)) {
                u64 v15 = self->mUnk48;
                u64 v16 = self->mUnk88;
                u64 v17 = At<u64>((void*)v13, 0x10);
                ((void (*)(u64, u64, u64, u64, u64, u64, u64))v14)(v15, v2, v16, t16, (u64)m1, 0x2, v17);
            }
        }
        u32 t28 = __atomic_load_n((u32*)((u8*)self + 0x66C), __ATOMIC_ACQUIRE);
        u64 v18 = At<u64>(frame, 0x8);
        u64 t29 = (u64)(0x1ull << (v18 & 63));
        u32 t30 = __atomic_load_n((u32*)((u8*)self + 0x66C), __ATOMIC_ACQUIRE);
        u32 m63;
        if (t30 != t28) {
            m63 = 0x0;
        } else {
            u64 t31 = (u64)((u64)t28 | t29);
            u32 t32 = t30;
            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x66C), &t32, (u32)t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            u32 m62;
            if (t33 != 0) {
                m62 = 0x0;
            } else {
                m62 = 0x1;
            }
            m63 = m62;
        }
        if (!(((m63 >> 0) & 1) != 0)) {
            u64 l9 = (u64)t30;
            for (;;) {
                u32 t34 = __atomic_load_n((u32*)((u8*)self + 0x66C), __ATOMIC_ACQUIRE);
                u32 m65;
                if (t34 != (u32)l9) {
                    m65 = 0x0;
                } else {
                    u32 t35 = (u32)((u32)l9 | (u32)t29);
                    u32 t36 = t34;
                    u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x66C), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 m64;
                    if (t37 != 0) {
                        m64 = 0x0;
                    } else {
                        m64 = 0x1;
                    }
                    m65 = m64;
                }
                if (m65 == 0) {
                    l9 = (u64)t34;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v19 = At<u32>(frame, 0x18);
    if (!((u32)(v19 + 0x1u) == 0)) {
        u64 v20 = At<u64>(frame, 0x10);
        u64 t38 = (u64)(0x1ull << ((u64)v19 & 63));
        u32 t39 = __atomic_load_n((u32*)((u8*)v20 + 0x14), __ATOMIC_ACQUIRE);
        u32 t40 = __atomic_load_n((u32*)((u8*)v20 + 0x14), __ATOMIC_ACQUIRE);
        u32 m73;
        if (t40 != t39) {
            m73 = 0x0;
        } else {
            u64 t41 = (u64)((u64)t39 | t38);
            u32 t42 = t40;
            u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x14), &t42, (u32)t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            u32 m72;
            if (t43 != 0) {
                m72 = 0x0;
            } else {
                m72 = 0x1;
            }
            m73 = m72;
        }
        if (!(((m73 >> 0) & 1) != 0)) {
            u64 l10 = (u64)t40;
            for (;;) {
                u32 t44 = __atomic_load_n((u32*)((u8*)v20 + 0x14), __ATOMIC_ACQUIRE);
                u32 m76;
                if (t44 != (u32)l10) {
                    m76 = 0x0;
                } else {
                    u32 t45 = (u32)((u32)l10 | (u32)t38);
                    u32 t46 = t44;
                    u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x14), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 m74;
                    if (t47 != 0) {
                        m74 = 0x0;
                    } else {
                        m74 = 0x1;
                    }
                    m76 = m74;
                }
                if (m76 == 0) {
                    l10 = (u64)t44;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v21 = At<u64>(frame, 0x28);
        u32 m83;
        for (;;) {
            u32 t48 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
            u32 t49 = (u32)(t48 - 0x1u);
            u32 t50 = t48;
            u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t51 != 0) {
                continue;
            } else {
                m83 = t49;
                break;
            }
        }
        if ((s32)m83 <= (s32)0x0u) {
            u64 v22 = At<u64>(frame, 0x28);
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x8);
            ((void (*)(u64))v24)(v22);
        }
        At<u64>(frame, 0x20) = 0x0;
        At<void*>(frame, 0x28) = G_7101825338;
        for (;;) {
            u32 t52 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t53 = (u32)(t52 + 0x1u);
            u32 t54 = t52;
            u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t55 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 v25 = At<u64>(frame, 0x28);
    u32 m88;
    for (;;) {
        u32 t56 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
        u32 t57 = (u32)(t56 - 0x1u);
        u32 t58 = t56;
        u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t59 != 0) {
            continue;
        } else {
            m88 = t57;
            break;
        }
    }
    if ((s32)m88 <= (s32)0x0u) {
        u64 v26 = At<u64>(frame, 0x28);
        u64 v27 = At<u64>((void*)v26, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x8);
        ((void (*)(u64))v28)(v26);
    }
    return 0x1;
}
