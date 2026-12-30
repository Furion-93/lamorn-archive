// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// __builtin_assume gives an empty case a block of its own, so that its count is not lost.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjD2B63C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x5B];
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
};

void InitD2B63C(ObjD2B63C* self, u64 a1, u8* a2);

// 0x7100D2B63C
void InitD2B63C(ObjD2B63C* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 10000
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1
            return;  // count 1
        case 0x5844454C:  // XDEL
            __builtin_assume(message != 0);  // count 371
            return;  // count 371
        case 0xFD23A17A:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 1110
                u32 field78 = self->mUnk78;  // count 22
                u32 picked = (u32)(((s32)field78 > 0) ? (field78 - 1) : 0);  // count 22
                u32 field7C = self->mUnk7C;  // count 22
                self->mUnk78 = picked;  // count 22
                if (field7C != 3) {  // count 22
                    u32 picked_2 = (u32)(((s32)picked >= (s32)1) ? 1 + 1 : 1);  // count 1332
                    self->mUnk7C = (u8)picked_2;  // count 1332
                }
            }
            return;  // count 1110
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1
            return;  // count 1
        case 0x44004F99:
            __builtin_assume(message != 0);  // count 2573
            return;  // count 2573
        case 0x18CE75AC:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 2140
                u32 field78_2 = self->mUnk78;  // count 1070
                self->mUnk78 = field78_2 + 1;  // count 1070
                if (self->mUnk7C != 3) {  // count 1070
                    u32 picked_3 = (u32)(((s32)field78_2 >= 0) ? 1 + 1 : 1);  // count 642
                    self->mUnk7C = (u8)picked_3;  // count 642
                }
            }
            return;  // count 2140
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1
            return;  // count 1
        case 0x88859A99:
            __builtin_assume(message != 0);  // count 3803
            return;  // count 3803
        default:
            Fn_710042FD18();  // count 1
            return;  // count 1
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1
            return;  // count 1
    }
}
