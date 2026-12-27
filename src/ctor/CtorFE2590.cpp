// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE26A0(void*, u64, u64) __asm__("Fn_7100FE26A0");
u64 Fn_7100FE27F8(void*, u64) __asm__("Fn_7100FE27F8");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE2590;

void GetFE2590(ObjFE2590* self, u64 a1, u8* a2);

// 0x7100FE2590
void GetFE2590(ObjFE2590* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'
            HandleACTV(self);
            return;
        case 0xFF14F34:
        case 0x5844454C:  // 'XDEL'
        case 0xA6736788:
        case 0xE000E781:
        case 0xFADF0A3D:
            return;
        case 0x8C581850:
            Fn_7100FE26A0(self, a1, At<u64>(a2, 0x48));
            return;
        case 0x39A702D0:
            Fn_7100FE27F8(self, a1);
            return;
        case 0x41434D50:  // 'ACMP'
            ActivateObject3C29A0(self);
            return;
        case 0x49434D50:  // 'ICMP'
            Node55868C_ClearPending(self);
            return;
        case 0x49435456:  // 'ICTV'
            HandleICTV(self);
            return;
        case 0xB2FB2B17:
            break;
        default:
            Fn_710042FD18();
            return;
    }
}
