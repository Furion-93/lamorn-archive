// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710100EF14(void*, u64, void*, void*, u32) __asm__("Fn_710100EF14");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj100E4D0 {
    u8 mPad00[0x30];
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
                    return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x38, (u8*)self + 0x4C, 1);  // warm 1
                }
                if (v0 == 0xFC3DE75Du) {
                    u8* v2 = (u8*)self->mUnk30;  // cold
                    return Fn_710100EF14(self, a1, v2 + 0x50, (u8*)self + 0x54, 0);  // cold
                }
                if (v0 != 0xFD4D2EABu) {
                    return Fn_710042FD18();  // cold
                }
                return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xE0, (u8*)self + 0x84, 0);
            }
            if (v0 == 0xCC7F23FCu) {
                return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x20, (u8*)self + 0x44, 0);
            }
            if (v0 == 0xD0FA2A84u) {
                return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x80, (u8*)self + 0x64, 1);
            }
            if (v0 != 0xEAC076ABu) {
                return Fn_710042FD18();  // cold
            }
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xC8, (u8*)self + 0x7C, 1);
        }
        if ((s32)v0 > (s32)0xAEA3EB38u) {
            if (v0 == 0xAEA3EB39u) {
                return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xB0, (u8*)self + 0x74, 0);
            }
            if (v0 == 0xC9E2AB72u) {
                return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x98, (u8*)self + 0x6C, 0);
            }
            if (v0 != 0xCA8A0E55u) {
                return Fn_710042FD18();  // cold
            }
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xC8, (u8*)self + 0x7C, 0);
        }
        if (v0 == 0x83F06289u) {
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x68, (u8*)self + 0x5C, 1);
        }
        if (v0 == 0x9BCFC060u) {
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x68, (u8*)self + 0x5C, 0);
        }
        if (v0 != 0xA042FB00u) {
            return Fn_710042FD18();  // cold
        }
        return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x8, (u8*)self + 0x3C, 0);
    }
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self);  // cold
            }
            if (v0 == 0x41435456u) {
                return HandleACTV(self);  // cold
            }
            if (v0 != 0x49434D50u) {
                return Fn_710042FD18();  // cold
            }
            return Node55868C_ClearPending(self);
        }
        if (v0 == 0x1F9E58A9u) {
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xE0, (u8*)self + 0x84, 1);
        }
        if (v0 == 0x23CC0EB2u) {
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x50, (u8*)self + 0x54, 1);
        }
        if (v0 != 0x2952043Au) {
            return Fn_710042FD18();  // cold
        }
        return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x8, (u8*)self + 0x3C, 1);
    }
    if ((s32)v0 <= (s32)0x5844454Bu) {
        if (v0 == 0x49435456u) {
            return HandleICTV(self);
        }
        if (v0 == 0x4D6AEAE5u) {
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x20, (u8*)self + 0x44, 1);
        }
        if (v0 != 0x56815622u) {
            return Fn_710042FD18();  // cold
        }
        return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x80, (u8*)self + 0x64, 0);
    }
    if ((s32)v0 > (s32)0x69977BFFu) {
        if (v0 == 0x69977C00u) {
            u8* v18 = (u8*)self->mUnk30;  // cold
            return Fn_710100EF14(self, a1, v18 + 0x38, (u8*)self + 0x4C, 0);  // cold
        }
        if (v0 != 0x753C7084u) {
            return Fn_710042FD18();  // cold
        }
        return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xB0, (u8*)self + 0x74, 1);
    }
    if (v0 == 0x5844454Cu) {
        return (u64)self;
    }
    if (v0 != 0x633C8500u) {
        return Fn_710042FD18();  // cold
    }
    return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x98, (u8*)self + 0x6C, 1);
}
