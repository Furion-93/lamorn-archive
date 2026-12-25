// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71018BC1B8[] __asm__("g_71018BC1B8") __attribute__((aligned(8)));
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_71005CA654(u64) __asm__("Fn_71005CA654");
void Fn_71005CA6A0(u64, u64) __asm__("Fn_71005CA6A0");
u64 Fn_71005FB89C(void*, u64, u64) __asm__("Fn_71005FB89C");
u64 Fn_71008EC2C4(void*, u64) __asm__("Fn_71008EC2C4");
u64 Fn_71008EC33C(void*, u64) __asm__("Fn_71008EC33C");
u64 Fn_71008EC518(void*, u64, u64) __asm__("Fn_71008EC518");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8EBD30 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x58];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x10];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x10];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u64 mUnk160;  // 0x160
    u8 mPad168[0xD8];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x20];
    u32 mUnk274;  // 0x274
    u32 mUnk278;  // 0x278
    u32 mUnk27C;  // 0x27C
    u8 mPad280[0x25];
    u8 mUnk2A5;  // 0x2A5
    u8 mUnk2A6;  // 0x2A6
};

u64 Init8EBD30(Obj8EBD30* self, u64 a1, u8* a2);

// 0x71008EBD30
u64 Init8EBD30(Obj8EBD30* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if ((s32)v0 <= (s32)0x13E67BA1u) {
                if ((s32)v0 <= (s32)0xB60D7F4u) {
                    if ((s32)v0 <= (s32)0xDF1E1EB7u) {
                        if (v0 != 0xCFDE82AAu) {
                            if (v0 == 0xC8ECB6CCu) {  // warm 1
                                u32 v1 = (u32)self->mUnk1C;
                                u32 t0 = (u32)(v1 & 0xF8u);
                                if (!(t0 != 0xD8u)) {
                                    u64 v2 = At<u64>(G_71013CB294, 0);
                                    u64 v3 = At<u64>(G_71013CB29C, 0);
                                    u32 v4 = At<u32>(G_71013CB294, 0x10);
                                    self->mUnk240 = v2;
                                    self->mUnk248 = v3;
                                    self->mUnk250 = v4;
                                }
                                return (u64)(u64)self;
                            } else {  // warm 1
                                if (v0 != 0xD7504652u) {
                                    return Fn_710042FD18(self);
                                } else {
                                    u32 v5 = (u32)self->mUnk1C;
                                    u32 t1 = (u32)(v5 & 0xF8u);
                                    if (!(t1 != 0xD8u)) {
                                        u64 v6 = At<u64>(a2, 0x48);
                                        u64 v7 = At<u64>((void*)v6, 0x8);
                                        u64 v8 = At<u64>((void*)v6, 0x10);
                                        u32 v9 = At<u32>((void*)v6, 0x18);
                                        self->mUnk274 = v9;
                                        At<u64>(self, 0x264) = v7;
                                        At<u64>(self, 0x26C) = v8;
                                    }
                                    return (u64)(u64)self;
                                }
                            }
                        } else {
                            u32 v10 = (u32)self->mUnk1C;
                            u32 t2 = (u32)(v10 & 0xF8u);
                            if (!(t2 != 0xD8u)) {
                                self->mUnk2A5 = 0x0;
                            }
                            return (u64)(u64)self;
                        }
                    } else {
                        if (v0 != 0xFBF52C3Fu) {
                            if (v0 != 0xDF1E1EB8u) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v11 = (u32)self->mUnk1C;
                                u32 t3 = (u32)(v11 & 0xF8u);
                                if (!(t3 != 0xD8u)) {
                                    u64 v12 = At<u64>(a2, 0x48);
                                    u32 v13 = (u32)At<u8>((void*)v12, 0x8);
                                    self->mUnk2A6 = (u8)v13;
                                }
                                return (u64)(u64)self;
                            }
                        } else {
                            u64 v14 = At<u64>(a2, 0x48);
                            u32 v15 = At<u32>((void*)v14, 0x8);
                            return Fn_71005FB89C(self, a1, (u64)v15);
                        }
                    }
                } else {
                    if (v0 != 0xB60D7F5u) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v16 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v16 & 0xF8u);
                        if (t4 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v17 = At<u32>(G_71018BC1B8, 0);
                            return Fn_CEntityComponent_SendState(self, (u64)v17, a1);
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0x20F5075Fu) {
                    if ((s32)v0 > (s32)0x41434D4Fu) {
                        if (v0 == 0x41434D50u) {
                            return Fn_ActivateObject3C29A0(self, a1);
                        } else {
                            if (v0 == 0x41435456u) {
                                return Fn_7100507A34(self, a1);
                            } else {
                                if (v0 != 0x49434D50u) {
                                    return Fn_710042FD18(self);
                                } else {
                                    return Fn_Node55868C_ClearPending(self, a1);
                                }
                            }
                        }
                    } else {
                        if (v0 != 0x20F50760u) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v18 = (u32)self->mUnk1C;
                            u32 t5 = (u32)(v18 & 0xF8u);
                            if (!(t5 != 0xD8u)) {
                                self->mUnk2A5 = 0x1;
                            }
                            return (u64)(u64)self;
                        }
                    }
                } else {
                    if (v0 != 0x13E67BA2u) {
                        return Fn_710042FD18(self);
                    } else {
                        u64 v19 = At<u64>(a2, 0x48);
                        return Fn_71008EC518(self, a1, v19);
                    }
                }
            }
        } else {
            if (v0 != 0x565B8BE0u) {
                if (v0 != 0x65A62BE6u) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71005072C4(self, a1);
                    }
                } else {
                    u64 v20 = At<u64>(a2, 0x48);
                    return Fn_71008EC33C(self, v20);
                }
            } else {
                return Fn_71008EC2C4(self, a1);
            }
        }
    } else {
        u64 v21 = self->mUnk20;
        u64 v22 = At<u64>((void*)v21, 0x90);
        u32 v23 = At<u32>((void*)v22, 0x3DB4);
        u32 t6 = (u32)(0x1u << (v23 & 31));
        u32 t7 = (u32)(t6 & 0x72u);
        if (!((v23 <= 0x6u) ? t7 == 0x0u : 1)) {
            u32 v24 = self->mUnk278;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v24);
            if (ent0) {
                u64 v25 = (u64)ent0;
                u64 v28 = At<u64>((void*)v25, 0x20);
                if (v28 != 0) {
                    u64 r16 = Fn_FindEntity5F6C40(v28, a1);
                    if (!(r16 == 0)) {
                        u64 r17 = Fn_71004EB700(r16);
                        u64 r18 = Fn_71005CA654(r17);
                        Fn_71005CA6A0(r18, a1);
                    }
                }
            }
            u32 v29 = self->mUnk27C;
            EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v29);
            if (ent1) {
                u64 v30 = (u64)ent1;
                u64 v33 = At<u64>((void*)v30, 0x20);
                if (v33 != 0) {
                    u64 r20 = Fn_FindEntity5F6C40(v33, a1);
                    if (!(r20 == 0)) {
                        u64 r21 = Fn_71004EB700(r20);
                        u64 r22 = Fn_71005CA654(r21);
                        Fn_71005CA6A0(r22, a1);
                    }
                }
            }
        }
        u64 v34 = self->mUnk20;
        u64 v35 = At<u64>((void*)v34, 0x90);
        u64 v36 = At<u64>((void*)v35, 0x88);
        u64 v37 = At<u64>((void*)v36, 0x38);
        u64 v38 = At<u64>((void*)v37, 0xF0);
        u64 v39 = At<u64>((void*)v38, 0x0);
        u64 v40 = At<u64>((void*)v39, 0x38);
        Pair2 p24 = ((Pair2 (*)(u64, void*))v40)(v38, self);
        u64 r24 = p24.x;
        u64 y24 = p24.y;
        u64 v41 = self->mUnk48;
        u64 m37;
        if (v41 == 0) {
            m37 = y24;
        } else {
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x8);
            Pair2 p25 = ((Pair2 (*)(u64, void*))v43)(v41, (u8*)self + 0x40);
            u64 r25 = p25.x;
            u64 y25 = p25.y;
            m37 = y25;
        }
        u64 v44 = self->mUnk88;
        self->mUnk48 = 0x0;
        u64 m42;
        u64 m43;
        if (v44 == 0) {
            m42 = v44;
            m43 = m37;
        } else {
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x8);
            Pair2 p26 = ((Pair2 (*)(u64, void*))v46)(v44, (u8*)self + 0x80);
            u64 r26 = p26.x;
            u64 y26 = p26.y;
            m42 = r26;
            m43 = y26;
        }
        u64 v47 = (u64)(s32)self->mUnk108;
        self->mUnk88 = 0x0;
        u64 m49;
        u64 m50;
        if ((u32)v47 == 0) {
            m49 = m42;
            m50 = m43;
        } else {
            u64 v48 = self->mUnk110;
            u64 t16 = (u64)(v47 << 4);
            u64 m46;
            u64 m47;
            u64 l0 = m42;
            u64 l1 = m43;
            u64 l2 = t16;
            u64 l3 = (u64)((u64)v48 + 0x8);
            for (;;) {
                u64 v49 = At<u64>((void*)l3, 0x0);
                u64 m44;
                u64 m45;
                if (v49 == 0) {
                    m44 = v49;
                    m45 = l1;
                } else {
                    u64 v50 = At<u64>((void*)v49, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x20);
                    Pair2 p27 = ((Pair2 (*)(u64))v51)(v49);
                    u64 r27 = p27.x;
                    u64 y27 = p27.y;
                    m44 = r27;
                    m45 = y27;
                }
                u64 t17 = (u64)(l2 - 0x10ull);
                if (l2 != 0x10ull) {
                    u64 nl0 = m44;
                    u64 nl1 = m45;
                    u64 nl2 = t17;
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m46 = m44;
                    m47 = m45;
                    break;
                }
            }
            m49 = m46;
            m50 = m47;
        }
        u64 v52 = (u64)(s32)self->mUnk118;
        u64 m57;
        u64 m58;
        if ((u32)v52 == 0) {
            m57 = m49;
            m58 = m50;
        } else {
            u64 v53 = self->mUnk120;
            u64 t18 = (u64)(v52 << 4);
            u64 m54;
            u64 m55;
            u64 l4 = m49;
            u64 l5 = m50;
            u64 l6 = t18;
            u64 l7 = (u64)((u64)v53 + 0x8);
            for (;;) {
                u64 v54 = At<u64>((void*)l7, 0x0);
                u64 m52;
                u64 m53;
                if (v54 == 0) {
                    m52 = v54;
                    m53 = l5;
                } else {
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x20);
                    Pair2 p28 = ((Pair2 (*)(u64))v56)(v54);
                    u64 r28 = p28.x;
                    u64 y28 = p28.y;
                    m52 = r28;
                    m53 = y28;
                }
                u64 t19 = (u64)(l6 - 0x10ull);
                if (l6 != 0x10ull) {
                    u64 nl4 = m52;
                    u64 nl5 = m53;
                    u64 nl6 = t19;
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m54 = m52;
                    m55 = m53;
                    break;
                }
            }
            m57 = m54;
            m58 = m55;
        }
        u64 v57 = (u64)(s32)self->mUnk138;
        u64 m65;
        u64 m66;
        if ((u32)v57 == 0) {
            m65 = m57;
            m66 = m58;
        } else {
            u64 v58 = self->mUnk140;
            u64 t20 = (u64)(v57 << 4);
            u64 m62;
            u64 m63;
            u64 l8 = m57;
            u64 l9 = m58;
            u64 l10 = t20;
            u64 l11 = (u64)((u64)v58 + 0x8);
            for (;;) {
                u64 v59 = At<u64>((void*)l11, 0x0);
                u64 m60;
                u64 m61;
                if (v59 == 0) {
                    m60 = v59;
                    m61 = l9;
                } else {
                    u64 v60 = At<u64>((void*)v59, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x20);
                    Pair2 p29 = ((Pair2 (*)(u64))v61)(v59);
                    u64 r29 = p29.x;
                    u64 y29 = p29.y;
                    m60 = r29;
                    m61 = y29;
                }
                u64 t21 = (u64)(l10 - 0x10ull);
                if (l10 != 0x10ull) {
                    u64 nl8 = m60;
                    u64 nl9 = m61;
                    u64 nl10 = t21;
                    u64 nl11 = (u64)((u64)l11 + 0x10);
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m62 = m60;
                    m63 = m61;
                    break;
                }
            }
            m65 = m62;
            m66 = m63;
        }
        u64 v62 = (u64)(s32)self->mUnk158;
        u64 m73;
        u64 m74;
        if ((u32)v62 == 0) {
            m73 = m65;
            m74 = m66;
        } else {
            u64 v63 = self->mUnk160;
            u64 t22 = (u64)(v62 << 4);
            u64 m70;
            u64 m71;
            u64 l12 = m65;
            u64 l13 = m66;
            u64 l14 = t22;
            u64 l15 = (u64)((u64)v63 + 0x8);
            for (;;) {
                u64 v64 = At<u64>((void*)l15, 0x0);
                u64 m68;
                u64 m69;
                if (v64 == 0) {
                    m68 = v64;
                    m69 = l13;
                } else {
                    u64 v65 = At<u64>((void*)v64, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x20);
                    Pair2 p30 = ((Pair2 (*)(u64))v66)(v64);
                    u64 r30 = p30.x;
                    u64 y30 = p30.y;
                    m68 = r30;
                    m69 = y30;
                }
                u64 t23 = (u64)(l14 - 0x10ull);
                if (l14 != 0x10ull) {
                    u64 nl12 = m68;
                    u64 nl13 = m69;
                    u64 nl14 = t23;
                    u64 nl15 = (u64)((u64)l15 + 0x10);
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m70 = m68;
                    m71 = m69;
                    break;
                }
            }
            m73 = m70;
            m74 = m71;
        }
        u64 v67 = (u64)(s32)self->mUnkE8;
        u64 m81;
        if ((u32)v67 == 0) {
            m81 = m73;
        } else {
            u64 v68 = self->mUnkF0;
            u64 t24 = (u64)(v67 << 4);
            u64 m78;
            u64 l16 = m73;
            u64 l17 = m74;
            u64 l18 = v68;
            u64 l19 = t24;
            for (;;) {
                u64 v69 = At<u64>((void*)l18, 0x0);
                u64 m76;
                u64 m77;
                if (v69 == 0) {
                    m76 = v69;
                    m77 = l17;
                } else {
                    u64 v70 = At<u64>((void*)v69, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x20);
                    Pair2 p31 = ((Pair2 (*)(u64))v71)(v69);
                    u64 r31 = p31.x;
                    u64 y31 = p31.y;
                    m76 = r31;
                    m77 = y31;
                }
                u64 t25 = (u64)(l19 - 0x10ull);
                if (l19 != 0x10ull) {
                    u64 nl16 = m76;
                    u64 nl17 = m77;
                    u64 nl18 = (u64)((u64)l18 + 0x10);
                    u64 nl19 = t25;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    m78 = m76;
                    break;
                }
            }
            m81 = m78;
        }
        return m81;
    }
}
