// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_7101827680 __asm__("g_7101827680");
extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 Fn_710021043C(void*, void*, u64) __asm__("Fn_710021043C");
u64 Fn_71002C7F78(void*, void*, u32) __asm__("Fn_71002C7F78");
void Fn_7100368D94(void*, void*) __asm__("Fn_7100368D94");
u64 Fn_71003FF060(void*, void*, u64, u32, u32) __asm__("Fn_71003FF060");
u64 Fn_7100435F58(void*, void*) __asm__("Fn_7100435F58");
u64 Fn_710043F3F0(void*) __asm__("Fn_710043F3F0");
void Fn_710043F8C8(void*, void*) __asm__("Fn_710043F8C8");
u64 Fn_710070AE04(void*) __asm__("Fn_710070AE04");
u64 Fn_Init43FBB0(void*, void*, u64, f32, f32) __asm__("_Z10Init43FBB0P9Obj43FBB0Phmmmmmmffffffff");
u64 Fn_IsDerived0D9714(u64, void*, void*, u64, u64) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");

struct Obj70A988 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x220];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x4];
    f32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x1C];
    u16 mUnk2D8;  // 0x2D8
    u16 mUnk2DA;  // 0x2DA
};

u64 Init70A988(Obj70A988* self, u8* a1);

