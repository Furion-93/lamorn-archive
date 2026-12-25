// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710036751C(void*, u64) __asm__("Fn_710036751C");
u64 Fn_7100367950(u64, void*) __asm__("Fn_7100367950");
u32 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u32 Fn_71009CC858(void*, void*) __asm__("Fn_71009CC858");
u32 Fn_71009CC8D4(void*) __asm__("Fn_71009CC8D4");
u32 Fn_71009CC950(void*, void*) __asm__("Fn_71009CC950");
u32 Fn_71009CC9CC(void*, u64) __asm__("Fn_71009CC9CC");
u32 Fn_71009CCA48(void*, u64) __asm__("Fn_71009CCA48");
u32 Fn_71009CCDD0(void*) __asm__("Fn_71009CCDD0");
u32 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Fn_Init9CCAC8(void*, u64, u64) __asm__("_Z10Init9CCAC8P9Obj9CCAC8mPh");
u32 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9CC354 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x20];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x70];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x58];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x36C];
    u32 mUnk550;  // 0x550
    u8 mPad554[0x34];
    void* mUnk588;  // 0x588
    void* mUnk590;  // 0x590
    u8 mPad598[0x8];
    u32 mUnk5A0;  // 0x5A0
    u8 mPad5A4[0x8];
    u32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0x1D];
    u8 mUnk5CD;  // 0x5CD
};

u32 Init9CC354(Obj9CC354* self, u64 a1, u8* a2);

