// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710100EF14(void*, u64, void*, void*, u32) __asm__("Fn_710100EF14");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj100E4D0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Get100E4D0(Obj100E4D0* self, u64 a1, u8* a2);

// 0x710100E4D0
u64 Get100E4D0(Obj100E4D0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x1F9E58A8u) {
        if ((s32)v0 > (s32)0xCC7F23FBu) {
            if ((s32)v0 > (s32)0xFAB1CDD5u) {
                if (v0 == 0xFAB1CDD6u) {
                    u64 v1 = self->mUnk30;  // warm 1
                    return Fn_710100EF14(self, a1, (u8*)v1 + 0x38, (u8*)self + 0x4C, 0x1);  // warm 1
                } else {
                    if (v0 == 0xFC3DE75Du) {
                        u64 v2 = self->mUnk30;  // cold
                        return Fn_710100EF14(self, a1, (u8*)v2 + 0x50, (u8*)self + 0x54, 0x0);  // cold
                    } else {
                        if (v0 != 0xFD4D2EABu) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u64 v3 = self->mUnk30;
                            return Fn_710100EF14(self, a1, (u8*)v3 + 0xE0, (u8*)self + 0x84, 0x0);
                        }
                    }
                }
            } else {
                if (v0 == 0xCC7F23FCu) {
                    u64 v4 = self->mUnk30;
                    return Fn_710100EF14(self, a1, (u8*)v4 + 0x20, (u8*)self + 0x44, 0x0);
                } else {
                    if (v0 == 0xD0FA2A84u) {
                        u64 v5 = self->mUnk30;
                        return Fn_710100EF14(self, a1, (u8*)v5 + 0x80, (u8*)self + 0x64, 0x1);
                    } else {
                        if (v0 != 0xEAC076ABu) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u64 v6 = self->mUnk30;
                            return Fn_710100EF14(self, a1, (u8*)v6 + 0xC8, (u8*)self + 0x7C, 0x1);
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0xAEA3EB38u) {
                if (v0 == 0xAEA3EB39u) {
                    u64 v7 = self->mUnk30;
                    return Fn_710100EF14(self, a1, (u8*)v7 + 0xB0, (u8*)self + 0x74, 0x0);
                } else {
                    if (v0 == 0xC9E2AB72u) {
                        u64 v8 = self->mUnk30;
                        return Fn_710100EF14(self, a1, (u8*)v8 + 0x98, (u8*)self + 0x6C, 0x0);
                    } else {
                        if (v0 != 0xCA8A0E55u) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u64 v9 = self->mUnk30;
                            return Fn_710100EF14(self, a1, (u8*)v9 + 0xC8, (u8*)self + 0x7C, 0x0);
                        }
                    }
                }
            } else {
                if (v0 == 0x83F06289u) {
                    u64 v10 = self->mUnk30;
                    return Fn_710100EF14(self, a1, (u8*)v10 + 0x68, (u8*)self + 0x5C, 0x1);
                } else {
                    if (v0 == 0x9BCFC060u) {
                        u64 v11 = self->mUnk30;
                        return Fn_710100EF14(self, a1, (u8*)v11 + 0x68, (u8*)self + 0x5C, 0x0);
                    } else {
                        if (v0 != 0xA042FB00u) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u64 v12 = self->mUnk30;
                            return Fn_710100EF14(self, a1, (u8*)v12 + 0x8, (u8*)self + 0x3C, 0x0);
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x49435455u) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);  // cold
                } else {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self);  // cold
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18();  // cold
                        } else {
                            return Fn_Node55868C_ClearPending(self);
                        }
                    }
                }
            } else {
                if (v0 == 0x1F9E58A9u) {
                    u64 v13 = self->mUnk30;
                    return Fn_710100EF14(self, a1, (u8*)v13 + 0xE0, (u8*)self + 0x84, 0x1);
                } else {
                    if (v0 == 0x23CC0EB2u) {
                        u64 v14 = self->mUnk30;
                        return Fn_710100EF14(self, a1, (u8*)v14 + 0x50, (u8*)self + 0x54, 0x1);
                    } else {
                        if (v0 != 0x2952043Au) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u64 v15 = self->mUnk30;
                            return Fn_710100EF14(self, a1, (u8*)v15 + 0x8, (u8*)self + 0x3C, 0x1);
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 == 0x4D6AEAE5u) {
                        u64 v16 = self->mUnk30;
                        return Fn_710100EF14(self, a1, (u8*)v16 + 0x20, (u8*)self + 0x44, 0x1);
                    } else {
                        if (v0 != 0x56815622u) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u64 v17 = self->mUnk30;
                            return Fn_710100EF14(self, a1, (u8*)v17 + 0x80, (u8*)self + 0x64, 0x0);
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0x69977BFFu) {
                    if (v0 == 0x69977C00u) {
                        u64 v18 = self->mUnk30;  // cold
                        return Fn_710100EF14(self, a1, (u8*)v18 + 0x38, (u8*)self + 0x4C, 0x0);  // cold
                    } else {
                        if (v0 != 0x753C7084u) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u64 v19 = self->mUnk30;
                            return Fn_710100EF14(self, a1, (u8*)v19 + 0xB0, (u8*)self + 0x74, 0x1);
                        }
                    }
                } else {
                    if (v0 == 0x5844454Cu) {
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0x633C8500u) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u64 v20 = self->mUnk30;
                            return Fn_710100EF14(self, a1, (u8*)v20 + 0x98, (u8*)self + 0x6C, 0x1);
                        }
                    }
                }
            }
        }
    }
}
