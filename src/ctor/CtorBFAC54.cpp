// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_7100872DA4[] __asm__("g_7100872DA4");
extern u8 G_7100BFB158[] __asm__("g_7100BFB158");
extern u8 G_7100BFB354[] __asm__("g_7100BFB354");
extern u8 G_7100BFB6C0[] __asm__("g_7100BFB6C0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Pair2 Fn_CallbackHolder5F570C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder5F570C11AddCallbackERK14InlineCallback");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBFAC54 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
};

void InitBFAC54(ObjBFAC54* self, u64 a1, f32 f0);

// 0x7100BFAC54
void InitBFAC54(ObjBFAC54* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
                m0 = r0;
            } else {
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m5 = m1;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m10 = m5;  // cold
    } else {
        m10 = a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m21;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m12;
        if (v7 == t1) {
            m12 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m12 = t3;
        }
        m21 = m12;
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m15;
        u64 l5 = v7;
        u64 l6 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l5, 0x0);
            if (v10 == 0x2095A979u) {
                u64 t5 = (u64)(v7 + (v8 << 2));
                if (l5 == t5) {
                    m15 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)(l5 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m15 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t8;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m15 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m21 = m15;
    }
    u32 v12 = At<u32>((void*)m21, 0x0);
    self->mUnk80 = v12;
    u64 v13 = At<u64>((void*)v6, 0xF0);
    u64 v14 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m34;
    if ((u32)v14 == 0) {
        u64 t9 = (u64)(v13 + (v14 << 2));
        u64 m25;
        if (v13 == t9) {
            m25 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v15 = At<u64>((void*)v6, 0xB0);
            u64 t10 = (u64)(v13 - v13);
            u64 t11 = (u64)(v15 + t10);
            m25 = t11;
        }
        m34 = m25;
    } else {
        u64 t12 = (u64)(v14 << 2);
        u64 m28;
        u64 l7 = v13;
        u64 l8 = t12;
        for (;;) {
            u32 v16 = At<u32>((void*)l7, 0x0);
            if (v16 == 0x2C9D30Bu) {
                u64 t13 = (u64)&((f32*)(v13))[v14];
                if (l7 == t13) {
                    m28 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v17 = At<u64>((void*)v6, 0xB0);
                    u64 t14 = (u64)(l7 - v13);
                    u64 t15 = (u64)(v17 + t14);
                    m28 = t15;
                    break;
                }
            } else {
                u64 t16 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t16;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m28 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m34 = m28;
    }
    u32 v18 = At<u32>((void*)m34, 0x0);
    self->mUnk84 = v18;
    u64 v19 = At<u64>((void*)v6, 0xF0);
    u64 v20 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m47;
    if ((u32)v20 == 0) {
        u64 t17 = (u64)(v19 + (v20 << 2));
        u64 m38;
        if (v19 == t17) {
            m38 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v21 = At<u64>((void*)v6, 0xB0);
            u64 t18 = (u64)(v19 - v19);
            u64 t19 = (u64)(v21 + t18);
            m38 = t19;
        }
        m47 = m38;
    } else {
        u64 t20 = (u64)(v20 << 2);
        u64 m41;
        u64 l9 = v19;
        u64 l10 = t20;
        for (;;) {
            u32 v22 = At<u32>((void*)l9, 0x0);
            if (v22 == 0x7DB10F4Cu) {
                u64 t21 = (u64)(v19 + (v20 << 2));
                if (l9 == t21) {
                    m41 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v23 = At<u64>((void*)v6, 0xB0);
                    u64 t22 = (u64)(l9 - v19);
                    u64 t23 = (u64)(v23 + t22);
                    m41 = t23;
                    break;
                }
            } else {
                u64 t24 = (u64)(l10 - 0x4ull);
                if (l10 != 0x4ull) {
                    u64 nl9 = (u64)((u64)l9 + 0x4);
                    u64 nl10 = t24;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m41 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m47 = m41;
    }
    u32 v24 = At<u32>((void*)m47, 0x0);
    u64 m64;
    u64 m62;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v24);
    if (!ent0) {
        m62 = m10;
    } else {
        u64 m60;
        u64 m58;
        u64 v25 = (u64)ent0;
        u64 v28 = At<u64>((void*)v25, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v29)(v25, m10);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m56;
        if ((u32)r1 != 0x7DB10F4Cu) {
            m56 = y1;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100872DA4;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Pair2 p2 = Fn_71003AFF20(v25, (frame + 0x0));
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m56 = y2;
        }
        m58 = m56;
        m60 = m58;
        m62 = m60;
    }
    m64 = m62;
    u64 v30 = At<u64>((void*)v6, 0xF0);
    u64 v31 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m74;
    if ((u32)v31 == 0) {
        u64 t29 = (u64)(v30 + (v31 << 2));
        u64 m65;
        if (v30 == t29) {
            m65 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v32 = At<u64>((void*)v6, 0xB0);
            u64 t30 = (u64)(v30 - v30);
            u64 t31 = (u64)(v32 + t30);
            m65 = t31;
        }
        m74 = m65;
    } else {
        u64 t32 = (u64)(v31 << 2);
        u64 m68;
        u64 l11 = v30;
        u64 l12 = t32;
        for (;;) {
            u32 v33 = At<u32>((void*)l11, 0x0);
            if (v33 == 0xA3FE9467u) {
                u64 t33 = (u64)(v30 + (v31 << 2));
                if (l11 == t33) {
                    m68 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v34 = At<u64>((void*)v6, 0xB0);
                    u64 t34 = (u64)(l11 - v30);
                    u64 t35 = (u64)(v34 + t34);
                    m68 = t35;
                    break;
                }
            } else {
                u64 t36 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = t36;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m68 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m74 = m68;
    }
    u32 v35 = At<u32>((void*)m74, 0x0);
    u64 m91;
    if ((u32)(v35 + 0x1u) == 0) {
        m91 = m64;
    } else {
        u64 t37 = (u64)((u64)v35 & 0x1FFFFull);
        u64 t38 = (u64)((Stride<16>*)(u64)a1 + t37);
        u64 t39 = (u64)((u8*)t38) + 0x570160ull;
        u64 v36 = At<u64>((void*)t39, 0x0);
        u64 m89;
        if (v36 == 0) {
            m89 = m64;
        } else {
            u32 v37 = At<u32>((void*)v36, 0x18);
            u64 m87;
            if (v37 != v35) {
                m87 = m64;
            } else {
                u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                u32 t40 = (u32)(v38 & 0x6u);
                u64 m85;
                if (t40 != 0x2u) {
                    m85 = m64;
                } else {
                    u64 v39 = At<u64>((void*)v36, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x10);
                    Pair2 p3 = ((Pair2 (*)(u64, u64))v40)(v36, m64);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m83;
                    if ((u32)r3 != 0xA3FE9467u) {
                        m83 = y3;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100BFB158;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Pair2 p4 = Fn_CallbackHolder5F570C_AddCallback(v36, (frame + 0x0));
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m83 = y4;
                    }
                    m85 = m83;
                }
                m87 = m85;
            }
            m89 = m87;
        }
        m91 = m89;
    }
    u64 v41 = At<u64>((void*)v6, 0xF0);
    u64 v42 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m101;
    if ((u32)v42 == 0) {
        u64 t41 = (u64)(v41 + (v42 << 2));
        u64 m92;
        if (v41 == t41) {
            m92 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v43 = At<u64>((void*)v6, 0xB0);
            u64 t42 = (u64)(v41 - v41);
            u64 t43 = (u64)(v43 + t42);
            m92 = t43;
        }
        m101 = m92;
    } else {
        u64 t44 = (u64)(v42 << 2);
        u64 m95;
        u64 l13 = v41;
        u64 l14 = t44;
        for (;;) {
            u32 v44 = At<u32>((void*)l13, 0x0);
            if (v44 == 0x8F6C4769u) {
                u64 t45 = (u64)(v41 + (v42 << 2));
                if (l13 == t45) {
                    m95 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v45 = At<u64>((void*)v6, 0xB0);
                    u64 t46 = (u64)(l13 - v41);
                    u64 t47 = (u64)(v45 + t46);
                    m95 = t47;
                    break;
                }
            } else {
                u64 t48 = (u64)(l14 - 0x4ull);
                if (l14 != 0x4ull) {
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    u64 nl14 = t48;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    m95 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m101 = m95;
    }
    u32 v46 = At<u32>((void*)m101, 0x0);
    u64 m118;
    if ((u32)(v46 + 0x1u) == 0) {
        m118 = m91;
    } else {
        u64 t49 = (u64)((u64)v46 & 0x1FFFFull);
        u64 t50 = (u64)((Stride<16>*)(u64)a1 + t49);
        u64 t51 = (u64)((u8*)t50) + 0x570160ull;
        u64 v47 = At<u64>((void*)t51, 0x0);
        u64 m116;
        if (v47 == 0) {
            m116 = m91;
        } else {
            u32 v48 = At<u32>((void*)v47, 0x18);
            u64 m114;
            if (v48 != v46) {
                m114 = m91;
            } else {
                u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
                u32 t52 = (u32)(v49 & 0x6u);
                u64 m112;
                if (t52 != 0x2u) {
                    m112 = m91;
                } else {
                    u64 v50 = At<u64>((void*)v47, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x10);
                    Pair2 p5 = ((Pair2 (*)(u64, u64))v51)(v47, m91);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 m110;
                    if ((u32)r5 != 0x8F6C4769u) {
                        m110 = y5;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100BFB354;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Pair2 p6 = Fn_IdCallbackOwner40DB38_Add(v47, (frame + 0x0), 0x1);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m110 = y6;
                    }
                    m112 = m110;
                }
                m114 = m112;
            }
            m116 = m114;
        }
        m118 = m116;
    }
    u64 v52 = self->mUnk20;
    u64 v53 = At<u64>((void*)v52, 0xF0);
    u64 v54 = (u64)(s32)At<u32>((void*)v52, 0xE8);
    u64 m130;
    if ((u32)v54 == 0) {
        u64 t53 = (u64)(v53 + (v54 << 2));
        u64 m119;
        if (v53 == t53) {
            m119 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v55 = At<u64>((void*)v52, 0xB0);
            u64 t54 = (u64)(v53 - v53);
            u64 t55 = (u64)(v55 + t54);
            m119 = t55;
        }
        m130 = m119;
    } else {
        u64 t56 = (u64)(v54 << 2);
        u64 m123;
        u64 l15 = v53;
        u64 l16 = t56;
        for (;;) {
            u32 v56 = At<u32>((void*)l15, 0x0);
            if (v56 == 0xBCA078F7u) {
                u64 t57 = (u64)(v53 + (v54 << 2));
                if (l15 == t57) {
                    m123 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v57 = At<u64>((void*)v52, 0xB0);
                    u64 t58 = (u64)(l15 - v53);
                    u64 t59 = (u64)(v57 + t58);
                    m123 = t59;
                    break;
                }
            } else {
                u64 t60 = (u64)(l16 - 0x4ull);
                if (l16 != 0x4ull) {
                    u64 nl15 = (u64)((u64)l15 + 0x4);
                    u64 nl16 = t60;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m123 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m130 = m123;
    }
    u32 v58 = At<u32>((void*)m130, 0x0);
    if (!((u32)(v58 + 0x1u) == 0)) {
        u64 t61 = (u64)((u64)v58 & 0x1FFFFull);
        u64 t62 = (u64)((Stride<16>*)(u64)a1 + t61);
        u64 t63 = (u64)((u8*)t62) + 0x570160ull;
        u64 v59 = At<u64>((void*)t63, 0x0);
        if (!(v59 == 0)) {
            u32 v60 = At<u32>((void*)v59, 0x18);
            if (!(v60 != v58)) {
                u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
                u32 t64 = (u32)(v61 & 0x6u);
                if (!(t64 != 0x2u)) {
                    u64 v62 = At<u64>((void*)v59, 0x0);
                    u64 v63 = At<u64>((void*)v62, 0x10);
                    u64 r7 = ((u64 (*)(u64, u64))v63)(v59, m118);
                    if (!((u32)r7 != 0xBCA078F7u)) {
                        At<void*>(frame, 0x30) = self;
                        At<void*>(frame, 0x38) = G_7100BFB6C0;
                        At<u64>(frame, 0x40) = 0x0;
                        At<u64>(frame, 0x48) = 0x0;
                        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v59 + 0x348, 0x4E53, (frame + 0x30)));
                    }
                }
            }
        }
    }
}
