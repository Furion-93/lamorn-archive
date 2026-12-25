// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182A778[] __asm__("g_710182A778") __attribute__((aligned(8)));
extern u8 G_7101874DF0[] __asm__("g_7101874DF0") __attribute__((aligned(8)));
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882168[] __asm__("g_7101882168");
extern u8 G_7101882198[] __asm__("g_7101882198");
void Fn_710030CCB4(void*, u64) __asm__("Fn_710030CCB4");
void Fn_710030CEF0(u64, u64, u32) __asm__("Fn_710030CEF0");
Floats4f Fn_710030DB10(u64, u64) __asm__("Fn_710030DB10");
Pair2 Fn_710030DB74(void*, u64, u64, u64) __asm__("Fn_710030DB74");
void Fn_710030DE4C(void*) __asm__("Fn_710030DE4C");
void Fn_710030FFE4(void*, u32, u64, u64) __asm__("Fn_710030FFE4");
void Fn_7100312208(void*) __asm__("Fn_7100312208");
void Fn_Init30CC1C(void*, u64) __asm__("_Z10Init30CC1CP9Obj30CC1Cm");
void Fn_Init30DC5C(void*) __asm__("_Z10Init30DC5CP9Obj30DC5C");
u64 Fn_StartsWithNoCase30CB60(u64, void*, u64, u64) __asm__("_Z22StartsWithNoCase30CB60PK6StringS1_");
void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");

struct Obj30C680 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u8 mPad30[0x30];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x34];
    u64 mUnk98;  // 0x98
};

