// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_710194DECC __asm__("g_710194DECC");
extern u32 G_710194FB7C __asm__("g_710194FB7C");
extern u32 G_710194FB80 __asm__("g_710194FB80");
void Fn_710005BD40(void*, u64, f32) __asm__("Fn_710005BD40");
u64 Fn_710014F620(u64, u64, u64, u64, u64, f64) __asm__("Fn_710014F620");
void Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_71006F4B64(void*, void*, u64) __asm__("Fn_71006F4B64");
void Fn_71009BF280(void*) __asm__("Fn_71009BF280");
u64 Fn_71009BF2C4(void*, void*) __asm__("Fn_71009BF2C4");
u64 Fn_71009BF360(u64) __asm__("Fn_71009BF360");
u64 Fn_71009BF370(void*, u64) __asm__("Fn_71009BF370");
u64 Fn_7100B561EC(void*) __asm__("Fn_7100B561EC");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_EventPoster_Post(void*, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");

struct Obj9BEFC0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x110];
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    u8 mPad158[0x70];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x20];
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x8];
    u8 mUnk1FC;  // 0x1FC
    u8 mPad1FD[0x1];
    u8 mUnk1FE;  // 0x1FE
    u8 mPad1FF[0x1];
    u64 mUnk200;  // 0x200
};

u64 Init9BEFC0(Obj9BEFC0* self, u8* a1, f32 f0);

