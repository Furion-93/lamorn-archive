// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjFAB400 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
};

void Fn_7100FAB400(ObjFAB400* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100FAB400");

// 0x7100FAB400
void Fn_7100FAB400(ObjFAB400* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk48;
    u64 t0 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u32 v1 = At<u32>(a3, 0x0);
    u64 t1 = (u64)(v0 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x14u);
    u32 v2 = At<u32>((void*)t1, 0x0);
    if (!(v2 == v1)) {
        u64 v3 = At<u64>(a3, 0x0);
        u64 v4 = At<u64>(a3, 0x8);
        u32 v5 = At<u32>(a3, 0x10);
        At<u32>((void*)t1, 0x10) = v5;
        At<u64>((void*)t1, 0x0) = v3;
        At<u64>((void*)t1, 0x8) = v4;
        u64 v6 = (u64)(s32)self->mUnk88;
        if (!((u32)v6 == 0)) {
            u64 v7 = self->mUnk90;
            u64 t2 = (u64)(v7 + (v6 << 5));
            u64 l2 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l2, 0x0);
                u64 v9 = At<u64>((void*)l2, 0x8);
                u64 v10 = At<u64>((void*)l2, 0x10);
                u64 t3 = (u64)(v8 + (u64)((s64)v10 >> 1));
                u64 m0;
                if ((((u32)v10 >> 0) & 1) == 0) {
                    m0 = v9;  // cold
                } else {
                    u64 v11 = At<u64>((void*)t3, 0x0);
                    u64 t4 = (u64)((u8*)v11) + v9;
                    u64 v12 = At<u64>((void*)t4, 0x0);
                    m0 = v12;
                }
                ((f32 (*)(u64, u64, u64, void*))m0)(t3, a1, (u64)(u32)a2, a3);
                u64 xj0_0 = JUNK_X(0);
                if ((u8*)((u64)l2 + 0x20) != (u8*)t2) {
                    u64 nl2 = (u64)((u64)l2 + 0x20);
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = self->mUnk10;
        u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x30);
        if (!((u32)v14 == 0)) {
            u64 v15 = At<u64>((void*)v13, 0x38);
            u64 t5 = (u64)(v14 << 6);
            u8* l3 = (u8*)(v15);
            u8* e4 = (u8*)((u64)(l3 + (t5)));
            for (;;) {
                u32 v16 = At<u32>(l3, 0x0);
                if (v16 == 0x2DF82868u) {
                    u32 v17 = self->mUnk38;
                    u64 m45;
                    if ((u32)(v17 + 0x1u) == 0) {
                        m45 = 0x0;
                    } else {
                        u64 t6 = (u64)((u64)v17 & 0x1FFFFull);
                        u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
                        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                        u64 v18 = At<u64>((void*)t8, 0x0);
                        u64 m37;
                        if (v18 == 0) {
                            m37 = 0x0;
                        } else {
                            u32 v19 = At<u32>((void*)v18, 0x18);
                            u64 m29;
                            if (v19 != v17) {
                                m29 = 0x0;
                            } else {
                                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                u32 t9 = (u32)(v20 & 0x6u);
                                u64 m21;
                                if (t9 != 0x2u) {
                                    m21 = 0x0;
                                } else {
                                    u64 v21 = At<u64>((void*)v18, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x10);
                                    u64 r1 = ((u64 (*)(u64))v22)(v18);
                                    u64 m14;
                                    if ((u32)r1 != 0x7240E1B9u) {
                                        m14 = 0x0;
                                    } else {
                                        m14 = v18;
                                    }
                                    m21 = m14;
                                }
                                m29 = m21;
                            }
                            m37 = m29;
                        }
                        m45 = m37;
                    }
                    u64 v23 = self->mUnk20;
                    u64 v24 = At<u64>((void*)m45, 0x1B8);
                    u32 v25 = At<u32>((void*)m45, 0x190);
                    u64 t10 = (u64)((v23 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v23 + 0x18));
                    u32 v26 = At<u32>((void*)t10, 0x0);
                    u64 t11 = (u64)(v24 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x30u);
                    u64 t12 = (u64)(((s32)v25 > (s32)(u32)(u16)(u32)a2) ? t11 : (u64)(u64)G_71013C0168);
                    At<u32>(loc8, 0x10) = v26;
                    At<u8>(loc8, 0x44) = 0x1;
                    Fn_memcpy((loc8 + 0x14), t12, 0x30);
                    u64 v27 = self->mUnk10;
                    u64 v28 = At<u64>((void*)v27, 0x38);
                    u32 v29 = At<u32>((void*)v27, 0x30);
                    u64 t13 = (u64)(s32)v29;
                    if (v29 == 0) {
                        u64 t14 = (u64)(v28 + (t13 << 6));
                        if (v28 == t14) {
                            break;
                        } else {
                            u64 l5 = v28;
                            u64 l6 = v28;
                            u64 l7 = (u64)v29;
                            for (;;) {
                                u64 v30 = At<u64>((void*)l5, 0x20);
                                u32 v31 = At<u32>(a3, 0x0);
                                u32 v32 = At<u32>((void*)v30, 0x8);
                                u64 m68;
                                u64 m67;
                                if (v32 != v31) {
                                    m68 = l7;
                                    m67 = l6;
                                } else {
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    At<u64>(loc8, 0x0) = 0x0;
                                    At<void*>(loc8, 0x8) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    Fn_FireConnection(self, a1, l5, (loc8 + 0x0), (loc8 + 0x10));
                                    ReleaseRefAtWarm1((u8*)loc8 + 0x8);
                                    ReleaseRefWarm1(G_7101825338);
                                    u64 v39 = At<u64>((void*)v27, 0x38);
                                    u32 v40 = At<u32>((void*)v27, 0x30);
                                    m68 = (u64)v40;
                                    m67 = v39;
                                }
                                u64 t31 = (u64)(s32)(u32)m68;
                                u64 t32 = (u64)(m67 + (t31 << 6));
                                u64 m71;
                                if ((u64)((u64)l5 + 0x40) == t32) {
                                    m71 = (u64)((u64)l5 + 0x40);
                                } else {
                                    u64 m70;
                                    u64 l8 = (u64)((u64)l5 + 0x40);
                                    for (;;) {
                                        u32 v41 = At<u32>((void*)l8, 0x0);
                                        if (v41 == 0x2DF82868u) {
                                            m70 = l8;
                                            break;
                                        } else {
                                            if ((u64)((u64)l8 + 0x40) != t32) {
                                                l8 = (u64)((u64)l8 + 0x40);
                                                continue;
                                            } else {
                                                m70 = t32;
                                                break;
                                            }
                                        }
                                    }
                                    m71 = m70;
                                }
                                if (m71 != t14) {
                                    u64 nl5 = m71;
                                    u64 nl6 = m67;
                                    u64 nl7 = m68;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            break;
                        }
                    } else {
                        u64 t33 = (u64)(t13 << 6);
                        u64 l9 = t33;
                        u64 l10 = v28;
                        for (;;) {
                            u32 v42 = At<u32>((void*)l10, 0x0);
                            if (v42 == 0x2DF82868u) {
                                u64 t34 = (u64)(v28 + (t13 << 6));
                                if (l10 == t34) {
                                    break;
                                } else {
                                    u64 l11 = l10;
                                    u64 l12 = v28;
                                    u64 l13 = (u64)v29;
                                    for (;;) {
                                        u64 v43 = At<u64>((void*)l11, 0x20);
                                        u32 v44 = At<u32>(a3, 0x0);
                                        u32 v45 = At<u32>((void*)v43, 0x8);
                                        u64 m97;
                                        u64 m96;
                                        if (v45 != v44) {
                                            m97 = l13;
                                            m96 = l12;
                                        } else {
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            At<u64>(loc8, 0x0) = 0x0;
                                            At<void*>(loc8, 0x8) = G_7101825338;
                                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            Fn_FireConnection(self, a1, l11, (loc8 + 0x0), (loc8 + 0x10));
                                            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
                                            ReleaseRefWarm1(G_7101825338);
                                            u64 v52 = At<u64>((void*)v27, 0x38);
                                            u32 v53 = At<u32>((void*)v27, 0x30);
                                            m97 = (u64)v53;
                                            m96 = v52;
                                        }
                                        u64 t51 = (u64)(s32)(u32)m97;
                                        u64 t52 = (u64)(m96 + (t51 << 6));
                                        u64 m100;
                                        if ((u64)((u64)l11 + 0x40) == t52) {
                                            m100 = (u64)((u64)l11 + 0x40);
                                        } else {
                                            u64 m99;
                                            u64 l14 = (u64)((u64)l11 + 0x40);
                                            for (;;) {
                                                u32 v54 = At<u32>((void*)l14, 0x0);
                                                if (v54 == 0x2DF82868u) {
                                                    m99 = l14;
                                                    break;
                                                } else {
                                                    if ((u64)((u64)l14 + 0x40) != t52) {
                                                        l14 = (u64)((u64)l14 + 0x40);
                                                        continue;
                                                    } else {
                                                        m99 = t52;
                                                        break;
                                                    }
                                                }
                                            }
                                            m100 = m99;
                                        }
                                        if (m100 != t34) {
                                            u64 nl11 = m100;
                                            u64 nl12 = m96;
                                            u64 nl13 = m97;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    break;
                                }
                            } else {
                                u64 t53 = (u64)(l9 - 0x40ull);
                                if (l9 != 0x40ull) {
                                    u64 nl9 = t53;
                                    u64 nl10 = (u64)((u64)l10 + 0x40);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        break;
                    }
                } else {
                    u8* nl3 = l3 + 0x40;
                    if (nl3 != e4) {
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