// 0x71009CC354
u32 Init9CC354(Obj9CC354* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x153DBED5u) {
            if ((s32)v0 <= (s32)0xD8D99DE1u) {
                if (v0 != 0xAEB0AE75u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    u64 v1 = At<u64>(a2, 0x48);
                    return Fn_Init9CCAC8(self, a1, v1);
                }
            } else {
                if (v0 != 0xD8D99DE2u) {
                    if (v0 != 0x11A95351u) {
                        if (v0 != 0xDD527B1Eu) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_71009CCDD0(self);
                        }
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v2 & 0xF8u);
                        if (!(t0 != 0xD8u)) {
                            self->mUnk550 = 0x0;
                            self->mUnk588 = (u8*)self + 0x554;
                            self->mUnk590 = (u8*)self + 0x554;
                        }
                        return (u64)(u64)self;
                    }
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v4 = At<u64>(a2, 0x48);  // cold
                        return Fn_71009CC858(self, (u8*)v4 + 0x8);  // cold
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x41435455u) {
                if ((s32)v0 > (s32)0x49434D4Fu) {
                    if (v0 != 0x4FCDA905u) {
                        if (v0 == 0x49434D50u) {
                            return Fn_Node55868C_ClearPending(self, a1);
                        } else {
                            if (v0 != 0x49435456u) {
                                return Fn_710042FD18(self, a1);
                            } else {
                                return Fn_71005072C4(self, a1);
                            }
                        }
                    } else {
                        u64 v5 = At<u64>(a2, 0x48);
                        return Fn_71009CCA48(self, v5);
                    }
                } else {
                    if (v0 != 0x470742CDu) {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_7100507A34(self, a1);
                        }
                    } else {
                        u32 v6 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v6 & 0xF8u);
                        if (t2 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v7 = At<u64>(a2, 0x48);
                            return Fn_71009CC950(self, (u8*)v7 + 0x8);
                        }
                    }
                }
            } else {
                if (v0 != 0x153DBED6u) {
                    if (v0 != 0x37A41B8Fu) {
                        if (v0 != 0x41434D50u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_ActivateObject3C29A0(self, a1);
                        }
                    } else {
                        u64 v8 = At<u64>(a2, 0x48);
                        return Fn_71009CC9CC(self, v8);
                    }
                } else {
                    return Fn_71009CC8D4(self);
                }
            }
        }
    } else {
        u64 v9 = self->mUnk48;
        if (!(v9 == 0)) {
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64, void*))v11)(v9, (u8*)self + 0x40);
        }
        u64 v12 = self->mUnk88;
        self->mUnk48 = 0x0;
        if (!(v12 == 0)) {
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64, void*))v14)(v12, (u8*)self + 0x80);
        }
        u64 v15 = self->mUnkC0;
        self->mUnk88 = 0x0;
        if (v15 != 0) {
            self->mUnkC0 = 0x0;
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
        }
        u64 v18 = self->mUnkC8;
        if (v18 != 0) {
            self->mUnkC8 = 0x0;
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            ((void (*)(u64))v20)(v18);
        }
        u64 v21 = self->mUnkD0;
        if (v21 != 0) {
            self->mUnkD0 = 0x0;
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
        u64 v24 = self->mUnkD8;
        u64 m35;
        if (v24 != 0) {
            self->mUnkD8 = 0x0;
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x8);
            u64 r21 = ((u64 (*)(u64))v26)(v24);
            m35 = r21;
        } else {
            m35 = v24;
        }
        u64 v27 = self->mUnk180;
        self->mUnk5CD = 0x0;
        u64 m90;
        if (v27 != 0) {
            u32 v28 = self->mUnk5A0;
            u64 m66;
            if ((u32)(v28 + 0x1u) == 0) {
                m66 = m35;
            } else {
                u64 t3 = (u64)((u64)v28 & 0x1FFFFull);
                u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
                u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                u64 v29 = At<u64>((void*)t5, 0x0);
                u64 m60;
                if (v29 == 0) {
                    m60 = m35;
                } else {
                    u32 v30 = At<u32>((void*)v29, 0x18);
                    u64 m54;
                    if (v30 != v28) {
                        m54 = m35;
                    } else {
                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                        u32 t6 = (u32)(v31 & 0x6u);
                        u64 m48;
                        if (t6 != 0x2u) {
                            m48 = m35;
                        } else {
                            u64 v32 = At<u64>((void*)v29, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x10);
                            u64 r22 = ((u64 (*)(u64))v33)(v29);
                            u64 m42;
                            if ((u32)r22 != 0x3DA7DA05u) {
                                m42 = r22;
                            } else {
                                u64 v34 = self->mUnk20;
                                void* m37;
                                if (v34 != 0) {
                                    m37 = (u8*)v34 + 0x18;
                                } else {
                                    m37 = G_71013CE3C0;
                                }
                                u64 v35 = self->mUnk180;
                                u32 v36 = At<u32>((void*)m37, 0x0);
                                u32 v37 = self->mUnk5AC;
                                u64 v38 = At<u64>((void*)v35, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x110);
                                u64 r23 = ((u64 (*)(u64))v39)(v35);
                                u64 v40 = At<u64>((void*)r23, 0x14);
                                At<u32>(loc4, 0x0) = v36;
                                At<u32>(loc4, 0x4) = v37;
                                u64 v41 = At<u64>((void*)r23, 0x1C);
                                At<u64>(loc4, 0x8) = v40;
                                u32 v42 = At<u32>((void*)r23, 0x24);
                                At<u64>(loc4, 0x10) = v41;
                                At<u32>(loc4, 0x18) = v42;
                                u64 r24 = Fn_7100367950(v29, (loc4 + 0x0));
                                m42 = r24;
                            }
                            m48 = m42;
                        }
                        m54 = m48;
                    }
                    m60 = m54;
                }
                m66 = m60;
            }
            u32 v43 = self->mUnk1E0;
            self->mUnk180 = 0x0;
            u64 m84;
            if (v43 == 0) {
                u64 r25 = Fn_710036751C(self, a1);
                m84 = r25;
            } else {
                u32 v44 = (u32)self->mUnk5CD;
                u64 m78;
                if (v44 == 0) {
                    u64 r26 = Fn_710036751C(self, a1);
                    m78 = r26;
                } else {
                    u32 v45 = (u32)self->mUnk1C;
                    u32 t7 = (u32)(v45 & 0xF8u);
                    u64 m72;
                    if (t7 != 0xD8u) {
                        u64 r27 = Fn_710036751C(self, a1);
                        m72 = r27;
                    } else {
                        m72 = m66;
                    }
                    m78 = m72;
                }
                m84 = m78;
            }
            m90 = m84;
        } else {
            u64 r28 = Fn_710036751C(self, a1);
            m90 = r28;
        }
        u64 v46 = (u64)(s32)self->mUnk100;
        u64 m97;
        if ((u32)v46 == 0) {
            m97 = m90;
        } else {
            u64 v47 = self->mUnk108;
            u64 t8 = (u64)(v47 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x30u);
            u64 m96;
            u64 l0 = m90;
            u64 l1 = v47;
            for (;;) {
                u64 v48 = (u64)(s32)At<u32>((void*)l1, 0x8);
                u64 m95;
                if ((u32)v48 == 0) {
                    m95 = l0;
                } else {
                    u64 v49 = At<u64>((void*)l1, 0x10);
                    u64 t9 = (u64)(v48 << 4);
                    u64 m93;
                    u64 l2 = l0;
                    u64 l3 = v49;
                    u64 l4 = t9;
                    for (;;) {
                        u64 v50 = At<u64>((void*)l3, 0x0);
                        u64 m92;
                        if (v50 == 0) {
                            m92 = v50;
                        } else {
                            u64 v51 = At<u64>((void*)v50, 0x0);
                            u64 v52 = At<u64>((void*)v51, 0x20);
                            u64 r29 = ((u64 (*)(u64))v52)(v50);
                            m92 = r29;
                        }
                        u64 t10 = (u64)(l4 - 0x10ull);
                        if (l4 != 0x10ull) {
                            u64 nl2 = m92;
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            u64 nl4 = t10;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m93 = m92;
                            break;
                        }
                    }
                    m95 = m93;
                }
                if ((u64)((u64)l1 + 0x30) != t8) {
                    u64 nl0 = m95;
                    u64 nl1 = (u64)((u64)l1 + 0x30);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m96 = m95;
                    break;
                }
            }
            m97 = m96;
        }
        return m97;
    }
}
