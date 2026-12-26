// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjD26F14;

u64 GetD26F14(ObjD26F14* self, u64 a1, u8* a2);

// 0x7100D26F14
u64 GetD26F14(ObjD26F14* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x32369E6Cu) {
        if (v0 == 0xC129FA73u) {
            return CEntityComponent_SendState(self, 0x582C383C, a1);
        }
        if (v0 == 0xFD59488Eu) {
            return CEntityComponent_SendState(self, 0x4D3F9AF7, a1);
        }
        if (v0 != 0x2950C89Fu) {
            return Fn_710042FD18(self, a1);
        }
        return CEntityComponent_SendState(self, 0x5BD339D0, a1);
    }
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x4D60498Cu) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self, a1);
                }
                return HandleICTV(self, a1);
            }
            return CEntityComponent_SendState(self, 0xC96FAA83, a1);
        }
        return (u64)self;
    }
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if (v0 == 0x41434D50u) {
            return ActivateObject3C29A0(self, a1);
        }
        if (v0 == 0x41435456u) {
            return HandleACTV(self, a1);
        }
        if (v0 != 0x49434D50u) {
            return Fn_710042FD18(self, a1);
        }
        return Node55868C_ClearPending(self, a1);
    }
    if (v0 != 0x32369E6Du) {
        return Fn_710042FD18(self, a1);
    }
    return CEntityComponent_SendState(self, 0x187888F5, a1);
}
