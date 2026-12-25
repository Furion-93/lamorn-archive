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

extern u8 G_71013C1A10[] __asm__("g_71013C1A10");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(8)));
extern u8 G_710182C440[] __asm__("g_710182C440") __attribute__((aligned(8)));
Pair2 Fn_ReserveTaggedPodElems15D80C(void*, u64) __asm__("_Z27ReserveTaggedPodElems15D80CP12PodElemArrayILm4EEm");
u64 Fn_nn_os() __asm__("_ZN2nn2os16GetCurrentThreadEv");

struct Obj159618 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

Pair2 Fn_7100159618(Obj159618* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100159618");

// 0x7100159618
Pair2 Fn_7100159618(Obj159618* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkF4;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = (u64)(t0 + 0x1ull);
    u32 m136;
    u64 m128;
    f32 m110;
    f32 m111;
    f32 m112;
    f32 m113;
    f32 m114;
    f32 m115;
    f32 m116;
    f32 m117;
    u64 m118;
    u64 m119;
    if (t1 > v1) {
        u32 t2 = (u32)((u32)v1 << 1);
        u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < t1) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 t6 = (u64)(l0 << 2);
        u32 m47;
        u64 m46;
        u64 m38;
        f32 m25;
        f32 m26;
        f32 m27;
        f32 m28;
        f32 m29;
        f32 m30;
        f32 m31;
        f32 m32;
        u64 m33;
        if (t6 == 0) {
            m47 = v0;
            m46 = t0;
            m38 = t6;
            m25 = f0;
            m26 = f1;
            m27 = f2;
            m28 = f3;
            m29 = f4;
            m30 = f5;
            m31 = f6;
            m32 = f7;
            m33 = (u64)(u64)self;
        } else {
            u64 v2 = At<u64>(G_710182C348, 0x20);
            u64 r0 = Fn_nn_os();
            u64 v3 = At<u64>(G_710182C3A0, 0);
            u64 m1;
            u64 m15;
            u32 m16;
            u64 m12;
            if ((u8*)v3 == (u8*)r0) {
                m1 = 0x0;
                goto tail0;
            }
            {
                u64 v4 = At<u64>(G_710182C3A0, 0x8);
                if (v4 == r0) {
                    m1 = 0x1;
                    goto tail0;
                }
                u64 v5 = At<u64>(G_710182C3A0, 0x10);
                if (v5 == r0) {
                    m1 = 0x2;
                    goto tail0;
                }
                u64 v6 = At<u64>(G_710182C3A0, 0x18);
                if (v6 == r0) {
                    m1 = 0x3;
                    goto tail0;
                }
                u64 v7 = At<u64>(G_710182C3A0, 0x20);
                if (v7 == r0) {
                    m1 = 0x4;
                    goto tail0;
                }
                u64 v8 = At<u64>(G_710182C3A0, 0x28);
                if (v8 == r0) {
                    m1 = 0x5;
                    goto tail0;
                }
                u64 v9 = At<u64>(G_710182C3A0, 0x30);
                if (v9 == r0) {
                    m1 = 0x6;
                    goto tail0;
                }
                u64 v10 = At<u64>(G_710182C3A0, 0x38);
                if (v10 == r0) {
                    m1 = 0x7;
                    goto tail0;
                }
                u64 v11 = At<u64>(G_710182C3A0, 0x40);
                if (v11 == r0) {
                    m1 = 0x8;
                    goto tail0;
                }
                u64 v12 = At<u64>(G_710182C3A0, 0x48);
                if (v12 == r0) {
                    m1 = 0x9;
                    goto tail0;
                }
                u64 v13 = At<u64>(G_710182C3A0, 0x50);
                if (v13 == r0) {
                    m1 = 0xA;
                    goto tail0;
                }
                u64 v14 = At<u64>(G_710182C3A0, 0x58);
                if (v14 == r0) {
                    m1 = 0xB;
                    goto tail0;
                }
                u64 v15 = At<u64>(G_710182C3A0, 0x60);
                if (v15 == r0) {
                    m1 = 0xC;
                    goto tail0;
                }
                u64 v16 = At<u64>(G_710182C3A0, 0x68);
                if (v16 == r0) {
                    m1 = 0xD;
                    goto tail0;
                }
                u64 v17 = At<u64>(G_710182C3A0, 0x70);
                if (v17 == r0) {
                    m1 = 0xE;
                    goto tail0;
                }
                u64 v18 = At<u64>(G_710182C3A0, 0x78);
                if (v18 == r0) {
                    m1 = 0xF;
                    goto tail0;
                }
                m15 = v2;
                m16 = 0x2;
                m12 = r0;
                goto tail15;
            }
            tail0:;
            {
                u64 t7 = (u64)((u64)(u64)G_710182C3A0 + (m1 << 1));
                u32 v19 = (u32)At<u16>((void*)t7, 0x80);
                u32 t8 = (u32)(v19 | 0x2u);
                u64 m9;
                u64 m6;
                if (((v19 >> 10) & 1) == 0) {
                    m9 = v2;
                    m6 = r0;
                } else {
                    u64 r1 = Fn_nn_os();
                    u64 v20 = At<u64>(G_710182C440, 0);
                    u64 m2;
                    u64 m4;
                    if (v20 == r1) {
                        m2 = 0x0;
                        goto tail16;
                    }
                    {
                        u64 v21 = At<u64>(G_710182C440, 0x8);
                        if (v21 == r1) {
                            m2 = 0x1;
                            goto tail16;
                        }
                        u64 v22 = At<u64>(G_710182C440, 0x10);
                        if (v22 == r1) {
                            m2 = 0x2;
                            goto tail16;
                        }
                        u64 v23 = At<u64>(G_710182C440, 0x18);
                        if (v23 == r1) {
                            m2 = 0x3;
                            goto tail16;
                        }
                        u64 v24 = At<u64>(G_710182C440, 0x20);
                        if (v24 == r1) {
                            m2 = 0x4;
                            goto tail16;
                        }
                        u64 v25 = At<u64>(G_710182C440, 0x28);
                        if (v25 == r1) {
                            m2 = 0x5;
                            goto tail16;
                        }
                        u64 v26 = At<u64>(G_710182C440, 0x30);
                        if (v26 == r1) {
                            m2 = 0x6;
                            goto tail16;
                        }
                        u64 v27 = At<u64>(G_710182C440, 0x38);
                        if (v27 == r1) {
                            m2 = 0x7;
                            goto tail16;
                        }
                        u64 v28 = At<u64>(G_710182C440, 0x40);
                        if (v28 == r1) {
                            m2 = 0x8;
                            goto tail16;
                        }
                        u64 v29 = At<u64>(G_710182C440, 0x48);
                        if (v29 == r1) {
                            m2 = 0x9;
                            goto tail16;
                        }
                        u64 v30 = At<u64>(G_710182C440, 0x50);
                        if (v30 == r1) {
                            m2 = 0xA;
                            goto tail16;
                        }
                        u64 v31 = At<u64>(G_710182C440, 0x58);
                        if (v31 == r1) {
                            m2 = 0xB;
                            goto tail16;
                        }
                        u64 v32 = At<u64>(G_710182C440, 0x60);
                        if (v32 == r1) {
                            m2 = 0xC;
                            goto tail16;
                        }
                        u64 v33 = At<u64>(G_710182C440, 0x68);
                        if (v33 == r1) {
                            m2 = 0xD;
                            goto tail16;
                        }
                        u64 v34 = At<u64>(G_710182C440, 0x70);
                        if (v34 == r1) {
                            m2 = 0xE;
                            goto tail16;
                        }
                        u64 v35 = At<u64>(G_710182C440, 0x78);
                        if (v35 == r1) {
                            m2 = 0xF;
                            goto tail16;
                        }
                        m4 = (u64)(u64)G_71013C1A10;
                        goto tail21;
                    }
                    tail16:;
                    {
                        u64 t9 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m2 * (u64)(u64)(u32)0x30u);
                        u64 t10 = (u64)(t9 + 0x80ull);
                        m4 = t10;
                    }
                    tail21:;
                    u64 v36 = At<u64>((void*)m4, 0x28);
                    u64 t11 = (u64)((v36 == 0x0ull) ? v2 : v36);
                    m9 = t11;
                    m6 = r1;
                }
                m15 = m9;
                m16 = t8;
                m12 = m6;
            }
            tail15:;
            u64 m22;
            u64 m19;
            if (m15 == 0) {
                m22 = 0x0;
                m19 = m12;
            } else {
                u64 v37 = At<u64>((void*)m15, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x28);
                u64 r2 = ((u64 (*)(u64, u64, u64, u32, u64, u64))v38)(m15, t6, 0x8, (u64)m16, 0x1, 0x0);
                m22 = r2;
                m19 = r2;
            }
            u32 v39 = self->mUnkF0;
            u64 t12 = (u64)(s32)v39;
            m47 = v39;
            m46 = t12;
            m38 = m22;
            m25 = JUNK_S(0);
            m26 = JUNK_S(1);
            m27 = JUNK_S(2);
            m28 = JUNK_S(3);
            m29 = JUNK_S(4);
            m30 = JUNK_S(5);
            m31 = JUNK_S(6);
            m32 = JUNK_S(7);
            m33 = m19;
        }
        u64 v40 = self->mUnkF8;
        u64 m59;
        if (m47 == 0) {
            m59 = v40;
        } else {
            u64 t13 = (u64)(m46 & 0x3ull);
            u64 t14 = (u64)((u64)((u64)m46 - 0x1) & 0x3FFFFFFFFFFFFFFFull);
            u64 m50;
            u64 m53;
            if ((u64)(m46 & 0x3ull) == 0) {
                m50 = v40;
                m53 = m38;
            } else {
                u64 l1 = v40;
                u8* l3 = (u8*)(m38);
                u8* e2 = (u8*)((u64)(l3 + (t13) * 0x4));
                for (;;) {
                    u32 v41 = At<u32>((void*)l1, 0x0);
                    At<u32>(l3, 0x0) = v41;
                    u8* nl3 = l3 + 0x4;
                    if (nl3 != e2) {
                        u64 nl1 = (u64)((u64)l1 + 0x4);
                        l1 = nl1;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                m50 = (u64)((u64)l1 + 0x4);
                m53 = (u64)(l3 + 0x4);
            }
            if (!(t14 < 0x3ull)) {
                u64 t16 = (u64)(v40 + (m46 << 2));
                u64 l4 = m50;
                u64 l5 = m53;
                for (;;) {
                    u32 v42 = At<u32>((void*)l4, 0x0);
                    At<u32>((void*)l5, 0x0) = v42;
                    u32 v43 = At<u32>((void*)l4, 0x4);
                    At<u32>((void*)l5, 0x4) = v43;
                    u32 v44 = At<u32>((void*)l4, 0x8);
                    At<u32>((void*)l5, 0x8) = v44;
                    u32 v45 = At<u32>((void*)l4, 0xC);
                    At<u32>((void*)l5, 0xC) = v45;
                    if ((u64)((u64)l4 + 0x10) != t16) {
                        u64 nl4 = (u64)((u64)l4 + 0x10);
                        u64 nl5 = (u64)((u64)l5 + 0x10);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v46 = self->mUnkF8;
            m59 = v46;
        }
        f32 m88;
        f32 m89;
        f32 m90;
        f32 m91;
        f32 m92;
        f32 m93;
        f32 m94;
        f32 m95;
        u64 m96;
        u64 m97;
        if (m59 != 0) {
            u64 v47 = At<u64>(G_710182C348, 0x10);
            u64 v48 = At<u64>(G_710182C348, 0);
            u64 t17 = (u64)(m59 - v48);
            u64 t18 = (u64)(t17 >> 17);
            u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
            u64 t20 = (u64)((u8*)v47) + t19;
            u64 v49 = At<u64>((void*)t20, 0x0);
            u64 v50 = At<u64>(G_710182C348, 0x20);
            u64 t21 = (u64)((v49 == 0x0ull) ? v50 : v49);
            f32 m66;
            f32 m67;
            f32 m68;
            f32 m69;
            f32 m70;
            f32 m71;
            f32 m72;
            f32 m73;
            u64 m74;
            u64 m75;
            if (t21 == 0) {
                m66 = m25;
                m67 = m26;
                m68 = m27;
                m69 = m28;
                m70 = m29;
                m71 = m30;
                m72 = m31;
                m73 = m32;
                m74 = t21;
                m75 = m59;
            } else {
                u64 v51 = At<u64>((void*)t21, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x30);
                Floats4f r3 = ((Floats4f (*)(u64, u64))v52)(t21, m59);
                u64 xj3_0 = JUNK_X(0);
                u64 xj3_1 = JUNK_X(1);
                m66 = r3.f0;
                m67 = r3.f1;
                m68 = r3.f2;
                m69 = r3.f3;
                m70 = JUNK_S(4);
                m71 = JUNK_S(5);
                m72 = JUNK_S(6);
                m73 = JUNK_S(7);
                m74 = xj3_0;
                m75 = xj3_1;
            }
            m88 = m66;
            m89 = m67;
            m90 = m68;
            m91 = m69;
            m92 = m70;
            m93 = m71;
            m94 = m72;
            m95 = m73;
            m96 = m74;
            m97 = m75;
        } else {
            m88 = m25;
            m89 = m26;
            m90 = m27;
            m91 = m28;
            m92 = m29;
            m93 = m30;
            m94 = m31;
            m95 = m32;
            m96 = m33;
            m97 = m59;
        }
        u32 v53 = self->mUnkF0;
        self->mUnkF8 = m38;
        self->mUnkF4 = (u32)l0;
        m136 = v53;
        m128 = l0;
        m110 = m88;
        m111 = m89;
        m112 = m90;
        m113 = m91;
        m114 = m92;
        m115 = m93;
        m116 = m94;
        m117 = m95;
        m118 = m96;
        m119 = m97;
    } else {
        m136 = v0;
        m128 = v1;
        m110 = f0;
        m111 = f1;
        m112 = f2;
        m113 = f3;
        m114 = f4;
        m115 = f5;
        m116 = f6;
        m117 = f7;
        m118 = (u64)(u64)self;
        m119 = a1;
    }
    u32 m158;
    u64 m145;
    u64 m146;
    if ((s32)m136 >= (s32)(u32)m128) {
        u32 t22 = (u32)((u32)m128 << 1);
        u32 t23 = (u32)(((u32)m128 == 0x0u) ? 0x4u : t22);
        u64 t24 = (u64)(s32)t23;
        Pair2 p4 = Fn_ReserveTaggedPodElems15D80C((u8*)self + 0xF0, t24);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        u32 v54 = self->mUnkF0;
        m158 = v54;
        m145 = r4;
        m146 = y4;
    } else {
        m158 = m136;
        m145 = m118;
        m146 = m119;
    }
    u64 v55 = self->mUnkF8;
    u32 t25 = (u32)(m158 + 0x1u);
    self->mUnkF0 = t25;
    u64 t26 = (u64)((u8*)v55) + ((u64)(s32)m158 << 2);
    At<u32>((void*)t26, 0x0) = (u32)a1;
    u32 v56 = self->mUnk100;
    u32 t27 = (u32)(((u32)a1 > v56) ? (u32)a1 : v56);
    self->mUnk100 = t27;
    return Pair2{m145, m146};
}
