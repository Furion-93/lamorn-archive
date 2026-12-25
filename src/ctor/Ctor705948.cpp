// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71008E54C0[] __asm__("g_71008E54C0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_710179F950[] __asm__("g_710179F950");
extern u8 G_71017C2578[] __asm__("g_71017C2578");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
void Fn_7100039430(void*, u64, void*, void*) __asm__("Fn_7100039430");
void Fn_7100039660(void*, u64, u64, u64) __asm__("Fn_7100039660");
void Fn_7100039914(void*, u64, u64, u64) __asm__("Fn_7100039914");
void Fn_7100706048(void*, void*) __asm__("Fn_7100706048");
Pair2 Fn_7100706348(void*, void*) __asm__("Fn_7100706348");
void Fn_71007063DC(u64, void*, void*) __asm__("Fn_71007063DC");
void Fn_7100706424(u64, void*) __asm__("Fn_7100706424");
void Fn_71007065BC(void*, void*) __asm__("Fn_71007065BC");
Pair2 Fn_710070F3E0(void*, void*) __asm__("Fn_710070F3E0");
void Fn_MotionState_ResetVectors(void*) __asm__("_ZN11MotionState12ResetVectorsEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj705948 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x70];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x44];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
    u16 mUnkF0;  // 0xF0
};

void Fn_7100705948(Obj705948* self, u8* a1) __asm__("Fn_7100705948");

