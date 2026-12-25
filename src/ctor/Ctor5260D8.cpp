// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100526764(void*, u64, u64) __asm__("Fn_7100526764");
u64 Fn_7100526B90(void*, u64, void*) __asm__("Fn_7100526B90");
u64 Fn_7100527120(void*, u64, void*, u64) __asm__("Fn_7100527120");
u64 Fn_71005272A8(void*, u64, void*, u64) __asm__("Fn_71005272A8");
u64 Fn_710052748C(void*, u64, void*, u64) __asm__("Fn_710052748C");
u64 Fn_71005275D8(void*, u64, u64) __asm__("Fn_71005275D8");
u64 Fn_7100527690(void*, u64, void*) __asm__("Fn_7100527690");
u64 Fn_7100527794(void*, u64, u64) __asm__("Fn_7100527794");
u64 Fn_71005277F0(void*, u64, u64) __asm__("Fn_71005277F0");
u64 Fn_7100527880(void*, u64, u64) __asm__("Fn_7100527880");
u64 Fn_71005278BC(void*, u64) __asm__("Fn_71005278BC");
u64 Fn_71005FA6F0(void*, u64) __asm__("Fn_71005FA6F0");
u64 Fn_7100F4A94C(void*, u64, void*) __asm__("Fn_7100F4A94C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Init527004(void*, u64, u64) __asm__("_Z10Init527004P9Obj527004mm");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj5260D8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u32 mUnk100;  // 0x100
    u8 mPad104[0xC];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x8];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x30];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x2D4];
    u32 mUnk450;  // 0x450
    u8 mPad454[0x4];
    u64 mUnk458;  // 0x458
    u8 mPad460[0x8];
    u8 mUnk468;  // 0x468
    u8 mPad469[0x7];
    u64 mUnk470;  // 0x470
};

u64 Init5260D8(Obj5260D8* self, u64 a1, u8* a2);

