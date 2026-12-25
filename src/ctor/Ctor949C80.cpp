// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_710040AEF0[] __asm__("g_710040AEF0");
extern u8 G_71006F2104[] __asm__("g_71006F2104");
extern u8 G_7100BDB848[] __asm__("g_7100BDB848");
extern u8 G_7100BDBA28[] __asm__("g_7100BDBA28");
extern u8 G_7100BDBAB0[] __asm__("g_7100BDBAB0");
extern u8 G_7100BDBB14[] __asm__("g_7100BDBB14");
extern u8 G_7100F26A30[] __asm__("g_7100F26A30");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C1878[] __asm__("g_71017C1878");
extern u8 G_71017C32C8[] __asm__("g_71017C32C8");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_710094A3FC(u64, u64) __asm__("Fn_710094A3FC");
void Fn_710094A444(u64, void*) __asm__("Fn_710094A444");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj949C80 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x1184];
    u64 mUnk1230;  // 0x1230
    u64 mUnk1238;  // 0x1238
    u8 mPad1240[0x4];
    u32 mUnk1244;  // 0x1244
};

void Init949C80(Obj949C80* self, u64 a1, f32 f0);

// 0x7100949C80
void Init949C80(Obj949C80* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // warm 1
        u64 m5;  // warm 1
        f32 l0 = f0;  // warm 1
        u64 l1 = (u64)(u64)self;  // warm 1
        u64 l2 = v2;  // warm 1
        u64 l3 = (u64)v1;  // warm 1
        u64 l4 = v2;  // warm 1
        for (;;) {  // warm 1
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
        m10 = m5;  // warm 1
    } else {
        m10 = a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m21;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)&((f32*)(v7))[v8];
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
            if (v10 == 0xE860F513u) {
                u64 t5 = (u64)(v7 + (v8 << 2));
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
            if (v16 == 0xBCA078F7u) {
                u64 t13 = (u64)(v13 + (v14 << 2));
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
    u64 m45;
    u64 m43;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v18);
    if (!ent0) {
        m43 = m10;
    } else {
        u64 m41;
        u64 m39;
        u64 v19 = (u64)ent0;
        u64 v22 = At<u64>((void*)v19, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, u64))v23)(v19, m10);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        if (!((u32)r1 != 0xBCA078F7u)) {
            u32 v24 = At<u32>((void*)v19, 0x18);
            self->mUnk1244 = v24;
        }
        m39 = y1;
        m41 = m39;
        m43 = m41;
    }
    m45 = m43;
    u64 v25 = At<u64>((void*)v6, 0xF0);
    u64 v26 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m55;
    if ((u32)v26 == 0) {
        u64 t21 = (u64)&((f32*)(v25))[v26];
        u64 m46;
        if ((u8*)v25 == (u8*)t21) {
            m46 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v27 = At<u64>((void*)v6, 0xB0);
            u64 t22 = (u64)(v25 - v25);
            u64 t23 = (u64)(v27 + t22);
            m46 = t23;
        }
        m55 = m46;
    } else {
        u64 t24 = (u64)(v26 << 2);
        u64 m49;
        u64 l9 = v25;
        u64 l10 = t24;
        for (;;) {
            u32 v28 = At<u32>((void*)l9, 0x0);
            if (v28 == 0x8F6C4769u) {
                u64 t25 = (u64)(v25 + (v26 << 2));
                if ((u8*)l9 == (u8*)t25) {
                    m49 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v29 = At<u64>((void*)v6, 0xB0);
                    u64 t26 = (u64)(l9 - v25);
                    u64 t27 = (u64)(v29 + t26);
                    m49 = t27;
                    break;
                }
            } else {
                u64 t28 = (u64)(l10 - 0x4ull);
                if (l10 != 0x4ull) {
                    u64 nl9 = (u64)((u64)l9 + 0x4);
                    u64 nl10 = t28;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m49 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m55 = m49;
    }
    u32 v30 = At<u32>((void*)m55, 0x0);
    u64 m72;
    u64 m70;
    EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v30);
    if (!ent1) {
        m70 = m45;
    } else {
        u64 m68;
        u64 m66;
        u64 v31 = (u64)ent1;
        u64 v34 = At<u64>((void*)v31, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x10);
        Pair2 p2 = ((Pair2 (*)(u64, u64))v35)(v31, m45);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        u64 m64;
        if ((u32)r2 != 0x8F6C4769u) {
            m64 = y2;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100BDB848;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Pair2 p3 = Fn_IdCallbackOwner40DB38_Add(v31, (frame + 0x0), 0x1);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            m64 = y3;
        }
        m66 = m64;
        m68 = m66;
        m70 = m68;
    }
    m72 = m70;
    u32 v36 = self->mUnkA8;
    u64 m90;
    u64 m87;
    EntityBase* ent2 = FindLiveEntityRare((EntityWorld*)a1, v36);
    if (!ent2) {
        m87 = m72;
    } else {
        u64 m84;
        u64 m81;
        u64 v37 = (u64)ent2;
        u64 v40 = At<u64>((void*)v37, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x10);
        Pair2 p4 = ((Pair2 (*)(u64, u64))v41)(v37, m72);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        u64 m78;
        if ((u32)r4 != 0xE860F513u) {
            m78 = y4;
        } else {
            Pair2 p5 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            At<void*>((void*)r5, 0x0) = G_71017C1878;
            At<u64>((void*)r5, 0x8) = 0x0;
            At<u64>((void*)r5, 0x10) = 0x0;
            At<void*>((void*)r5, 0x18) = self;
            At<void*>((void*)r5, 0x20) = G_710040AEF0;
            At<u64>((void*)r5, 0x28) = 0x0;
            At<u64>((void*)r5, 0x30) = 0x0;
            At<void*>((void*)r5, 0x38) = (u8*)v37 + 0x8B0;
            u64 v42 = At<u64>((void*)v37, 0x8B8);
            At<u64>((void*)r5, 0x8) = v42;
            At<u64>((void*)r5, 0x10) = 0x0;
            if (v42 != 0) {
                At<u64>((void*)v42, 0x10) = r5;
            }
            u64 v43 = At<u64>((void*)v37, 0x8C0);
            At<void*>((void*)v37, 0x8C0) = (u8*)v43 + 0x1;
            u64 v44 = At<u64>((void*)v37, 0x8B0);
            if (!(v44 != 0)) {
                At<u64>((void*)v37, 0x8B0) = r5;
            }
            u64 v45 = At<u64>((void*)v37, 0x8B8);
            if (!((u8*)v45 != (u8*)v42)) {
                At<u64>((void*)v37, 0x8B8) = r5;
            }
            u64 v46 = self->mUnk1230;
            u64 m76;
            if ((u8*)v46 != (u8*)r5) {
                self->mUnk1230 = r5;
                u64 m74;
                if (v46 == 0) {
                    m74 = y5;
                } else {
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x8);
                    Pair2 p6 = ((Pair2 (*)(u64))v48)(v46);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m74 = y6;
                }
                m76 = m74;
            } else {
                m76 = y5;
            }
            m78 = m76;
        }
        m81 = m78;
        m84 = m81;
        m87 = m84;
    }
    m90 = m87;
    u64 v49 = At<u64>((void*)v6, 0xF0);
    u64 v50 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m101;
    if ((u32)v50 == 0) {
        u64 t37 = (u64)(v49 + (v50 << 2));
        u64 m92;
        if ((u8*)v49 == (u8*)t37) {
            m92 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v51 = At<u64>((void*)v6, 0xB0);
            u64 t38 = (u64)(v49 - v49);
            u64 t39 = (u64)(v51 + t38);
            m92 = t39;
        }
        m101 = m92;
    } else {
        u64 t40 = (u64)(v50 << 2);
        u64 m95;
        u64 l11 = v49;
        u64 l12 = t40;
        for (;;) {
            u32 v52 = At<u32>((void*)l11, 0x0);
            if (v52 == 0x91E6BDC4u) {
                u64 t41 = (u64)(v49 + (v50 << 2));
                if ((u8*)l11 == (u8*)t41) {
                    m95 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v53 = At<u64>((void*)v6, 0xB0);
                    u64 t42 = (u64)(l11 - v49);
                    u64 t43 = (u64)(v53 + t42);
                    m95 = t43;
                    break;
                }
            } else {
                u64 t44 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = t44;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m95 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m101 = m95;
    }
    u32 v54 = At<u32>((void*)m101, 0x0);
    u64 m122;
    u64 m119;
    EntityBase* ent3 = FindLiveEntityRare((EntityWorld*)a1, v54);
    if (!ent3) {
        m119 = m90;
    } else {
        u64 m116;
        u64 m113;
        u64 v55 = (u64)ent3;
        u64 v58 = At<u64>((void*)v55, 0x0);
        u64 v59 = At<u64>((void*)v58, 0x10);
        Pair2 p7 = ((Pair2 (*)(u64, u64))v59)(v55, m90);
        u64 r7 = p7.x;
        u64 y7 = p7.y;
        u64 m110;
        if ((u32)r7 != 0x91E6BDC4u) {
            m110 = y7;
        } else {
            Pair2 p8 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            At<void*>((void*)r8, 0x0) = G_71017C32C8;
            At<u64>((void*)r8, 0x8) = 0x0;
            At<u64>((void*)r8, 0x10) = 0x0;
            At<void*>((void*)r8, 0x18) = self;
            At<void*>((void*)r8, 0x20) = G_7100BDBA28;
            At<u64>((void*)r8, 0x28) = 0x0;
            At<u64>((void*)r8, 0x30) = 0x0;
            At<void*>((void*)r8, 0x38) = (u8*)v55 + 0x98;
            u64 v60 = At<u64>((void*)v55, 0xA0);
            if (v60 != 0) {
                At<u64>((void*)r8, 0x8) = v60;
                At<u64>((void*)r8, 0x10) = 0x0;
                At<u64>((void*)v60, 0x10) = r8;
            } else {
                At<u64>((void*)r8, 0x8) = 0x0;
                At<u64>((void*)r8, 0x10) = 0x0;
            }
            u64 v61 = At<u64>((void*)v55, 0xA8);
            At<void*>((void*)v55, 0xA8) = (u8*)v61 + 0x1;
            u64 v62 = At<u64>((void*)v55, 0x98);
            if (!(v62 != 0)) {
                At<u64>((void*)v55, 0x98) = r8;
            }
            u64 v63 = At<u64>((void*)v55, 0xA0);
            if (!((u8*)v63 != (u8*)v60)) {
                At<u64>((void*)v55, 0xA0) = r8;
            }
            u64 v64 = self->mUnk1238;
            u64 m108;
            if ((u8*)v64 != (u8*)r8) {
                self->mUnk1238 = r8;
                u64 m106;
                if (v64 == 0) {
                    m106 = y8;
                } else {
                    u64 v65 = At<u64>((void*)v64, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x8);
                    Pair2 p9 = ((Pair2 (*)(u64))v66)(v64);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m106 = y9;
                }
                m108 = m106;
            } else {
                m108 = y8;
            }
            m110 = m108;
        }
        m113 = m110;
        m116 = m113;
        m119 = m116;
    }
    m122 = m119;
    u64 v67 = At<u64>((void*)v6, 0xF0);
    u64 v68 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m133;
    if ((u32)v68 == 0) {
        u64 t49 = (u64)(v67 + (v68 << 2));
        u64 m124;
        if ((u8*)v67 == (u8*)t49) {
            m124 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v69 = At<u64>((void*)v6, 0xB0);
            u64 t50 = (u64)(v67 - v67);
            u64 t51 = (u64)(v69 + t50);
            m124 = t51;
        }
        m133 = m124;
    } else {
        u64 t52 = (u64)(v68 << 2);
        u64 m127;
        u64 l13 = v67;
        u64 l14 = t52;
        for (;;) {
            u32 v70 = At<u32>((void*)l13, 0x0);
            if (v70 == 0x7DB10F4Cu) {
                u64 t53 = (u64)(v67 + (v68 << 2));
                if ((u8*)l13 == (u8*)t53) {
                    m127 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v71 = At<u64>((void*)v6, 0xB0);
                    u64 t54 = (u64)(l13 - v67);
                    u64 t55 = (u64)(v71 + t54);
                    m127 = t55;
                    break;
                }
            } else {
                u64 t56 = (u64)(l14 - 0x4ull);
                if (l14 != 0x4ull) {
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    u64 nl14 = t56;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    m127 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m133 = m127;
    }
    u32 v72 = At<u32>((void*)m133, 0x0);
    u64 m150;
    u64 m148;
    EntityBase* ent4 = FindLiveEntityRare((EntityWorld*)a1, v72);
    if (!ent4) {
        m148 = m122;
    } else {
        u64 m146;
        u64 m144;
        u64 v73 = (u64)ent4;
        u64 v76 = At<u64>((void*)v73, 0x0);
        u64 v77 = At<u64>((void*)v76, 0x10);
        Pair2 p10 = ((Pair2 (*)(u64, u64))v77)(v73, m122);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        u64 m142;
        if ((u32)r10 != 0x7DB10F4Cu) {
            m142 = y10;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71006F2104;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Pair2 p11 = Fn_71003AFF20(v73, (frame + 0x0));
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            m142 = y11;
        }
        m144 = m142;
        m146 = m144;
        m148 = m146;
    }
    m150 = m148;
    u32 v78 = self->mUnk1244;
    EntityBase* ent5 = FindTypedEntityOnce((EntityWorld*)a1, v78, 0xBCA078F7u);
    if (ent5) {
        u64 v79 = (u64)ent5;
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100F26A30;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v79 + 0x348, 0x4E2F, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100BDBAB0;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v79 + 0x348, 0x4E7C, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100BDBAB0;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v79 + 0x348, 0x4E7D, (frame + 0x30)));
    }
    u64 v84 = At<u64>((void*)v6, 0xF0);
    u64 v85 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m169;
    if ((u32)v85 == 0) {
        u64 t65 = (u64)(v84 + (v85 << 2));
        u64 m160;
        if ((u8*)v84 == (u8*)t65) {
            m160 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v86 = At<u64>((void*)v6, 0xB0);
            u64 t66 = (u64)(v84 - v84);
            u64 t67 = (u64)(v86 + t66);
            m160 = t67;
        }
        m169 = m160;
    } else {
        u64 t68 = (u64)(v85 << 2);
        u64 m163;
        u64 l15 = v84;
        u64 l16 = t68;
        for (;;) {
            u32 v87 = At<u32>((void*)l15, 0x0);
            if (v87 == 0xC062FD1Au) {
                u64 t69 = (u64)(v84 + (v85 << 2));
                if ((u8*)l15 == (u8*)t69) {
                    m163 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v88 = At<u64>((void*)v6, 0xB0);
                    u64 t70 = (u64)(l15 - v84);
                    u64 t71 = (u64)(v88 + t70);
                    m163 = t71;
                    break;
                }
            } else {
                u64 t72 = (u64)(l16 - 0x4ull);
                if (l16 != 0x4ull) {
                    u64 nl15 = (u64)((u64)l15 + 0x4);
                    u64 nl16 = t72;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m163 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m169 = m163;
    }
    u32 v89 = At<u32>((void*)m169, 0x0);
    if ((u32)(v89 + 0x1u) != 0) {
        u64 t73 = (u64)((u64)v89 & 0x1FFFFull);
        u64 t74 = (u64)((Stride<16>*)(u64)a1 + t73);
        u64 t75 = (u64)((u8*)t74) + 0x570160ull;
        u64 v90 = At<u64>((void*)t75, 0x0);
        u64 m176;
        if (v90 == 0) {
            m176 = 0x0;
        } else {
            u32 v91 = At<u32>((void*)v90, 0x18);
            u64 m174;
            if (v91 != v89) {
                m174 = 0x0;
            } else {
                u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                u32 t76 = (u32)(v92 & 0x6u);
                u64 m173;
                if (t76 != 0x2u) {
                    m173 = 0x0;
                } else {
                    m173 = v90;
                }
                m174 = m173;
            }
            m176 = m174;
        }
        u64 r16 = Fn_710094A3FC(m176, JUNK_X(1));
        if (!(r16 == 0)) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100BDBB14;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_710094A444(r16, (frame + 0x0));
        }
    }
}
