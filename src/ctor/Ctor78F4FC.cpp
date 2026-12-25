// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710078F7BC(void*, u64, void*) __asm__("Fn_710078F7BC");
u64 Fn_710078F844(void*, u64, void*) __asm__("Fn_710078F844");
u64 Fn_710078F988(void*, u64) __asm__("Fn_710078F988");
u64 Fn_71007A764C(void*, u64, void*) __asm__("Fn_71007A764C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj78F4FC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Get78F4FC(Obj78F4FC* self, u64 a1, u8* a2);

// 0x710078F4FC
u64 Get78F4FC(Obj78F4FC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x5844454Bu) {
        if ((s32)v0 > (s32)0xB68069EFu) {
            if ((s32)v0 <= (s32)0x3294DCD0u) {
                if ((s32)v0 > (s32)0xEC59863Bu) {
                    if (v0 != 0xFE7F5281u) {
                        if (v0 != 0xEC59863Cu) {
                            return Fn_710042FD18();
                        } else {
                            u32 v1 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v1 & 0xF8u);
                            if (t0 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_710078F988(self, 0x5);
                            }
                        }
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v2 & 0xF8u);
                        if (t1 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_710078F988(self, 0x1);
                        }
                    }
                } else {
                    if (v0 != 0xB68069F0u) {
                        if (v0 != 0xDA32D02Bu) {
                            return Fn_710042FD18();
                        } else {
                            u32 v3 = (u32)self->mUnk1C;
                            u32 t2 = (u32)(v3 & 0xF8u);
                            if (t2 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_710078F988(self, 0x7);
                            }
                        }
                    } else {
                        u32 v4 = (u32)self->mUnk1C;
                        u32 t3 = (u32)(v4 & 0xF8u);
                        if (t3 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_710078F988(self, 0x4);
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0x42380A77u) {
                    if (v0 != 0x3294DCD1u) {
                        if (v0 == 0x41434D50u) {
                            return Fn_ActivateObject3C29A0(self);
                        } else {
                            if (v0 != 0x41435456u) {
                                return Fn_710042FD18();
                            } else {
                                return Fn_7100507A34(self);
                            }
                        }
                    } else {
                        u32 v5 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v5 & 0xF8u);
                        if (t4 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_710078F988(self, 0x3);
                        }
                    }
                } else {
                    if ((s32)v0 > (s32)0x45C0AFAFu) {
                        if (v0 == 0x45C0AFB0u) {
                            u32 v6 = (u32)self->mUnk1C;
                            u32 t5 = (u32)(v6 & 0xF8u);
                            if (t5 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_710078F988(self, 0x6);
                            }
                        } else {
                            if (v0 == 0x49434D50u) {
                                return Fn_Node55868C_ClearPending(self);
                            } else {
                                if (v0 != 0x49435456u) {
                                    return Fn_710042FD18();
                                } else {
                                    return Fn_71005072C4(self);
                                }
                            }
                        }
                    } else {
                        if (v0 != 0x42380A78u) {
                            return Fn_710042FD18();
                        } else {
                            u32 v7 = (u32)self->mUnk1C;
                            u32 t6 = (u32)(v7 & 0xF8u);
                            if (t6 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_710078F988(self, 0x2);
                            }
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x9E40EBB9u) {
                return Fn_710042FD18();
            } else {
                u32 v8 = (u32)self->mUnk1C;
                u32 t7 = (u32)(v8 & 0xF8u);
                if (t7 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_71007A764C(self, a1, (u8*)a2 + 0x8);
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x707A15C1u) {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x688D055Eu) {
                    if (v0 != 0x5C513708u) {
                        return Fn_710042FD18();
                    } else {
                        u32 v9 = (u32)self->mUnk1C;
                        u32 t8 = (u32)(v9 & 0xF8u);
                        if (t8 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_710078F988(self, 0x8);
                        }
                    }
                } else {
                    u32 v10 = (u32)self->mUnk1C;
                    u32 t9 = (u32)(v10 & 0xF8u);
                    if (t9 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_710078F988(self, 0x0);
                    }
                }
            } else {
                return Fn_710078F7BC(self, a1, a2);
            }
        } else {
            if (v0 != 0x73EEAC64u) {
                if (v0 != 0x707A15C2u) {
                    return Fn_710042FD18();
                } else {
                    u32 v11 = (u32)self->mUnk1C;
                    u32 t10 = (u32)(v11 & 0xF8u);
                    if (t10 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_710078F988(self, 0x9);
                    }
                }
            } else {
                u32 v12 = (u32)self->mUnk1C;
                u32 t11 = (u32)(v12 & 0xF8u);
                if (t11 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_710078F844(self, a1, (u8*)a2 + 0x8);
                }
            }
        }
    }
}
