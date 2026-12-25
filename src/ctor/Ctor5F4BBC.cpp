// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_7100801318[] __asm__("g_7100801318");
extern u8 G_7100C18C20[] __asm__("g_7100C18C20");
extern u8 G_7100C1915C[] __asm__("g_7100C1915C");
extern u8 G_7100F8E654[] __asm__("g_7100F8E654");
extern u8 G_7100F8E690[] __asm__("g_7100F8E690");
extern u8 G_7100F8E74C[] __asm__("g_7100F8E74C");
extern u8 G_7100F8E758[] __asm__("g_7100F8E758");
extern u8 G_7100F8E764[] __asm__("g_7100F8E764");
extern u8 G_7100F8E8FC[] __asm__("g_7100F8E8FC");
extern u8 G_7100F8E960[] __asm__("g_7100F8E960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_710190823C __asm__("g_710190823C");
u64 Fn_71001CCA10(void*, void*, u64, void*) __asm__("Fn_71001CCA10");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
void Fn_71005F58B4(u64, void*, u64) __asm__("Fn_71005F58B4");
void Fn_710061D518(u64, void*) __asm__("Fn_710061D518");
Pair2 Fn_7100622D80(u64, void*, u64) __asm__("Fn_7100622D80");
void Fn_71009406B8(u64, void*) __asm__("Fn_71009406B8");
void Fn_7100F7AAF8(u64, void*) __asm__("Fn_7100F7AAF8");
Pair2 Fn_CallbackHolder5F570C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder5F570C11AddCallbackERK14InlineCallback");
Pair2 Fn_CastEntity619D84(u64, u64) __asm__("_Z16CastEntity619D84P10EntityBase");
u64 Fn_CastEntity714480(u64, u64) __asm__("_Z16CastEntity714480P10EntityBase");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
void Fn_OwnerA96B0C_Apply(u64, void*) __asm__("_ZN11OwnerA96B0C5ApplyEPv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Result Fn_SubscribeCallback5F55E0(void*, void*, u64, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130");

struct Obj5F4BBC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x10];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x34];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x20];
    u64 mUnk118;  // 0x118
};

u64 Init5F4BBC(Obj5F4BBC* self, u8* a1, f32 f0);

