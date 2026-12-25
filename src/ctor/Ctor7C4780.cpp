// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C10AB8[] __asm__("g_7100C10AB8");
extern u8 G_7100C10EA4[] __asm__("g_7100C10EA4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Pair2 Fn_71007C4DF0(u64, u64) __asm__("Fn_71007C4DF0");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj7C4780 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x15C];
    f32 mUnk220;  // 0x220
};

void Init7C4780(Obj7C4780* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71007C4780
void Init7C4780(Obj7C4780* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    f32 m18;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    f32 m25;
    u64 m26;
    u64 m31;
    u64 m27;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 m9;
        u64 m10;
        u64 m15;
        u64 m11;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        u64 l6 = (u64)v1;
        u64 l7 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m7;
            u64 m8;
            u64 m2;
            f32 m0;
            u64 m1;
            u64 m4;
            u64 m5;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // warm 300
                u64 v4 = At<u64>((void*)v0, 0x58);  // warm 300
                u32 v5 = At<u32>((void*)v0, 0x50);  // warm 300
                m7 = (u64)v5;  // warm 300
                m8 = v4;  // warm 300
                m2 = r0;  // warm 300
                m0 = 0.0f;  // warm 300
                m1 = r0;  // warm 300
                m4 = 0x0;  // warm 300
                m5 = 0x0;  // warm 300
                m6 = 0x0;  // warm 300
            } else {
                m7 = l6;
                m8 = l7;
                m2 = (u64)((u64)l2 + 0x30);
                m0 = l0;
                m1 = l1;
                m4 = l3;
                m5 = l4;
                m6 = l5;
            }
            u64 t0 = (u64)(m8 + (u64)(s64)(s32)(u32)m7 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                m9 = m0;
                m10 = m1;
                m15 = m6;
                m11 = m2;
                break;
            } else {
                f32 nl0 = m0;
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m4;
                u64 nl4 = m5;
                u64 nl5 = m6;
                u64 nl6 = m7;
                u64 nl7 = m8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m18 = m9;
        m19 = 0.0f;
        m20 = 0.0f;
        m21 = 0.0f;
        m22 = 0.0f;
        m23 = 0.0f;
        m24 = 0.0f;
        m25 = 0.0f;
        m26 = m10;
        m31 = m15;
        m27 = m11;
    } else {
        m18 = f0;
        m19 = f1;
        m20 = f2;
        m21 = f3;
        m22 = f4;
        m23 = f5;
        m24 = f6;
        m25 = f7;
        m26 = (u64)(u64)self;
        m31 = 0x0;
        m27 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m45;
    u64 m53;
    if ((u32)v8 == 0) {
        m45 = v7;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v8 << 2);
        u64 l8 = v7;
        u64 l9 = t1;
        for (;;) {
            u32 v9 = At<u32>((void*)l8, 0x0);
            if (v9 == 0xBCA078F7u) {
                m45 = l8;
                goto tail0;
            } else {
                u64 t2 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t2;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
        m53 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v7))[v8];
        u64 m50;
        if (m45 == t3) {
            m50 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v10 = At<u64>((void*)v6, 0xB0);
            u64 t4 = (u64)(m45 - v7);
            u64 t5 = (u64)(v10 + t4);
            m50 = t5;
        }
        m53 = m50;
    }
    tail1:;
    u32 v11 = At<u32>((void*)m53, 0x0);
    self->mUnkB0 = v11;
    u64 v12 = At<u64>((void*)v6, 0xF0);
    u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u32 t6 = (u32)(((u32)(v11 + 0x1u) != 0) ? 1 : 0);
    u64 m62;
    u64 m71;
    if ((u32)v13 == 0) {
        m62 = v12;
        goto tail2;
    }
    {
        u64 t7 = (u64)(v13 << 2);
        u64 l10 = v12;
        u64 l11 = t7;
        for (;;) {
            u32 v14 = At<u32>((void*)l10, 0x0);
            if (v14 == 0xD0368513u) {
                m62 = l10;
                goto tail2;
            } else {
                u64 t8 = (u64)(l11 - 0x4ull);
                if (l11 != 0x4ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = t8;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        m71 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t9 = (u64)&((f32*)(v12))[v13];
        u64 m68;
        if (m62 == t9) {
            m68 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v15 = At<u64>((void*)v6, 0xB0);
            u64 t10 = (u64)(m62 - v12);
            u64 t11 = (u64)(v15 + t10);
            m68 = t11;
        }
        m71 = m68;
    }
    tail3:;
    u32 v16 = At<u32>((void*)m71, 0x0);
    self->mUnkB8 = v16;
    u32 m76;
    if ((u32)(v16 + 0x1u) == 0) {
        m76 = 0x0;
    } else {
        m76 = t6;
    }
    u64 v17 = At<u64>((void*)v6, 0xF0);
    u64 v18 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m80;
    u64 m89;
    if ((u32)v18 == 0) {
        m80 = v17;
        goto tail4;
    }
    {
        u64 t12 = (u64)(v18 << 2);
        u64 l12 = v17;
        u64 l13 = t12;
        for (;;) {
            u32 v19 = At<u32>((void*)l12, 0x0);
            if (v19 == 0x2095A979u) {
                m80 = l12;
                goto tail4;
            } else {
                u64 t13 = (u64)(l13 - 0x4ull);
                if (l13 != 0x4ull) {
                    u64 nl12 = (u64)((u64)l12 + 0x4);
                    u64 nl13 = t13;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    break;
                }
            }
        }
        m89 = (u64)(u64)G_71013CE3C0;
        goto tail5;
    }
    tail4:;
    {
        u64 t14 = (u64)(v17 + (v18 << 2));
        u64 m86;
        if (m80 == t14) {
            m86 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v20 = At<u64>((void*)v6, 0xB0);
            u64 t15 = (u64)(m80 - v17);
            u64 t16 = (u64)(v20 + t15);
            m86 = t16;
        }
        m89 = m86;
    }
    tail5:;
    u32 v21 = At<u32>((void*)m89, 0x0);
    self->mUnkC0 = v21;
    u32 t17 = (u32)(((u32)(v21 + 0x1u) == 0) ? 0x0u : m76);
    if (((t17 >> 0) & 1) == 0) {
        { (void)(Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0)); return; }
    } else {
        u64 v22 = (u64)(s32)self->mUnkA0;
        u64 m112;
        u64 m121;
        u64 m132;
        u64 m113;
        if ((u32)v22 == 0) {
            m112 = m26;
            m121 = m31;
            m132 = v6;
            m113 = m27;
            goto tail6;
        } else {
            u64 v23 = self->mUnkA8;
            u64 t18 = (u64)(v23 + (v22 << 4));
            f32 l14 = m18;
            u64 l15 = m26;
            u64 l16 = v23;
            for (;;) {
                u64 v24 = At<u64>((void*)l16, 0x0);
                u64 v25 = At<u64>((void*)l16, 0x8);
                __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v26 = At<u64>((void*)v24, 0x0);
                u32 v27 = self->mUnk18;
                u64 v28 = At<u64>((void*)v26, 0x18);
                Pair2 p2 = ((Pair2 (*)(u64, void*, u64))v28)(v24, a1, (u64)v27);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    u64 r3 = Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
                    u32 m96;
                    u32 t24 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m96 = t24;
                    if ((s32)m96 > (s32)0x0u) {
                        { (void)(r3); return; }
                    } else {
                        u64 v29 = At<u64>((void*)v25, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x8);
                        { (void)(((u64 (*)(u64, u64))v30)(v25, v30)); return; }
                    }
                } else {
                    u32 m98;
                    u32 t28 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m98 = t28;
                    u64 m100;
                    u64 m101;
                    if ((s32)m98 <= (s32)0x0u) {
                        u64 v31 = At<u64>((void*)v25, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x8);
                        Pair2 p5 = ((Pair2 (*)(u64))v32)(v25);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m100 = r5;
                        m101 = y5;
                    } else {
                        m100 = r2;
                        m101 = y2;
                    }
                    if ((u64)((u64)l16 + 0x10) != t18) {
                        u64 nl15 = m100;
                        u64 nl16 = (u64)((u64)l16 + 0x10);
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        u64 v33 = self->mUnk20;
                        m112 = m100;
                        m121 = 0x0;
                        m132 = v33;
                        m113 = m101;
                        goto tail6;
                    }
                }
            }
        }
        tail6:;
        {
            At<u8>(frame, 0x10) = 0x0;
            At<void*>(frame, 0x8) = (u8*)self + 0xC8;
            At<u32>(frame, 0x18) = 0x228A335D;
            At<void*>(frame, 0x20) = (u8*)self + 0xB4;
            At<u32>(frame, 0x0) = 0x2C9D30B;
            At<u8>(frame, 0x28) = 0x0;
            u64 m153;
            u64 l17 = m112;
            u64 l18 = 0x2C9D30B;
            u64 l19 = m121;
            u64 l20 = 0x0;
            for (;;) {
                u64 t31 = (u64)((u64)(u64)((frame + 0x0)) + l20 * 0x18ull);
                u64 v34 = At<u64>((void*)t31, 0x8);
                u64 m146;
                u64 m151;
                if ((u32)l18 == 0) {
                    m146 = l17;
                    m151 = l19;
                } else {
                    u64 v35 = At<u64>((void*)m132, 0xF0);
                    u64 v36 = (u64)(s32)At<u32>((void*)m132, 0xE8);
                    u64 m137;
                    u64 m142;
                    u64 m136;
                    u64 m141;
                    u64 m138;
                    u64 m145;
                    if ((u32)v36 == 0) {
                        m137 = v35;
                        m136 = l17;
                        m138 = l19;
                        goto tail8;
                    }
                    {
                        u64 t32 = (u64)(v36 << 2);
                        u32 m134;
                        u64 m135;
                        u64 l21 = l17;
                        u64 l22 = v35;
                        u64 l23 = t32;
                        for (;;) {
                            u32 v37 = At<u32>((void*)l22, 0x0);
                            if (v37 == (u32)l18) {
                                m137 = l22;
                                m136 = (u64)v37;
                                m138 = l23;
                                goto tail8;
                            } else {
                                u64 t33 = (u64)(l23 - 0x4ull);
                                if (l23 != 0x4ull) {
                                    u64 nl21 = (u64)v37;
                                    u64 nl22 = (u64)((u64)l22 + 0x4);
                                    u64 nl23 = t33;
                                    l21 = nl21;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    m134 = v37;
                                    m135 = t33;
                                    break;
                                }
                            }
                        }
                        m142 = (u64)(u64)G_71013CE3C0;
                        m141 = (u64)m134;
                        m145 = m135;
                        goto tail9;
                    }
                    tail8:;
                    {
                        u64 t34 = (u64)(v35 + (v36 << 2));
                        u64 m139;
                        if (m137 == t34) {
                            m139 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 t35 = (u64)(m137 - v35);
                            u64 v38 = At<u64>((void*)m132, 0xB0);
                            u64 t36 = (u64)(v38 + t35);
                            m139 = t36;
                        }
                        m142 = m139;
                        m141 = m136;
                        m145 = m138;
                    }
                    tail9:;
                    u32 v39 = At<u32>((void*)m142, 0x0);
                    At<u32>((void*)v34, 0x0) = v39;
                    m146 = m141;
                    m151 = m145;
                }
                u64 t37 = (u64)((u64)(u64)((frame + 0x0)) + l20 * 0x18ull);
                u32 v40 = (u32)At<u8>((void*)t37, 0x10);
                if (v40 != 0) {
                    u32 v41 = At<u32>((void*)v34, 0x0);
                    if (((u32)(v41 + 0x1u) != 0) ? (u64)((u64)l20 + 0x1) != 0x2ull : 0) {
                        goto tail10;
                    } else {
                        m153 = m146;
                        break;
                    }
                } else {
                    if ((u64)((u64)l20 + 0x1) == 0x2ull) {
                        m153 = m146;
                        break;
                    } else {
                        goto tail10;
                    }
                }
                tail10:;
                {
                    u64 t38 = (u64)((u64)((u64)l20 + 0x1) * 0x18ull);
                    u64 t39 = (u64)((frame + 0x0)) + t38;
                    u32 v42 = At<u32>((void*)t39, 0x0);
                    u64 nl17 = m146;
                    u64 nl18 = (u64)v42;
                    u64 nl19 = m151;
                    u64 nl20 = (u64)((u64)l20 + 0x1);
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                }
            }
            u64 t40 = (u64)(a1) + 0x6F0268ull;
            u64 v43 = At<u64>((void*)t40, 0x0);
            u32 v44 = At<u32>((void*)v43, 0x4C);
            self->mUnkBC = v44;
            u64 m281;
            u64 m280;
            if ((u32)(v44 + 0x1u) == 0) {
                m281 = m113;
                m280 = m153;
            } else {
                u32 v45 = (u32)self->mUnk1C;
                u32 t41 = (u32)(v45 & 0xF8u);
                u64 m253;
                u64 m252;
                if (t41 != 0xD8u) {
                    m253 = m113;
                    m252 = m153;
                } else {
                    u64 m226;
                    u64 m225;
                    EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v44);
                    if (!ent0) {
                        m226 = m113;
                        m225 = m153;
                    } else {
                        u64 m199;
                        u64 m198;
                        u64 m172;
                        u64 m171;
                        u64 v46 = (u64)ent0;
                        u64 v49 = At<u64>((void*)v46, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x10);
                        Pair2 p6 = ((Pair2 (*)(u64))v50)(v46);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 m161;
                        u64 m160;
                        if ((u32)r6 != 0x5BA03233u) {
                            m161 = y6;
                            m160 = r6;
                        } else {
                            u32 v51 = self->mUnk18;
                            Pair2 p7 = Fn_71007C4DF0(v46, (u64)v51);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m161 = y7;
                            m160 = r7;
                        }
                        m172 = m161;
                        m171 = m160;
                        m199 = m172;
                        m198 = m171;
                        m226 = m199;
                        m225 = m198;
                    }
                    m253 = m226;
                    m252 = m225;
                }
                m281 = m253;
                m280 = m252;
            }
            u64 v52 = self->mUnk20;
            u64 v53 = self->mUnk30;
            u64 v54 = At<u64>((void*)v52, 0x90);
            f32 v55 = At<f32>((void*)v53, 0x4C);
            f32 v56 = At<f32>((void*)v53, 0x50);
            u32 v57 = At<u32>((void*)v54, 0x0);
            u32 t46 = (u32)(0x3039u + v57 * 0x41C64E6Du);
            At<u32>((void*)v54, 0x0) = t46;
            u32 t47 = (u32)(t46 & 0xFFFFFFFu);
            f32 t48 = (f32)(u32)t47;
            u64 v58 = self->mUnk20;
            f32 t49 = t48 * 3.725290298461914e-09f;
            f32 t50 = __builtin_elementwise_fma(t49, v56, 0.0f);
            f32 t51 = v55 + t50;
            self->mUnk220 = t51;
            u64 v59 = At<u64>((void*)v58, 0xF0);
            u64 v60 = (u64)(s32)At<u32>((void*)v58, 0xE8);
            u64 m303;
            u64 m310;
            if ((u32)v60 == 0) {
                m303 = v59;
                goto tail12;
            }
            {
                u64 t52 = (u64)(v60 << 2);
                u64 l24 = v59;
                u64 l25 = t52;
                for (;;) {
                    u32 v61 = At<u32>((void*)l24, 0x0);
                    if (v61 == 0x8F6C4769u) {
                        m303 = l24;
                        goto tail12;
                    } else {
                        u64 t53 = (u64)(l25 - 0x4ull);
                        if (l25 != 0x4ull) {
                            u64 nl24 = (u64)((u64)l24 + 0x4);
                            u64 nl25 = t53;
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m310 = (u64)(u64)G_71013CE3C0;
                goto tail13;
            }
            tail12:;
            {
                u64 t54 = (u64)&((f32*)(v59))[v60];
                u64 m306;
                if (m303 == t54) {
                    m306 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v62 = At<u64>((void*)v58, 0xB0);
                    u64 t55 = (u64)(m303 - v59);
                    u64 t56 = (u64)(v62 + t55);
                    m306 = t56;
                }
                m310 = m306;
            }
            tail13:;
            u32 v63 = At<u32>((void*)m310, 0x0);
            f32 m396;
            f32 m397;
            f32 m398;
            u64 m403;
            u64 m378;
            f32 m370;
            f32 m371;
            f32 m372;
            u64 m377;
            EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v63);
            if (!ent1) {
                m378 = m281;
                m370 = t51;
                m371 = t50;
                m372 = t49;
                m377 = m280;
            } else {
                u64 m352;
                f32 m344;
                f32 m345;
                f32 m346;
                u64 m351;
                u64 m326;
                f32 m318;
                f32 m319;
                f32 m320;
                u64 m325;
                u64 v64 = (u64)ent1;
                u64 v67 = At<u64>((void*)v64, 0x0);
                u64 v68 = At<u64>((void*)v67, 0x10);
                Pair2 p8 = ((Pair2 (*)(u64))v68)(v64);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                u64 m317;
                u64 m316;
                if ((u32)r8 != 0x8F6C4769u) {
                    m317 = y8;
                    m316 = r8;
                } else {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100C10AB8;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Pair2 p9 = Fn_IdCallbackOwner40DB38_Add(v64, (frame + 0x0), 0x1);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m317 = y9;
                    m316 = r9;
                }
                m326 = m317;
                m318 = 0.0f;
                m319 = 0.0f;
                m320 = 0.0f;
                m325 = m316;
                m352 = m326;
                m344 = m318;
                m345 = m319;
                m346 = m320;
                m351 = m325;
                m378 = m352;
                m370 = m344;
                m371 = m345;
                m372 = m346;
                m377 = m351;
            }
            m396 = m370;
            m397 = m371;
            m398 = m372;
            m403 = m377;
            u64 v69 = self->mUnk20;
            u64 v70 = At<u64>((void*)v69, 0xF0);
            u64 v71 = (u64)(s32)At<u32>((void*)v69, 0xE8);
            u64 m426;
            u64 m433;
            if ((u32)v71 == 0) {
                m426 = v70;
                goto tail14;
            }
            {
                u64 t61 = (u64)(v71 << 2);
                u64 l26 = v70;
                u64 l27 = t61;
                for (;;) {
                    u32 v72 = At<u32>((void*)l26, 0x0);
                    if (v72 == 0x7DB10F4Cu) {
                        m426 = l26;
                        goto tail14;
                    } else {
                        u64 t62 = (u64)(l27 - 0x4ull);
                        if (l27 != 0x4ull) {
                            u64 nl26 = (u64)((u64)l26 + 0x4);
                            u64 nl27 = t62;
                            l26 = nl26;
                            l27 = nl27;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m433 = (u64)(u64)G_71013CE3C0;
                goto tail15;
            }
            tail14:;
            {
                u64 t63 = (u64)&((f32*)(v70))[v71];
                u64 m429;
                if (m426 == t63) {
                    m429 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v73 = At<u64>((void*)v69, 0xB0);
                    u64 t64 = (u64)(m426 - v70);
                    u64 t65 = (u64)(v73 + t64);
                    m429 = t65;
                }
                m433 = m429;
            }
            tail15:;
            u32 v74 = At<u32>((void*)m433, 0x0);
            u64 m526;
            u64 m500;
            f32 m493;
            f32 m494;
            f32 m495;
            EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v74, 0x7DB10F4Cu);
            if (!ent2) {
                m500 = m403;
                m493 = m396;
                m494 = m397;
                m495 = m398;
            } else {
                u64 m474;
                f32 m467;
                f32 m468;
                f32 m469;
                u64 m448;
                f32 m441;
                f32 m442;
                f32 m443;
                u64 m439;
                u64 v75 = (u64)ent2;
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100C10EA4;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r11 = Fn_71003AFF20(v75, (frame + 0x0));
                m439 = r11;
                m448 = m439;
                m441 = 0.0f;
                m442 = 0.0f;
                m443 = 0.0f;
                m474 = m448;
                m467 = m441;
                m468 = m442;
                m469 = m443;
                m500 = m474;
                m493 = m467;
                m494 = m468;
                m495 = m469;
            }
            m526 = m500;
            { (void)(m526); return; }
        }
    }
}
