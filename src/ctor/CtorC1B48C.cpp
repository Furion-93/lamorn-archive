// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC1B48C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x244];
    u8 mUnk28C;  // 0x28C
};

void InitC1B48C(ObjC1B48C* self, u64 a1, u8* a2);

// 0x7100C1B48C
void InitC1B48C(ObjC1B48C* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x5844454C: {  // XDEL
            u64 field38 = self->mUnk38;  // count 9897
            if (field38 != 0) {  // count 9897
                self->mUnk38 = 0;  // count 2969
                ((void (*)(u64))VtableEntry(field38, 0x8))(field38);  // count 2969
            }
            u64 field40 = self->mUnk40;  // count 9897
            if (field40 != 0) {  // count 9897
                self->mUnk40 = 0;  // count 989
                u64 value8 = At<u64>(At<u64>(field40, 0), 0x8);  // count 989
                ((u64 (*)(u64, u64))value8)(field40, value8);  // count 989
                return;  // count 989
            }
            return;  // count 9897
        }
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 4
            return;  // count 4
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 2
            return;  // count 2
        case 0x955799F0:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 81
                self->mUnk28C = 0;  // count 1
            }
            return;  // count 81
        default:
            Fn_710042FD18(self);  // count 2
            return;  // count 2
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 4
            return;  // count 4
        case 0x72CBEA5E:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 2
                self->mUnk28C = 1;  // count 1
            }
            return;  // count 2
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 4
            return;  // count 4
    }
}
