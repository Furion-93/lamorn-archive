// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71004D1DAC(void*, void*) __asm__("Fn_71004D1DAC");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_7100821748(void*, void*, void*) __asm__("Fn_7100821748");
u64 Fn_7100821814(void*, void*, void*) __asm__("Fn_7100821814");
u64 Fn_7100821860(void*, void*, void*) __asm__("Fn_7100821860");
u64 Fn_71008218AC(void*, void*, void*) __asm__("Fn_71008218AC");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8212B0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x30];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x131];
    u8 mUnk281;  // 0x281
    u8 mPad282[0x1];
    u8 mUnk283;  // 0x283
    u8 mPad284[0x4];
    u32 mUnk288;  // 0x288
    u8 mPad28C[0xC];
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x4C];
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u8 mPad308[0x38];
    u64 mUnk340;  // 0x340
    u8 mPad348[0x50];
    u64 mUnk398;  // 0x398
    u8 mPad3A0[0xA8];
    u64 mUnk448;  // 0x448
};

u64 Init8212B0(Obj8212B0* self, u8* a1, u8* a2);

// 0x71008212B0
u64 Init8212B0(Obj8212B0* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xBE07F6B3u) {
            if ((s32)v0 > (s32)0xC928EB29u) {
                if ((s32)v0 > (s32)0x358DB76Bu) {
                    if ((s32)v0 > (s32)0x49434D4Fu) {
                        if (v0 == 0x49434D50u) {
                            return Fn_Node55868C_ClearPending(self, a1);
                        } else {
                            if (v0 == 0x49435456u) {
                                return Fn_71005072C4(self, a1);
                            } else {
                                if (v0 != 0x4AB04430u) {
                                    return Fn_710042FD18(self, a1);
                                } else {
                                    return Fn_71008218AC(self, a1, a2);
                                }
                            }
                        }
                    } else {
                        if (v0 == 0x358DB76Cu) {
                            return Fn_7100821814(self, a1, a2);
                        } else {
                            if (v0 == 0x41434D50u) {
                                return Fn_ActivateObject3C29A0(self, a1);
                            } else {
                                if (v0 != 0x41435456u) {
                                    return Fn_710042FD18(self, a1);
                                } else {
                                    return Fn_7100507A34(self, a1);
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 > (s32)0xE565A042u) {
                        if (v0 == 0xE565A043u) {
                            self->mUnk283 = 0x1;
                            return (u64)(u64)self;
                        } else {
                            if (v0 == 0x1EF8DA78u) {
                                u32 v1 = (u32)self->mUnk1C;
                                u32 t0 = (u32)(v1 & 0xF8u);
                                if (t0 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    u32 v2 = self->mUnk298;
                                    if ((u32)(v2 + 0x1u) == 0) {
                                        return (u64)(u64)self;
                                    } else {
                                        self->mUnk298 = 0xFFFFFFFF;
                                        return Fn_71004D1DAC(self, a1);
                                    }
                                }
                            } else {
                                if (v0 != 0x1F022F49u) {
                                    return Fn_710042FD18(self, a1);
                                } else {
                                    self->mUnk283 = 0x0;
                                    return (u64)(u64)self;
                                }
                            }
                        }
                    } else {
                        if (v0 == 0xC928EB2Au) {
                            return Fn_7100821860(self, a1, a2);
                        } else {
                            if (v0 == 0xCA1CD315u) {
                                u32 v3 = (u32)self->mUnk1C;
                                u32 t1 = (u32)(v3 & 0xF8u);
                                if (t1 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    u32 v4 = self->mUnk288;
                                    if (v4 == 0) {
                                        return (u64)(u64)self;
                                    } else {
                                        self->mUnk288 = 0x0;
                                        return Fn_71004D1DAC(self, a1);
                                    }
                                }
                            } else {
                                if (v0 != 0xE3336F37u) {
                                    return Fn_710042FD18(self, a1);
                                } else {
                                    u32 v5 = (u32)self->mUnk1C;
                                    u32 t2 = (u32)(v5 & 0xF8u);
                                    if (t2 != 0xD8u) {
                                        return (u64)(u64)self;
                                    } else {
                                        return Fn_71004D1DAC(self, a1);
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0xBE07F6B4u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_7100821748(self, a1, a2);
                }
            }
        } else {
            if (v0 != 0x8BBB074Du) {
                return Fn_710042FD18(self, a1);
            } else {
                u32 v6 = (u32)self->mUnk1C;
                u32 t3 = (u32)(v6 & 0xF8u);
                if (t3 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u64 r17 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x13CB2CBB);
                    if ((u32)((u32)r17 + 0x1u) == 0) {
                        u32 v7 = self->mUnk288;
                        if (v7 == 0) {
                            return r17;
                        } else {
                            u64 v8 = self->mUnk2E8;
                            u64 v9 = self->mUnk2F0;
                            u64 v10 = self->mUnk2F8;
                            if (v8 != 0) {
                                u64 t4 = (u64)(v10 & 0x1ull);
                                u64 t5 = (u64)(v8 + (u64)((s64)v10 >> 1));
                                self->mUnk281 = 0x1;
                                u64 m0;
                                if (t4 == 0) {
                                    m0 = v9;
                                } else {
                                    u64 v11 = At<u64>((void*)t5, 0x0);
                                    u64 t6 = (u64)((u8*)v11) + v9;
                                    u64 v12 = At<u64>((void*)t6, 0x0);
                                    m0 = v12;
                                }
                                return ((u64 (*)(u64, void*, u64, f32))m0)(t5, a1, m0, 0.0f);
                            } else {
                                u64 t7 = (u64)(v10 & 0x1ull);
                                u64 t8 = (u64)(t7 | v9);
                                u32 t9 = (u32)(((v10 != 0x0ull) ? t8 == 0x0ull : 1) ? 1 : 0);
                                if (v9 != 0) {
                                    u64 t10 = (u64)(v8 + (u64)((s64)v10 >> 1));
                                    self->mUnk281 = 0x1;
                                    u64 m2;
                                    if (t7 == 0) {
                                        m2 = v9;
                                    } else {
                                        u64 v13 = At<u64>((void*)t10, 0x0);
                                        u64 t11 = (u64)((u8*)v13) + v9;
                                        u64 v14 = At<u64>((void*)t11, 0x0);
                                        m2 = v14;
                                    }
                                    return ((u64 (*)(u64, void*, u64, f32))m2)(t10, a1, m2, 0.0f);
                                } else {
                                    if (t9 == 0) {
                                        u64 t12 = (u64)(v8 + (u64)((s64)v10 >> 1));
                                        self->mUnk281 = 0x1;
                                        u64 m4;
                                        if (t7 == 0) {
                                            m4 = v9;
                                        } else {
                                            u64 v15 = At<u64>((void*)t12, 0x0);
                                            u64 t13 = (u64)((u8*)v15) + v9;
                                            u64 v16 = At<u64>((void*)t13, 0x0);
                                            m4 = v16;
                                        }
                                        return ((u64 (*)(u64, void*, u64, f32))m4)(t12, a1, m4, 0.0f);
                                    } else {
                                        u64 v17 = self->mUnk300;
                                        if (v17 != 0) {
                                            u64 t14 = (u64)(v8 + (u64)((s64)v10 >> 1));
                                            self->mUnk281 = 0x1;
                                            u64 m6;
                                            if (t7 == 0) {
                                                m6 = v9;
                                            } else {
                                                u64 v18 = At<u64>((void*)t14, 0x0);
                                                u64 t15 = (u64)((u8*)v18) + v9;
                                                u64 v19 = At<u64>((void*)t15, 0x0);
                                                m6 = v19;
                                            }
                                            return ((u64 (*)(u64, void*, u64, f32))m6)(t14, a1, m6, 0.0f);
                                        } else {
                                            return r17;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v20 = self->mUnk2E8;
                        u64 v21 = self->mUnk2F0;
                        u64 v22 = self->mUnk2F8;
                        if (v20 != 0) {
                            u64 t16 = (u64)(v22 & 0x1ull);
                            u64 t17 = (u64)(v20 + (u64)((s64)v22 >> 1));
                            self->mUnk281 = 0x1;
                            u64 m8;
                            if (t16 == 0) {
                                m8 = v21;
                            } else {
                                u64 v23 = At<u64>((void*)t17, 0x0);
                                u64 t18 = (u64)((u8*)v23) + v21;
                                u64 v24 = At<u64>((void*)t18, 0x0);
                                m8 = v24;
                            }
                            return ((u64 (*)(u64, void*, u64, f32))m8)(t17, a1, m8, 0.0f);
                        } else {
                            u64 t19 = (u64)(v22 & 0x1ull);
                            u64 t20 = (u64)(t19 | v21);
                            u32 t21 = (u32)(((v22 != 0x0ull) ? t20 == 0x0ull : 1) ? 1 : 0);
                            if (v21 != 0) {
                                u64 t22 = (u64)(v20 + (u64)((s64)v22 >> 1));
                                self->mUnk281 = 0x1;
                                u64 m10;
                                if (t19 == 0) {
                                    m10 = v21;
                                } else {
                                    u64 v25 = At<u64>((void*)t22, 0x0);
                                    u64 t23 = (u64)((u8*)v25) + v21;
                                    u64 v26 = At<u64>((void*)t23, 0x0);
                                    m10 = v26;
                                }
                                return ((u64 (*)(u64, void*, u64, f32))m10)(t22, a1, m10, 0.0f);
                            } else {
                                if (t21 == 0) {
                                    u64 t24 = (u64)(v20 + (u64)((s64)v22 >> 1));
                                    self->mUnk281 = 0x1;
                                    u64 m12;
                                    if (t19 == 0) {
                                        m12 = v21;
                                    } else {
                                        u64 v27 = At<u64>((void*)t24, 0x0);
                                        u64 t25 = (u64)((u8*)v27) + v21;
                                        u64 v28 = At<u64>((void*)t25, 0x0);
                                        m12 = v28;
                                    }
                                    return ((u64 (*)(u64, void*, u64, f32))m12)(t24, a1, m12, 0.0f);
                                } else {
                                    u64 v29 = self->mUnk300;
                                    if (v29 != 0) {
                                        u64 t26 = (u64)(v20 + (u64)((s64)v22 >> 1));
                                        self->mUnk281 = 0x1;
                                        u64 m14;
                                        if (t19 == 0) {
                                            m14 = v21;
                                        } else {
                                            u64 v30 = At<u64>((void*)t26, 0x0);
                                            u64 t27 = (u64)((u8*)v30) + v21;
                                            u64 v31 = At<u64>((void*)t27, 0x0);
                                            m14 = v31;
                                        }
                                        return ((u64 (*)(u64, void*, u64, f32))m14)(t26, a1, m14, 0.0f);
                                    } else {
                                        return r17;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v32 = self->mUnk48;
        if (!(v32 == 0)) {
            u64 v33 = At<u64>((void*)v32, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x8);
            ((void (*)(u64, void*))v34)(v32, (u8*)self + 0x40);
        }
        u64 v35 = self->mUnk88;
        self->mUnk48 = 0x0;
        if (!(v35 == 0)) {
            u64 v36 = At<u64>((void*)v35, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x8);
            ((void (*)(u64, void*))v37)(v35, (u8*)self + 0x80);
        }
        u64 v38 = self->mUnkC8;
        self->mUnk88 = 0x0;
        if (!(v38 == 0)) {
            u64 v39 = At<u64>((void*)v38, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x8);
            ((void (*)(u64, void*))v40)(v38, (u8*)self + 0xC0);
        }
        u64 v41 = self->mUnk448;
        self->mUnkC8 = 0x0;
        if (!(v41 == 0)) {
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x8);
            ((void (*)(u64, void*))v43)(v41, (u8*)self + 0x440);
        }
        u64 v44 = self->mUnk100;
        self->mUnk448 = 0x0;
        u64 m44;
        if (v44 != 0) {
            self->mUnk100 = 0x0;
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x8);
            u64 r30 = ((u64 (*)(u64))v46)(v44);
            m44 = r30;
        } else {
            m44 = v44;
        }
        u64 v47 = self->mUnk398;
        self->mUnk300 = 0x0;
        self->mUnk2F8 = 0x0;
        self->mUnk2F0 = 0x0;
        self->mUnk2E8 = 0x0;
        u64 m56;
        u64 m57;
        if (v47 != (u64)(u64)((u8*)self + 0x380)) {
            u64 m50;
            u64 m51;
            u64 l0 = m44;
            u64 l1 = v47;
            for (;;) {
                u64 v48 = self->mUnk340;
                u64 v49 = At<u64>((void*)v48, 0x8);
                u64 r31 = ((u64 (*)(void*, u64))v49)((u8*)self + 0x340, l1);
                u64 v50 = self->mUnk398;
                if (v50 == (u64)(u64)((u8*)self + 0x380)) {
                    m50 = r31;
                    m51 = v50;
                    break;
                } else {
                    u64 nl0 = r31;
                    u64 nl1 = v50;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            m56 = m50;
            m57 = m51;
        } else {
            m56 = m44;
            m57 = v47;
        }
        u64 v51 = (u64)(s32)self->mUnk108;
        if ((u32)v51 != 0) {
            u64 v52 = self->mUnk110;
            u64 t28 = (u64)(v51 << 3);
            u64 l2 = m56;
            u64 l3 = m57;
            u64 l4 = v52;
            u64 l5 = t28;
            for (;;) {
                u64 v53 = At<u64>((void*)l4, 0x0);
                u64 m58;
                u64 m59;
                if (v53 != 0) {
                    At<u64>((void*)l4, 0x0) = 0x0;
                    u64 v54 = At<u64>((void*)v53, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x8);
                    Pair2 p32 = ((Pair2 (*)(u64, u64))v55)(v53, l3);
                    u64 r32 = p32.x;
                    u64 y32 = p32.y;
                    m58 = r32;
                    m59 = y32;
                } else {
                    m58 = v53;
                    m59 = l3;
                }
                u64 t29 = (u64)(l5 - 0x8ull);
                if (l5 == 0x8ull) {
                    break;
                } else {
                    u64 nl2 = m58;
                    u64 nl3 = m59;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                    u64 nl5 = t29;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
        }
        u64 v56 = self->mUnk148;
        self->mUnk108 = 0x0;
        u64 m66;
        if (v56 == 0) {
            m66 = v56;
        } else {
            u64 v57 = At<u64>((void*)v56, 0x0);
            u64 v58 = At<u64>((void*)v57, 0x8);
            u64 r33 = ((u64 (*)(u64, void*))v58)(v56, (u8*)self + 0x140);
            m66 = r33;
        }
        self->mUnk148 = 0x0;
        return m66;
    }
}