// 0x71005F4BBC
u64 Init5F4BBC(Obj5F4BBC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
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
            if ((u8*)m1 == (u8*)t0) {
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
        m10 = m5;
    } else {
        m10 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m21;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m12;
        if ((u8*)v7 == (u8*)t1) {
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
            if (v10 == 0xB1A9ECEDu) {
                u64 t5 = (u64)&((f32*)(v7))[v8];
                if ((u8*)l5 == (u8*)t5) {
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
    self->mUnkA8 = v12;
    u64 v13 = At<u64>((void*)v6, 0xF0);
    u64 v14 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m34;
    if ((u32)v14 == 0) {
        u64 t9 = (u64)(v13 + (v14 << 2));
        u64 m25;
        if ((u8*)v13 == (u8*)t9) {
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
                if ((u8*)l7 == (u8*)t13) {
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
    self->mUnkAC = v18;
    u64 v19 = At<u64>((void*)v6, 0xF0);
    u64 v20 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m47;
    if ((u32)v20 == 0) {
        u64 t17 = (u64)(v19 + (v20 << 2));
        u64 m38;
        if ((u8*)v19 == (u8*)t17) {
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
            if (v22 == 0x87CF06DFu) {
                u64 t21 = (u64)(v19 + (v20 << 2));
                if ((u8*)l9 == (u8*)t21) {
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
    self->mUnkB0 = v24;
    u64 v25 = At<u64>((void*)v6, 0xF0);
    u64 v26 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m60;
    if ((u32)v26 == 0) {
        u64 t25 = (u64)(v25 + (v26 << 2));
        u64 m51;
        if ((u8*)v25 == (u8*)t25) {
            m51 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v27 = At<u64>((void*)v6, 0xB0);
            u64 t26 = (u64)(v25 - v25);
            u64 t27 = (u64)(v27 + t26);
            m51 = t27;
        }
        m60 = m51;
    } else {
        u64 t28 = (u64)(v26 << 2);
        u64 m54;
        u64 l11 = v25;
        u64 l12 = t28;
        for (;;) {
            u32 v28 = At<u32>((void*)l11, 0x0);
            if (v28 == 0x7DB10F4Cu) {
                u64 t29 = (u64)(v25 + (v26 << 2));
                if ((u8*)l11 == (u8*)t29) {
                    m54 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v29 = At<u64>((void*)v6, 0xB0);
                    u64 t30 = (u64)(l11 - v25);
                    u64 t31 = (u64)(v29 + t30);
                    m54 = t31;
                    break;
                }
            } else {
                u64 t32 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = t32;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m54 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m60 = m54;
    }
    u32 v30 = At<u32>((void*)m60, 0x0);
    u64 m77;
    if ((u32)(v30 + 0x1u) == 0) {
        m77 = m10;
    } else {
        u64 t33 = (u64)((u64)v30 & 0x1FFFFull);
        u64 t34 = (u64)((Stride<16>*)(u64)a1 + t33);
        u64 t35 = (u64)((u8*)t34) + 0x570160ull;
        u64 v31 = At<u64>((void*)t35, 0x0);
        u64 m75;
        if (v31 == 0) {
            m75 = m10;
        } else {
            u32 v32 = At<u32>((void*)v31, 0x18);
            u64 m73;
            if (v32 != v30) {
                m73 = m10;
            } else {
                u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                u32 t36 = (u32)(v33 & 0x6u);
                u64 m71;
                if (t36 != 0x2u) {
                    m71 = m10;
                } else {
                    u64 v34 = At<u64>((void*)v31, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64, u64))v35)(v31, m10);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 m69;
                    if ((u32)r1 != 0x7DB10F4Cu) {
                        m69 = y1;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100801318;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Pair2 p2 = Fn_71003AFF20(v31, (frame + 0x0));
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m69 = y2;
                    }
                    m71 = m69;
                }
                m73 = m71;
            }
            m75 = m73;
        }
        m77 = m75;
    }
    u64 v36 = At<u64>((void*)v6, 0xF0);
    u64 v37 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m87;
    if ((u32)v37 == 0) {
        u64 t37 = (u64)(v36 + (v37 << 2));
        u64 m78;
        if ((u8*)v36 == (u8*)t37) {
            m78 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v38 = At<u64>((void*)v6, 0xB0);
            u64 t38 = (u64)(v36 - v36);
            u64 t39 = (u64)(v38 + t38);
            m78 = t39;
        }
        m87 = m78;
    } else {
        u64 t40 = (u64)(v37 << 2);
        u64 m81;
        u64 l13 = v36;
        u64 l14 = t40;
        for (;;) {
            u32 v39 = At<u32>((void*)l13, 0x0);
            if (v39 == 0x8F6C4769u) {
                u64 t41 = (u64)(v36 + (v37 << 2));
                if ((u8*)l13 == (u8*)t41) {
                    m81 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v40 = At<u64>((void*)v6, 0xB0);
                    u64 t42 = (u64)(l13 - v36);
                    u64 t43 = (u64)(v40 + t42);
                    m81 = t43;
                    break;
                }
            } else {
                u64 t44 = (u64)(l14 - 0x4ull);
                if (l14 != 0x4ull) {
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    u64 nl14 = t44;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    m81 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m87 = m81;
    }
    u32 v41 = At<u32>((void*)m87, 0x0);
    u64 m104;
    if ((u32)(v41 + 0x1u) == 0) {
        m104 = m77;
    } else {
        u64 t45 = (u64)((u64)v41 & 0x1FFFFull);
        u64 t46 = (u64)((Stride<16>*)(u64)a1 + t45);
        u64 t47 = (u64)((u8*)t46) + 0x570160ull;
        u64 v42 = At<u64>((void*)t47, 0x0);
        u64 m102;
        if (v42 == 0) {
            m102 = m77;
        } else {
            u32 v43 = At<u32>((void*)v42, 0x18);
            u64 m100;
            if (v43 != v41) {
                m100 = m77;
            } else {
                u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                u32 t48 = (u32)(v44 & 0x6u);
                u64 m98;
                if (t48 != 0x2u) {
                    m98 = m77;
                } else {
                    u64 v45 = At<u64>((void*)v42, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x10);
                    Pair2 p3 = ((Pair2 (*)(u64, u64))v46)(v42, m77);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m96;
                    if ((u32)r3 != 0x8F6C4769u) {
                        m96 = y3;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100C18C20;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Pair2 p4 = Fn_IdCallbackOwner40DB38_Add(v42, (frame + 0x0), 0x1);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m96 = y4;
                    }
                    m98 = m96;
                }
                m100 = m98;
            }
            m102 = m100;
        }
        m104 = m102;
    }
    u64 v47 = At<u64>((void*)v6, 0xF0);
    u64 v48 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m114;
    if ((u32)v48 == 0) {
        u64 t49 = (u64)(v47 + (v48 << 2));
        u64 m105;
        if ((u8*)v47 == (u8*)t49) {
            m105 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v49 = At<u64>((void*)v6, 0xB0);
            u64 t50 = (u64)(v47 - v47);
            u64 t51 = (u64)(v49 + t50);
            m105 = t51;
        }
        m114 = m105;
    } else {
        u64 t52 = (u64)(v48 << 2);
        u64 m108;
        u64 l15 = v47;
        u64 l16 = t52;
        for (;;) {
            u32 v50 = At<u32>((void*)l15, 0x0);
            if (v50 == 0x16169AEAu) {
                u64 t53 = (u64)(v47 + (v48 << 2));
                if ((u8*)l15 == (u8*)t53) {
                    m108 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v51 = At<u64>((void*)v6, 0xB0);
                    u64 t54 = (u64)(l15 - v47);
                    u64 t55 = (u64)(v51 + t54);
                    m108 = t55;
                    break;
                }
            } else {
                u64 t56 = (u64)(l16 - 0x4ull);
                if (l16 != 0x4ull) {
                    u64 nl15 = (u64)((u64)l15 + 0x4);
                    u64 nl16 = t56;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m108 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m114 = m108;
    }
    u32 v52 = At<u32>((void*)m114, 0x0);
    u64 m127;
    if ((u32)(v52 + 0x1u) != 0) {
        u64 t57 = (u64)((u64)v52 & 0x1FFFFull);
        u64 t58 = (u64)((Stride<16>*)(u64)a1 + t57);
        u64 t59 = (u64)((u8*)t58) + 0x570160ull;
        u64 v53 = At<u64>((void*)t59, 0x0);
        u64 m121;
        if (v53 == 0) {
            m121 = 0x0;
        } else {
            u32 v54 = At<u32>((void*)v53, 0x18);
            u64 m119;
            if (v54 != v52) {
                m119 = 0x0;
            } else {
                u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                u32 t60 = (u32)(v55 & 0x6u);
                u64 m118;
                if (t60 != 0x2u) {
                    m118 = 0x0;
                } else {
                    m118 = v53;
                }
                m119 = m118;
            }
            m121 = m119;
        }
        Pair2 p5 = Fn_CastEntity619D84(m121, m104);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u64 m125;
        if (r5 == 0) {
            m125 = y5;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100C18C20;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Pair2 p6 = Fn_7100622D80(r5, (frame + 0x0), 0x1);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            m125 = y6;
        }
        m127 = m125;
    } else {
        m127 = m104;
    }
    u64 v56 = At<u64>((void*)v6, 0xF0);
    u64 v57 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m137;
    if ((u32)v57 == 0) {
        u64 t61 = (u64)(v56 + (v57 << 2));
        u64 m128;
        if ((u8*)v56 == (u8*)t61) {
            m128 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v58 = At<u64>((void*)v6, 0xB0);
            u64 t62 = (u64)(v56 - v56);
            u64 t63 = (u64)(v58 + t62);
            m128 = t63;
        }
        m137 = m128;
    } else {
        u64 t64 = (u64)(v57 << 2);
        u64 m131;
        u64 l17 = v56;
        u64 l18 = t64;
        for (;;) {
            u32 v59 = At<u32>((void*)l17, 0x0);
            if (v59 == 0xA3FE9467u) {
                u64 t65 = (u64)(v56 + (v57 << 2));
                if ((u8*)l17 == (u8*)t65) {
                    m131 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v60 = At<u64>((void*)v6, 0xB0);
                    u64 t66 = (u64)(l17 - v56);
                    u64 t67 = (u64)(v60 + t66);
                    m131 = t67;
                    break;
                }
            } else {
                u64 t68 = (u64)(l18 - 0x4ull);
                if (l18 != 0x4ull) {
                    u64 nl17 = (u64)((u64)l17 + 0x4);
                    u64 nl18 = t68;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    m131 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m137 = m131;
    }
    u32 v61 = At<u32>((void*)m137, 0x0);
    u64 m154;
    if ((u32)(v61 + 0x1u) == 0) {
        m154 = m127;
    } else {
        u64 t69 = (u64)((u64)v61 & 0x1FFFFull);
        u64 t70 = (u64)((Stride<16>*)(u64)a1 + t69);
        u64 t71 = (u64)((u8*)t70) + 0x570160ull;
        u64 v62 = At<u64>((void*)t71, 0x0);
        u64 m152;
        if (v62 == 0) {
            m152 = m127;
        } else {
            u32 v63 = At<u32>((void*)v62, 0x18);
            u64 m150;
            if (v63 != v61) {
                m150 = m127;
            } else {
                u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
                u32 t72 = (u32)(v64 & 0x6u);
                u64 m148;
                if (t72 != 0x2u) {
                    m148 = m127;
                } else {
                    u64 v65 = At<u64>((void*)v62, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x10);
                    Pair2 p7 = ((Pair2 (*)(u64, u64))v66)(v62, m127);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 m146;
                    if ((u32)r7 != 0xA3FE9467u) {
                        m146 = y7;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100F8E654;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Pair2 p8 = Fn_CallbackHolder5F570C_AddCallback(v62, (frame + 0x0));
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        m146 = y8;
                    }
                    m148 = m146;
                }
                m150 = m148;
            }
            m152 = m150;
        }
        m154 = m152;
    }
    u64 v67 = At<u64>((void*)v6, 0xF0);
    u64 v68 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m164;
    if ((u32)v68 == 0) {
        u64 t73 = (u64)(v67 + (v68 << 2));
        u64 m155;
        if ((u8*)v67 == (u8*)t73) {
            m155 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v69 = At<u64>((void*)v6, 0xB0);
            u64 t74 = (u64)(v67 - v67);
            u64 t75 = (u64)(v69 + t74);
            m155 = t75;
        }
        m164 = m155;
    } else {
        u64 t76 = (u64)(v68 << 2);
        u64 m158;
        u64 l19 = v67;
        u64 l20 = t76;
        for (;;) {
            u32 v70 = At<u32>((void*)l19, 0x0);
            if (v70 == 0x81519976u) {
                u64 t77 = (u64)(v67 + (v68 << 2));
                if ((u8*)l19 == (u8*)t77) {
                    m158 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v71 = At<u64>((void*)v6, 0xB0);
                    u64 t78 = (u64)(l19 - v67);
                    u64 t79 = (u64)(v71 + t78);
                    m158 = t79;
                    break;
                }
            } else {
                u64 t80 = (u64)(l20 - 0x4ull);
                if (l20 != 0x4ull) {
                    u64 nl19 = (u64)((u64)l19 + 0x4);
                    u64 nl20 = t80;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m158 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m164 = m158;
    }
    u32 v72 = At<u32>((void*)m164, 0x0);
    if ((u32)(v72 + 0x1u) != 0) {
        u64 t81 = (u64)((u64)v72 & 0x1FFFFull);
        u64 t82 = (u64)((Stride<16>*)(u64)a1 + t81);
        u64 t83 = (u64)((u8*)t82) + 0x570160ull;
        u64 v73 = At<u64>((void*)t83, 0x0);
        u64 m171;
        if (v73 == 0) {
            m171 = 0x0;
        } else {
            u32 v74 = At<u32>((void*)v73, 0x18);
            u64 m169;
            if (v74 != v72) {
                m169 = 0x0;
            } else {
                u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
                u32 t84 = (u32)(v75 & 0x6u);
                u64 m168;
                if (t84 != 0x2u) {
                    m168 = 0x0;
                } else {
                    m168 = v73;
                }
                m169 = m168;
            }
            m171 = m169;
        }
        u64 r9 = Fn_CastEntity714480(m171, m154);
        if (r9 == 0) {
            u64 v76 = self->mUnk20;
            u64 v77 = At<u64>((void*)v76, 0xF0);
            u64 v78 = (u64)(s32)At<u32>((void*)v76, 0xE8);
            u64 m185;
            if ((u32)v78 == 0) {
                u64 t85 = (u64)(v77 + (v78 << 2));
                u64 m174;
                if ((u8*)v77 == (u8*)t85) {
                    m174 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v79 = At<u64>((void*)v76, 0xB0);
                    u64 t86 = (u64)(v77 - v77);
                    u64 t87 = (u64)(v79 + t86);
                    m174 = t87;
                }
                m185 = m174;
            } else {
                u64 t88 = (u64)(v78 << 2);
                u64 m178;
                u64 l21 = v77;
                u64 l22 = t88;
                for (;;) {
                    u32 v80 = At<u32>((void*)l21, 0x0);
                    if (v80 == 0xE860F513u) {
                        u64 t89 = (u64)(v77 + (v78 << 2));
                        if ((u8*)l21 == (u8*)t89) {
                            m178 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v81 = At<u64>((void*)v76, 0xB0);
                            u64 t90 = (u64)(l21 - v77);
                            u64 t91 = (u64)(v81 + t90);
                            m178 = t91;
                            break;
                        }
                    } else {
                        u64 t92 = (u64)(l22 - 0x4ull);
                        if (l22 != 0x4ull) {
                            u64 nl21 = (u64)((u64)l21 + 0x4);
                            u64 nl22 = t92;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        } else {
                            m178 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m185 = m178;
            }
            u32 v82 = At<u32>((void*)m185, 0x0);
            if (!((u32)(v82 + 0x1u) == 0)) {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100F8E764;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                new ((frame + 0x38)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v82, (frame + 0x0)));
                u64 v83 = At<u64>(frame, 0x38);
                u64 v84 = self->mUnk88;
                if ((u8*)v84 != (u8*)v83) {
                    self->mUnk88 = v83;
                    if (!(v84 == 0)) {
                        u64 v85 = At<u64>((void*)v84, 0x0);
                        u64 v86 = At<u64>((void*)v85, 0x8);
                        ((void (*)(u64))v86)(v84);
                    }
                }
            }
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F8E690;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_OwnerA96B0C_Apply(r9, (frame + 0x0));
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F8E74C;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_71009406B8(r9, (frame + 0x0));
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F8E758;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_7100F7AAF8(r9, (frame + 0x0));
        }
    } else {
        u64 v87 = self->mUnk20;
        u64 v88 = At<u64>((void*)v87, 0xF0);
        u64 v89 = (u64)(s32)At<u32>((void*)v87, 0xE8);
        u64 m204;
        if ((u32)v89 == 0) {
            u64 t93 = (u64)(v88 + (v89 << 2));
            u64 m193;
            if ((u8*)v88 == (u8*)t93) {
                m193 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v90 = At<u64>((void*)v87, 0xB0);
                u64 t94 = (u64)(v88 - v88);
                u64 t95 = (u64)(v90 + t94);
                m193 = t95;
            }
            m204 = m193;
        } else {
            u64 t96 = (u64)(v89 << 2);
            u64 m197;
            u64 l23 = v88;
            u64 l24 = t96;
            for (;;) {
                u32 v91 = At<u32>((void*)l23, 0x0);
                if (v91 == 0xE860F513u) {
                    u64 t97 = (u64)(v88 + (v89 << 2));
                    if ((u8*)l23 == (u8*)t97) {
                        m197 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v92 = At<u64>((void*)v87, 0xB0);
                        u64 t98 = (u64)(l23 - v88);
                        u64 t99 = (u64)(v92 + t98);
                        m197 = t99;
                        break;
                    }
                } else {
                    u64 t100 = (u64)(l24 - 0x4ull);
                    if (l24 != 0x4ull) {
                        u64 nl23 = (u64)((u64)l23 + 0x4);
                        u64 nl24 = t100;
                        l23 = nl23;
                        l24 = nl24;
                        continue;
                    } else {
                        m197 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m204 = m197;
        }
        u32 v93 = At<u32>((void*)m204, 0x0);
        if (!((u32)(v93 + 0x1u) == 0)) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F8E764;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            new ((frame + 0x38)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v93, (frame + 0x0)));
            u64 v94 = At<u64>(frame, 0x38);
            u64 v95 = self->mUnk88;
            if ((u8*)v95 != (u8*)v94) {
                self->mUnk88 = v94;
                if (!(v95 == 0)) {
                    u64 v96 = At<u64>((void*)v95, 0x0);
                    u64 v97 = At<u64>((void*)v96, 0x8);
                    ((void (*)(u64))v97)(v95);
                }
            }
        }
    }
    u64 v98 = At<u64>((void*)v6, 0xF0);
    u64 v99 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m221;
    if ((u32)v99 == 0) {
        u64 t101 = (u64)(v98 + (v99 << 2));
        u64 m212;
        if ((u8*)v98 == (u8*)t101) {
            m212 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v100 = At<u64>((void*)v6, 0xB0);
            u64 t102 = (u64)(v98 - v98);
            u64 t103 = (u64)(v100 + t102);
            m212 = t103;
        }
        m221 = m212;
    } else {
        u64 t104 = (u64)(v99 << 2);
        u64 m215;
        u64 l25 = v98;
        u64 l26 = t104;
        for (;;) {
            u32 v101 = At<u32>((void*)l25, 0x0);
            if (v101 == 0x4A8D8E14u) {
                u64 t105 = (u64)(v98 + (v99 << 2));
                if ((u8*)l25 == (u8*)t105) {
                    m215 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v102 = At<u64>((void*)v6, 0xB0);
                    u64 t106 = (u64)(l25 - v98);
                    u64 t107 = (u64)(v102 + t106);
                    m215 = t107;
                    break;
                }
            } else {
                u64 t108 = (u64)(l26 - 0x4ull);
                if (l26 != 0x4ull) {
                    u64 nl25 = (u64)((u64)l25 + 0x4);
                    u64 nl26 = t108;
                    l25 = nl25;
                    l26 = nl26;
                    continue;
                } else {
                    m215 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m221 = m215;
    }
    u32 v103 = At<u32>((void*)m221, 0x0);
    if (!((u32)(v103 + 0x1u) == 0)) {
        u64 t109 = (u64)((u64)v103 & 0x1FFFFull);
        u64 t110 = (u64)((Stride<16>*)(u64)a1 + t109);
        u64 t111 = (u64)((u8*)t110) + 0x570160ull;
        u64 v104 = At<u64>((void*)t111, 0x0);
        if (!(v104 == 0)) {
            u32 v105 = At<u32>((void*)v104, 0x18);
            if (!(v105 != v103)) {
                u32 v106 = (u32)At<u8>((void*)v104, 0x1C);
                u32 t112 = (u32)(v106 & 0x6u);
                if (!(t112 != 0x2u)) {
                    u64 v107 = At<u64>((void*)v104, 0x0);
                    u64 v108 = At<u64>((void*)v107, 0x10);
                    u64 r17 = ((u64 (*)(u64, u64, u64))v108)(v104, JUNK_X(1), JUNK_X(2));
                    if (!((u32)r17 != 0x4A8D8E14u)) {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100C1915C;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_710061D518(v104, (frame + 0x0));
                    }
                }
            }
        }
    }
    u64 v109 = At<u64>((void*)v6, 0xF0);
    u64 v110 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m244;
    if ((u32)v110 == 0) {
        u64 t113 = (u64)(v109 + (v110 << 2));
        u64 m235;
        if ((u8*)v109 == (u8*)t113) {
            m235 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v111 = At<u64>((void*)v6, 0xB0);
            u64 t114 = (u64)(v109 - v109);
            u64 t115 = (u64)(v111 + t114);
            m235 = t115;
        }
        m244 = m235;
    } else {
        u64 t116 = (u64)(v110 << 2);
        u64 m238;
        u64 l27 = v109;
        u64 l28 = t116;
        for (;;) {
            u32 v112 = At<u32>((void*)l27, 0x0);
            if (v112 == 0xDB0310B9u) {
                u64 t117 = (u64)(v109 + (v110 << 2));
                if ((u8*)l27 == (u8*)t117) {
                    m238 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v113 = At<u64>((void*)v6, 0xB0);
                    u64 t118 = (u64)(l27 - v109);
                    u64 t119 = (u64)(v113 + t118);
                    m238 = t119;
                    break;
                }
            } else {
                u64 t120 = (u64)(l28 - 0x4ull);
                if (l28 != 0x4ull) {
                    u64 nl27 = (u64)((u64)l27 + 0x4);
                    u64 nl28 = t120;
                    l27 = nl27;
                    l28 = nl28;
                    continue;
                } else {
                    m238 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m244 = m238;
    }
    u32 v114 = At<u32>((void*)m244, 0x0);
    if (!((u32)(v114 + 0x1u) == 0)) {
        u64 t121 = (u64)((u64)v114 & 0x1FFFFull);
        u64 t122 = (u64)((Stride<16>*)(u64)a1 + t121);
        u64 t123 = (u64)((u8*)t122) + 0x570160ull;
        u64 v115 = At<u64>((void*)t123, 0x0);
        if (!(v115 == 0)) {
            u32 v116 = At<u32>((void*)v115, 0x18);
            if (!(v116 != v114)) {
                u32 v117 = (u32)At<u8>((void*)v115, 0x1C);
                u32 t124 = (u32)(v117 & 0x6u);
                if (!(t124 != 0x2u)) {
                    u64 v118 = At<u64>((void*)v115, 0x0);
                    u64 v119 = At<u64>((void*)v118, 0x10);
                    u64 r19 = ((u64 (*)(u64, u64, u64))v119)(v115, JUNK_X(1), JUNK_X(2));
                    if (!((u32)r19 != 0xDB0310B9u)) {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100F8E8FC;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_71005F58B4(v115, (frame + 0x0), 0x3);
                    }
                }
            }
        }
    }
    u32 v120 = self->mUnkAC;
    if (!((u32)(v120 + 0x1u) == 0)) {
        u64 t125 = (u64)((u64)v120 & 0x1FFFFull);
        u64 t126 = (u64)((Stride<16>*)(u64)a1 + t125);
        u64 t127 = (u64)((u8*)t126) + 0x570160ull;
        u64 v121 = At<u64>((void*)t127, 0x0);
        if (!(v121 == 0)) {
            u32 v122 = At<u32>((void*)v121, 0x18);
            if (!(v122 != v120)) {
                u32 v123 = (u32)At<u8>((void*)v121, 0x1C);
                u32 t128 = (u32)(v123 & 0x6u);
                if (!(t128 != 0x2u)) {
                    u64 v124 = At<u64>((void*)v121, 0x0);
                    u64 v125 = At<u64>((void*)v124, 0x10);
                    u64 r21 = ((u64 (*)(u64, u64, u64))v125)(v121, JUNK_X(1), JUNK_X(2));
                    if (!((u32)r21 != 0x2C9D30Bu)) {
                        At<void*>((void*)v121, 0x120) = self;
                        At<void*>((void*)v121, 0x128) = G_7100F8E960;
                        At<u64>((void*)v121, 0x130) = 0x0;
                        At<u64>((void*)v121, 0x138) = 0x0;
                    }
                }
            }
        }
    }
    u32 v126 = G_710190823C;
    u64 r22 = Fn_71001CCA10(self, a1, (u64)v126, (u8*)self + 0x4B8);
    u64 v127 = self->mUnk90;
    u64 m275;
    void* m277;
    if (v127 != 0) {
        u64 m268;
        u64 l29 = v127;
        for (;;) {
            u64 v128 = At<u64>((void*)l29, 0x18);
            u64 v129 = At<u64>((void*)l29, 0x20);
            u64 v130 = At<u64>((void*)l29, 0x28);
            u64 t129 = (u64)(v128 + (u64)((s64)v130 >> 1));
            u64 m262;
            if ((((u32)v130 >> 0) & 1) == 0) {
                m262 = v129;
            } else {
                u64 v131 = At<u64>((void*)t129, 0x0);
                u64 t130 = (u64)((u8*)v131) + v129;
                u64 v132 = At<u64>((void*)t130, 0x0);
                m262 = v132;
            }
            u64 v133 = At<u64>((void*)l29, 0x10);
            u64 r23 = ((u64 (*)(u64, void*, void*))m262)(t129, (u8*)a1 + 0x38, (u8*)self + 0x4B8);
            if (v133 == 0) {
                m268 = r23;
                break;
            } else {
                l29 = v133;
                continue;
            }
        }
        m275 = m268;
        m277 = a1;
    } else {
        m275 = r22;
        m277 = a1;
    }
    u64 v134 = self->mUnk118;
    u64 m299;
    if (v134 == 0) {
        m299 = m275;
    } else {
        u64 v135 = (u64)(s32)At<u32>((void*)v134, 0x0);
        u64 m291;
        if ((u32)v135 == 0) {
            m291 = m275;
        } else {
            u64 v136 = At<u64>((void*)v134, 0x8);
            u64 t131 = (u64)(v135 << 4);
            u64 m284;
            u64 l30 = m275;
            u64 l31 = v136;
            u64 l32 = t131;
            for (;;) {
                u64 v137 = At<u64>((void*)l31, 0x0);
                u64 v138 = self->mUnk20;
                u64 v139 = At<u64>((void*)v137, 0x0);
                u64 v140 = At<u64>((void*)v139, 0x18);
                u64 r24 = ((u64 (*)(u64, void*, void*, u64))v140)(v137, m277, self, v138);
                u64 t132 = (u64)(l32 - 0x10ull);
                if (l32 != 0x10ull) {
                    u64 nl30 = r24;
                    u64 nl31 = (u64)((u64)l31 + 0x10);
                    u64 nl32 = t132;
                    l30 = nl30;
                    l31 = nl31;
                    l32 = nl32;
                    continue;
                } else {
                    m284 = r24;
                    break;
                }
            }
            m291 = m284;
        }
        m299 = m291;
    }
    u64 v141 = (u64)(s32)self->mUnkE8;
    u64 m306;
    if ((u32)v141 == 0) {
        m306 = m299;
    } else {
        u64 v142 = self->mUnkF0;
        u64 t133 = (u64)(v141 << 4);
        u64 m304;
        u64 l33 = m299;
        u64 l34 = v142;
        u64 l35 = t133;
        for (;;) {
            u64 v143 = At<u64>((void*)l34, 0x0);
            u64 m303;
            if (v143 == 0) {
                m303 = v143;
            } else {
                u64 v144 = At<u64>((void*)v143, 0x0);
                u64 v145 = self->mUnk20;
                u64 v146 = At<u64>((void*)v144, 0x18);
                u64 r25 = ((u64 (*)(u64, void*, void*, u64))v146)(v143, m277, self, v145);
                m303 = r25;
            }
            u64 t134 = (u64)(l35 - 0x10ull);
            if (l35 != 0x10ull) {
                u64 nl33 = m303;
                u64 nl34 = (u64)((u64)l34 + 0x10);
                u64 nl35 = t134;
                l33 = nl33;
                l34 = nl34;
                l35 = nl35;
                continue;
            } else {
                m304 = m303;
                break;
            }
        }
        m306 = m304;
    }
    return m306;
}
