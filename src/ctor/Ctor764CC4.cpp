// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710075AED8(void*, u64) __asm__("Fn_710075AED8");
u64 Fn_710075B04C(void*, u64) __asm__("Fn_710075B04C");
u64 Fn_7100764F98(void*, u64) __asm__("Fn_7100764F98");
u64 Fn_7100765514(void*, u64) __asm__("Fn_7100765514");
u64 Fn_7100765594(void*, u64, u64) __asm__("Fn_7100765594");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj764CC4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x187];
    u32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0xE8];
    u32 mUnk290;  // 0x290
    u8 mPad294[0x4CC];
    u8 mUnk760;  // 0x760
    u8 mUnk761;  // 0x761
    u8 mPad762[0x4];
    u8 mUnk766;  // 0x766
    u8 mUnk767;  // 0x767
};

u64 Init764CC4(Obj764CC4* self, u64 a1, u8* a2);

// 0x7100764CC4
u64 Init764CC4(Obj764CC4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49435455u) {
            if ((s32)v0 <= (s32)0x6615EBB9u) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x5C58C5CDu) {
                        return Fn_710042FD18();
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnk767 = 0x0;
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 != 0x6615EBBAu) {
                    if (v0 != 0x717527B8u) {
                        return Fn_710042FD18();
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v2 & 0xF8u);
                        if (t1 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnk760 = 0x1;
                            return (u64)(u64)self;
                        }
                    }
                } else {
                    return Fn_7100765514(self, a1);
                }
            }
        } else {
            if ((s32)v0 > (s32)0xCFD6372Au) {
                if ((s32)v0 > (s32)0x45387EDu) {
                    if ((s32)v0 <= (s32)0x2B2A0CA6u) {
                        if (v0 != 0x1B30B95Du) {
                            if (v0 != 0x11991852u) {
                                if (v0 != 0x45387EEu) {
                                    return Fn_710042FD18();
                                } else {
                                    u32 v3 = (u32)self->mUnk1C;
                                    u32 t2 = (u32)(v3 & 0xF8u);
                                    if (!(t2 != 0xD8u)) {
                                        self->mUnk761 = 0x0;
                                    }
                                    return (u64)(u64)self;
                                }
                            } else {
                                u32 v4 = (u32)self->mUnk1C;
                                u32 t3 = (u32)(v4 & 0xF8u);
                                if (t3 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    self->mUnk766 = 0x0;
                                    return (u64)(u64)self;
                                }
                            }
                        } else {
                            u32 v5 = (u32)self->mUnk1C;
                            u32 t4 = (u32)(v5 & 0xF8u);
                            if (t4 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v6 = At<u64>(G_71013CB294, 0);
                                u64 v7 = At<u64>(G_71013CB294, 0x8);
                                u32 v8 = At<u32>(G_71013CB294, 0x10);
                                At<u64>(self, 0x194) = v6;
                                At<u64>(self, 0x19C) = v7;
                                self->mUnk1A4 = v8;
                                return (u64)(u64)self;
                            }
                        }
                    } else {
                        if ((s32)v0 > (s32)0x41435455u) {
                            if (v0 == 0x41435456u) {
                                return Fn_7100507A34(self);
                            } else {
                                if (v0 != 0x49434D50u) {
                                    return Fn_710042FD18();
                                } else {
                                    return Fn_Node55868C_ClearPending(self);
                                }
                            }
                        } else {
                            if (v0 == 0x2B2A0CA7u) {
                                u32 v9 = (u32)self->mUnk1C;
                                u32 t5 = (u32)(v9 & 0xF8u);
                                if (t5 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    self->mUnk767 = 0x1;
                                    return (u64)(u64)self;
                                }
                            } else {
                                if (v0 != 0x41434D50u) {
                                    return Fn_710042FD18();
                                } else {
                                    return Fn_ActivateObject3C29A0(self);
                                }
                            }
                        }
                    }
                } else {
                    if (v0 != 0xFB1AEAAEu) {
                        if (v0 == 0xCFD6372Bu) {
                            u32 v10 = (u32)self->mUnk1C;
                            u32 t6 = (u32)(v10 & 0xF8u);
                            if (t6 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_710075AED8(self, a1);
                            }
                        } else {
                            if (v0 != 0xF521FCB8u) {
                                return Fn_710042FD18();
                            } else {
                                u32 v11 = (u32)self->mUnk1C;
                                u32 t7 = (u32)(v11 & 0xF8u);
                                if (t7 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    return Fn_710075B04C(self, a1);
                                }
                            }
                        }
                    } else {
                        u32 v12 = (u32)self->mUnk1C;
                        u32 t8 = (u32)(v12 & 0xF8u);
                        if (t8 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v13 = self->mUnk290;
                            u32 t9 = (u32)(v13 + 0x1u);
                            self->mUnk290 = t9;
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 != 0x85C77326u) {
                    if (v0 == 0xA979FC1Au) {
                        u32 v14 = (u32)self->mUnk1C;
                        u32 t10 = (u32)(v14 & 0xF8u);
                        if (t10 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnk761 = 0x1;
                            return (u64)(u64)self;
                        }
                    } else {
                        if (v0 != 0xB93309F2u) {
                            return Fn_710042FD18();
                        } else {
                            u32 v15 = (u32)self->mUnk1C;
                            u32 t11 = (u32)(v15 & 0xF8u);
                            if (t11 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                self->mUnk760 = 0x0;
                                return (u64)(u64)self;
                            }
                        }
                    }
                } else {
                    u64 v16 = At<u64>(a2, 0x48);
                    return Fn_7100765594(self, a1, v16);
                }
            }
        }
    } else {
        return Fn_7100764F98(self, a1);
    }
}
