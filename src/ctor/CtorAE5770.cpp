// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AE58C8(void*, void*) __asm__("Fn_7100AE58C8");
u64 Fn_7100AE5924(void*, u64, void*) __asm__("Fn_7100AE5924");
u64 Fn_7100AE59A0(void*) __asm__("Fn_7100AE59A0");
u64 Fn_7100AE5BEC(void*, void*) __asm__("Fn_7100AE5BEC");
u64 Fn_7100AE5C48(void*, void*) __asm__("Fn_7100AE5C48");
u64 Fn_7100AE5CA4(void*, void*) __asm__("Fn_7100AE5CA4");
u64 Fn_7100AE5D00(void*, u64, void*) __asm__("Fn_7100AE5D00");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAE5770;

u64 GetAE5770(ObjAE5770* self, u64 a1, u8* a2);

// 0x7100AE5770
u64 GetAE5770(ObjAE5770* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xE874192:
            return Fn_7100AE58C8(self, a2);
        case 0x5844454C:  // 'XDEL'  // count 100
            return (u64)self;  // count 100
        case 0xD62EF90:  // count 100
            return Fn_7100AE5924(self, a1, a2);  // count 100
        case 0x60033392:  // count 100
            return Fn_7100AE59A0(self);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0xF33AF722:  // count 100
            return Fn_7100AE5D00(self, a1, a2);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x447393B5:  // count 100
            return Fn_7100AE5CA4(self, a2);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0xC12E3746:  // count 100
            return Fn_7100AE5BEC(self, a2);  // count 100
        case 0xDA81D2A4:  // count 100
            return Fn_7100AE5C48(self, a2);  // count 100
        default:  // count 100
            return Fn_710042FD18();  // count 100
    }
}
