// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B508D4(void*, u64) __asm__("Fn_7100B508D4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB50774 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

void InitB50774(ObjB50774* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100B50774
[[gnu::cold]] void InitB50774(ObjB50774* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6,  // hot 1000000000
    u64 a7) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 76193394
            return;  // count 76193394
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 67271278
            return;  // count 67271278
        default:
            Fn_710042FD18(self);  // count 71536246
            return;  // count 71536246
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 64758870
            return;  // count 64758870
        case 0xE793E59C:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 151614682
                return;  // count 106130277
            } else {  // count 151614682
                u64 field48 = self->mUnk48;  // count 75807341
                if (field48 == 0) {  // count 75807341
                    return;  // count 15161468
                } else {  // count 75807341
                    u64 value10 = At<u64>(At<u64>(field48, 0), 0x10);  // count 181937618
                    ((u64 (*)(u64, void*, s32, u64, u64, u64, u64, u64))value10)  // count 181937618
                        (field48, (u8*)self + 0x40, 0, value10, a4, a5, a6, a7);  // count 181937618
                    return;  // count 181937618
                }
            }
        case 0x5844454C: {  // XDEL
            u64 field48_2 = self->mUnk48;  // count 347509038
            if (field48_2 != 0) {  // count 347509038
                ((u64 (*)(u64, void*))VtableEntry(field48_2, 0x8))(field48_2, (u8*)self + 0x40);  // count 312758134
            }
            self->mUnk48 = 0;  // count 347509038
            return;  // count 347509038
        }
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 76389484
            return;  // count 76389484
        case 0x6488E384:
            Fn_7100B508D4(self, a1);  // count 144727005
            return;  // count 144727005
    }
}
