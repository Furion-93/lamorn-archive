// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC23198 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0xC0];
    u32 mUnk148;  // 0x148
    u8 mUnk14C;  // 0x14C
};

void InitC23198(ObjC23198* self, u64 a1, u8* a2);

// 0x7100C23198
[[gnu::cold]] void InitC23198(ObjC23198* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 100000
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1
            return;  // count 1
        case 0x67045848:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 1
                self->mUnk14C = 1;  // count 2
            }
            return;  // count 1
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 15
            if (field48 != 0) {  // count 15
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 15
            }
            u64 field80 = self->mUnk80;  // count 15
            self->mUnk48 = 0;  // count 15
            u64 value10 = At<u64>(At<u64>(field80, 0), 0x10);  // count 15
            ((u64 (*)(u64, u64))value10)(field80, value10);  // count 15
            return;  // count 15
        }
        default:
            Fn_710042FD18(self);  // count 1
            return;  // count 1
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1
            return;  // count 1
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1
            return;  // count 1
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1
            return;  // count 1
        case 0x79AE7726:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 1
                self->mUnk148 = self->mUnk148 - 1;  // count 1
            }
            return;  // count 1
        case 0x8C6BCBB:
            break;  // count 99974
        case 0x9CBA55DB:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 1
                self->mUnk148 = self->mUnk148 + 1;  // count 1
            }
            return;  // count 1
    }
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        self->mUnk14C = 0;
    }
}
