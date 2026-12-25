// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FFD260(void*, u64) __asm__("Fn_7100FFD260");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFFD144 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
    u8 mUnk96;  // 0x96
};

u64 InitFFD144(ObjFFD144* self, u64 a1, u8* a2);

// 0x7100FFD144
u64 InitFFD144(ObjFFD144* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100FFD260(self, a1);
                }
            }
        } else {
            if (v0 == 0x41435456u) {
                return Fn_7100507A34(self);
            } else {
                if (v0 != 0x49434D50u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x3F18A6D9u) {
            if (v0 == 0x3F18A6DAu) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (t0 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u32 v2 = self->mUnk8C;
                    if ((u32)(v2 + 0x1u) == 0) {
                        return (u64)(u64)self;
                    } else {
                        u32 v3 = self->mUnk80;
                        if (v3 == 0x5u) {
                            self->mUnk94 = 0x1;
                            return (u64)(u64)self;
                        } else {
                            if (v3 != 0) {
                                return (u64)(u64)self;
                            } else {
                                self->mUnk94 = 0x1;
                                return (u64)(u64)self;
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0xCDA630C4u) {
                self->mUnk96 = 0x1;
                return (u64)(u64)self;
            } else {
                if (v0 != 0xF18D80B8u) {
                    return Fn_710042FD18();
                } else {
                    self->mUnk95 = 0x1;
                    return (u64)(u64)self;
                }
            }
        }
    }
}
