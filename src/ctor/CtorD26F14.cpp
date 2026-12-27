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
    switch (v0) {
        case 0x32369E6D:  // count 100
            return CEntityComponent_SendState(self, 0x187888F5, a1);  // count 100
        case 0x2950C89F:  // count 100
            return CEntityComponent_SendState(self, 0x5BD339D0, a1);  // count 100
        case 0x5844454C:  // 'XDEL'  // count 100
            return (u64)self;  // count 100
        case 0xC129FA73:  // count 100
            return CEntityComponent_SendState(self, 0x582C383C, a1);  // count 100
        case 0xFD59488E:  // count 100
            return CEntityComponent_SendState(self, 0x4D3F9AF7, a1);  // count 100
        case 0x4D60498C:  // count 100
            return CEntityComponent_SendState(self, 0xC96FAA83, a1);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self, a1);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self, a1);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self, a1);  // count 100
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self, a1);
        default:  // count 100
            return Fn_710042FD18(self, a1);  // count 100
    }
}
