// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// __builtin_assume gives an empty case a block of its own, so that its count is not lost.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF36B54 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x40];
    u64 mUnk88;  // 0x88
};

void InitF36B54(ObjF36B54* self, u64 a1, u8* a2);

// 0x7100F36B54
[[gnu::cold]] void InitF36B54(ObjF36B54* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 100000
        case 0x5844454C: {  // XDEL
            u64 field40 = self->mUnk40;  // count 10000
            if (field40 != 0) {  // count 10000
                self->mUnk40 = 0;  // count 1000
                ((void (*)(u64))VtableEntry(field40, 0x8))(field40);  // count 1000
            }
            u64 field88 = self->mUnk88;  // count 10000
            if (field88 != 0) {  // count 10000
                ((u64 (*)(u64, void*))VtableEntry(field88, 0x8))(field88, (u8*)self + 0x80);  // count 30000
            }
            self->mUnk88 = 0;  // count 10000
            return;  // count 10000
        }
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 10000
            return;  // count 10000
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 10000
            return;  // count 10000
        case 0x2D6C3F39:
            __builtin_assume(message != 0);  // count 10000
            return;  // count 10000
        case 0xB4B26FDA:
            __builtin_assume(message != 0);  // count 10000
            return;  // count 10000
        case 0x56403242:
            __builtin_assume(message != 0);  // count 10000
            return;  // count 10000
        case 0xCC354CB5:
            __builtin_assume(message != 0);  // count 10000
            return;  // count 10000
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 10000
            return;  // count 10000
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 10000
            return;  // count 10000
        default:
            Fn_710042FD18(self);  // count 10000
            return;  // count 10000
    }
}
