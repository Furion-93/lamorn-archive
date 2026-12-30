// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// __builtin_assume gives an empty case a block of its own, so that its count is not lost.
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
u64 GetAE5770(ObjAE5770* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x5844454C:  // XDEL
            __builtin_assume(message != 0);  // count 39860
            return (u64)self;  // count 39860
        case 0xD62EF90:
            return Fn_7100AE5924(self, a1, a2);  // count 4195
        case 0xF33AF722:
            return Fn_7100AE5D00(self, a1, a2);  // count 699
        case 0x447393B5:
            return Fn_7100AE5CA4(self, a2);  // count 699
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 699
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 699
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 699
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 699
        case 0xE874192:
            return Fn_7100AE58C8(self, a2);  // count 46153
        case 0xC12E3746:
            return Fn_7100AE5BEC(self, a2);  // count 699
        case 0x60033392:
            return Fn_7100AE59A0(self);  // count 3496
        case 0xDA81D2A4:
            return Fn_7100AE5C48(self, a2);  // count 699
        default:
            return Fn_710042FD18();  // count 699
    }
}
