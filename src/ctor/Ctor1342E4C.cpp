// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_710134304C(void*, void*) __asm__("Fn_710134304C");
u32 Fn_7101343D24(void*, u64, u64) __asm__("Fn_7101343D24");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1342E4C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x4C];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x27];
    u16 mUnkC4;  // 0xC4
    u8 mPadC6[0x12];
    u16 mUnkD8;  // 0xD8
    u8 mPadDA[0x12];
    u16 mUnkEC;  // 0xEC
};

void Init1342E4C(Obj1342E4C* self, u64 a1, u8* a2);

// 0x7101342E4C
[[gnu::cold]] void Init1342E4C(Obj1342E4C* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x46CBA03:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 9090
                return;  // count 9090
            }
            Fn_7101343D24(self, a1, 3);  // count 181
            return;  // count 181
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 9090
            if (field48 != 0) {  // count 9090
                ((u64 (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 4545
            }
            self->mUnk48 = 0;  // count 9090
            return;  // count 9090
        }
        case 0xC1D77F3B:
            Fn_710134304C(self, a2);  // count 9090
            return;  // count 9090
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 9090
            return;  // count 9090
        case 0xC311BE06:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 9090
                return;  // count 181
            }
            Fn_7101343D24(self, a1, 1);  // count 4545
            return;  // count 4545
        case 0xD91DDEAB:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 9090
                self->mUnkC4 = 1;  // count 8181
                self->mUnkD8 = 1;  // count 8181
                self->mUnkEC = 1;  // count 8181
                self->mUnk9C = 1;  // count 8181
            }
            return;  // count 9090
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 9090
            return;  // count 9090
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 9090
            return;  // count 9090
        case 0xB15CFB8B:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 9090
                self->mUnk9C = 0;  // count 4545
                self->mUnkC4 = 0x100;  // count 4545
                self->mUnkD8 = 0x100;  // count 4545
                self->mUnkEC = 0x100;  // count 4545
            }
            return;  // count 9090
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 9090
            return;  // count 9090
        default:
            Fn_710042FD18(self);  // count 9090
            return;  // count 9090
    }
}
