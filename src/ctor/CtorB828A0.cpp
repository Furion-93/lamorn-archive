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

struct ObjB828A0 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
};

u32 InitB828A0(ObjB828A0* self);

// 0x7100B828A0
u32 InitB828A0(ObjB828A0* self) {
    alignas(16) u8 frame[0x20];
    if (!((u64)(u64)self == 0)) {
        u64 v0 = self->mUnk68;
        u32 v1 = At<u32>((void*)v0, 0xD0);
        if (v1 == 0) {
            u64 v2 = self->mUnk78;
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x8);
                if (v3 != 0) {
                    u64 v4 = self->mUnk48;
                    u64 v5 = self->mUnk60;
                    At<u64>(frame, 0x0) = v4;
                    new ((frame + 0x8)) Result(Fn_7100013D30(v4, 0x0));
                    u64 v6 = At<u64>(frame, 0x10);
                    if (!(v6 == 0)) {
                        u64 r1 = Fn_7100014094(v6, v5, JUNK_X(2));
                        u64 v7 = self->mUnk78;
                        u64 m13;
                        if (v7 != 0) {
                            u64 v8 = At<u64>((void*)v7, 0x8);
                            u64 m7;
                            if (v8 == 0) {
                                m7 = r1;
                            } else {
                                u32 m2;
                                for (;;) {
                                    u32 t0 = __atomic_load_n((u32*)((u8*)self + 0x98), __ATOMIC_RELAXED);
                                    u32 t1 = (u32)(t0 + 0x1u);
                                    u32 t2 = t0;
                                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x98), &t2, t1, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
                                    if (t3 != 0) {
                                        continue;
                                    } else {
                                        m2 = t0;
                                        break;
                                    }
                                }
                                u64 v9 = self->mUnk58;
                                u64 v10 = self->mUnk68;
                                u64 v11 = At<u64>((void*)v7, 0x8);
                                u64 v12 = At<u64>((void*)v7, 0x10);
                                u64 r2 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v11)(v9, v6, v10, (u64)m2, 0x2, v12);
                                m7 = r2;
                            }
                            m13 = m7;
                        } else {
                            m13 = r1;
                        }
                        u64 v13 = self->mUnk68;
                        u64 v14 = At<u64>((void*)v13, 0xD8);
                        u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xD0);
                        u32 m16;
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)((u8*)self + 0x9C), __ATOMIC_RELAXED);
                            u32 t5 = (u32)(t4 + 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x9C), &t6, t5, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
                            if (t7 != 0) {
                                continue;
                            } else {
                                m16 = t4;
                                break;
                            }
                        }
                        if (!(v15 <= (u64)(u32)m16)) {
                            u64 l0 = m13;
                            u64 l1 = (u64)m16;
                            for (;;) {
                                u64 t8 = (u64)(v14 + l1 * 0x30ull);
                                u64 v16 = self->mUnk58;
                                u64 v17 = self->mUnk68;
                                u64 v18 = At<u64>((void*)t8, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x60);
                                u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64))v20)(v18, v16, v6, v17, t8);
                                u32 m20;
                                for (;;) {
                                    u32 t9 = __atomic_load_n((u32*)((u8*)self + 0x9C), __ATOMIC_RELAXED);
                                    u32 t10 = (u32)(t9 + 0x1u);
                                    u32 t11 = t9;
                                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x9C), &t11, t10, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
                                    if (t12 != 0) {
                                        continue;
                                    } else {
                                        m20 = t9;
                                        break;
                                    }
                                }
                                if (v15 > (u64)(u32)m20) {
                                    u64 nl0 = r3;
                                    u64 nl1 = (u64)m20;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    u32 v21 = At<u32>(frame, 0x8);
                    if (!((u32)(v21 + 0x1u) == 0)) {
                        u64 v22 = At<u64>(frame, 0x0);
                        u64 t13 = (u64)(0x1ull << ((u64)v21 & 63));
                        u32 t14 = __atomic_load_n((u32*)((u8*)v22 + 0x14), __ATOMIC_ACQUIRE);
                        u32 t15 = __atomic_load_n((u32*)((u8*)v22 + 0x14), __ATOMIC_ACQUIRE);
                        u32 m41;
                        if (t15 != t14) {
                            m41 = 0x0;
                        } else {
                            u64 t16 = (u64)((u64)t14 | t13);
                            u32 t17 = t15;
                            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x14), &t17, (u32)t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            u32 m40;
                            if (t18 != 0) {
                                m40 = 0x0;
                            } else {
                                m40 = 0x1;
                            }
                            m41 = m40;
                        }
                        if (!(((m41 >> 0) & 1) != 0)) {
                            u64 l2 = (u64)t15;
                            for (;;) {
                                u32 t19 = __atomic_load_n((u32*)((u8*)v22 + 0x14), __ATOMIC_ACQUIRE);
                                u32 m44;
                                if (t19 != (u32)l2) {
                                    m44 = 0x0;
                                } else {
                                    u32 t20 = (u32)((u32)l2 | (u32)t13);
                                    u32 t21 = t19;
                                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x14), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    u32 m42;
                                    if (t22 != 0) {
                                        m42 = 0x0;
                                    } else {
                                        m42 = 0x1;
                                    }
                                    m44 = m42;
                                }
                                if (m44 == 0) {
                                    l2 = (u64)t19;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v23 = At<u64>(frame, 0x18);
                        u32 m51;
                        for (;;) {
                            u32 t23 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t24 = (u32)(t23 - 0x1u);
                            u32 t25 = t23;
                            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t26 != 0) {
                                continue;
                            } else {
                                m51 = t24;
                                break;
                            }
                        }
                        if ((s32)m51 <= (s32)0x0u) {
                            u64 v24 = At<u64>(frame, 0x18);
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x8);
                            ((void (*)(u64))v26)(v24);
                        }
                        At<u64>(frame, 0x10) = 0x0;
                        At<void*>(frame, 0x18) = G_7101825338;
                        for (;;) {
                            u32 t27 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t28 = (u32)(t27 + 0x1u);
                            u32 t29 = t27;
                            u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t30 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v27 = At<u64>(frame, 0x18);
                    u32 m56;
                    for (;;) {
                        u32 t31 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t32 = (u32)(t31 - 0x1u);
                        u32 t33 = t31;
                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t34 != 0) {
                            continue;
                        } else {
                            m56 = t32;
                            break;
                        }
                    }
                    if ((s32)m56 <= (s32)0x0u) {
                        u64 v28 = At<u64>(frame, 0x18);
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x8);
                        ((void (*)(u64))v30)(v28);
                    }
                }
            }
        } else {
            u64 v31 = self->mUnk48;
            u64 v32 = self->mUnk60;
            At<u64>(frame, 0x0) = v31;
            new ((frame + 0x8)) Result(Fn_7100013D30(v31, 0x0));
            u64 v33 = At<u64>(frame, 0x10);
            if (!(v33 == 0)) {
                u64 r7 = Fn_7100014094(v33, v32, JUNK_X(2));
                u64 v34 = self->mUnk78;
                u64 m70;
                if (v34 != 0) {
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    u64 m64;
                    if (v35 == 0) {
                        m64 = r7;
                    } else {
                        u32 m59;
                        for (;;) {
                            u32 t35 = __atomic_load_n((u32*)((u8*)self + 0x98), __ATOMIC_RELAXED);
                            u32 t36 = (u32)(t35 + 0x1u);
                            u32 t37 = t35;
                            u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x98), &t37, t36, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
                            if (t38 != 0) {
                                continue;
                            } else {
                                m59 = t35;
                                break;
                            }
                        }
                        u64 v36 = self->mUnk58;
                        u64 v37 = self->mUnk68;
                        u64 v38 = At<u64>((void*)v34, 0x8);
                        u64 v39 = At<u64>((void*)v34, 0x10);
                        u64 r8 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v38)(v36, v33, v37, (u64)m59, 0x2, v39);
                        m64 = r8;
                    }
                    m70 = m64;
                } else {
                    m70 = r7;
                }
                u64 v40 = self->mUnk68;
                u64 v41 = At<u64>((void*)v40, 0xD8);
                u64 v42 = (u64)(s32)At<u32>((void*)v40, 0xD0);
                u32 m73;
                for (;;) {
                    u32 t39 = __atomic_load_n((u32*)((u8*)self + 0x9C), __ATOMIC_RELAXED);
                    u32 t40 = (u32)(t39 + 0x1u);
                    u32 t41 = t39;
                    u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x9C), &t41, t40, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
                    if (t42 != 0) {
                        continue;
                    } else {
                        m73 = t39;
                        break;
                    }
                }
                if (!(v42 <= (u64)(u32)m73)) {
                    u64 l3 = m70;
                    u64 l4 = (u64)m73;
                    for (;;) {
                        u64 t43 = (u64)(v41 + l4 * 0x30ull);
                        u64 v43 = self->mUnk58;
                        u64 v44 = self->mUnk68;
                        u64 v45 = At<u64>((void*)t43, 0x0);
                        u64 v46 = At<u64>((void*)v45, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x60);
                        u64 r9 = ((u64 (*)(u64, u64, u64, u64, u64))v47)(v45, v43, v33, v44, t43);
                        u32 m77;
                        for (;;) {
                            u32 t44 = __atomic_load_n((u32*)((u8*)self + 0x9C), __ATOMIC_RELAXED);
                            u32 t45 = (u32)(t44 + 0x1u);
                            u32 t46 = t44;
                            u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x9C), &t46, t45, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
                            if (t47 != 0) {
                                continue;
                            } else {
                                m77 = t44;
                                break;
                            }
                        }
                        if (v42 > (u64)(u32)m77) {
                            u64 nl3 = r9;
                            u64 nl4 = (u64)m77;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 v48 = At<u32>(frame, 0x8);
            if (!((u32)(v48 + 0x1u) == 0)) {
                u64 v49 = At<u64>(frame, 0x0);
                u64 t48 = (u64)(0x1ull << ((u64)v48 & 63));
                u32 t49 = __atomic_load_n((u32*)((u8*)v49 + 0x14), __ATOMIC_ACQUIRE);
                u32 t50 = __atomic_load_n((u32*)((u8*)v49 + 0x14), __ATOMIC_ACQUIRE);
                u32 m98;
                if (t50 != t49) {
                    m98 = 0x0;
                } else {
                    u64 t51 = (u64)((u64)t49 | t48);
                    u32 t52 = t50;
                    u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x14), &t52, (u32)t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 m97;
                    if (t53 != 0) {
                        m97 = 0x0;
                    } else {
                        m97 = 0x1;
                    }
                    m98 = m97;
                }
                if (!(((m98 >> 0) & 1) != 0)) {
                    u64 l5 = (u64)t50;
                    for (;;) {
                        u32 t54 = __atomic_load_n((u32*)((u8*)v49 + 0x14), __ATOMIC_ACQUIRE);
                        u32 m101;
                        if (t54 != (u32)l5) {
                            m101 = 0x0;
                        } else {
                            u32 t55 = (u32)((u32)l5 | (u32)t48);
                            u32 t56 = t54;
                            u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x14), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            u32 m99;
                            if (t57 != 0) {
                                m99 = 0x0;
                            } else {
                                m99 = 0x1;
                            }
                            m101 = m99;
                        }
                        if (m101 == 0) {
                            l5 = (u64)t54;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v50 = At<u64>(frame, 0x18);
                u32 m108;
                for (;;) {
                    u32 t58 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t59 = (u32)(t58 - 0x1u);
                    u32 t60 = t58;
                    u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t61 != 0) {
                        continue;
                    } else {
                        m108 = t59;
                        break;
                    }
                }
                if ((s32)m108 <= (s32)0x0u) {
                    u64 v51 = At<u64>(frame, 0x18);
                    u64 v52 = At<u64>((void*)v51, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x8);
                    ((void (*)(u64))v53)(v51);
                }
                At<u64>(frame, 0x10) = 0x0;
                At<void*>(frame, 0x18) = G_7101825338;
                for (;;) {
                    u32 t62 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t63 = (u32)(t62 + 0x1u);
                    u32 t64 = t62;
                    u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t65 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v54 = At<u64>(frame, 0x18);
            u32 m113;
            for (;;) {
                u32 t66 = __atomic_load_n((u32*)((u8*)v54 + 0x8), __ATOMIC_ACQUIRE);
                u32 t67 = (u32)(t66 - 0x1u);
                u32 t68 = t66;
                u32 t69 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v54 + 0x8), &t68, t67, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t69 != 0) {
                    continue;
                } else {
                    m113 = t67;
                    break;
                }
            }
            if ((s32)m113 <= (s32)0x0u) {
                u64 v55 = At<u64>(frame, 0x18);
                u64 v56 = At<u64>((void*)v55, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x8);
                ((void (*)(u64))v57)(v55);
            }
        }
    }
    return 0x1;
}
