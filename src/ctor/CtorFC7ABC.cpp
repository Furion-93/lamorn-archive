// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101944B48[] __asm__("g_7101944B48") __attribute__((aligned(8)));
extern u8 G_7101944B4C[] __asm__("g_7101944B4C") __attribute__((aligned(4)));
extern u8 G_7101944B50[] __asm__("g_7101944B50") __attribute__((aligned(8)));
extern u8 G_7101944B54[] __asm__("g_7101944B54") __attribute__((aligned(4)));
extern u8 G_7101944B58[] __asm__("g_7101944B58") __attribute__((aligned(8)));
extern u8 G_7101944B5C[] __asm__("g_7101944B5C") __attribute__((aligned(4)));
extern u8 G_7101944B60[] __asm__("g_7101944B60") __attribute__((aligned(8)));
extern u8 G_7101944B64[] __asm__("g_7101944B64") __attribute__((aligned(4)));
extern u8 G_7101944B70[] __asm__("g_7101944B70") __attribute__((aligned(8)));
extern u8 G_7101944B74[] __asm__("g_7101944B74") __attribute__((aligned(4)));
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100FC7E60(void*) __asm__("Fn_7100FC7E60");
u64 Fn_7100FC7ED0(void*, u64) __asm__("Fn_7100FC7ED0");
u64 Fn_7100FC7F68(void*, u64) __asm__("Fn_7100FC7F68");
u64 Fn_7100FC7F9C(void*, u64) __asm__("Fn_7100FC7F9C");
u64 Fn_7100FC7FCC(void*, u64) __asm__("Fn_7100FC7FCC");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFC7ABC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xAF];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x4];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x1B];
    u32 mUnkF0;  // 0xF0
};

u64 InitFC7ABC(ObjFC7ABC* self, u64 a1, u8* a2);

// 0x7100FC7ABC
u64 InitFC7ABC(ObjFC7ABC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x3C66B878u) {
        if ((s32)v0 > (s32)0x508F9605u) {
            if ((s32)v0 <= (s32)0x6CE753EDu) {
                if (v0 == 0x508F9606u) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        self->mUnkD4 = 0x0;
                        self->mUnkCC = 0x1;
                        u32 v2 = At<u32>(G_7101944B4C, 0);
                        return Fn_CEntityComponent_SendState(self, (u64)v2, a1);
                    }
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_7100FC7E60(self);
                    }
                }
            } else {
                if (v0 == 0x6CE753EEu) {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v4 = At<u32>(G_7101944B70, 0);
                        return Fn_CEntityComponent_SendState(self, (u64)v4, a1);
                    }
                } else {
                    if (v0 == 0x74A832F0u) {
                        return Fn_7100FC7ED0(self, a1);
                    } else {
                        if (v0 != 0x7F7C024Au) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            u64 v5 = At<u64>(a2, 0x48);
                            return Fn_7100FC7FCC(self, v5);
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x41435455u) {
                if (v0 == 0x3C66B879u) {
                    u32 v6 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v6 & 0xF8u);
                    if (t2 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v7 = At<u32>(G_7101944B64, 0);
                        return Fn_CEntityComponent_SendState(self, (u64)v7, a1);
                    }
                } else {
                    if (v0 != 0x41434D50u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_ActivateObject3C29A0(self, a1);
                    }
                }
            } else {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self, a1);
                } else {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self, a1);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_71005072C4(self, a1);
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0xC2F54CFCu) {
            if ((s32)v0 <= (s32)0xFE479485u) {
                if (v0 == 0xC2F54CFDu) {
                    u32 v8 = (u32)self->mUnk1C;
                    u32 t3 = (u32)(v8 & 0xF8u);
                    if (t3 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        self->mUnkCC = 0xFFFFFFFF;
                        u32 v9 = At<u32>(G_7101944B48, 0);
                        return Fn_CEntityComponent_SendState(self, (u64)v9, a1);
                    }
                } else {
                    if (v0 != 0xC664B85Du) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u32 v10 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v10 & 0xF8u);
                        if (t4 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v11 = At<u32>(G_7101944B60, 0);
                            return Fn_CEntityComponent_SendState(self, (u64)v11, a1);
                        }
                    }
                }
            } else {
                if (v0 == 0xFE479486u) {
                    u32 v12 = (u32)self->mUnk1C;
                    u32 t5 = (u32)(v12 & 0xF8u);
                    if (t5 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v13 = At<u32>(G_7101944B58, 0);
                        return Fn_CEntityComponent_SendState(self, (u64)v13, a1);
                    }
                } else {
                    if (v0 == 0x2793A43u) {
                        u32 v14 = (u32)self->mUnk1C;
                        u32 t6 = (u32)(v14 & 0xF8u);
                        if (t6 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnkD4 = 0x0;
                            self->mUnkCC = 0x2;
                            u32 v15 = At<u32>(G_7101944B50, 0);
                            return Fn_CEntityComponent_SendState(self, (u64)v15, a1);
                        }
                    } else {
                        if (v0 != 0x3034596Cu) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            u32 v16 = (u32)self->mUnk1C;
                            u32 t7 = (u32)(v16 & 0xF8u);
                            if (t7 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                self->mUnkD4 = 0x0;
                                u32 v17 = At<u32>(G_7101944B54, 0);
                                self->mUnkCC = 0x0;
                                return Fn_CEntityComponent_SendState(self, (u64)v17, a1);
                            }
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0xB59A55A3u) {
                if (v0 == 0x8F7FF5C0u) {
                    return Fn_7100FC7F68(self, a1);
                } else {
                    if (v0 != 0xA4880AAEu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u32 v18 = (u32)self->mUnk1C;
                        u32 t8 = (u32)(v18 & 0xF8u);
                        if (t8 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v19 = At<u32>(G_7101944B5C, 0);
                            return Fn_CEntityComponent_SendState(self, (u64)v19, a1);
                        }
                    }
                }
            } else {
                if (v0 == 0xB59A55A4u) {
                    u32 v20 = (u32)self->mUnk1C;
                    u32 t9 = (u32)(v20 & 0xF8u);
                    void* m0;
                    if (t9 != 0xD8u) {
                        m0 = self;
                    } else {
                        u64 v21 = At<u64>(a2, 0x48);
                        u64 v22 = (u64)(s32)self->mUnkF0;
                        u64 t10 = (u64)((u64)((u64)self + 0xF0) + (v22 << 2));
                        u32 v23 = At<u32>((void*)v21, 0x8);
                        At<u32>((void*)t10, 0x4) = v23;
                        u32 v24 = self->mUnkF0;
                        u32 t11 = (u32)(v24 + 0x1u);
                        self->mUnkF0 = t11;
                        m0 = (u8*)self + 0xF0;
                    }
                    return (u64)(u64)m0;
                } else {
                    if (v0 == 0xB7D6330Au) {
                        return Fn_7100FC7F9C(self, a1);
                    } else {
                        if (v0 != 0xC11C4E89u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            u32 v25 = (u32)self->mUnk1C;
                            u32 t12 = (u32)(v25 & 0xF8u);
                            if (t12 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                u32 v26 = At<u32>(G_7101944B74, 0);
                                return Fn_CEntityComponent_SendState(self, (u64)v26, a1);
                            }
                        }
                    }
                }
            }
        }
    }
}
