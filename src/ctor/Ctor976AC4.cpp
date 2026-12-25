// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100976CD4(void*, u64) __asm__("Fn_7100976CD4");
u64 Fn_7100976D20(void*, u64) __asm__("Fn_7100976D20");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj976AC4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xBF];
    u8 mUnkDC;  // 0xDC
    u8 mUnkDD;  // 0xDD
    u8 mUnkDE;  // 0xDE
    u8 mUnkDF;  // 0xDF
};

u64 Init976AC4(Obj976AC4* self, u64 a1, u8* a2);

// 0x7100976AC4
u64 Init976AC4(Obj976AC4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xC407B1A5u) {
            if ((s32)v0 > (s32)0x41435455u) {
                if ((s32)v0 <= (s32)0x49435455u) {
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
                    if (v0 == 0x49435456u) {
                        return Fn_71005072C4(self);
                    } else {
                        if (v0 == 0x5A02FC97u) {
                            u32 v1 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v1 & 0xF8u);
                            if (!(t0 != 0xD8u)) {
                                self->mUnkDF = 0x0;
                            }
                            return (u64)(u64)self;
                        } else {
                            if (v0 != 0x60CBBDF3u) {
                                return Fn_710042FD18();
                            } else {
                                u32 v2 = (u32)self->mUnk1C;
                                u32 t1 = (u32)(v2 & 0xF8u);
                                if (t1 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    self->mUnkDD = 0x0;
                                    return (u64)(u64)self;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0x1882032Eu) {
                    if (v0 == 0xC407B1A6u) {
                        u32 v3 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v3 & 0xF8u);
                        if (!(t2 != 0xD8u)) {
                            self->mUnkDF = 0x1;
                        }
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0xF59CF852u) {
                            return Fn_710042FD18();
                        } else {
                            u32 v4 = (u32)self->mUnk1C;
                            u32 t3 = (u32)(v4 & 0xF8u);
                            if (t3 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                self->mUnkDE = 0x0;
                                return (u64)(u64)self;
                            }
                        }
                    }
                } else {
                    if (v0 == 0x1882032Fu) {
                        u32 v5 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v5 & 0xF8u);
                        if (t4 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnkDE = 0x1;
                            return (u64)(u64)self;
                        }
                    } else {
                        if (v0 == 0x29DD2E28u) {
                            u32 v6 = (u32)self->mUnk1C;
                            u32 t5 = (u32)(v6 & 0xF8u);
                            if (t5 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                self->mUnkDD = 0x1;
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
            }
        } else {
            if (v0 != 0xC34AF41Au) {
                if (v0 == 0x8CB735D2u) {
                    return Fn_7100976D20(self, a1);
                } else {
                    if (v0 != 0xA6C90B17u) {
                        return Fn_710042FD18();
                    } else {
                        u32 v7 = (u32)self->mUnk1C;
                        u32 t6 = (u32)(v7 & 0xF8u);
                        if (t6 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnkDC = 0x0;
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                u32 v8 = (u32)self->mUnk1C;
                u32 t7 = (u32)(v8 & 0xF8u);
                if (t7 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    self->mUnkDC = 0x1;
                    return (u64)(u64)self;
                }
            }
        }
    } else {
        return Fn_7100976CD4(self, a1);
    }
}
