// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjD26F14 {
    u8 mData[1];
};

u64 GetD26F14(ObjD26F14* self, u64 a1, u8* a2);

// 0x7100D26F14
u64 GetD26F14(ObjD26F14* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x32369E6Cu) {
        if (v0 == 0xC129FA73u) {
            return Fn_CEntityComponent_SendState(self, 0x582C383C, a1);
        } else {
            if (v0 == 0xFD59488Eu) {
                return Fn_CEntityComponent_SendState(self, 0x4D3F9AF7, a1);
            } else {
                if (v0 != 0x2950C89Fu) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_CEntityComponent_SendState(self, 0x5BD339D0, a1);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x4D60498Cu) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_71005072C4(self, a1);
                    }
                } else {
                    return Fn_CEntityComponent_SendState(self, 0xC96FAA83, a1);
                }
            } else {
                return (u64)(u64)self;
            }
        } else {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self, a1);
                } else {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self, a1);
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_Node55868C_ClearPending(self, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x32369E6Du) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_CEntityComponent_SendState(self, 0x187888F5, a1);
                }
            }
        }
    }
}