// 0x71005260D8
u64 Init5260D8(Obj5260D8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xAA066025u) {
        if ((s32)v0 <= (s32)0x837B0825u) {
            if (v0 != 0x823E1CB2u) {
                if (v0 != 0x836CF311u) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v1 = At<u64>(a2, 0x48);
                    return Fn_7100527794(self, a1, v1);
                }
            } else {
                u32 v2 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v2 & 0xF8u);
                if (t0 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100526764(self, a1, 0x0);
                }
            }
        } else {
            if (v0 != 0x837B0826u) {
                if (v0 != 0x907580A5u) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v3 = At<u64>(a2, 0x48);
                    return Fn_71005277F0(self, a1, v3);
                }
            } else {
                u32 v4 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v4 & 0xF8u);
                if (t1 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u64 v5 = At<u64>(a2, 0x48);
                    u32 v6 = At<u32>(G_71013CB294, 0);
                    u32 v7 = At<u32>((void*)v5, 0x8);
                    if (v7 == v6) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_71005272A8(self, a1, (u8*)v5 + 0x8, 0x0);
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x4A2A1D45u) {
            if ((s32)v0 > (s32)0xDA47EAC1u) {
                if ((s32)v0 > (s32)0x41434D4Fu) {
                    if ((s32)v0 <= (s32)0x4699052Bu) {
                        if (v0 == 0x41434D50u) {
                            return Fn_ActivateObject3C29A0(self);
                        } else {
                            if (v0 != 0x41435456u) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_7100507A34(self);
                            }
                        }
                    } else {
                        if (v0 != 0x4699052Cu) {
                            if (v0 == 0x49434D50u) {
                                return Fn_Node55868C_ClearPending(self);
                            } else {
                                if (v0 != 0x49435456u) {
                                    return Fn_710042FD18(self);
                                } else {
                                    return Fn_71005072C4(self);
                                }
                            }
                        } else {
                            u32 v8 = (u32)self->mUnk1C;
                            u32 t2 = (u32)(v8 & 0xF8u);
                            if (t2 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v9 = At<u64>(a2, 0x48);
                                u32 v10 = At<u32>(G_71013CB294, 0);
                                u32 v11 = At<u32>((void*)v9, 0x8);
                                if (v11 == v10) {
                                    return (u64)(u64)self;
                                } else {
                                    return Fn_7100527690(self, a1, (u8*)v9 + 0x8);
                                }
                            }
                        }
                    }
                } else {
                    if (v0 != 0xF3BDF84u) {
                        if (v0 != 0xDA47EAC2u) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v12 = (u32)self->mUnk1C;
                            u32 t3 = (u32)(v12 & 0xF8u);
                            if (t3 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v13 = At<u64>(a2, 0x48);
                                u32 v14 = At<u32>(G_71013CB294, 0);
                                u32 v15 = At<u32>((void*)v13, 0x8);
                                if (v15 == v14) {
                                    return (u64)(u64)self;
                                } else {
                                    return Fn_7100F4A94C(self, a1, (u8*)v13 + 0x8);
                                }
                            }
                        }
                    } else {
                        u32 v16 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v16 & 0xF8u);
                        if (t4 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v17 = At<u64>(a2, 0x48);
                            u32 v18 = At<u32>(G_71013CB294, 0);
                            u32 v19 = At<u32>((void*)v17, 0x8);
                            if (v19 == v18) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100527120(self, a1, (u8*)v17 + 0x8, 0x0);
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0xAA066026u) {
                    if (v0 != 0xC416CE84u) {
                        if (v0 != 0xAEFA9328u) {
                            return Fn_710042FD18(self);
                        } else {
                            u64 v20 = At<u64>(a2, 0x48);
                            return Fn_7100527880(self, a1, v20);
                        }
                    } else {
                        u32 v21 = (u32)self->mUnk1C;
                        u32 t5 = (u32)(v21 & 0xF8u);
                        if (t5 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v22 = At<u64>(a2, 0x48);
                            u32 v23 = At<u32>((void*)v22, 0x8);
                            return Fn_71005275D8(self, a1, (u64)v23);
                        }
                    }
                } else {
                    u32 v24 = (u32)self->mUnk1C;
                    u32 t6 = (u32)(v24 & 0xF8u);
                    if (t6 == 0xD8u) {
                        u64 v25 = At<u64>(a2, 0x48);
                        u32 v26 = At<u32>(G_71013CB294, 0);
                        u32 v27 = At<u32>((void*)v25, 0x8);
                        if (v27 == v26) {
                            return (u64)(u64)self;
                        } else {
                            u64 v28 = At<u64>((void*)v25, 0x20);
                            u32 v29 = At<u32>((void*)v28, 0x8);
                            return Fn_710052748C(self, a1, (u8*)v25 + 0x8, (u64)v29);
                        }
                    } else {
                        return (u64)(u64)self;
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x5844454Bu) {
                if (v0 != 0x5844454Cu) {
                    if (v0 != 0x7E92DD74u) {
                        if (v0 != 0x61181EB5u) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v30 = (u32)self->mUnk1C;
                            u32 t7 = (u32)(v30 & 0xF8u);
                            if (t7 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_71005278BC(self, a1);
                            }
                        }
                    } else {
                        u32 v31 = (u32)self->mUnk1C;
                        u32 t8 = (u32)(v31 & 0xF8u);
                        if (t8 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_Init527004(self, a1, 0x0);
                        }
                    }
                } else {
                    u64 v32 = self->mUnk48;
                    u64 m5;
                    if (v32 == 0) {
                        m5 = a1;
                    } else {
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x8);
                        Pair2 p23 = ((Pair2 (*)(u64, void*))v34)(v32, (u8*)self + 0x40);
                        u64 r23 = p23.x;
                        u64 y23 = p23.y;
                        m5 = y23;
                    }
                    u64 v35 = self->mUnk88;
                    self->mUnk48 = 0x0;
                    u64 m11;
                    if (v35 == 0) {
                        m11 = m5;
                    } else {
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        Pair2 p24 = ((Pair2 (*)(u64, void*))v37)(v35, (u8*)self + 0x80);
                        u64 r24 = p24.x;
                        u64 y24 = p24.y;
                        m11 = y24;
                    }
                    u64 v38 = self->mUnkC0;
                    self->mUnk88 = 0x0;
                    u64 m16;
                    u64 m17;
                    if (v38 != 0) {
                        self->mUnkC0 = 0x0;
                        u64 v39 = At<u64>((void*)v38, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x8);
                        Pair2 p25 = ((Pair2 (*)(u64))v40)(v38);
                        u64 r25 = p25.x;
                        u64 y25 = p25.y;
                        m16 = r25;
                        m17 = y25;
                    } else {
                        m16 = v38;
                        m17 = m11;
                    }
                    u64 v41 = self->mUnkC8;
                    u64 m36;
                    u64 m37;
                    if (v41 != 0) {
                        u64 l0 = v41;
                        for (;;) {
                            At<u64>((void*)l0, 0x38) = 0x0;
                            u64 v42 = At<u64>((void*)l0, 0x10);
                            if (v42 != 0) {
                                l0 = v42;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v43 = self->mUnkC8;
                        u64 m30;
                        u64 m31;
                        if (v43 == 0) {
                            m30 = m16;
                            m31 = v43;
                        } else {
                            u64 m23;
                            u64 m24;
                            u64 l1 = m16;
                            u64 l2 = v43;
                            for (;;) {
                                u64 v44 = At<u64>((void*)l2, 0x10);
                                u64 r26 = Fn_71005FA6F0((u8*)self + 0xC8, l2);
                                if (v44 == 0) {
                                    m23 = r26;
                                    m24 = v44;
                                    break;
                                } else {
                                    u64 nl1 = r26;
                                    u64 nl2 = v44;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                }
                            }
                            m30 = m23;
                            m31 = m24;
                        }
                        m36 = m30;
                        m37 = m31;
                    } else {
                        m36 = m16;
                        m37 = m17;
                    }
                    u64 v45 = (u64)(s32)self->mUnk110;
                    self->mUnk100 = 0x0;
                    u64 m46;
                    if ((u32)v45 != 0) {
                        u64 v46 = self->mUnk118;
                        u64 t9 = (u64)(v45 + (v45 << 2));
                        u64 t10 = (u64)(t9 << 3);
                        u64 m43;
                        u64 l3 = m36;
                        u64 l4 = m37;
                        u64 l5 = t10;
                        u64 l6 = (u64)((u64)v46 + 0x20);
                        for (;;) {
                            u64 v47 = At<u64>((void*)l6, 0x0);
                            u64 m39;
                            if (v47 != 0) {
                                At<u64>((void*)l6, 0x0) = 0x0;
                                u64 v48 = At<u64>((void*)v47, 0x0);
                                u64 v49 = At<u64>((void*)v48, 0x8);
                                Pair2 p27 = ((Pair2 (*)(u64, u64))v49)(v47, l4);
                                u64 r27 = p27.x;
                                u64 y27 = p27.y;
                                m39 = y27;
                            } else {
                                m39 = l4;
                            }
                            u64 v50 = At<u64>((void*)l6, -0x8);
                            u64 m40;
                            u64 m41;
                            if (v50 != 0) {
                                At<u64>((void*)l6, -0x8) = 0x0;
                                u64 v51 = At<u64>((void*)v50, 0x0);
                                u64 v52 = At<u64>((void*)v51, 0x8);
                                Pair2 p28 = ((Pair2 (*)(u64, u64))v52)(v50, m39);
                                u64 r28 = p28.x;
                                u64 y28 = p28.y;
                                m40 = r28;
                                m41 = y28;
                            } else {
                                m40 = v50;
                                m41 = m39;
                            }
                            u64 t11 = (u64)(l5 - 0x28ull);
                            if (l5 == 0x28ull) {
                                m43 = m41;
                                break;
                            } else {
                                u64 nl3 = m40;
                                u64 nl4 = m41;
                                u64 nl5 = t11;
                                u64 nl6 = (u64)((u64)l6 + 0x28);
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                        m46 = m43;
                    } else {
                        m46 = m37;
                    }
                    u64 v53 = self->mUnk128;
                    self->mUnk110 = 0x0;
                    u64 m49;
                    if (v53 != 0) {
                        self->mUnk128 = 0x0;
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x8);
                        Pair2 p29 = ((Pair2 (*)(u64, u64))v55)(v53, m46);
                        u64 r29 = p29.x;
                        u64 y29 = p29.y;
                        m49 = y29;
                    } else {
                        m49 = m46;
                    }
                    u64 v56 = self->mUnk160;
                    u64 m51;
                    if (v56 != 0) {
                        self->mUnk160 = 0x0;
                        u64 v57 = At<u64>((void*)v56, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x8);
                        Pair2 p30 = ((Pair2 (*)(u64, u64))v58)(v56, m49);
                        u64 r30 = p30.x;
                        u64 y30 = p30.y;
                        m51 = y30;
                    } else {
                        m51 = m49;
                    }
                    u64 v59 = self->mUnk168;
                    u64 m52;
                    u64 m53;
                    if (v59 != 0) {
                        self->mUnk168 = 0x0;
                        u64 v60 = At<u64>((void*)v59, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x8);
                        Pair2 p31 = ((Pair2 (*)(u64, u64))v61)(v59, m51);
                        u64 r31 = p31.x;
                        u64 y31 = p31.y;
                        m52 = r31;
                        m53 = y31;
                    } else {
                        m52 = v59;
                        m53 = m51;
                    }
                    u32 v62 = self->mUnk178;
                    self->mUnk170 = 0x0;
                    u64 m60;
                    u64 m61;
                    if ((s32)v62 >= (s32)0x1u) {
                        u64 m57;
                        u64 m58;
                        u64 l7 = m52;
                        u64 l8 = m53;
                        u64 l9 = 0x0;
                        u64 l10 = (u64)((u64)self + 0x200);
                        u64 l11 = (u64)v62;
                        for (;;) {
                            u64 v63 = At<u64>((void*)l10, 0x0);
                            u64 m56;
                            u64 m54;
                            u64 m55;
                            if (v63 != 0) {
                                At<u64>((void*)l10, 0x0) = 0x0;
                                u64 v64 = At<u64>((void*)v63, 0x0);
                                u64 v65 = At<u64>((void*)v64, 0x8);
                                Pair2 p32 = ((Pair2 (*)(u64, u64))v65)(v63, l8);
                                u64 r32 = p32.x;
                                u64 y32 = p32.y;
                                u32 v66 = self->mUnk178;
                                m56 = (u64)v66;
                                m54 = r32;
                                m55 = y32;
                            } else {
                                m56 = l11;
                                m54 = v63;
                                m55 = l8;
                            }
                            if ((s64)(u64)((u64)l9 + 0x1) >= (s64)(u64)(s32)(u32)m56) {
                                m57 = m54;
                                m58 = m55;
                                break;
                            } else {
                                u64 nl7 = m54;
                                u64 nl8 = m55;
                                u64 nl9 = (u64)((u64)l9 + 0x1);
                                u64 nl10 = (u64)((u64)l10 + 0x90);
                                u64 nl11 = m56;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            }
                        }
                        m60 = m57;
                        m61 = m58;
                    } else {
                        m60 = m52;
                        m61 = m53;
                    }
                    u64 v67 = (u64)(s32)self->mUnk450;
                    self->mUnk178 = 0x0;
                    u64 m70;
                    u64 m69;
                    if ((u32)v67 != 0) {
                        u64 v68 = self->mUnk458;
                        u64 t12 = (u64)(v67 + (v67 << 3));
                        u64 t13 = (u64)(t12 << 4);
                        u64 m67;
                        u64 m66;
                        u64 l12 = m60;
                        u64 l13 = m61;
                        u64 l14 = t13;
                        u64 l15 = (u64)((u64)v68 + 0x80);
                        for (;;) {
                            u64 v69 = At<u64>((void*)l15, 0x0);
                            u64 m64;
                            u64 m65;
                            if (v69 != 0) {
                                At<u64>((void*)l15, 0x0) = 0x0;
                                u64 v70 = At<u64>((void*)v69, 0x0);
                                u64 v71 = At<u64>((void*)v70, 0x8);
                                Pair2 p33 = ((Pair2 (*)(u64, u64))v71)(v69, l13);
                                u64 r33 = p33.x;
                                u64 y33 = p33.y;
                                m64 = r33;
                                m65 = y33;
                            } else {
                                m64 = v69;
                                m65 = l13;
                            }
                            u64 t14 = (u64)(l14 - 0x90ull);
                            if (l14 == 0x90ull) {
                                m67 = m65;
                                m66 = m64;
                                break;
                            } else {
                                u64 nl12 = m64;
                                u64 nl13 = m65;
                                u64 nl14 = t14;
                                u64 nl15 = (u64)((u64)l15 + 0x90);
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            }
                        }
                        m70 = m67;
                        m69 = m66;
                    } else {
                        m70 = m61;
                        m69 = m60;
                    }
                    u32 v72 = (u32)self->mUnk468;
                    self->mUnk450 = 0x0;
                    u64 m74;
                    if (v72 != 0) {
                        u64 v73 = self->mUnk470;
                        u64 m72;
                        if (v73 == 0) {
                            m72 = v73;
                        } else {
                            u64 v74 = At<u64>((void*)v73, 0x0);
                            u64 v75 = At<u64>((void*)v74, 0x8);
                            u64 r34 = ((u64 (*)(u64, u64))v75)(v73, m70);
                            m72 = r34;
                        }
                        m74 = m72;
                    } else {
                        m74 = m69;
                    }
                    self->mUnk468 = 0x0;
                    self->mUnk470 = 0x0;
                    return m74;
                }
            } else {
                if (v0 != 0x4A2A1D46u) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v76 = (u32)self->mUnk1C;
                    u32 t15 = (u32)(v76 & 0xF8u);
                    if (t15 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v77 = At<u64>(a2, 0x48);
                        return Fn_7100526B90(self, a1, (u8*)v77 + 0x8);
                    }
                }
            }
        }
    }
}
