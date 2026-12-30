// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100ABB400(void*, void*, u64) __asm__("Fn_7100ABB400");
u64 Fn_7100ABB488(void*, void*, void*) __asm__("Fn_7100ABB488");
u64 Fn_7100ABB524(void*, void*, void*) __asm__("Fn_7100ABB524");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjABB254 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
};

void InitABB254(ObjABB254* self, u8* a1, u8* a2);

// 0x7100ABB254
[[gnu::cold]] void InitABB254(ObjABB254* self, u8* a1, u8* a2) {  // hot 1000000000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 1000000000
        case 0x839890E2:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 318591
                return;  // count 318591
            } else {  // count 318591
                u64 part = (u64)(a1) + 0x6F0268ull;  // count 6371
                u64 value20 = At<u64>(At<u64>(part, 0), 0x20);  // count 6371
                if (value20 == 0) {  // count 6371
                    return;  // count 318591
                } else {  // count 6371
                    Fn_7100ABB400(self, a1, value20);  // count 159295
                    return;  // count 159295
                }
            }
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1609
            return;  // count 1609
        case 0xA0C524B1:
            Fn_7100ABB488(self, a1, a2);  // count 4827
            return;  // count 4827
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1609
            return;  // count 1609
        case 0xDC290552:
            Fn_7100ABB524(self, a1, a2);  // count 1609
            return;  // count 1609
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1609
            return;  // count 1609
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1609
            return;  // count 1609
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 999666926
            if (field48 != 0) {  // count 999666926
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 499833463
            }
            u64 field88 = self->mUnk88;  // count 999666926
            self->mUnk48 = 0;  // count 999666926
            if (field88 != 0) {  // count 999666926
                ((u64 (*)(u64, void*))VtableEntry(field88, 0x8))(field88, (u8*)self + 0x80);  // count 899700234
            }
            self->mUnk88 = 0;  // count 999666926
            return;  // count 999666926
        }
        default:
            Fn_710042FD18(self);  // count 1609
            return;  // count 1609
    }
}
