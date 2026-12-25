// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FFE064(void*, u64, void*) __asm__("Fn_7100FFE064");
u64 Fn_7100FFE504(void*, u64) __asm__("Fn_7100FFE504");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFFDE34 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
};

void InitFFDE34(ObjFFDE34* self, u64 a1, u8* a2);

// 0x7100FFDE34
void InitFFDE34(ObjFFDE34* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self);
                return;
            } else {
                if (v0 == 0x41435456u) {
                    Fn_7100507A34(self);
                    return;
                } else {
                    if (v0 != 0x49434D50u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        Fn_Node55868C_ClearPending(self);
                        return;
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x5844454Bu) {
                if (v0 == 0x5844454Cu) {
                    return;
                } else {
                    if (v0 != 0x6FA51263u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return;
                        } else {
                            self->mUnk40 = 0x0;
                            return;
                        }
                    }
                }
            } else {
                if (v0 == 0x49435456u) {
                    Fn_71005072C4(self);
                    return;
                } else {
                    if (v0 != 0x56A047E9u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v2 & 0xF8u);
                        if (t1 != 0xD8u) {
                            return;
                        } else {
                            u32 v3 = self->mUnk38;
                            u32 t2 = (u32)(v3 + 0x1u);
                            u64 v4 = self->mUnk30;
                            self->mUnk38 = t2;
                            u32 v5 = At<u32>((void*)v4, 0x18);
                            u32 t3 = (u32)(((s32)t2 >= (s32)v5) ? 0x0u : v3 + 1);
                            self->mUnk38 = t3;
                            return;
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xE5CE2373u) {
            if (v0 == 0x83E0A447u) {
                u32 v6 = (u32)self->mUnk1C;
                u32 t4 = (u32)(v6 & 0xF8u);
                if (!(t4 != 0xD8u)) {
                    self->mUnk41 = 0x1;
                }
                return;
            } else {
                if (v0 == 0xABD53EFDu) {
                    u32 v7 = (u32)self->mUnk1C;
                    u32 t5 = (u32)(v7 & 0xF8u);
                    if (t5 != 0xD8u) {
                        return;
                    } else {
                        self->mUnk40 = 0x1;
                        return;
                    }
                } else {
                    if (v0 != 0xB7CF1B5Au) {
                        Fn_710042FD18();
                        return;
                    } else {
                        u32 v8 = (u32)self->mUnk1C;
                        u32 t6 = (u32)(v8 & 0xF8u);
                        if (t6 != 0xD8u) {
                            return;
                        } else {
                            self->mUnk41 = 0x0;
                            return;
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0xF7F8C213u) {
                if (v0 == 0xF7F8C214u) {
                    u32 v9 = (u32)self->mUnk1C;
                    u32 t7 = (u32)(v9 & 0xF8u);
                    if (t7 != 0xD8u) {
                        return;
                    } else {
                        Fn_7100FFE504(self, a1);
                        return;
                    }
                } else {
                    if (v0 != 0xF8F379F2u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        u32 v10 = (u32)self->mUnk1C;
                        u32 t8 = (u32)(v10 & 0xF8u);
                        if (t8 != 0xD8u) {
                            return;
                        } else {
                            self->mUnk3C = 0x0;
                            return;
                        }
                    }
                }
            } else {
                if (v0 == 0xE5CE2374u) {
                    u32 v11 = (u32)self->mUnk1C;
                    u32 t9 = (u32)(v11 & 0xF8u);
                    if (t9 != 0xD8u) {
                        return;
                    } else {
                        self->mUnk38 = 0x0;
                        return;
                    }
                } else {
                    if (v0 != 0xE9454731u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        Fn_7100FFE064(self, a1, a2);
                        return;
                    }
                }
            }
        }
    }
}
