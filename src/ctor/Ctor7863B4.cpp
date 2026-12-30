// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// __builtin_assume gives an empty case a block of its own, so that its count is not lost.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007864B8(void*, u64, void*, void*) __asm__("Fn_71007864B8");
u64 Fn_7100786544(void*, u64, void*) __asm__("Fn_7100786544");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7863B4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

void Get7863B4(Obj7863B4* self, u64 a1, u8* a2);

// 0x71007863B4
[[gnu::cold]] void Get7863B4(Obj7863B4* self, u64 a1, u8* a2) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 1000000000
        case 0xC68C9036:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 198399061
                return;  // count 3967981
            }
            Fn_7100786544(self, a1, (u8*)a2 + 0x8);  // count 198399061
            return;  // count 198399061
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 9661189
            return;  // count 9661189
        default:
            Fn_710042FD18();  // count 6451081
            return;  // count 6451081
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 8030413
            return;  // count 8030413
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 9249637
            return;  // count 9249637
        case 0x5844454C:  // XDEL
            __builtin_assume(message != 0);  // count 196413321
            return;  // count 196413321
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 9208482
            return;  // count 9208482
        case 0x4286C93A: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 537718765
                return;  // count 161315629
            }
            u8* value48 = At<u8*>(a2, 0x48);  // count 537718765
            Fn_71007864B8(self, a1, (u8*)a2 + 0x8, value48 + 0x8);  // count 537718765
            return;  // count 537718765
        }
        case 0xF36C35A6:
            __builtin_assume(message != 0);  // count 24868046
            return;  // count 24868046
    }
}
