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
[[gnu::cold]] u64 Get100E4D0(Obj100E4D0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x633C8500:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x98, (u8*)self + 0x6C, 1);
        case 0xA042FB00:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x8, (u8*)self + 0x3C, 0);
        case 0x2952043A:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x8, (u8*)self + 0x3C, 1);
        case 0xEAC076AB:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xC8, (u8*)self + 0x7C, 1);
        case 0x56815622:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x80, (u8*)self + 0x64, 0);
        case 0xCA8A0E55:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xC8, (u8*)self + 0x7C, 0);
        case 0x49434D50:  // 'ICMP'
            return Node55868C_ClearPending(self);
        case 0xFD4D2EAB:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xE0, (u8*)self + 0x84, 0);
        case 0x753C7084:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xB0, (u8*)self + 0x74, 1);
        case 0x5844454C:  // 'XDEL'
            return (u64)self;
        case 0x83F06289:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x68, (u8*)self + 0x5C, 1);
        case 0x9BCFC060:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x68, (u8*)self + 0x5C, 0);
        case 0x1F9E58A9:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xE0, (u8*)self + 0x84, 1);
        case 0x23CC0EB2:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x50, (u8*)self + 0x54, 1);
        case 0xCC7F23FC:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x20, (u8*)self + 0x44, 0);
        case 0xD0FA2A84:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x80, (u8*)self + 0x64, 1);
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x4D6AEAE5:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x20, (u8*)self + 0x44, 1);
        case 0xAEA3EB39:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0xB0, (u8*)self + 0x74, 0);
        case 0xC9E2AB72:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x98, (u8*)self + 0x6C, 0);
        case 0x41434D50:  // 'ACMP'
            return ActivateObject3C29A0(self);
        case 0x41435456:  // 'ACTV'
            return HandleACTV(self);
        case 0xFAB1CDD6:
            return Fn_710100EF14(self, a1, ((u8*)self->mUnk30) + 0x38, (u8*)self + 0x4C, 1);
        case 0xFC3DE75D: {
            u8* v2 = (u8*)self->mUnk30;
            return Fn_710100EF14(self, a1, v2 + 0x50, (u8*)self + 0x54, 0);
        }
        case 0x69977C00: {
            u8* v18 = (u8*)self->mUnk30;
            return Fn_710100EF14(self, a1, v18 + 0x38, (u8*)self + 0x4C, 0);
        }
        default:
            return Fn_710042FD18();
    }
}