// 0x710070A988
u64 Init70A988(Obj70A988* self, u8* a1) {
    Fn_710043F8C8(self, a1);
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m102;
    void* m104;
    if (t0 == 0xD8u) {
        u32 v1 = (u32)self->mUnk2D8;
        if (!(((v1 >> 12) & 1) != 0)) {
            u32 t1 = (u32)(v1 | 0x1000u);  // warm 10
            self->mUnk2D8 = (u16)t1;  // warm 10
            u64 v2 = self->mUnk20;  // warm 10
            u64 v3 = At<u64>((void*)v2, 0x90);  // warm 10
            u64 v4 = At<u64>((void*)v3, 0x4038);  // warm 10
            u64 v5 = At<u64>((void*)v3, 0x4030);  // warm 10
            for (;;) {  // warm 10
                u32 t2 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                u32 t3 = (u32)(t2 + 0x1u);
                u32 t4 = t2;
                u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t5 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            if (!(v5 == 0)) {  // warm 10
                u64 v6 = At<u64>((void*)v5, 0x8);
                u64 v7 = At<u64>((void*)v6, 0x88);
                u64 v8 = At<u64>((void*)v7, 0x38);
                u64 v9 = At<u64>((void*)v8, 0x350);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x30);
                ((void (*)(u64, void*, void*, u32))v11)(v9, (u8*)a1 + 0x38, self, 0x0);
            }
            u32 v12 = G_7101827680;  // warm 10
            if (!((u32)(v12 + 0x1u) == 0)) {  // warm 10
                u64 t6 = (u64)((u64)v12 & 0x1FFFFull);
                u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
                u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                u64 v13 = At<u64>((void*)t8, 0x0);
                if (!(v13 == 0)) {
                    u32 v14 = At<u32>((void*)v13, 0x18);
                    if (!(v14 != v12)) {
                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                        u32 t9 = (u32)(v15 & 0x6u);
                        if (!(t9 != 0x2u)) {
                            u64 v16 = At<u64>((void*)v13, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x10);
                            u64 r2 = ((u64 (*)(u64))v17)(v13);
                            if (!((u32)r2 != 0x88457106u)) {
                                u64 r3 = Fn_710070AE04((u8*)v13 + 0x2D0);
                                u64 m8;
                                if ((u32)((u32)r3 + 0x1u) == 0) {
                                    m8 = 0xFFFF;
                                } else {
                                    u64 v18 = At<u64>((void*)v13, 0x40);
                                    u32 v19 = self->mUnk18;
                                    u64 t10 = (u64)((u8*)v18) + ((u64)(u32)(u32)r3 << 2);
                                    At<u32>((void*)t10, 0x0) = v19;
                                    m8 = r3;
                                }
                                self->mUnk2DA = (u16)(u32)m8;
                            }
                        }
                    }
                }
            }
            u32 m19;  // warm 10
            for (;;) {  // warm 10
                u32 t11 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 - 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    m19 = t12;
                    break;
                }
            }
            if ((s32)m19 <= (s32)0x0u) {  // warm 10
                u64 v20 = At<u64>((void*)v4, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x8);
                ((void (*)(u64))v21)(v4);
            }
        }
        u64 r5 = Fn_710043F3F0(a1);
        u32 v22 = (u32)self->mUnk2D8;
        u32 t15 = (u32)(((u32)((u32)r5 & 0x1u) != 0) ? 0x20u : 0x0u);
        u32 t16 = (u32)(v22 & 0xFFFFFFDFu);
        u32 t17 = (u32)(t16 | t15);
        u64 v23 = self->mUnk20;
        self->mUnk2D8 = (u16)t17;
        u64 v24 = At<u64>(a1, 0x6F0260);
        u64 v25 = At<u64>((void*)v23, 0x90);
        u64 v26 = At<u64>((void*)v24, 0x0);
        u64 v27 = At<u64>((void*)v25, 0x10);
        u64 v28 = At<u64>((void*)v26, 0x10);
        u32 m33;
        u32 m34;
        u64 m31;
        if (v27 == v28) {
            u64 v29 = At<u64>((void*)v25, 0x18);
            u64 v30 = At<u64>((void*)v26, 0x18);
            u32 m28;
            u32 m29;
            u64 m26;
            if (v29 == v30) {
                m28 = t17;
                m29 = 0x40;
                m26 = r5;
            } else {
                u64 v31 = G_7101874DF8;
                u64 r6 = Fn_IsDerived0D9714(v31, (u8*)v26 + 0x10, (u8*)v25 + 0x10, (JUNK_X(3)), (JUNK_X(4)));
                u32 v32 = (u32)self->mUnk2D8;
                u32 m25;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m25 = 0x0;
                } else {
                    m25 = 0x40;
                }
                m28 = v32;
                m29 = m25;
                m26 = r6;
            }
            m33 = m28;
            m34 = m29;
            m31 = m26;
        } else {
            u64 v33 = G_7101874DF8;
            u64 r7 = Fn_IsDerived0D9714(v33, (u8*)v26 + 0x10, (u8*)v25 + 0x10, (JUNK_X(3)), (JUNK_X(4)));
            u32 v34 = (u32)self->mUnk2D8;
            u32 m30;
            if ((((u32)r7 >> 0) & 1) == 0) {
                m30 = 0x0;
            } else {
                m30 = 0x40;
            }
            m33 = v34;
            m34 = m30;
            m31 = r7;
        }
        u32 t18 = (u32)(m33 & 0xFFFFFFBFu);
        u32 t19 = (u32)(t18 | m34);
        self->mUnk2D8 = (u16)t19;
        u64 v35 = At<u64>(a1, 0x6F0268);
        u64 v36 = At<u64>((void*)v35, 0x20);
        u32 m37;
        u64 m35;
        if (v36 == 0) {
            m37 = t19;
            m35 = m31;
        } else {
            u64 r8 = Fn_71003FF060(self, a1, v36, 0x0, 0x0);
            u32 v37 = (u32)self->mUnk2D8;
            m37 = v37;
            m35 = r8;
        }
        u64 m38;
        if (((m37 >> 4) & 1) == 0) {
            u32 t20 = (u32)(m37 | 0x10u);
            self->mUnk2D8 = (u16)t20;
            u64 r9 = Fn_71002C7F78(self, a1, 0x1);
            m38 = r9;
        } else {
            m38 = m35;
        }
        u64 v38 = self->mUnk30;
        u32 v39 = (u32)At<u8>((void*)v38, 0x82);
        u64 m40;
        if (v39 != 0) {
            u64 r10 = Fn_Init43FBB0(self, a1, JUNK_X(2), JUNK_S(0), JUNK_S(1));
            m40 = r10;
        } else {
            m40 = m38;
        }
        m102 = m40;
        m104 = a1;
    } else {
        u32 v40 = self->mUnk2B0;
        if (v40 == 0x2u) {
            Fn_7100368D94(self, a1);
        }
        u32 v41 = (u32)self->mUnk2D8;
        u32 t21 = (u32)(v41 & 0xFFFEu);
        self->mUnk2D8 = (u16)t21;
        u64 r12 = Fn_7100435F58(self, a1);
        u32 v42 = (u32)self->mUnk2D8;
        u64 m100;
        if (((v42 >> 12) & 1) == 0) {
            m100 = r12;
        } else {
            u32 t22 = (u32)(v42 & 0xFFFFEFFFu);
            self->mUnk2D8 = (u16)t22;
            u64 v43 = self->mUnk20;
            u64 v44 = At<u64>((void*)v43, 0x90);
            u64 v45 = At<u64>((void*)v44, 0x4038);
            u64 v46 = At<u64>((void*)v44, 0x4030);
            for (;;) {
                u32 t23 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
                u32 t24 = (u32)(t23 + 0x1u);
                u32 t25 = t23;
                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t26 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 m54;
            if (v46 == 0) {
                m54 = r12;
            } else {
                u64 v47 = At<u64>((void*)v46, 0x8);
                u64 v48 = At<u64>((void*)v47, 0x88);
                u64 v49 = At<u64>((void*)v48, 0x38);
                u64 v50 = At<u64>((void*)v49, 0x350);
                u64 v51 = At<u64>((void*)v50, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x38);
                u64 r13 = ((u64 (*)(u64, void*))v52)(v50, self);
                m54 = r13;
            }
            u32 v53 = G_7101827680;
            u64 m85;
            if ((u32)(v53 + 0x1u) == 0) {
                m85 = m54;
            } else {
                u64 t27 = (u64)((u64)v53 & 0x1FFFFull);
                u64 t28 = (u64)((u64)(u64)a1 + (t27 << 4));
                u64 t29 = (u64)((u8*)t28) + 0x570160ull;
                u64 v54 = At<u64>((void*)t29, 0x0);
                u64 m78;
                if (v54 == 0) {
                    m78 = m54;
                } else {
                    u32 v55 = At<u32>((void*)v54, 0x18);
                    u64 m71;
                    if (v55 != v53) {
                        m71 = m54;
                    } else {
                        u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                        u32 t30 = (u32)(v56 & 0x6u);
                        u64 m64;
                        if (t30 != 0x2u) {
                            m64 = m54;
                        } else {
                            u64 v57 = At<u64>((void*)v54, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x10);
                            u64 r14 = ((u64 (*)(u64))v58)(v54);
                            if (!((u32)r14 != 0x88457106u)) {
                                u32 v59 = (u32)self->mUnk2DA;
                                if (!(v59 == 0xFFFFu)) {
                                    u32 v60 = At<u32>((void*)v54, 0x2D8);
                                    u64 t31 = (u64)((u64)v59 >> 3);
                                    if (!((u32)t31 >= v60)) {
                                        u64 v61 = At<u64>((void*)v54, 0x2E0);
                                        u32 t32 = (u32)(v59 & 0x7u);
                                        u32 t33 = (u32)(0x1u << (t32 & 31));
                                        u64 t34 = (u64)((u8*)v61) + t31;
                                        u32 v62 = (u32)At<u8>((void*)t34, 0x0);
                                        u32 t35 = (u32)(v62 & ~ t33);
                                        u64 t36 = (u64)((u8*)v61) + t31;
                                        At<u8>((void*)t36, 0x0) = (u8)t35;
                                        u32 v63 = At<u32>((void*)v54, 0x2D4);
                                        u64 v64 = At<u64>((void*)v54, 0x40);
                                        u32 t37 = (u32)(((u32)(v63 + 0x1u) == 0) ? v59 : v63);
                                        At<u32>((void*)v54, 0x2D4) = t37;
                                        u64 t38 = (u64)((u8*)v64) + ((u64)v59 << 2);
                                        At<u32>((void*)t38, 0x0) = 0xFFFFFFFF;
                                    }
                                }
                            }
                            m64 = r14;
                        }
                        m71 = m64;
                    }
                    m78 = m71;
                }
                m85 = m78;
            }
            u32 m88;
            for (;;) {
                u32 t39 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
                u32 t40 = (u32)(t39 - 0x1u);
                u32 t41 = t39;
                u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t42 != 0) {
                    continue;
                } else {
                    m88 = t40;
                    break;
                }
            }
            u64 m94;
            if ((s32)m88 > (s32)0x0u) {
                m94 = m85;
            } else {
                u64 v65 = At<u64>((void*)v45, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x8);
                u64 r15 = ((u64 (*)(u64))v66)(v45);
                m94 = r15;
            }
            m100 = m94;
        }
        m102 = m100;
        m104 = a1;
    }
    u64 v67 = self->mUnk88;
    if (v67 == 0) {
        return m102;
    } else {
        f32 v68 = self->mUnk2B8;
        u64 r16 = Fn_710021043C(self, m104, JUNK_X(2));
        u32 v69 = (u32)self->mUnk2D8;
        u32 m107;
        if (((v69 >> 9) & 1) != 0) {
            u32 m106;
            if (((v69 >> 4) & 1) != 0) {
                m106 = 0x0;
            } else {
                u32 v70 = (u32)self->mUnk1C;
                u32 t43 = (u32)(v70 & 0xF8u);
                u32 m105;
                if (t43 != 0xD8u) {
                    m105 = 0x0;
                } else {
                    u32 t44 = (u32)((v69 >> 5) & 0x1);
                    m105 = t44;
                }
                m106 = m105;
            }
            m107 = m106;
        } else {
            m107 = 0x0;
        }
        u32 m108;
        if (v68 > 0.0f) {
            m108 = 0x1;
        } else {
            u32 t45 = (u32)((u32)r16 | m107);
            m108 = t45;
        }
        u64 v71 = self->mUnk88;
        u32 m111;
        u64 m109;
        if (v71 == 0) {
            m111 = v69;
            m109 = v71;
        } else {
            u64 v72 = At<u64>((void*)v71, 0x0);
            u32 t46 = (u32)(m108 & 0x1u);
            u64 v73 = At<u64>((void*)v72, 0x10);
            u64 r17 = ((u64 (*)(u64, void*, u32))v73)(v71, (u8*)self + 0x80, (u64)t46);
            u32 v74 = (u32)self->mUnk2D8;
            m111 = v74;
            m109 = r17;
        }
        u32 t47 = (u32)(((u32)(m111 & 0x400u) == 0) ? 1 : 0);
        u32 t48 = (u32)((u32)r16 | t47);
        if (((t48 >> 0) & 1) == 0) {
            return Fn_71002C7F78(self, m104, 0x0);
        } else {
            return m109;
        }
    }
}