u32 Fn_710030C680(Obj30C680* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710030C680");

// 0x710030C680
u32 Fn_710030C680(Obj30C680* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk60;
    if (!(v0 > 0x5u)) {
        switch (v0) {
        case 4:
            {
                u64 v1 = At<u64>(G_7101874DF0, 0);
                Fn_nn_os((u8*)v1 + 0x80);
                u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x18);
                if ((u32)v2 == 0) {
                    Fn_nn_os_1((u8*)v1 + 0x80);
                    goto tail0;
                }
                {
                    u64 t0 = (u64)((u64)((u64)v1 + 0x20) + (v2 << 4));
                    u64 m6;
                    u64 l0 = (u64)((u64)v1 + 0x20);
                    u64 l1 = 0x1;
                    for (;;) {
                        u64 v3 = (u64)(s32)At<u32>((void*)l0, 0x0);
                        u64 m5;
                        if ((u32)v3 == 0) {
                            m5 = l1;
                        } else {
                            u64 v4 = At<u64>((void*)l0, 0x8);
                            u64 t1 = (u64)(v3 << 4);
                            u64 m3;
                            u64 l2 = l1;
                            u64 l3 = v4;
                            u64 l4 = t1;
                            for (;;) {
                                u64 v5 = At<u64>((void*)l3, 0x0);
                                u64 v6 = At<u64>((void*)v5, 0x0);
                                u64 v7 = At<u64>((void*)v6, 0x40);
                                u64 r2 = ((u64 (*)(u64))v7)(v5);
                                u64 m0;
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    m0 = 0x0;
                                } else {
                                    m0 = l2;
                                }
                                u64 t2 = (u64)(l4 - 0x10ull);
                                if (l4 != 0x10ull) {
                                    u64 nl2 = m0;
                                    u64 nl3 = (u64)((u64)l3 + 0x10);
                                    u64 nl4 = t2;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m3 = m0;
                                    break;
                                }
                            }
                            m5 = m3;
                        }
                        if ((u64)((u64)l0 + 0x10) != t0) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = m5;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m6 = m5;
                            break;
                        }
                    }
                    Fn_nn_os_1((u8*)v1 + 0x80);
                    if (!((((u32)m6 >> 0) & 1) == 0)) {
                        goto tail0;
                    }
                    goto tail1;
                }
                tail0:;
                {
                    self->mUnk60 = 0x3;
                    u64 v8 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v8 + 0x18;
                }
                tail1:;
            }
            break;
        case 3:
            {
                u64 v9 = (u64)(s32)self->mUnk20;
                u64 v10 = self->mUnk28;
                u64 v11 = At<u64>(self, 0x30);
                u64 t3 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x18u);
                if (v11 == t3) {
                    self->mUnk60 = 0x5;
                } else {
                    self->mUnk60 = 0x4;
                    u64 v12 = At<u64>(G_7101874DF0, 0);
                    Fn_710030CEF0(v12, v11, 0x3);
                }
            }
            break;
        case 0:
            {
                u64 v13 = self->mUnk18;
                u64 v14 = At<u64>(G_710182A778, 0);
                u64 v15 = (u64)(s32)self->mUnk10;
                u64 t4 = (u64)(v13 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x18u);
                Floats4f r5 = Fn_710030DB10(v13, t4);
                self->mUnk10 = 0x0;
                u64 v16 = (u64)(s32)self->mUnk20;
                u64 v17 = self->mUnk28;
                u64 t5 = (u64)(v17 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x18u);
                Floats4f r6 = Fn_710030DB10(v17, t5);
                self->mUnk20 = 0x0;
                u64 v18 = (u64)(s32)At<u32>((void*)v14, 0x78);
                Fn_710030DB74((u8*)self + 0x10, v18, 0x0, 0x0);
                u32 v19 = At<u32>((void*)v14, 0x78);
                if (!(v19 == 0)) {
                    u64 v20 = At<u64>((void*)v14, 0x80);
                    u64 l5 = v20;
                    u64 l6 = (u64)v19;
                    u64 l7 = v20;
                    for (;;) {
                        u64 r8 = Fn_StartsWithNoCase30CB60(l5, G_7101882168, 0x0, 0x0);
                        u64 m25;
                        u64 m26;
                        if ((((u32)r8 >> 0) & 1) == 0) {
                            m25 = l6;
                            m26 = l7;
                        } else {
                            Fn_Init30CC1C((u8*)self + 0x10, l5);
                            u64 v21 = At<u64>((void*)v14, 0x80);
                            u32 v22 = At<u32>((void*)v14, 0x78);
                            m25 = (u64)v22;
                            m26 = v21;
                        }
                        u64 t6 = (u64)(m26 + (u64)(s64)(s32)(u32)m25 * (u64)(s64)(s32)0x18u);
                        if ((u64)((u64)l5 + 0x18) != t6) {
                            u64 nl5 = (u64)((u64)l5 + 0x18);
                            u64 nl6 = m25;
                            u64 nl7 = m26;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v23 = (u64)(s32)At<u32>((void*)v14, 0x88);
                Pair2 p10 = Fn_710030DB74((u8*)self + 0x20, v23, 0x0, 0x0);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u32 v24 = At<u32>((void*)v14, 0x88);
                u64 m91;
                if (v24 == 0) {
                    m91 = y10;
                } else {
                    u64 v25 = At<u64>((void*)v14, 0x90);
                    u64 m83;
                    u64 l8 = y10;
                    u64 l9 = (u64)(u64)G_7101882168;
                    u64 l10 = (u64)(u64)G_7101882000;
                    u64 l11 = 0x18;
                    u64 l12 = (u64)(u64)G_7101882000;
                    u64 l13 = v14;
                    u64 l14 = v25;
                    for (;;) {
                        u64 v26 = At<u64>((void*)l14, 0x10);
                        u64 v27 = At<u64>((void*)l10, 0x1C0);
                        u64 m82;
                        u64 m80;
                        u64 m77;
                        u64 m78;
                        u64 m79;
                        u64 m81;
                        if (v26 < v27) {
                            m82 = l13;
                            m80 = l11;
                            m77 = l8;
                            m78 = l9;
                            m79 = l10;
                            m81 = l12;
                        } else {
                            u64 v28 = At<u64>((void*)l14, 0x0);
                            u32 m64;
                            u64 m49;
                            u64 m62;
                            u64 m51;
                            u64 m65;
                            u64 m76;
                            u64 m74;
                            u64 m39;
                            u64 m46;
                            u64 m59;
                            u64 m71;
                            u64 m47;
                            u64 m60;
                            u64 m72;
                            u64 m48;
                            u64 m61;
                            u64 m73;
                            u64 m50;
                            u64 m63;
                            u64 m75;
                            if (v27 == 0) {
                                m39 = l8;
                                goto tail2;
                            }
                            {
                                u64 v29 = At<u64>((void*)l12, 0x1B0);
                                u64 t7 = (u64)(-v27);
                                u64 t8 = (u64)(v28 + v26);
                                u32 m36;
                                u64 l15 = v29;
                                u64 l16 = t7;
                                for (;;) {
                                    u64 t9 = (u64)((u8*)t8) + l16;
                                    u32 v30 = (u32)At<u8>((void*)t9, 0x0);
                                    u32 t10 = (u32)(v30 - 0x61u);
                                    u32 t11 = (u32)(v30 - 0x20u);
                                    u32 t12 = (u32)((t10 < 0x1Au) ? t11 : v30);
                                    u32 v31 = (u32)At<u8>((void*)l15, 0x0);
                                    u32 t13 = (u32)(t12 & 0xFFu);
                                    u32 t14 = (u32)(v31 - 0x61u);
                                    u32 t15 = (u32)(v31 - 0x20u);
                                    u32 t16 = (u32)((t14 < 0x1Au) ? t15 : v31);
                                    if (t13 != (u32)(u8)t16) {
                                        m36 = t16;
                                        break;
                                    } else {
                                        u64 t17 = (u64)(l16 + 0x1ull);
                                        if (!((u64)(l16 + 0x1ull) < l16)) {
                                            u64 nl15 = (u64)((u64)l15 + 0x1);
                                            u64 nl16 = t17;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            m39 = (u64)t16;
                                            goto tail2;
                                        }
                                    }
                                }
                                m76 = l13;
                                m74 = l11;
                                m71 = (u64)m36;
                                m72 = l9;
                                m73 = l10;
                                m75 = l12;
                                goto tail6;
                            }
                            tail2:;
                            {
                                u64 v32 = At<u64>((void*)l9, 0x10);
                                if (v26 < v32) {
                                    goto tail3;
                                } else {
                                    if (v32 == 0) {
                                        m49 = l11;
                                        m51 = l13;
                                        m46 = m39;
                                        m47 = l9;
                                        m48 = l10;
                                        m50 = l12;
                                        goto tail4;
                                    } else {
                                        u32 v33 = (u32)At<u8>((void*)v28, 0x0);
                                        u32 t18 = (u32)(v33 - 0x61u);
                                        u64 v34 = At<u64>((void*)l9, 0x0);
                                        u32 t19 = (u32)(v33 - 0x20u);
                                        u32 v35 = (u32)At<u8>((void*)v34, 0x0);
                                        u32 t20 = (u32)((t18 < 0x1Au) ? t19 : v33);
                                        u32 t21 = (u32)(t20 & 0xFFu);
                                        u32 t22 = (u32)(v35 - 0x61u);
                                        u32 t23 = (u32)(v35 - 0x20u);
                                        u32 t24 = (u32)((t22 < 0x1Au) ? t23 : v35);
                                        if (t21 != (u32)(u8)t24) {
                                            goto tail3;
                                        } else {
                                            u64 l17 = (u64)t22;
                                            u64 l18 = (u64)t23;
                                            u64 l19 = 0x0;
                                            for (;;) {
                                                if ((u64)((u64)v32 - 0x1) == l19) {
                                                    m49 = l11;
                                                    m51 = l13;
                                                    m46 = l18;
                                                    m47 = l9;
                                                    m48 = l10;
                                                    m50 = l12;
                                                    goto tail4;
                                                } else {
                                                    u64 t25 = (u64)((u8*)v28 + 0x1) + l19;
                                                    u32 v36 = (u32)At<u8>((void*)t25, 0x0);
                                                    u32 t26 = (u32)(v36 - 0x61u);
                                                    u32 t27 = (u32)(v36 - 0x20u);
                                                    u32 t28 = (u32)((t26 < 0x1Au) ? t27 : v36);
                                                    u64 t29 = (u64)((u8*)v34 + 0x1) + l19;
                                                    u32 v37 = (u32)At<u8>((void*)t29, 0x0);
                                                    u32 t30 = (u32)(t28 & 0xFFu);
                                                    u32 t31 = (u32)(v37 - 0x61u);
                                                    u32 t32 = (u32)(v37 - 0x20u);
                                                    u32 t33 = (u32)((t31 < 0x1Au) ? t32 : v37);
                                                    if (t30 == (u32)(u8)t33) {
                                                        u64 nl17 = (u64)t30;
                                                        u64 nl18 = (u64)t33;
                                                        u64 nl19 = (u64)((u64)l19 + 0x1);
                                                        l17 = nl17;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        continue;
                                                    } else {
                                                        if ((u64)((u64)l19 + 0x1) < v32) {
                                                            goto tail3;
                                                        } else {
                                                            m49 = l11;
                                                            m51 = l13;
                                                            m46 = (u64)t33;
                                                            m47 = l9;
                                                            m48 = l10;
                                                            m50 = l12;
                                                            goto tail4;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail3:;
                            {
                                Pair2 p11 = ((Pair2 (*)(u64, void*, u64, u64))Fn_StartsWithNoCase30CB60)(l14, (G_7101882168 + 0x18), JUNK_X(2), JUNK_X(3));
                                u64 r11 = p11.x;
                                u64 y11 = p11.y;
                                if ((((u32)r11 >> 0) & 1) != 0) {
                                    m49 = 0x18;
                                    m51 = v14;
                                    m46 = y11;
                                    m47 = (u64)(u64)G_7101882168;
                                    m48 = (u64)(u64)G_7101882000;
                                    m50 = (u64)(u64)G_7101882000;
                                    goto tail4;
                                }
                                Pair2 p12 = ((Pair2 (*)(u64, void*, u32, u32))Fn_StartsWithNoCase30CB60)(l14, G_7101882198, 0x0, 0x0);
                                u64 r12 = p12.x;
                                u64 y12 = p12.y;
                                if (!((((u32)r12 >> 0) & 1) == 0)) {
                                    m49 = 0x18;
                                    m51 = v14;
                                    m46 = y12;
                                    m47 = (u64)(u64)G_7101882168;
                                    m48 = (u64)(u64)G_7101882000;
                                    m50 = (u64)(u64)G_7101882000;
                                    goto tail4;
                                }
                                m76 = v14;
                                m74 = 0x18;
                                m71 = y12;
                                m72 = (u64)(u64)G_7101882168;
                                m73 = (u64)(u64)G_7101882000;
                                m75 = (u64)(u64)G_7101882000;
                                goto tail6;
                            }
                            tail4:;
                            {
                                u32 v38 = self->mUnk20;
                                u32 v39 = self->mUnk24;
                                u32 m57;
                                u64 m55;
                                u64 m58;
                                u64 m52;
                                u64 m53;
                                u64 m54;
                                u64 m56;
                                if ((s32)v38 >= (s32)v39) {
                                    u32 t34 = (u32)(v39 << 1);  // cold
                                    u32 t35 = (u32)((v39 == 0x0u) ? 0x4u : t34);  // cold
                                    u64 t36 = (u64)(s32)t35;  // cold
                                    Pair2 p13 = Fn_710030DB74((u8*)self + 0x20, t36, JUNK_X(2), JUNK_X(3));  // cold
                                    u64 r13 = p13.x;  // cold
                                    u64 y13 = p13.y;  // cold
                                    u32 v40 = self->mUnk20;  // cold
                                    m57 = v40;  // cold
                                    m55 = 0x18;  // cold
                                    m58 = v14;  // cold
                                    m52 = y13;  // cold
                                    m53 = (u64)(u64)G_7101882168;  // cold
                                    m54 = (u64)(u64)G_7101882000;  // cold
                                    m56 = (u64)(u64)G_7101882000;  // cold
                                } else {
                                    m57 = v38;
                                    m55 = m49;
                                    m58 = m51;
                                    m52 = m46;
                                    m53 = m47;
                                    m54 = m48;
                                    m56 = m50;
                                }
                                m64 = m57;
                                m62 = m55;
                                m65 = m58;
                                m59 = m52;
                                m60 = m53;
                                m61 = m54;
                                m63 = m56;
                                goto tail5;
                            }
                            tail5:;
                            {
                                u64 v41 = self->mUnk28;
                                u32 t37 = (u32)(m64 + 0x1u);
                                self->mUnk20 = t37;
                                u64 t38 = (u64)(v41 + (u64)(s64)(s32)m64 * (u64)(s64)(s32)(u32)m62);
                                u64 v42 = At<u64>((void*)l14, 0x0);
                                At<u64>((void*)t38, 0x0) = v42;
                                u64 v43 = At<u64>((void*)l14, 0x8);
                                At<u64>((void*)t38, 0x8) = v43;
                                u64 v44 = At<u64>((void*)l14, 0x10);
                                At<u64>((void*)t38, 0x10) = v44;
                                if (v43 != 0) {
                                    __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                m76 = m65;
                                m74 = m62;
                                m71 = m59;
                                m72 = m60;
                                m73 = m61;
                                m75 = m63;
                                goto tail6;
                            }
                            tail6:;
                            m82 = m76;
                            m80 = m74;
                            m77 = m71;
                            m78 = m72;
                            m79 = m73;
                            m81 = m75;
                        }
                        u64 v45 = At<u64>((void*)m82, 0x90);
                        u64 v46 = (u64)(s32)At<u32>((void*)m82, 0x88);
                        u64 t43 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)(u32)m80);
                        if ((u64)((u64)l14 + 0x18) != t43) {
                            u64 nl8 = m77;
                            u64 nl9 = m78;
                            u64 nl10 = m79;
                            u64 nl11 = m80;
                            u64 nl12 = m81;
                            u64 nl13 = m82;
                            u64 nl14 = (u64)((u64)l14 + 0x18);
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m83 = m77;
                            break;
                        }
                    }
                    m91 = m83;
                }
                self->mUnk60 = 0x1;
                u64 v47 = self->mUnk98;
                if (v47 == 0) {
                    Fn_710030FFE4(self, (u32)m91, JUNK_X(2), JUNK_X(3));
                    u64 v48 = self->mUnk98;
                    if (!(v48 != 0)) {
                        goto tail12;
                    }
                } else {
                    u64 v49 = At<u64>((void*)v47, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x18);
                    u64 r15 = ((u64 (*)(u64, u64, u64, u64))v50)(v47, m91, JUNK_X(2), JUNK_X(3));
                    if ((((u32)r15 >> 0) & 1) != 0) {
                        Fn_710030DE4C(self);
                        goto tail12;
                    }
                }
                goto tail13;
                tail12:;
                {
                    self->mUnk60 = 0x2;
                }
                tail13:;
            }
            break;
        case 2:
            {
                Fn_Init30DC5C(self);
                u64 v51 = self->mUnk28;
                At<u64>(self, 0x30) = v51;
                self->mUnk60 = 0x3;
            }
            break;
        case 5:
            {
                Fn_7100312208(self);
                u64 v52 = (u64)(s32)self->mUnk20;
                if (!((u32)v52 == 0)) {
                    u64 v53 = self->mUnk28;
                    u64 t44 = (u64)(v52 + (v52 << 1));
                    u64 t45 = (u64)(t44 << 3);
                    u64 l20 = v53;
                    u64 l21 = t45;
                    for (;;) {
                        u64 v54 = At<u64>(G_7101874DF0, 0);
                        u64 v55 = At<u64>((void*)l20, 0x0);
                        Fn_710030CCB4((u8*)v54 + 0x18, v55);
                        u64 t46 = (u64)(l21 - 0x18ull);
                        if (l21 != 0x18ull) {
                            u64 nl20 = (u64)((u64)l20 + 0x18);
                            u64 nl21 = t46;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                self->mUnk60 = 0x6;
            }
            break;
        case 1:
            {
                u64 v56 = self->mUnk98;
                if (v56 == 0) {
                    Fn_710030FFE4(self, (u32)0x0, 0x0, 0x0);
                    u64 v57 = self->mUnk98;
                    if (!(v57 != 0)) {
                        goto tail14;
                    }
                } else {
                    u64 v58 = At<u64>((void*)v56, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x18);
                    u64 r21 = ((u64 (*)(u64))v59)(v56);
                    if ((((u32)r21 >> 0) & 1) != 0) {
                        Fn_710030DE4C(self);
                        goto tail14;
                    }
                }
                goto tail15;
                tail14:;
                {
                    self->mUnk60 = 0x2;
                }
                tail15:;
            }
            break;
        }
    }
    u32 v60 = self->mUnk60;
    u32 t47 = (u32)((v60 == 0x6u) ? 1 : 0);
    return t47;
}
