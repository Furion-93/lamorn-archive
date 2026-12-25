// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017AE428[] __asm__("g_71017AE428");
extern u32 G_7101851D3C __asm__("g_7101851D3C");
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
u64 Fn_71003986D8(void*, u64, f32) __asm__("Fn_71003986D8");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4B2C70 {
    u8 mData[1];
};

void Init4B2C70(Obj4B2C70* self, u64 a1, u8* a2, f32 f0);

// 0x71004B2C70
void Init4B2C70(Obj4B2C70* self, u64 a1, u8* a2, f32 f0) {
    alignas(4) u8 locC[0x54];
    u64 r0 = Fn_71003986D8(self, a1, f0);
    u64 r1 = Fn_71003986D8(self, a1, JUNK_S(0));
    u64 r2 = Fn_71003986D8(self, a1, JUNK_S(0));
    u64 r3 = Fn_71003986D8(self, a1, JUNK_S(0));
    u64 r4 = Fn_71003986D8(self, a1, JUNK_S(0));
    u64 r5 = Fn_71003986D8(self, a1, JUNK_S(0));
    u32 m12;
    if (r0 == 0) {
        m12 = 0x0;
    } else {
        u64 v0 = At<u64>((void*)r0, 0x10);
        u64 m6;
        if (v0 == 0) {
            u64 r6 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m1;
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 + 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    m1 = t1;
                    break;
                }
            }
            At<u32>((void*)r6, 0x0) = m1;
            At<u32>((void*)r6, 0x2C) = 0x0;
            At<u8>((void*)r6, 0x28) = 0x18;
            At<u64>((void*)r6, 0x8) = r0;
            At<u64>((void*)r6, 0x10) = 0x0;
            At<u64>((void*)r6, 0x18) = 0x0;
            At<u64>((void*)r6, 0x20) = 0x0;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 + 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v1 = At<u64>((void*)r0, 0x0);
            At<u64>((void*)r0, 0x10) = r6;
            u64 v2 = At<u64>((void*)v1, 0x118);
            ((void (*)(u64))v2)(r0);
            u64 v3 = At<u64>((void*)r0, 0x10);
            Fn_71000A6308(v3);
            u64 v4 = At<u64>((void*)r0, 0x10);
            m6 = v4;
        } else {
            m6 = v0;
        }
        u32 v5 = (u32)At<u8>((void*)m6, 0x28);
        u32 m9;
        if (((v5 >> 0) & 1) == 0) {
            m9 = 0x1;
        } else {
            u64 v6 = At<u64>((void*)r0, 0x0);
            At<u32>(locC, 0x0) = 0x0;
            u64 v7 = At<u64>((void*)v6, 0x78);
            u64 r9 = ((u64 (*)(u64, void*))v7)(r0, (locC + 0x0));
            f32 v8 = At<f32>(locC, 0x0);
            u32 t8 = (u32)((!(v8 == 0.0f)) ? 1 : 0);
            u32 t9 = (u32)(t8 | ~ (u32)r9);
            u32 t10 = (u32)(t9 & 0x1u);
            m9 = t10;
        }
        m12 = m9;
    }
    u32 v9 = (u32)At<u8>(a2, 0x0);
    u32 t11 = (u32)(v9 & 0xFEu);
    u32 t12 = (u32)(t11 | m12);
    At<u8>(a2, 0x0) = (u8)t12;
    u32 m26;
    if (r1 == 0) {
        m26 = 0x0;
    } else {
        u64 v10 = At<u64>((void*)r1, 0x10);
        u64 m19;
        if (v10 == 0) {
            u64 r10 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m14;
            for (;;) {
                u32 t13 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 + 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    m14 = t14;
                    break;
                }
            }
            At<u32>((void*)r10, 0x0) = m14;
            At<u32>((void*)r10, 0x2C) = 0x0;
            At<u8>((void*)r10, 0x28) = 0x18;
            At<u64>((void*)r10, 0x8) = r1;
            At<u64>((void*)r10, 0x10) = 0x0;
            At<u64>((void*)r10, 0x18) = 0x0;
            At<u64>((void*)r10, 0x20) = 0x0;
            for (;;) {
                u32 t17 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t18 = (u32)(t17 + 0x1u);
                u32 t19 = t17;
                u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t20 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = At<u64>((void*)r1, 0x0);
            At<u64>((void*)r1, 0x10) = r10;
            u64 v12 = At<u64>((void*)v11, 0x118);
            ((void (*)(u64))v12)(r1);
            u64 v13 = At<u64>((void*)r1, 0x10);
            Fn_71000A6308(v13);
            u64 v14 = At<u64>((void*)r1, 0x10);
            m19 = v14;
        } else {
            m19 = v10;
        }
        u32 v15 = (u32)At<u8>((void*)m19, 0x28);
        u32 m22;
        if (((v15 >> 0) & 1) == 0) {
            m22 = 0x2;
        } else {
            u64 v16 = At<u64>((void*)r1, 0x0);
            At<u32>(locC, 0x0) = 0x0;
            u64 v17 = At<u64>((void*)v16, 0x78);
            u64 r13 = ((u64 (*)(u64, void*, f32))v17)(r1, (locC + 0x0), JUNK_S(0));
            f32 v18 = At<f32>(locC, 0x0);
            u32 t21 = (u32)((v18 == 0.0f) ? 1 : 0);
            u32 t22 = (u32)(((u32)((u32)r13 & t21) != 0) ? 0x0u : 0x2u);
            m22 = t22;
        }
        m26 = m22;
    }
    u32 v19 = (u32)At<u8>(a2, 0x0);
    u32 t23 = (u32)(v19 & 0xFFFFFFFDu);
    u32 t24 = (u32)(t23 | m26);
    At<u8>(a2, 0x0) = (u8)t24;
    u32 m41;
    if (r2 == 0) {
        m41 = 0x0;
    } else {
        u64 v20 = At<u64>((void*)r2, 0x10);
        u64 m34;
        if (v20 == 0) {
            u64 r14 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m29;
            for (;;) {
                u32 t25 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
                u32 t26 = (u32)(t25 + 0x1u);
                u32 t27 = t25;
                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t28 != 0) {
                    continue;
                } else {
                    m29 = t26;
                    break;
                }
            }
            At<u32>((void*)r14, 0x0) = m29;
            At<u32>((void*)r14, 0x2C) = 0x0;
            At<u8>((void*)r14, 0x28) = 0x18;
            At<u64>((void*)r14, 0x8) = r2;
            At<u64>((void*)r14, 0x10) = 0x0;
            At<u64>((void*)r14, 0x18) = 0x0;
            At<u64>((void*)r14, 0x20) = 0x0;
            for (;;) {
                u32 t29 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t30 = (u32)(t29 + 0x1u);
                u32 t31 = t29;
                u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t32 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v21 = At<u64>((void*)r2, 0x0);
            At<u64>((void*)r2, 0x10) = r14;
            u64 v22 = At<u64>((void*)v21, 0x118);
            ((void (*)(u64))v22)(r2);
            u64 v23 = At<u64>((void*)r2, 0x10);
            Fn_71000A6308(v23);
            u64 v24 = At<u64>((void*)r2, 0x10);
            m34 = v24;
        } else {
            m34 = v20;
        }
        u32 v25 = (u32)At<u8>((void*)m34, 0x28);
        u32 m37;
        if (((v25 >> 0) & 1) == 0) {
            m37 = 0x4;
        } else {
            u64 v26 = At<u64>((void*)r2, 0x0);
            At<u32>(locC, 0x0) = 0x0;
            u64 v27 = At<u64>((void*)v26, 0x78);
            u64 r17 = ((u64 (*)(u64, void*, f32))v27)(r2, (locC + 0x0), JUNK_S(0));
            f32 v28 = At<f32>(locC, 0x0);
            u32 t33 = (u32)((v28 == 1.0f) ? 1 : 0);
            u32 t34 = (u32)(((u32)((u32)r17 & t33) != 0) ? 0x0u : 0x4u);
            m37 = t34;
        }
        m41 = m37;
    }
    u32 v29 = (u32)At<u8>(a2, 0x0);
    u32 t35 = (u32)(v29 & 0xFFFFFFFBu);
    u32 t36 = (u32)(t35 | m41);
    At<u8>(a2, 0x0) = (u8)t36;
    u32 m56;
    if (r3 == 0) {
        m56 = 0x0;
    } else {
        u64 v30 = At<u64>((void*)r3, 0x10);
        u64 m49;
        if (v30 == 0) {
            u64 r18 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m44;
            for (;;) {
                u32 t37 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
                u32 t38 = (u32)(t37 + 0x1u);
                u32 t39 = t37;
                u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t40 != 0) {
                    continue;
                } else {
                    m44 = t38;
                    break;
                }
            }
            At<u32>((void*)r18, 0x0) = m44;
            At<u32>((void*)r18, 0x2C) = 0x0;
            At<u8>((void*)r18, 0x28) = 0x18;
            At<u64>((void*)r18, 0x8) = r3;
            At<u64>((void*)r18, 0x10) = 0x0;
            At<u64>((void*)r18, 0x18) = 0x0;
            At<u64>((void*)r18, 0x20) = 0x0;
            for (;;) {
                u32 t41 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t42 = (u32)(t41 + 0x1u);
                u32 t43 = t41;
                u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t44 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v31 = At<u64>((void*)r3, 0x0);
            At<u64>((void*)r3, 0x10) = r18;
            u64 v32 = At<u64>((void*)v31, 0x118);
            ((void (*)(u64))v32)(r3);
            u64 v33 = At<u64>((void*)r3, 0x10);
            Fn_71000A6308(v33);
            u64 v34 = At<u64>((void*)r3, 0x10);
            m49 = v34;
        } else {
            m49 = v30;
        }
        u32 v35 = (u32)At<u8>((void*)m49, 0x28);
        u32 m52;
        if (((v35 >> 0) & 1) == 0) {
            m52 = 0x8;
        } else {
            u64 v36 = At<u64>((void*)r3, 0x0);
            At<u32>(locC, 0x0) = 0x0;
            u64 v37 = At<u64>((void*)v36, 0x78);
            u64 r21 = ((u64 (*)(u64, void*, f32))v37)(r3, (locC + 0x0), JUNK_S(0));
            f32 v38 = At<f32>(locC, 0x0);
            u32 t45 = (u32)((v38 == 1.0f) ? 1 : 0);
            u32 t46 = (u32)(((u32)((u32)r21 & t45) != 0) ? 0x0u : 0x8u);
            m52 = t46;
        }
        m56 = m52;
    }
    u32 v39 = (u32)At<u8>(a2, 0x0);
    u32 t47 = (u32)(v39 & 0xFFFFFFF7u);
    u32 t48 = (u32)(t47 | m56);
    At<u8>(a2, 0x0) = (u8)t48;
    u32 m71;
    if (r4 == 0) {
        m71 = 0x0;
    } else {
        u64 v40 = At<u64>((void*)r4, 0x10);
        u64 m64;
        if (v40 == 0) {
            u64 r22 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m59;
            for (;;) {
                u32 t49 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
                u32 t50 = (u32)(t49 + 0x1u);
                u32 t51 = t49;
                u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t52 != 0) {
                    continue;
                } else {
                    m59 = t50;
                    break;
                }
            }
            At<u32>((void*)r22, 0x0) = m59;
            At<u32>((void*)r22, 0x2C) = 0x0;
            At<u8>((void*)r22, 0x28) = 0x18;
            At<u64>((void*)r22, 0x8) = r4;
            At<u64>((void*)r22, 0x10) = 0x0;
            At<u64>((void*)r22, 0x18) = 0x0;
            At<u64>((void*)r22, 0x20) = 0x0;
            for (;;) {
                u32 t53 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t54 = (u32)(t53 + 0x1u);
                u32 t55 = t53;
                u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t56 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v41 = At<u64>((void*)r4, 0x0);
            At<u64>((void*)r4, 0x10) = r22;
            u64 v42 = At<u64>((void*)v41, 0x118);
            ((void (*)(u64))v42)(r4);
            u64 v43 = At<u64>((void*)r4, 0x10);
            Fn_71000A6308(v43);
            u64 v44 = At<u64>((void*)r4, 0x10);
            m64 = v44;
        } else {
            m64 = v40;
        }
        u32 v45 = (u32)At<u8>((void*)m64, 0x28);
        u32 m67;
        if (((v45 >> 0) & 1) == 0) {
            m67 = 0x10;
        } else {
            u64 v46 = At<u64>((void*)r4, 0x0);
            At<u32>(locC, 0x0) = 0x0;
            u64 v47 = At<u64>((void*)v46, 0x78);
            u64 r25 = ((u64 (*)(u64, void*, f32))v47)(r4, (locC + 0x0), JUNK_S(0));
            f32 v48 = At<f32>(locC, 0x0);
            u32 t57 = (u32)((v48 == 0.0f) ? 1 : 0);
            u32 t58 = (u32)(((u32)((u32)r25 & t57) != 0) ? 0x0u : 0x10u);
            m67 = t58;
        }
        m71 = m67;
    }
    u32 v49 = (u32)At<u8>(a2, 0x0);
    u32 t59 = (u32)(v49 & 0xFFFFFFEFu);
    u32 t60 = (u32)(t59 | m71);
    At<u8>(a2, 0x0) = (u8)t60;
    u32 m86;
    if (r5 == 0) {
        m86 = 0x0;
    } else {
        u64 v50 = At<u64>((void*)r5, 0x10);
        u64 m79;
        if (v50 == 0) {
            u64 r26 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
            u32 m74;
            for (;;) {
                u32 t61 = __atomic_load_n((u32*)(G_71018520B8), __ATOMIC_ACQUIRE);
                u32 t62 = (u32)(t61 + 0x1u);
                u32 t63 = t61;
                u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520B8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t64 != 0) {
                    continue;
                } else {
                    m74 = t62;
                    break;
                }
            }
            At<u32>((void*)r26, 0x0) = m74;
            At<u32>((void*)r26, 0x2C) = 0x0;
            At<u8>((void*)r26, 0x28) = 0x18;
            At<u64>((void*)r26, 0x8) = r5;
            At<u64>((void*)r26, 0x10) = 0x0;
            At<u64>((void*)r26, 0x18) = 0x0;
            At<u64>((void*)r26, 0x20) = 0x0;
            for (;;) {
                u32 t65 = __atomic_load_n((u32*)(G_71018520BC), __ATOMIC_ACQUIRE);
                u32 t66 = (u32)(t65 + 0x1u);
                u32 t67 = t65;
                u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520BC), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t68 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v51 = At<u64>((void*)r5, 0x0);
            At<u64>((void*)r5, 0x10) = r26;
            u64 v52 = At<u64>((void*)v51, 0x118);
            ((void (*)(u64))v52)(r5);
            u64 v53 = At<u64>((void*)r5, 0x10);
            Fn_71000A6308(v53);
            u64 v54 = At<u64>((void*)r5, 0x10);
            m79 = v54;
        } else {
            m79 = v50;
        }
        u32 v55 = (u32)At<u8>((void*)m79, 0x28);
        u32 m82;
        if (((v55 >> 0) & 1) == 0) {
            m82 = 0x20;
        } else {
            u64 v56 = At<u64>((void*)r5, 0x0);
            At<u32>(locC, 0x0) = 0x0;
            u64 v57 = At<u64>((void*)v56, 0x78);
            u64 r29 = ((u64 (*)(u64, void*, f32))v57)(r5, (locC + 0x0), JUNK_S(0));
            f32 v58 = At<f32>(locC, 0x0);
            u32 t69 = (u32)((v58 == 0.0f) ? 1 : 0);
            u32 t70 = (u32)(((u32)((u32)r29 & t69) != 0) ? 0x0u : 0x20u);
            m82 = t70;
        }
        m86 = m82;
    }
    u32 v59 = (u32)At<u8>(a2, 0x0);
    u32 t71 = (u32)(v59 & 0xFFFFFFDFu);
    u32 t72 = (u32)(t71 | m86);
    At<u8>(a2, 0x0) = (u8)t72;
    u64 r30 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
    At<u64>((void*)r30, 0x10) = 0x0;
    At<void*>((void*)r30, 0x0) = G_7101788160;
    At<u32>((void*)r30, 0x8) = 0x10F000C;
    u32 v60 = G_7101851D3C;
    u32 t73 = (u32)(v60 + 0x1u);
    G_7101851D3C = t73;
    for (;;) {
        u32 t74 = __atomic_load_n((u32*)(G_71018520C0), __ATOMIC_ACQUIRE);
        u32 t75 = (u32)(t74 + 0x1u);
        u32 t76 = t74;
        u32 t77 = (u32)!__atomic_compare_exchange_n((u32*)(G_71018520C0), &t76, t75, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t77 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u64>((void*)r30, 0x18) = r0;
    At<u64>((void*)r30, 0x20) = r1;
    At<u64>((void*)r30, 0x28) = r2;
    At<u64>((void*)r30, 0x30) = r3;
    At<void*>((void*)r30, 0x0) = G_71017AE428;
    At<u64>((void*)r30, 0x38) = r4;
    At<u64>((void*)r30, 0x40) = r5;
}
