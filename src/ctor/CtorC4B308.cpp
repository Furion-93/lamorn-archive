// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101963DA4 __asm__("g_7101963DA4");
extern u32 G_7101965A54 __asm__("g_7101965A54");
extern u32 G_7101965A58 __asm__("g_7101965A58");
extern u32 G_7101965A5C __asm__("g_7101965A5C");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjC4B308 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6B];
    u64 mUnk88;  // 0x88
};

u64 InitC4B308(ObjC4B308* self, u64 a1, u8* a2, u32 a3, f32 f0);

// 0x7100C4B308
u64 InitC4B308(ObjC4B308* self, u64 a1, u8* a2, u32 a3, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk88;
    u64 m13;
    if (v0 != 0) {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x18);
            u64 v2 = At<u64>((void*)l2, 0x20);
            u64 v3 = At<u64>((void*)l2, 0x28);
            u64 t0 = (u64)(v1 + (u64)((s64)v3 >> 1));
            u64 m0;
            if ((((u32)v3 >> 0) & 1) == 0) {
                m0 = v2;  // cold
            } else {
                u64 v4 = At<u64>((void*)t0, 0x0);
                u64 t1 = (u64)((u8*)v4) + v2;
                u64 v5 = At<u64>((void*)t1, 0x0);
                m0 = v5;
            }
            u64 v6 = At<u64>((void*)l2, 0x10);
            f32 r0 = ((f32 (*)(u64, u64, void*, void*, u64))m0)(t0, a1, a2, self, (u64)(u32)a3);
            u64 xj0_0 = JUNK_X(0);
            if (v6 == 0) {
                m6 = xj0_0;
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = v6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m13 = m6;
    } else {
        m13 = (u64)(u64)self;
    }
    u32 v7 = (u32)self->mUnk1C;
    u32 t2 = (u32)(v7 & 0xF8u);
    u64 m135;
    if (t2 != 0xD8u) {
        m135 = m13;
    } else {
        u64 m131;
        if ((u32)a3 != 0) {
            u64 m27;
            if ((u32)a3 != 0x1u) {
                m27 = m13;
            } else {
                u32 v8 = At<u32>(a2, 0x18);
                At<u8>(loc8, 0x34) = 0x0;
                At<u32>(loc8, 0x0) = v8;
                u32 v9 = G_7101965A58;
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                for (;;) {
                    u32 t3 = __atomic_load_n((u32*)((G_7101825338 + 0x8)), __ATOMIC_ACQUIRE);
                    u32 t4 = (u32)(t3 + 0x1u);
                    u32 t5 = t3;
                    u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((G_7101825338 + 0x8)), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t6 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = self->mUnk10;
                u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x30);
                u64 m21;
                if ((u32)v11 == 0) {
                    m21 = m13;
                } else {
                    u64 v12 = At<u64>((void*)v10, 0x38);
                    u64 t7 = (u64)(v11 << 6);
                    u64 m19;
                    u64 l3 = m13;
                    u64 l4 = v12;
                    u64 l5 = t7;
                    for (;;) {
                        u32 v13 = At<u32>((void*)l4, 0x0);
                        u64 m18;
                        if (v13 == v9) {
                            u64 r1 = Fn_FireConnection(self, a1, l4, (loc8 + 0x38), (loc8 + 0x0));
                            m18 = r1;
                        } else {
                            m18 = l3;
                        }
                        u64 t8 = (u64)(l5 - 0x40ull);
                        if (l5 != 0x40ull) {
                            u64 nl3 = m18;
                            u64 nl4 = (u64)((u64)l4 + 0x40);
                            u64 nl5 = t8;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m19 = m18;
                            break;
                        }
                    }
                    m21 = m19;
                }
                u64 v14 = At<u64>(loc8, 0x40);
                u32 m25;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m25 = t10;
                        break;
                    }
                }
                u64 m26;
                if ((s32)m25 > (s32)0x0u) {
                    m26 = m21;
                } else {
                    u64 v15 = At<u64>(loc8, 0x40);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    u64 r2 = ((u64 (*)(u64))v17)(v15);
                    m26 = r2;
                }
                m27 = m26;
            }
            m131 = m27;
        } else {
            u32 v18 = At<u32>(a2, 0x18);
            At<u8>(loc8, 0x34) = 0x0;
            At<u32>(loc8, 0x0) = v18;
            u64 v19 = G_7101822E08;
            u32 v20 = G_7101965A54;
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = v19;
            for (;;) {
                u32 t13 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 + 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v21 = self->mUnk10;
            u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x30);
            u64 m36;
            if ((u32)v22 == 0) {
                m36 = m13;
            } else {
                u64 v23 = At<u64>((void*)v21, 0x38);
                u64 t17 = (u64)(v22 << 6);
                u64 m34;
                u64 l6 = m13;
                u64 l7 = v23;
                u64 l8 = t17;
                for (;;) {
                    u32 v24 = At<u32>((void*)l7, 0x0);
                    u64 m33;
                    if (v24 == v20) {
                        u64 r3 = Fn_FireConnection(self, a1, l7, (loc8 + 0x38), (loc8 + 0x0));
                        m33 = r3;
                    } else {
                        m33 = l6;
                    }
                    u64 t18 = (u64)(l8 - 0x40ull);
                    if (l8 != 0x40ull) {
                        u64 nl6 = m33;
                        u64 nl7 = (u64)((u64)l7 + 0x40);
                        u64 nl8 = t18;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m34 = m33;
                        break;
                    }
                }
                m36 = m34;
            }
            u64 v25 = At<u64>(loc8, 0x40);
            u32 m39;
            for (;;) {
                u32 t19 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                u32 t20 = (u32)(t19 - 0x1u);
                u32 t21 = t19;
                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t22 != 0) {
                    continue;
                } else {
                    m39 = t20;
                    break;
                }
            }
            u64 m40;
            if ((s32)m39 <= (s32)0x0u) {
                u64 v26 = At<u64>(loc8, 0x40);
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x8);
                u64 r4 = ((u64 (*)(u64))v28)(v26);
                m40 = r4;
            } else {
                m40 = m36;
            }
            u64 v29 = self->mUnk10;
            u32 v30 = G_7101965A5C;
            u32 v31 = At<u32>((void*)v29, 0x30);
            u64 v32 = At<u64>((void*)v29, 0x38);
            u64 t23 = (u64)(s32)v31;
            u64 t24 = (u64)(v32 + (t23 << 6));
            u32 m57;
            u64 m56;
            u64 m55;
            u64 m54;
            if (v30 == 0) {
                u32 m48;
                u64 m47;
                u64 m46;
                u64 m45;
                if (v31 == 0) {
                    m48 = v31;
                    m47 = v32;
                    m46 = v32;
                    m45 = m40;
                } else {
                    u64 t25 = (u64)(t23 << 6);
                    u64 m42;
                    u64 m41;
                    u64 l9 = m40;
                    u64 l10 = v32;
                    u64 l11 = t25;
                    for (;;) {
                        u64 v33 = At<u64>((void*)l10, 0x20);
                        if (v33 == 0) {
                            u64 t26 = (u64)(l11 - 0x40ull);
                            if (l11 != 0x40ull) {
                                u64 nl9 = v33;
                                u64 nl10 = (u64)((u64)l10 + 0x40);
                                u64 nl11 = t26;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m42 = t24;
                                m41 = v33;
                                break;
                            }
                        } else {
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x10);
                            u64 r5 = ((u64 (*)(u64))v35)(v33);
                            if ((u32)r5 != 0xA62A133Du) {
                                u64 t27 = (u64)(l11 - 0x40ull);
                                if (l11 != 0x40ull) {
                                    u64 nl9 = r5;
                                    u64 nl10 = (u64)((u64)l10 + 0x40);
                                    u64 nl11 = t27;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m42 = t24;
                                    m41 = r5;
                                    break;
                                }
                            } else {
                                m42 = l10;
                                m41 = r5;
                                break;
                            }
                        }
                    }
                    u64 v36 = At<u64>((void*)v29, 0x38);
                    u32 v37 = At<u32>((void*)v29, 0x30);
                    m48 = v37;
                    m47 = v36;
                    m46 = m42;
                    m45 = m41;
                }
                m57 = m48;
                m56 = m47;
                m55 = m46;
                m54 = m45;
            } else {
                u64 m53;
                if (v31 == 0) {
                    m53 = v32;
                } else {
                    u64 t28 = (u64)(t23 << 6);
                    u64 m50;
                    u64 l12 = 0x0;
                    for (;;) {
                        u64 t29 = (u64)((u8*)v32) + l12;
                        u32 v38 = At<u32>((void*)t29, 0x0);
                        if (v30 == v38) {
                            u64 t30 = (u64)(v32 + l12);
                            m50 = t30;
                            break;
                        } else {
                            if (t28 != (u64)((u64)l12 + 0x40)) {
                                l12 = (u64)((u64)l12 + 0x40);
                                continue;
                            } else {
                                m50 = t24;
                                break;
                            }
                        }
                    }
                    m53 = m50;
                }
                m57 = v31;
                m56 = v32;
                m55 = m53;
                m54 = m40;
            }
            u64 t31 = (u64)(s32)m57;
            u64 t32 = (u64)(m56 + (t31 << 6));
            u64 m128;
            if (m55 != t32) {
                At<void*>(loc0, 0x0) = (u8*)v19 + 0x8;
                u64 m124;
                u64 l13 = m54;
                u64 l14 = 0xC49D730E;
                u64 l15 = m55;
                for (;;) {
                    u64 v39 = At<u64>(a2, 0x20);
                    u64 v40 = At<u64>((void*)v39, 0xD0);
                    u64 v41 = (u64)(s32)At<u32>((void*)v39, 0xC8);
                    u64 m67;
                    u64 t36 = (u64)(v41 << 2);
                    u8* e17 = (u8*)((u64)((u8*)v40 + (t36)));
                    if ((u8*)v40 == e17) {
                        u64 t33 = (u64)(v40 + (v41 << 2));
                        u64 m58;
                        if (v40 == t33) {
                            m58 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v42 = At<u64>((void*)v39, 0xB0);
                            u64 t34 = (u64)(v40 - v40);
                            u64 t35 = (u64)(v42 + t34);
                            m58 = t35;
                        }
                        m67 = m58;
                    } else {
                        u64 m61;
                        u8* l16 = (u8*)(v40);
                        for (;;) {
                            u32 v43 = At<u32>(l16, 0x0);
                            if (v43 == (u32)l14) {
                                u64 t37 = (u64)(v40 + (v41 << 2));
                                if ((u64)l16 == t37) {
                                    m61 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v44 = At<u64>((void*)v39, 0xB0);
                                    u64 t38 = (u64)((u64)l16 - v40);
                                    u64 t39 = (u64)(v44 + t38);
                                    m61 = t39;
                                    break;
                                }
                            } else {
                                u8* nl16 = l16 + 0x4;
                                if (nl16 != e17) {
                                    l16 = nl16;
                                    continue;
                                } else {
                                    m61 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m67 = m61;
                    }
                    u32 v45 = At<u32>((void*)m67, 0x0);
                    u64 m111;
                    u64 m112;
                    u64 m109;
                    u64 m110;
                    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v45);
                    if (!ent0) {
                        m109 = l13;
                        m110 = l14;
                    } else {
                        u64 m107;
                        u64 m108;
                        u64 m105;
                        u64 m106;
                        u64 v46 = (u64)ent0;
                        u64 v49 = At<u64>((void*)v46, 0x0);
                        u64 v50 = At<u64>((void*)l15, 0x20);
                        u64 v51 = At<u64>((void*)v49, 0x10);
                        u64 r6 = ((u64 (*)(u64))v51)(v46);
                        u64 m103;
                        if ((u32)r6 != 0xC49D730Eu) {
                            m103 = r6;
                        } else {
                            u64 v52 = At<u64>((void*)v46, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x10);
                            u64 r7 = ((u64 (*)(u64))v53)(v46);
                            u64 m97;
                            if ((u32)r7 != 0xC49D730Eu) {
                                m97 = r7;
                            } else {
                                u64 v54 = At<u64>((void*)v46, 0x88);
                                u64 m91;
                                if (v54 == 0) {
                                    m91 = v54;
                                } else {
                                    u64 v55 = At<u64>((void*)v54, 0x0);
                                    u64 v56 = At<u64>((void*)v55, 0x20);
                                    u64 r8 = ((u64 (*)(u64, u64, void*))v56)(v54, a1, (u8*)v50 + 0x8);
                                    u64 m85;
                                    if ((((u32)r8 >> 0) & 1) != 0) {
                                        u64 v57 = At<u64>(loc0, 0x0);
                                        At<u64>(loc8, 0x38) = 0x0;
                                        At<u64>(loc8, 0x40) = v19;
                                        for (;;) {
                                            u32 t45 = __atomic_load_n((u32*)((u8*)v57), __ATOMIC_ACQUIRE);
                                            u32 t46 = (u32)(t45 + 0x1u);
                                            u32 t47 = t45;
                                            u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t48 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u32 v58 = At<u32>(a2, 0x18);
                                        At<u8>(loc8, 0x34) = 0x0;
                                        At<u32>(loc8, 0x0) = v58;
                                        u64 r9 = Fn_FireConnection(self, a1, l15, (loc8 + 0x38), (loc8 + 0x0));
                                        u64 v59 = At<u64>(loc8, 0x40);
                                        u32 m74;
                                        for (;;) {
                                            u32 t49 = __atomic_load_n((u32*)((u8*)v59 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t50 = (u32)(t49 - 0x1u);
                                            u32 t51 = t49;
                                            u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v59 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t52 != 0) {
                                                continue;
                                            } else {
                                                m74 = t50;
                                                break;
                                            }
                                        }
                                        u64 m79;
                                        if ((s32)m74 > (s32)0x0u) {
                                            m79 = r9;
                                        } else {
                                            u64 v60 = At<u64>(loc8, 0x40);
                                            u64 v61 = At<u64>((void*)v60, 0x0);
                                            u64 v62 = At<u64>((void*)v61, 0x8);
                                            u64 r10 = ((u64 (*)(u64))v62)(v60);
                                            m79 = r10;
                                        }
                                        m85 = m79;
                                    } else {
                                        m85 = r8;
                                    }
                                    m91 = m85;
                                }
                                m97 = m91;
                            }
                            m103 = m97;
                        }
                        m105 = m103;
                        m106 = 0xC49D730E;
                        m107 = m105;
                        m108 = m106;
                        m109 = m107;
                        m110 = m108;
                    }
                    m111 = m109;
                    m112 = m110;
                    u64 v63 = At<u64>((void*)v29, 0x38);
                    u64 v64 = (u64)(s32)At<u32>((void*)v29, 0x30);
                    u64 t53 = (u64)(v63 + (v64 << 6));
                    u32 v65 = G_7101963DA4;
                    u64 m123;
                    u64 m121;
                    u64 m122;
                    if (v30 == v65) {
                        u64 m116;
                        u64 m115;
                        if ((u64)((u64)l15 + 0x40) == t53) {
                            m116 = (u64)((u64)l15 + 0x40);
                            m115 = m111;
                        } else {
                            u64 m114;
                            u64 m113;
                            u64 l18 = m111;
                            u64 l19 = (u64)((u64)l15 + 0x40);
                            for (;;) {
                                u64 v66 = At<u64>((void*)l19, 0x20);
                                if (v66 == 0) {
                                    if ((u64)((u64)l19 + 0x40) != t53) {
                                        u64 nl18 = v66;
                                        u64 nl19 = (u64)((u64)l19 + 0x40);
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        m114 = t53;
                                        m113 = v66;
                                        break;
                                    }
                                } else {
                                    u64 v67 = At<u64>((void*)v66, 0x0);
                                    u64 v68 = At<u64>((void*)v67, 0x10);
                                    u64 r11 = ((u64 (*)(u64))v68)(v66);
                                    if ((u32)r11 != 0xA62A133Du) {
                                        if ((u64)((u64)l19 + 0x40) != t53) {
                                            u64 nl18 = r11;
                                            u64 nl19 = (u64)((u64)l19 + 0x40);
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m114 = t53;
                                            m113 = r11;
                                            break;
                                        }
                                    } else {
                                        m114 = l19;
                                        m113 = r11;
                                        break;
                                    }
                                }
                            }
                            m116 = m114;
                            m115 = m113;
                        }
                        m123 = m116;
                        m121 = m115;
                        m122 = 0xC49D730E;
                    } else {
                        u64 m119;
                        if ((u64)((u64)l15 + 0x40) == t53) {
                            m119 = (u64)((u64)l15 + 0x40);
                        } else {
                            u64 m117;
                            u64 l20 = (u64)((u64)l15 + 0x40);
                            for (;;) {
                                u32 v69 = At<u32>((void*)l20, 0x0);
                                if (v30 == v69) {
                                    m117 = l20;
                                    break;
                                } else {
                                    if ((u64)((u64)l20 + 0x40) != t53) {
                                        l20 = (u64)((u64)l20 + 0x40);
                                        continue;
                                    } else {
                                        m117 = t53;
                                        break;
                                    }
                                }
                            }
                            m119 = m117;
                        }
                        m123 = m119;
                        m121 = m111;
                        m122 = m112;
                    }
                    if (m123 == t32) {
                        m124 = m121;
                        break;
                    } else {
                        u64 nl13 = m121;
                        u64 nl14 = m122;
                        u64 nl15 = m123;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    }
                }
                m128 = m124;
            } else {
                m128 = m54;
            }
            m131 = m128;
        }
        m135 = m131;
    }
    return m135;
}
