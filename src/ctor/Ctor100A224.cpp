// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710100A370(void*, u64) __asm__("Fn_710100A370");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj100A224 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init100A224(Obj100A224* self, u64 a1, u8* a2);

// 0x710100A224
void Init100A224(Obj100A224* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 10000
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1365
            return;  // count 1365
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1167
            return;  // count 1167
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1180
            return;  // count 1180
        case 0xA48884B0:
            Fn_710100A370(self, a1);  // count 1351
            return;  // count 1351
        case 0x3AC752E6:
            return;  // count 1309
        default:
            Fn_710042FD18(self);  // count 1160
            return;  // count 1160
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 1113
            if (field48 != 0) {  // count 1113
                self->mUnk48 = 0;  // count 334
                ((void (*)(u64))VtableEntry(field48, 0x8))(field48);  // count 334
            }
            u64 field50 = self->mUnk50;  // count 1113
            if (field50 != 0) {  // count 1113
                self->mUnk50 = 0;  // count 111
                u64 value8 = At<u64>(At<u64>(field50, 0), 0x8);  // count 111
                ((u64 (*)(u64, u64))value8)(field50, value8);  // count 111
                return;  // count 111
            }
            return;  // count 1113
        }
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1351
            return;  // count 1351
    }
}