// 0x71009BEFC0
u64 Init9BEFC0(Obj9BEFC0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    f32 v0 = self->mUnk148;
    u64 m93;
    if (v0 > 0.0f) {
        f32 t0 = v0 - f0;
        f32 t1 = (t0 < 0.0f) ? 0.0f : t0;
        self->mUnk148 = t1;
        u64 m45;
        if (t1 > 0.0f) {
            m45 = (u64)(u64)self;
        } else {
            u64 v1 = self->mUnk30;
            f32 v2 = At<f32>((void*)v1, 0x154);
            u32 v3 = G_710194FB80;
            self->mUnk150 = v2;
            u64 r0 = Fn_CEntityComponent_SendState(self, (u64)v3, a1);
            f32 v4 = self->mUnk150;
            u64 m42;
            if (v4 > 0.0f) {
                f32 t2 = v4 - f0;
                f32 t3 = __builtin_fmaxf(t2, 0.0f);
                self->mUnk150 = t3;
                u64 m3;
                if (!(t3 == 0.0f)) {
                    m3 = r0;
                } else {
                    u64 r1 = Fn_71006F4B64(self, a1, 0x1);
                    u64 v5 = self->mUnk30;
                    f32 v6 = At<f32>((void*)v5, 0x15C);
                    self->mUnk154 = v6;
                    m3 = r1;
                }
                m42 = m3;
            } else {
                u64 t4 = (u64)(a1) + 0x6F0298ull;
                u64 v7 = At<u64>((void*)t4, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x8);
                u32 v9 = (u32)At<u8>((void*)v8, 0x134);
                u64 v10 = At<u64>((void*)v8, 0x190);
                if (!((v9 == 0x0u) ? v10 != 0x0ull : 1)) {
                    f32 v11 = self->mUnk14C;
                    f32 t5 = v11 + f0;
                    self->mUnk14C = t5;
                }
                f32 v12 = self->mUnk154;
                f32 t6 = v12 - f0;
                u32 v13 = (u32)self->mUnk1FC;
                f32 t7 = 0.0f - t6;
                f32 t8 = (t7 >= 0.0f) ? 0.0f : t6;
                self->mUnk154 = t8;
                if (v13 != 0) {
                    u32 v14 = G_710194DECC;
                    At<u64>(frame, 0x0) = 0x0;
                    At<void*>(frame, 0x8) = G_7101825338;
                    for (;;) {
                        u32 t9 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t10 = (u32)(t9 + 0x1u);
                        u32 t11 = t9;
                        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t12 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_EventPoster_Post(self, (u64)v14, (frame + 0x0));
                    u64 v15 = At<u64>(frame, 0x8);
                    u32 m9;
                    for (;;) {
                        u32 t13 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t14 = (u32)(t13 - 0x1u);
                        u32 t15 = t13;
                        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t16 != 0) {
                            continue;
                        } else {
                            m9 = t14;
                            break;
                        }
                    }
                    if (!((s32)m9 > (s32)0x0u)) {
                        u64 v16 = At<u64>(frame, 0x8);
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x8);
                        ((void (*)(u64))v18)(v16);
                    }
                }
                u64 v19 = self->mUnk30;
                f32 v20 = self->mUnk14C;
                f32 v21 = At<f32>((void*)v19, 0x150);
                u64 m40;
                if ((v21 > 0.0f) ? v20 > v21 : 0) {
                    u32 v22 = self->mUnk1F0;
                    At<u32>(frame, 0x1C) = v22;
                    Fn_71009BF280((frame + 0x1C));
                    u32 v23 = G_710194FB7C;
                    Fn_CEntityComponent_SendState(self, (u64)v23, a1);
                    Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
                    u64 r7 = Fn_71009BF2C4(self, a1);
                    m40 = r7;
                } else {
                    u64 v24 = self->mUnk1C8;
                    if (v24 != 0) {
                        u64 v25 = self->mUnk20;
                        u64 v26 = At<u64>((void*)v25, 0x38);
                        u64 v27 = At<u64>((void*)v25, 0x90);
                        u64 t17 = (u64)(v27 + 0x3ECFull);
                        u32 v28 = (u32)At<u8>((void*)t17, 0x0);
                        u32 v29 = (u32)At<u8>((void*)t17, 0x1);
                        u64 v30 = At<u64>((void*)v24, 0x0);
                        u32 t18 = (u32)(((v28 != 0x0u) ? v29 == 0x0u : 0) ? 1 : 0);
                        u64 v31 = At<u64>((void*)v30, 0x20);
                        ((void (*)(u64, u64, void*, u64, f32, f32, f32))v31)(v24, v26, a1, (u64)t18, f0, v20, JUNK_S(2));
                    }
                    u32 v32 = self->mUnk1F0;
                    if ((u32)(v32 + 0x1u) != 0) {
                        u64 v33 = self->mUnk20;
                        u64 v34 = At<u64>((void*)v33, 0x38);
                        Fn_710005BD40((u8*)self + 0x1F0, v34, f0);
                    }
                    u64 v35 = self->mUnk200;
                    u64 m38;
                    if (v35 != 0) {
                        u32 v36 = (u32)self->mUnk1FE;
                        u64 m36;
                        if (v36 == 0) {
                            u64 v37 = self->mUnk20;
                            u64 v38 = At<u64>((void*)v37, 0x90);
                            u64 t19 = (u64)(v38 + 0x3ECFull);
                            u32 v39 = (u32)At<u8>((void*)t19, 0x0);
                            u32 v40 = (u32)At<u8>((void*)t19, 0x1);
                            u32 t20 = (u32)(((v39 != 0x0u) ? v40 == 0x0u : 0) ? 1 : 0);
                            u64 r10 = Fn_71009BF370(a1, (u64)t20);
                            u64 v41 = self->mUnk200;
                            f64 t21 = (f64)f0;
                            u64 t22 = (u64)(r10 & 0xFFull);
                            u64 r11 = Fn_710014F620(v41, t22, JUNK_X(2), JUNK_X(3), JUNK_X(4), t21);
                            self->mUnk1FE = 0x1;
                            m36 = r11;
                        } else {
                            u64 r12 = Fn_71009BF360(v35);
                            u64 m34;
                            if ((((u32)r12 >> 0) & 1) == 0) {
                                u64 v42 = self->mUnk20;
                                u64 v43 = At<u64>((void*)v42, 0x90);
                                u64 t23 = (u64)(v43 + 0x3ECFull);
                                u32 v44 = (u32)At<u8>((void*)t23, 0x0);
                                u32 v45 = (u32)At<u8>((void*)t23, 0x1);
                                u32 t24 = (u32)(((v44 != 0x0u) ? v45 == 0x0u : 0) ? 1 : 0);
                                u64 r13 = Fn_71009BF370(a1, (u64)t24);
                                u64 v46 = self->mUnk200;
                                f64 t25 = (f64)f0;
                                u64 t26 = (u64)(r13 & 0xFFull);
                                u64 r14 = Fn_710014F620(v46, t26, JUNK_X(2), JUNK_X(3), JUNK_X(4), t25);
                                self->mUnk1FE = 0x1;
                                m34 = r14;
                            } else {
                                u64 r15 = Fn_7100B561EC((u8*)self + 0x200);
                                m34 = r15;
                            }
                            m36 = m34;
                        }
                        m38 = m36;
                    } else {
                        m38 = v35;
                    }
                    m40 = m38;
                }
                m42 = m40;
            }
            m45 = m42;
        }
        m93 = m45;
    } else {
        f32 v47 = self->mUnk150;
        u64 m90;
        if (v47 > 0.0f) {
            f32 t27 = v47 - f0;
            f32 t28 = __builtin_fmaxf(t27, 0.0f);
            self->mUnk150 = t28;
            u64 m51;
            if (!(t28 == 0.0f)) {
                m51 = (u64)(u64)self;
            } else {
                u64 r16 = Fn_71006F4B64(self, a1, 0x1);
                u64 v48 = self->mUnk30;
                f32 v49 = At<f32>((void*)v48, 0x15C);
                self->mUnk154 = v49;
                m51 = r16;
            }
            m90 = m51;
        } else {
            u64 t29 = (u64)(a1) + 0x6F0298ull;
            u64 v50 = At<u64>((void*)t29, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            u32 v52 = (u32)At<u8>((void*)v51, 0x134);
            u64 v53 = At<u64>((void*)v51, 0x190);
            if (!((v52 == 0x0u) ? v53 != 0x0ull : 1)) {
                f32 v54 = self->mUnk14C;
                f32 t30 = v54 + f0;
                self->mUnk14C = t30;
            }
            f32 v55 = self->mUnk154;
            f32 t31 = v55 - f0;
            u32 v56 = (u32)self->mUnk1FC;
            f32 t32 = 0.0f - t31;
            f32 t33 = (t32 >= 0.0f) ? 0.0f : t31;
            self->mUnk154 = t33;
            if (v56 != 0) {
                u32 v57 = G_710194DECC;
                At<u64>(frame, 0x0) = 0x0;
                At<void*>(frame, 0x8) = G_7101825338;
                for (;;) {
                    u32 t34 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t35 = (u32)(t34 + 0x1u);
                    u32 t36 = t34;
                    u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t37 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_EventPoster_Post(self, (u64)v57, (frame + 0x0));
                u64 v58 = At<u64>(frame, 0x8);
                u32 m57;
                for (;;) {
                    u32 t38 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t39 = (u32)(t38 - 0x1u);
                    u32 t40 = t38;
                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t41 != 0) {
                        continue;
                    } else {
                        m57 = t39;
                        break;
                    }
                }
                if (!((s32)m57 > (s32)0x0u)) {
                    u64 v59 = At<u64>(frame, 0x8);
                    u64 v60 = At<u64>((void*)v59, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x8);
                    ((void (*)(u64))v61)(v59);
                }
            }
            u64 v62 = self->mUnk30;
            f32 v63 = self->mUnk14C;
            f32 v64 = At<f32>((void*)v62, 0x150);
            u64 m88;
            if ((v64 > 0.0f) ? v63 > v64 : 0) {
                u32 v65 = self->mUnk1F0;
                At<u32>(frame, 0x1C) = v65;
                Fn_71009BF280((frame + 0x1C));
                u32 v66 = G_710194FB7C;
                Fn_CEntityComponent_SendState(self, (u64)v66, a1);
                Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
                u64 r22 = Fn_71009BF2C4(self, a1);
                m88 = r22;
            } else {
                u64 v67 = self->mUnk1C8;
                if (v67 != 0) {
                    u64 v68 = self->mUnk20;
                    u64 v69 = At<u64>((void*)v68, 0x38);
                    u64 v70 = At<u64>((void*)v68, 0x90);
                    u64 t42 = (u64)(v70 + 0x3ECFull);
                    u32 v71 = (u32)At<u8>((void*)t42, 0x0);
                    u32 v72 = (u32)At<u8>((void*)t42, 0x1);
                    u64 v73 = At<u64>((void*)v67, 0x0);
                    u32 t43 = (u32)(((v71 != 0x0u) ? v72 == 0x0u : 0) ? 1 : 0);
                    u64 v74 = At<u64>((void*)v73, 0x20);
                    ((void (*)(u64, u64, void*, u64, f32, f32, f32))v74)(v67, v69, a1, (u64)t43, f0, v63, JUNK_S(2));
                }
                u32 v75 = self->mUnk1F0;
                if ((u32)(v75 + 0x1u) != 0) {
                    u64 v76 = self->mUnk20;
                    u64 v77 = At<u64>((void*)v76, 0x38);
                    Fn_710005BD40((u8*)self + 0x1F0, v77, f0);
                }
                u64 v78 = self->mUnk200;
                u64 m86;
                if (v78 != 0) {
                    u32 v79 = (u32)self->mUnk1FE;
                    u64 m84;
                    if (v79 == 0) {
                        u64 v80 = self->mUnk20;
                        u64 v81 = At<u64>((void*)v80, 0x90);
                        u64 t44 = (u64)(v81 + 0x3ECFull);
                        u32 v82 = (u32)At<u8>((void*)t44, 0x0);
                        u32 v83 = (u32)At<u8>((void*)t44, 0x1);
                        u32 t45 = (u32)(((v82 != 0x0u) ? v83 == 0x0u : 0) ? 1 : 0);
                        u64 r25 = Fn_71009BF370(a1, (u64)t45);
                        u64 v84 = self->mUnk200;
                        f64 t46 = (f64)f0;
                        u64 t47 = (u64)(r25 & 0xFFull);
                        u64 r26 = Fn_710014F620(v84, t47, JUNK_X(2), JUNK_X(3), JUNK_X(4), t46);
                        self->mUnk1FE = 0x1;
                        m84 = r26;
                    } else {
                        u64 r27 = Fn_71009BF360(v78);
                        u64 m82;
                        if ((((u32)r27 >> 0) & 1) == 0) {
                            u64 v85 = self->mUnk20;
                            u64 v86 = At<u64>((void*)v85, 0x90);
                            u64 t48 = (u64)(v86 + 0x3ECFull);
                            u32 v87 = (u32)At<u8>((void*)t48, 0x0);
                            u32 v88 = (u32)At<u8>((void*)t48, 0x1);
                            u32 t49 = (u32)(((v87 != 0x0u) ? v88 == 0x0u : 0) ? 1 : 0);
                            u64 r28 = Fn_71009BF370(a1, (u64)t49);
                            u64 v89 = self->mUnk200;
                            f64 t50 = (f64)f0;
                            u64 t51 = (u64)(r28 & 0xFFull);
                            u64 r29 = Fn_710014F620(v89, t51, JUNK_X(2), JUNK_X(3), JUNK_X(4), t50);
                            self->mUnk1FE = 0x1;
                            m82 = r29;
                        } else {
                            u64 r30 = Fn_7100B561EC((u8*)self + 0x200);
                            m82 = r30;
                        }
                        m84 = m82;
                    }
                    m86 = m84;
                } else {
                    m86 = v78;
                }
                m88 = m86;
            }
            m90 = m88;
        }
        m93 = m90;
    }
    return m93;
}
