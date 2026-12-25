// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71005F18C8(void*, u64) __asm__("Fn_71005F18C8");
u64 Fn_71005F1938(void*, u64) __asm__("Fn_71005F1938");
u64 Fn_71005F19A8(void*, u64) __asm__("Fn_71005F19A8");
u64 Fn_71005F19F0(void*, u64, u64) __asm__("Fn_71005F19F0");
u64 Fn_71005F1A60(void*, u64) __asm__("Fn_71005F1A60");
u64 Fn_71005F1C80(void*, u64) __asm__("Fn_71005F1C80");
u64 Fn_71005F1D20(void*, u64, u64) __asm__("Fn_71005F1D20");
u64 Fn_71005F1D84(void*, u64, u64) __asm__("Fn_71005F1D84");
u64 Fn_71005F1DEC(void*, u64) __asm__("Fn_71005F1DEC");
u64 Fn_71005F2430(void*, u64) __asm__("Fn_71005F2430");
u64 Fn_71005F250C(void*, u64) __asm__("Fn_71005F250C");
u64 Fn_71005F2554(void*, u64, u64) __asm__("Fn_71005F2554");
u64 Fn_71005F2798(void*, u64) __asm__("Fn_71005F2798");
u64 Fn_71005F27D8(void*, u64) __asm__("Fn_71005F27D8");
u64 Fn_71005F281C(void*, u64, u64) __asm__("Fn_71005F281C");
u64 Fn_71005F298C(void*, u64) __asm__("Fn_71005F298C");
u64 Fn_71005F29CC(void*, u64) __asm__("Fn_71005F29CC");
u64 Fn_71005F2A10(void*, u64) __asm__("Fn_71005F2A10");
u64 Fn_71005F2A50(void*, u64) __asm__("Fn_71005F2A50");
u64 Fn_71005F2A94(void*, u64) __asm__("Fn_71005F2A94");
u64 Fn_71005F2AD8(void*, u64) __asm__("Fn_71005F2AD8");
u64 Fn_71005F2B20(void*, u64) __asm__("Fn_71005F2B20");
u64 Fn_71005F2B7C(void*, u64) __asm__("Fn_71005F2B7C");
u64 Fn_71005F2BD8(void*, u64) __asm__("Fn_71005F2BD8");
u64 Fn_71005F2C34(void*, u64, u64) __asm__("Fn_71005F2C34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj5F1404 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
};

u64 Init5F1404(Obj5F1404* self, u64 a1, u8* a2);

// 0x71005F1404
u64 Init5F1404(Obj5F1404* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x229FCF81u) {
        if ((s32)v0 <= (s32)0xD4C61ED1u) {
            if ((s32)v0 > (s32)0x8CE338BBu) {
                if ((s32)v0 <= (s32)0xAACAE408u) {
                    if (v0 != 0xA5BF89EAu) {
                        if (v0 != 0xA22CC9EDu) {
                            if (v0 != 0x8CE338BCu) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_71005F298C(self, a1);
                            }
                        } else {
                            u64 v1 = At<u64>(a2, 0x48);
                            return Fn_71005F2554(self, a1, v1);
                        }
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        return Fn_71005F1D84(self, a1, v2);
                    }
                } else {
                    if ((s32)v0 > (s32)0xC4A023AFu) {
                        if (v0 == 0xC4A023B0u) {
                            u64 v3 = At<u64>(a2, 0x48);
                            return Fn_71005F2C34(self, a1, v3);
                        } else {
                            if (v0 != 0xC84552FBu) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_71005F2B20(self, a1);
                            }
                        }
                    } else {
                        if (v0 != 0xB6FB2577u) {
                            if (v0 != 0xAACAE409u) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_71005F2AD8(self, a1);
                            }
                        } else {
                            u64 v4 = At<u64>(a2, 0x48);
                            return Fn_71005F281C(self, a1, v4);
                        }
                    }
                }
            } else {
                if (v0 != 0x83E10424u) {
                    if (v0 != 0x828F8258u) {
                        if (v0 != 0x815FA75Fu) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_71005F2BD8(self, a1);
                        }
                    } else {
                        return Fn_71005F19A8(self, a1);
                    }
                } else {
                    return Fn_71005F1A60(self, a1);
                }
            }
        } else {
            if ((s32)v0 > (s32)0xF8B5A4u) {
                if (v0 != 0xF8B5A5u) {
                    if (v0 != 0x1D58AC2Bu) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71005F250C(self, a1);
                    }
                } else {
                    u64 v5 = At<u64>(a2, 0x48);
                    return Fn_71005F19F0(self, a1, v5);
                }
            } else {
                if (v0 != 0xD4C61ED2u) {
                    if (v0 != 0xE7CF2465u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71005F1938(self, a1);
                    }
                } else {
                    u64 v6 = At<u64>(a2, 0x48);
                    return Fn_71005F1D20(self, a1, v6);
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if ((s32)v0 > (s32)0x319B330Au) {
                if ((s32)v0 <= (s32)0x41435455u) {
                    if (v0 != 0x38C16B16u) {
                        if (v0 != 0x319B330Bu) {
                            if (v0 != 0x41434D50u) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_ActivateObject3C29A0(self);
                            }
                        } else {
                            return Fn_71005F29CC(self, a1);
                        }
                    } else {
                        return Fn_71005F27D8(self, a1);
                    }
                } else {
                    if ((s32)v0 <= (s32)0x49435455u) {
                        if (v0 == 0x41435456u) {
                            return Fn_7100507A34(self);
                        } else {
                            if (v0 == 0x45432AC9u) {
                                return Fn_71005F2A50(self, a1);
                            } else {
                                if (v0 != 0x49434D50u) {
                                    return Fn_710042FD18(self);
                                } else {
                                    return Fn_Node55868C_ClearPending(self);
                                }
                            }
                        }
                    } else {
                        if (v0 != 0x51E672E6u) {
                            if (v0 != 0x49435456u) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_71005072C4(self);
                            }
                        } else {
                            return Fn_71005F2798(self, a1);
                        }
                    }
                }
            } else {
                if (v0 == 0x31065D44u) {
                    return Fn_71005F1DEC(self, a1);
                } else {
                    if (v0 != 0x229FCF82u) {
                        if (v0 != 0x2B732872u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_71005F2430(self, a1);
                        }
                    } else {
                        return Fn_71005F1C80(self, a1);
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x677E93B0u) {
                if (v0 != 0x677E93B1u) {
                    if (v0 == 0x681CFA29u) {
                        return Fn_71005F2A94(self, a1);
                    } else {
                        if (v0 != 0x691CE499u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_71005F2A10(self, a1);
                        }
                    }
                } else {
                    return Fn_71005F18C8(self, a1);
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    if (v0 != 0x629BAD82u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71005F2B7C(self, a1);
                    }
                } else {
                    u64 v7 = self->mUnk48;
                    u64 m0;
                    if (v7 == 0) {
                        m0 = v7;
                    } else {
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x8);
                        u64 r41 = ((u64 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
                        m0 = r41;
                    }
                    self->mUnk48 = 0x0;
                    return m0;
                }
            }
        }
    }
}