// 0x7100705948
void Fn_7100705948(Obj705948* self, u8* a1) {
    alignas(16) u8 frame[0xBF0];
    self->mUnkE8 = 0x10100000000;
    self->mUnkF0 = 0x101;
    u64 v0 = self->mUnkD0;
    u64 m5;
    if (v0 != 0) {
        Pair2 p0 = Fn_710070F3E0(self, a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        m5 = y0;
    } else {
        m5 = (u64)(u64)a1;
    }
    u32 v1 = self->mUnk88;
    u64 m34;
    u64 m33;
    if ((u32)(v1 + 0x1u) == 0) {
        m34 = 0x0;
        m33 = m5;
    } else {
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 m27;
        u64 m26;
        if (v2 == 0) {
            m27 = 0x0;
            m26 = m5;
        } else {
            u32 v3 = At<u32>((void*)v2, 0x18);
            u64 m20;
            u64 m19;
            if (v3 != v1) {
                m20 = 0x0;
                m19 = m5;
            } else {
                u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                u32 t3 = (u32)(v4 & 0x6u);
                u64 m13;
                u64 m12;
                if (t3 != 0x2u) {
                    m13 = 0x0;
                    m12 = m5;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64))v6)(v2);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 m6;
                    if ((u32)r1 != 0x21C57D2Bu) {
                        m6 = 0x0;
                    } else {
                        m6 = v2;
                    }
                    m13 = m6;
                    m12 = y1;
                }
                m20 = m13;
                m19 = m12;
            }
            m27 = m20;
            m26 = m19;
        }
        m34 = m27;
        m33 = m26;
    }
    u64 v7 = At<u64>(a1, 0x6F02B8);
    u64 m101;
    if (v7 == 0) {
        m101 = m33;
    } else {
        u32 v8 = At<u32>((void*)m34, 0x140);
        u64 m95;
        if ((u32)(v8 + 0x1u) == 0) {
            m95 = m33;
        } else {
            u64 t4 = (u64)((u64)v8 & 0x7FFull);
            u64 t5 = (u64)&((u64*)(v7))[t4];
            u64 v9 = At<u64>((void*)t5, 0x10);
            u64 m90;
            if (v9 == 0) {
                m90 = m33;
            } else {
                u32 v10 = At<u32>((void*)v9, 0x0);
                u64 m85;
                if (v10 != v8) {
                    m85 = m33;
                } else {
                    Fn_MotionState_ResetVectors((u8*)v9 + 0x10);
                    f32 v11 = At<f32>((void*)v9, 0x84);
                    f32 t6 = __builtin_fabsf(v11);
                    if (t6 < 1.1920928955078125e-07f) {
                        f32 v12 = At<f32>((void*)v9, 0x88);
                        f32 t7 = __builtin_fabsf(v12);
                        if (!(t7 < 1.1920928955078125e-07f)) {
                            At<u32>((void*)v9, 0x8C) = 0x0;
                            At<u64>((void*)v9, 0x84) = 0x0;
                            u64 v13 = At<u64>((void*)v9, 0x18);
                            u64 t8 = (u64)(v13 | 0x40ull);
                            At<u64>((void*)v9, 0x18) = t8;
                        } else {
                            f32 v14 = At<f32>((void*)v9, 0x8C);
                            f32 t9 = __builtin_fabsf(v14);
                            if (!(t9 < 1.1920928955078125e-07f)) {
                                At<u32>((void*)v9, 0x8C) = 0x0;
                                At<u64>((void*)v9, 0x84) = 0x0;
                                u64 v15 = At<u64>((void*)v9, 0x18);
                                u64 t10 = (u64)(v15 | 0x40ull);
                                At<u64>((void*)v9, 0x18) = t10;
                            }
                        }
                    } else {
                        At<u32>((void*)v9, 0x8C) = 0x0;
                        At<u64>((void*)v9, 0x84) = 0x0;
                        u64 v16 = At<u64>((void*)v9, 0x18);
                        u64 t11 = (u64)(v16 | 0x40ull);
                        At<u64>((void*)v9, 0x18) = t11;
                    }
                    f32 v17 = At<f32>((void*)v9, 0x90);
                    f32 t12 = __builtin_fabsf(v17);
                    if (!(t12 < 1.1920928955078125e-07f)) {
                        At<u32>((void*)v9, 0x98) = 0x0;
                        At<u64>((void*)v9, 0x90) = 0x0;
                        u64 v18 = At<u64>((void*)v9, 0x18);
                        u64 t13 = (u64)(v18 | 0x80ull);
                        At<u64>((void*)v9, 0x18) = t13;
                    } else {
                        f32 v19 = At<f32>((void*)v9, 0x94);
                        f32 t14 = __builtin_fabsf(v19);
                        if (!(t14 < 1.1920928955078125e-07f)) {
                            At<u32>((void*)v9, 0x98) = 0x0;
                            At<u64>((void*)v9, 0x90) = 0x0;
                            u64 v20 = At<u64>((void*)v9, 0x18);
                            u64 t15 = (u64)(v20 | 0x80ull);
                            At<u64>((void*)v9, 0x18) = t15;
                        } else {
                            f32 v21 = At<f32>((void*)v9, 0x98);
                            f32 t16 = __builtin_fabsf(v21);
                            if (!(t16 < 1.1920928955078125e-07f)) {
                                At<u32>((void*)v9, 0x98) = 0x0;
                                At<u64>((void*)v9, 0x90) = 0x0;
                                u64 v22 = At<u64>((void*)v9, 0x18);
                                u64 t17 = (u64)(v22 | 0x80ull);
                                At<u64>((void*)v9, 0x18) = t17;
                            }
                        }
                    }
                    At<u32>(frame, 0x0) = 0x0;
                    At<u8>(frame, 0x4) = 0x0;
                    At<void*>(frame, 0x968) = (frame + 0x54);
                    At<u32>(frame, 0x970) = 0x0;
                    At<void*>(frame, 0xBD0) = (frame + 0x97C);
                    At<u32>(frame, 0x8) = 0x0;
                    At<void*>(frame, 0x40) = (frame + 0xC);
                    At<u32>(frame, 0x48) = 0x0;
                    At<u8>(frame, 0x4C) = 0x0;
                    At<u32>(frame, 0x50) = 0x0;
                    At<u64>(frame, 0x958) = 0x0;
                    At<u64>(frame, 0x960) = 0x0;
                    At<u8>(frame, 0x974) = 0x0;
                    At<u32>(frame, 0x978) = 0x0;
                    At<u64>(frame, 0xBC0) = 0x0;
                    At<u64>(frame, 0xBC8) = 0x0;
                    At<u32>(frame, 0xBD8) = 0xFFFFFFFF;
                    At<u64>(frame, 0x30) = 0x0;
                    At<u64>(frame, 0x38) = 0x0;
                    u32 m50;
                    if ((u64)((u64)v9 + 0x1D8) == (u64)(u64)((frame + 0x0))) {
                        m50 = 0xFFFFFFFF;
                    } else {
                        u64 v23 = At<u64>((void*)v9, 0x218);
                        At<u32>((void*)v9, 0x1D8) = 0x0;
                        At<u32>((void*)v9, 0x1E0) = 0x0;
                        At<u32>((void*)v9, 0x208) = 0x0;
                        Fn_7100039430((u8*)v9 + 0x1D8, v23, (frame + 0xC), (frame + 0xC));
                        At<u32>((void*)v9, 0x220) = 0x0;
                        u64 v24 = (u64)(s32)At<u32>(frame, 0x48);
                        u64 v25 = At<u64>((void*)v9, 0xB40);
                        At<u32>((void*)v9, 0x228) = 0x0;
                        u64 v26 = At<u64>(frame, 0x968);
                        At<u32>((void*)v9, 0xB30) = 0x0;
                        u64 t18 = (u64)(v26 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x90u);
                        Fn_7100039660((u8*)v9 + 0x220, v25, v26, t18);
                        At<u32>((void*)v9, 0xB48) = 0x0;
                        u64 v27 = (u64)(s32)At<u32>(frame, 0x970);
                        u64 v28 = At<u64>((void*)v9, 0xDA8);
                        At<u32>((void*)v9, 0xB50) = 0x0;
                        u64 v29 = At<u64>(frame, 0xBD0);
                        At<u32>((void*)v9, 0xD98) = 0x0;
                        u64 t19 = (u64)(v29 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0xCu);
                        Fn_7100039914((u8*)v9 + 0xB48, v28, v29, t19);
                        u32 v30 = At<u32>(frame, 0xBD8);
                        m50 = v30;
                    }
                    At<u32>((void*)v9, 0xDB0) = m50;
                    u64 v31 = At<u64>((void*)v9, 0x18);
                    u64 t20 = (u64)(v31 | 0x1000000000ull);
                    At<u64>((void*)v9, 0x18) = t20;
                    u64 v32 = At<u64>(frame, 0xBC8);
                    if (v32 != 0) {
                        u64 v33 = At<u64>(G_710182C348, 0x10);
                        u64 v34 = At<u64>(G_710182C348, 0);
                        u64 t21 = (u64)(v32 - v34);
                        u64 t22 = (u64)(t21 >> 17);
                        u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
                        u64 t24 = (u64)((u8*)v33) + t23;
                        u64 v35 = At<u64>((void*)t24, 0x0);
                        u64 v36 = At<u64>(G_710182C348, 0x20);
                        u64 t25 = (u64)((v35 == 0x0ull) ? v36 : v35);
                        if (!(t25 == 0)) {
                            u64 v37 = At<u64>((void*)t25, 0x0);
                            u64 v38 = At<u64>((void*)v37, 0x30);
                            ((void (*)(u64, u64, u64))v38)(t25, v32, 0x0);
                        }
                    }
                    u64 v39 = At<u64>(frame, 0x960);
                    if (v39 != 0) {
                        u64 v40 = At<u64>(G_710182C348, 0x10);
                        u64 v41 = At<u64>(G_710182C348, 0);
                        u64 t26 = (u64)(v39 - v41);
                        u64 t27 = (u64)(t26 >> 17);
                        u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
                        u64 t29 = (u64)((u8*)v40) + t28;
                        u64 v42 = At<u64>((void*)t29, 0x0);
                        u64 v43 = At<u64>(G_710182C348, 0x20);
                        u64 t30 = (u64)((v42 == 0x0ull) ? v43 : v42);
                        if (!(t30 == 0)) {
                            u64 v44 = At<u64>((void*)t30, 0x0);
                            u64 v45 = At<u64>((void*)v44, 0x30);
                            ((void (*)(u64, u64, u64))v45)(t30, v39, 0x0);
                        }
                    }
                    u64 v46 = At<u64>(frame, 0x38);
                    u64 m80;
                    if (v46 != 0) {
                        u64 v47 = At<u64>(G_710182C348, 0x10);
                        u64 v48 = At<u64>(G_710182C348, 0);
                        u64 t31 = (u64)(v46 - v48);
                        u64 t32 = (u64)(t31 >> 17);
                        u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
                        u64 t34 = (u64)((u8*)v47) + t33;
                        u64 v49 = At<u64>((void*)t34, 0x0);
                        u64 v50 = At<u64>(G_710182C348, 0x20);
                        u64 t35 = (u64)((v49 == 0x0ull) ? v50 : v49);
                        u64 m75;
                        if (t35 == 0) {
                            m75 = v46;
                        } else {
                            u64 v51 = At<u64>((void*)t35, 0x0);
                            u64 v52 = At<u64>((void*)v51, 0x30);
                            Pair2 p8 = ((Pair2 (*)(u64, u64, u64))v52)(t35, v46, 0x0);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m75 = y8;
                        }
                        m80 = m75;
                    } else {
                        m80 = v46;
                    }
                    m85 = m80;
                }
                m90 = m85;
            }
            m95 = m90;
        }
        m101 = m95;
    }
    u32 v53 = self->mUnk88;
    u64 m127;
    if ((u32)(v53 + 0x1u) == 0) {
        m127 = 0x0;
    } else {
        u64 t36 = (u64)((u64)v53 & 0x1FFFFull);
        u64 t37 = (u64)((u64)(u64)a1 + (t36 << 4));
        u64 t38 = (u64)((u8*)t37) + 0x570160ull;
        u64 v54 = At<u64>((void*)t38, 0x0);
        u64 m121;
        if (v54 == 0) {
            m121 = 0x0;
        } else {
            u32 v55 = At<u32>((void*)v54, 0x18);
            u64 m115;
            if (v55 != v53) {
                m115 = 0x0;
            } else {
                u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                u32 t39 = (u32)(v56 & 0x6u);
                u64 m109;
                if (t39 != 0x2u) {
                    m109 = 0x0;
                } else {
                    u64 v57 = At<u64>((void*)v54, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x10);
                    u64 r9 = ((u64 (*)(u64, u64, u64))v58)(v54, m101, 0x0);
                    u64 m103;
                    if ((u32)r9 != 0x21C57D2Bu) {
                        m103 = 0x0;
                    } else {
                        m103 = v54;
                    }
                    m109 = m103;
                }
                m115 = m109;
            }
            m121 = m115;
        }
        m127 = m121;
    }
    u64 v59 = At<u64>(a1, 0x6F02B8);
    if (!(v59 == 0)) {
        u32 v60 = At<u32>((void*)m127, 0x140);
        if (!((u32)(v60 + 0x1u) == 0)) {
            u64 t40 = (u64)((u64)v60 & 0x7FFull);
            u64 t41 = (u64)&((u64*)(v59))[t40];
            u64 v61 = At<u64>((void*)t41, 0x10);
            if (!(v61 == 0)) {
                u32 v62 = At<u32>((void*)v61, 0x0);
                if (!(v62 != v60)) {
                    At<u64>(frame, 0xBE0) = 0x200000000;
                    u64 r10 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
                    u64 v63 = At<u64>((void*)m127, 0x30);
                    At<u64>(frame, 0xBE8) = r10;
                    u32 v64 = (u32)At<u8>((void*)v63, 0x222);
                    if (v64 != 0) {
                        u64 r11 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
                        At<void*>((void*)r11, 0x0) = G_71017C2578;
                        At<u64>(frame, 0x0) = r11;
                        u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r12, 0x10) = r11;
                        At<u32>((void*)r12, 0x8) = 0x1;
                        At<void*>((void*)r12, 0x0) = G_710179F950;
                        At<u64>(frame, 0x8) = r12;
                        Fn_71007065BC((frame + 0xBE0), (frame + 0x0));
                        u64 v65 = At<u64>(frame, 0x8);
                        u32 m129;
                        u32 t43 = __atomic_sub_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m129 = t43;
                        if (!((s32)m129 > (s32)0x0u)) {
                            u64 v66 = At<u64>(frame, 0x8);
                            u64 v67 = At<u64>((void*)v66, 0x0);
                            u64 v68 = At<u64>((void*)v67, 0x8);
                            ((void (*)(u64))v68)(v66);
                        }
                    }
                    u64 v69 = self->mUnk10;
                    u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x50);
                    if ((u32)v70 != 0) {
                        u64 v71 = At<u64>((void*)v69, 0x58);
                        u64 t46 = (u64)&((u16*)(v70))[v70];
                        u64 t47 = (u64)(t46 << 4);
                        u64 l0 = v71;
                        u64 l1 = t47;
                        for (;;) {
                            u32 v72 = At<u32>((void*)l0, 0x0);
                            if (v72 == 0xBEE3A6A4u) {
                                u64 r15 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                                At<void*>(frame, 0x0) = self;
                                At<void*>(frame, 0x8) = G_71008E54C0;
                                At<u64>(frame, 0x10) = 0x0;
                                At<u64>(frame, 0x18) = 0x0;
                                Fn_71007063DC(r15, (frame + 0x0), a1);
                                At<u64>(frame, 0x0) = r15;
                                u64 r17 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                At<u64>((void*)r17, 0x10) = r15;
                                At<u32>((void*)r17, 0x8) = 0x1;
                                At<void*>((void*)r17, 0x0) = G_710179F950;
                                At<u64>(frame, 0x8) = r17;
                                Fn_71007065BC((frame + 0xBE0), (frame + 0x0));
                                u64 v73 = At<u64>(frame, 0x8);
                                u32 m141;
                                u32 t49 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m141 = t49;
                                if ((s32)m141 > (s32)0x0u) {
                                    break;
                                } else {
                                    u64 v74 = At<u64>(frame, 0x8);
                                    u64 v75 = At<u64>((void*)v74, 0x0);
                                    u64 v76 = At<u64>((void*)v75, 0x8);
                                    ((void (*)(u64))v76)(v74);
                                    break;
                                }
                            } else {
                                u64 t52 = (u64)(l1 - 0x30ull);
                                if (l1 == 0x30ull) {
                                    break;
                                } else {
                                    u64 nl0 = (u64)((u64)l0 + 0x30);
                                    u64 nl1 = t52;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                }
                            }
                        }
                    }
                    u32 v77 = At<u32>(frame, 0xBE0);
                    u64 m170;
                    if (v77 != 0) {
                        u64 r20 = Fn__ZnwmPKcPv(0x17D8, G_71013B3A56, 0x0);
                        Fn_7100706424(r20, (frame + 0xBE0));
                        At<u64>(frame, 0x0) = r20;
                        u64 r22 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<u64>((void*)r22, 0x10) = r20;
                        At<u32>((void*)r22, 0x8) = 0x1;
                        At<void*>((void*)r22, 0x0) = G_710179F950;
                        At<u64>(frame, 0x8) = r22;
                        Pair2 p23 = Fn_7100706348((u8*)v61 + 0x10, (frame + 0x0));
                        u64 r23 = p23.x;
                        u64 y23 = p23.y;
                        u64 v78 = At<u64>(frame, 0x8);
                        u32 m151;
                        u32 t54 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m151 = t54;
                        u64 m156;
                        u64 m157;
                        if ((s32)m151 <= (s32)0x0u) {
                            u64 v79 = At<u64>(frame, 0x8);
                            u64 v80 = At<u64>((void*)v79, 0x0);
                            u64 v81 = At<u64>((void*)v80, 0x8);
                            Pair2 p24 = ((Pair2 (*)(u64))v81)(v79);
                            u64 r24 = p24.x;
                            u64 y24 = p24.y;
                            m156 = r24;
                            m157 = y24;
                        } else {
                            m156 = r23;
                            m157 = y23;
                        }
                        u64 v82 = (u64)(s32)At<u32>(frame, 0xBE0);
                        u64 v83 = At<u64>(frame, 0xBE8);
                        u64 m166;
                        if ((u32)v82 == 0) {
                            m166 = v83;
                        } else {
                            u64 t57 = (u64)&((Stride<16>*)(v83))[v82];
                            u64 l2 = m156;
                            u64 l3 = m157;
                            u64 l4 = v83;
                            for (;;) {
                                u64 v84 = At<u64>((void*)l4, 0x8);
                                u32 m159;
                                u32 t59 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m159 = t59;
                                u64 m160;
                                u64 m161;
                                if ((s32)m159 <= (s32)0x0u) {
                                    u64 v85 = At<u64>((void*)l4, 0x8);
                                    u64 v86 = At<u64>((void*)v85, 0x0);
                                    u64 v87 = At<u64>((void*)v86, 0x8);
                                    Pair2 p25 = ((Pair2 (*)(u64))v87)(v85);
                                    u64 r25 = p25.x;
                                    u64 y25 = p25.y;
                                    m160 = r25;
                                    m161 = y25;
                                } else {
                                    m160 = l2;
                                    m161 = l3;
                                }
                                if ((u64)((u64)l4 + 0x10) == t57) {
                                    break;
                                } else {
                                    u64 nl2 = m160;
                                    u64 nl3 = m161;
                                    u64 nl4 = (u64)((u64)l4 + 0x10);
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                }
                            }
                            u64 v88 = At<u64>(frame, 0xBE8);
                            m166 = v88;
                        }
                        m170 = m166;
                    } else {
                        u64 v89 = At<u64>(frame, 0xBE8);
                        m170 = v89;
                    }
                    if (m170 != 0) {
                        u64 v90 = At<u64>(G_710182C348, 0x10);
                        u64 v91 = At<u64>(G_710182C348, 0);
                        u64 t62 = (u64)(m170 - v91);
                        u64 t63 = (u64)(t62 >> 17);
                        u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
                        u64 t65 = (u64)((u8*)v90) + t64;
                        u64 v92 = At<u64>((void*)t65, 0x0);
                        u64 v93 = At<u64>(G_710182C348, 0x20);
                        u64 t66 = (u64)((v92 == 0x0ull) ? v93 : v92);
                        if (!(t66 == 0)) {
                            u64 v94 = At<u64>((void*)t66, 0x0);
                            u64 v95 = At<u64>((void*)v94, 0x30);
                            ((void (*)(u64, u64))v95)(t66, m170);
                        }
                    }
                }
            }
        }
    }
    self->mUnkE0 = 0xBF3504F3;
    Fn_7100706048(self, a1);
}
