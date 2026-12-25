// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710014F620(u64, u64, u64, u64, u64, f64) __asm__("Fn_710014F620");
u64 Fn_710058C260(void*, u64, void*) __asm__("Fn_710058C260");
u64 Fn_71007F2904(u64, u64) __asm__("Fn_71007F2904");
u64 Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
u64 Fn_Init58C2E8(void*, void*, u64) __asm__("_Z10Init58C2E8P9Obj58C2E8PhS1_");

struct Obj58C07C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x9C];
    u64 mUnk128;  // 0x128
};

u32 Init58C07C(Obj58C07C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0);

// 0x710058C07C
u32 Init58C07C(Obj58C07C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    u32 v0 = self->mUnk88;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        u64 t0 = (u64)(a1) + 0x6F0928ull;
        u32 v2 = (u32)At<u8>((void*)t0, 0x0);
        f64 t1 = (f64)f0;
        u64 v3 = self->mUnk128;
        u64 v4 = At<u64>((void*)v1, 0x90);
        u64 t2 = (u64)(v4 + 0x3ECFull);
        u32 v5 = (u32)At<u8>((void*)t2, 0x0);
        u32 v6 = (u32)At<u8>((void*)t2, 0x1);
        u32 t3 = (u32)(((v5 != 0x0u) ? v6 == 0x0u : 0) ? 1 : 0);
        u32 t4 = (u32)(t3 & v2);
        u64 m74;
        u64 m72;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a2;
        u64 l3 = v3;
        u64 l4 = a3;
        u64 l5 = a4;
        for (;;) {
            u32 v7 = (u32)At<u8>((void*)l3, 0x38);
            u64 m71;
            u64 m70;
            if (v7 == 0) {
                u64 r0 = Fn_Init58C2E8(self, a1, l3);
                u32 v8 = (u32)At<u8>((void*)l3, 0x38);
                u64 m40;
                u64 m38;
                if (v8 == 0) {
                    m40 = (u64)((u64)l3 + 0x40);
                    m38 = r0;
                } else {
                    u64 v9 = At<u64>((void*)l3, 0x0);
                    u32 v10 = At<u32>((void*)l3, 0x8);
                    u32 m13;
                    u64 m11;
                    if (v9 == 0) {
                        m13 = 0x0;  // cold
                        m11 = v9;  // cold
                    } else {
                        u64 v11 = At<u64>((void*)v9, 0x0);
                        u32 v12 = (u32)At<u8>((void*)v11, 0xCC);
                        u32 m6;
                        u64 m4;
                        if (((v12 >> 2) & 1) != 0) {
                            u64 r1 = Fn_71007F2904(l3, 0x0);  // cold
                            m6 = 0x0;  // cold
                            m4 = r1;  // cold
                        } else {
                            u64 r2 = Fn_710014F620(v9, (u64)t4, JUNK_X(2), JUNK_X(3), JUNK_X(4), t1);
                            m6 = 0x1;
                            m4 = r2;
                        }
                        m13 = m6;
                        m11 = m4;
                    }
                    u64 m37;
                    u64 m35;
                    if ((u32)(v10 + 0x1u) == 0) {
                        u64 m16;
                        u64 m14;
                        if (((m13 >> 0) & 1) != 0) {
                            m16 = (u64)((u64)l3 + 0x40);
                            m14 = m11;
                        } else {
                            u64 r3 = Fn_710058C260((u8*)self + 0x88, l3, (u8*)l3 + 0x40);
                            m16 = r3;
                            m14 = r3;
                        }
                        m37 = m16;
                        m35 = m14;
                    } else {
                        u32 v13 = At<u32>((void*)l3, 0x8);
                        u64 m34;
                        u64 m32;
                        if ((u32)(v13 + 0x1u) == 0) {
                            u64 r4 = Fn_FinishAudioSlot((u8*)l3 + 0x8);
                            At<u32>((void*)l3, 0x8) = 0xFFFFFFFF;
                            u64 m19;
                            u64 m17;
                            if (((m13 >> 0) & 1) != 0) {
                                m19 = (u64)((u64)l3 + 0x40);
                                m17 = r4;
                            } else {
                                u64 r5 = Fn_710058C260((u8*)self + 0x88, l3, (u8*)l3 + 0x40);
                                m19 = r5;
                                m17 = r5;
                            }
                            m34 = m19;
                            m32 = m17;
                        } else {
                            u64 t5 = (u64)((u64)v13 & 0x7Full);
                            u64 t6 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t5 * (u64)(u64)(u32)0x3B8u);
                            u32 v14 = At<u32>((void*)t6, 0x8);
                            u64 m31;
                            u64 m29;
                            if (v14 != v13) {
                                u64 r6 = Fn_FinishAudioSlot((u8*)l3 + 0x8);
                                At<u32>((void*)l3, 0x8) = 0xFFFFFFFF;
                                u64 m22;
                                u64 m20;
                                if (((m13 >> 0) & 1) != 0) {
                                    m22 = (u64)((u64)l3 + 0x40);
                                    m20 = r6;
                                } else {
                                    u64 r7 = Fn_710058C260((u8*)self + 0x88, l3, (u8*)l3 + 0x40);
                                    m22 = r7;
                                    m20 = r7;
                                }
                                m31 = m22;
                                m29 = m20;
                            } else {
                                u64 t7 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t5 * (u64)(u64)(u32)0x3B8u);
                                u32 v15 = (u32)At<u16>((void*)t7, 0x62);
                                u64 m28;
                                u64 m26;
                                if (((v15 >> 4) & 1) != 0) {
                                    u64 r8 = Fn_FinishAudioSlot((u8*)l3 + 0x8);
                                    At<u32>((void*)l3, 0x8) = 0xFFFFFFFF;
                                    u64 m25;
                                    u64 m23;
                                    if (((m13 >> 0) & 1) != 0) {
                                        m25 = (u64)((u64)l3 + 0x40);
                                        m23 = r8;
                                    } else {
                                        u64 r9 = Fn_710058C260((u8*)self + 0x88, l3, (u8*)l3 + 0x40);
                                        m25 = r9;
                                        m23 = r9;
                                    }
                                    m28 = m25;
                                    m26 = m23;
                                } else {
                                    m28 = (u64)((u64)l3 + 0x40);
                                    m26 = m11;
                                }
                                m31 = m28;
                                m29 = m26;
                            }
                            m34 = m31;
                            m32 = m29;
                        }
                        m37 = m34;
                        m35 = m32;
                    }
                    m40 = m37;
                    m38 = m35;
                }
                m71 = m40;
                m70 = m38;
            } else {
                u64 v16 = At<u64>((void*)l3, 0x0);
                u32 v17 = At<u32>((void*)l3, 0x8);
                u32 m50;
                u64 m49;
                if (v16 == 0) {
                    m50 = 0x0;  // cold
                    m49 = v16;  // cold
                } else {
                    u64 v18 = At<u64>((void*)v16, 0x0);
                    u32 v19 = (u32)At<u8>((void*)v18, 0xCC);
                    u32 m47;
                    u64 m45;
                    if (((v19 >> 2) & 1) != 0) {
                        u64 r10 = Fn_71007F2904(l3, 0x0);  // cold
                        m47 = 0x0;  // cold
                        m45 = r10;  // cold
                    } else {
                        u64 r11 = Fn_710014F620(v16, (u64)t4, l2, l4, l5, t1);
                        m47 = 0x1;
                        m45 = r11;
                    }
                    m50 = m47;
                    m49 = m45;
                }
                u64 m69;
                u64 m68;
                if ((u32)(v17 + 0x1u) == 0) {
                    u64 m52;
                    u64 m51;
                    if (((m50 >> 0) & 1) != 0) {
                        m52 = (u64)((u64)l3 + 0x40);
                        m51 = m49;
                    } else {
                        u64 r12 = Fn_710058C260((u8*)self + 0x88, l3, (u8*)l3 + 0x40);
                        m52 = r12;
                        m51 = r12;
                    }
                    m69 = m52;
                    m68 = m51;
                } else {
                    u32 v20 = At<u32>((void*)l3, 0x8);
                    u64 m67;
                    u64 m66;
                    if ((u32)(v20 + 0x1u) == 0) {
                        u64 r13 = Fn_FinishAudioSlot((u8*)l3 + 0x8);
                        At<u32>((void*)l3, 0x8) = 0xFFFFFFFF;
                        u64 m55;
                        u64 m53;
                        if (((m50 >> 0) & 1) != 0) {
                            m55 = (u64)((u64)l3 + 0x40);
                            m53 = r13;
                        } else {
                            u64 r14 = Fn_710058C260((u8*)self + 0x88, l3, (u8*)l3 + 0x40);
                            m55 = r14;
                            m53 = r14;
                        }
                        m67 = m55;
                        m66 = m53;
                    } else {
                        u64 t8 = (u64)((u64)v20 & 0x7Full);
                        u64 t9 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t8 * (u64)(u64)(u32)0x3B8u);
                        u32 v21 = At<u32>((void*)t9, 0x8);
                        u64 m65;
                        u64 m64;
                        if (v21 != v20) {
                            u64 r15 = Fn_FinishAudioSlot((u8*)l3 + 0x8);
                            At<u32>((void*)l3, 0x8) = 0xFFFFFFFF;
                            u64 m58;
                            u64 m56;
                            if (((m50 >> 0) & 1) != 0) {
                                m58 = (u64)((u64)l3 + 0x40);
                                m56 = r15;
                            } else {
                                u64 r16 = Fn_710058C260((u8*)self + 0x88, l3, (u8*)l3 + 0x40);
                                m58 = r16;
                                m56 = r16;
                            }
                            m65 = m58;
                            m64 = m56;
                        } else {
                            u64 t10 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t8 * (u64)(u64)(u32)0x3B8u);
                            u32 v22 = (u32)At<u16>((void*)t10, 0x62);
                            u64 m63;
                            u64 m62;
                            if (((v22 >> 4) & 1) != 0) {
                                u64 r17 = Fn_FinishAudioSlot((u8*)l3 + 0x8);
                                At<u32>((void*)l3, 0x8) = 0xFFFFFFFF;
                                u64 m61;
                                u64 m59;
                                if (((m50 >> 0) & 1) != 0) {
                                    m61 = (u64)((u64)l3 + 0x40);
                                    m59 = r17;
                                } else {
                                    u64 r18 = Fn_710058C260((u8*)self + 0x88, l3, (u8*)l3 + 0x40);
                                    m61 = r18;
                                    m59 = r18;
                                }
                                m63 = m61;
                                m62 = m59;
                            } else {
                                m63 = (u64)((u64)l3 + 0x40);
                                m62 = m49;
                            }
                            m65 = m63;
                            m64 = m62;
                        }
                        m67 = m65;
                        m66 = m64;
                    }
                    m69 = m67;
                    m68 = m66;
                }
                m71 = m69;
                m70 = m68;
            }
            u64 v23 = self->mUnk128;
            u64 v24 = (u64)(s32)self->mUnk88;
            u64 t11 = (u64)(v23 + (v24 << 6));
            if (m71 == t11) {
                m74 = v24;
                m72 = m70;
                break;
            } else {
                u64 nl1 = m70;
                u64 nl3 = m71;
                l1 = nl1;
                l3 = nl3;
                continue;
            }
        }
        u32 t12 = (u32)(((u32)m74 == 0x0u) ? 1 : 0);
        u64 v25 = self->mUnk40;
        u32 t13 = (u32)((v25 != 0x0ull) ? 1 : 0);
        u32 t14 = (u32)(t12 ^ t13);
        if (((t14 >> 0) & 1) == 0) {
            u64 v26 = self->mUnk48;
            if (v26 == 0) {
                return v26;
            } else {
                u32 t15 = (u32)(t12 ^ 0x1u);
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x10);
                return ((u32 (*)(u64, void*, u64, u64))v28)(v26, (u8*)self + 0x40, (u64)t15, v28);
            }
        } else {
            return m72;
        }
    } else {
        u64 v29 = self->mUnk40;
        if (v29 == 0) {
            return (u64)(u64)self;
        } else {
            u64 v30 = self->mUnk48;
            if (v30 == 0) {
                return v30;
            } else {
                u32 t16 = (u32)(0x1u ^ 0x1u);
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x10);
                return ((u32 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v32)(v30, (u8*)self + 0x40, (u64)t16, v32, a4, a5, a6, a7);
            }
        }
    }
}
