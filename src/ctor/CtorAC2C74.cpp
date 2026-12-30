// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_7100AC2E5C(void*, u64) __asm__("Fn_7100AC2E5C");
u32 Fn_7100F8FE28(void*, u64) __asm__("Fn_7100F8FE28");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAC2C74 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x28];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0xD];
    u8 mUnkC9;  // 0xC9
    u8 mUnkCA;  // 0xCA
};

void InitAC2C74(ObjAC2C74* self, u64 a1, u8* a2);

// 0x7100AC2C74
[[gnu::cold]] void InitAC2C74(ObjAC2C74* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 2612
            return;  // count 2612
        case 0xE89B4FCF:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 13
                self->mUnkCA = 0;  // count 1
            }
            return;  // count 13
        case 0x8EDD6817:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 6237
                return;  // count 4366
            }
            Fn_7100AC2E5C(self, a1);  // count 4366
            return;  // count 4366
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 6
            return;  // count 6
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 7
            return;  // count 7
        default:
            Fn_710042FD18(self);  // count 7
            return;  // count 7
        case 0x82A51659:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 3
                return;  // count 1
            }
            self->mUnkCA = 1;  // count 1
            if (self->mUnkC9 != 0) {  // count 1
                return;  // count 1
            }
            Fn_7100F8FE28(self, a1);  // count 1
            return;  // count 1
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 91098
            if (field48 != 0) {  // count 91098
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 45549
            }
            u64 field80 = self->mUnk80;  // count 91098
            self->mUnk48 = 0;  // count 91098
            if (field80 != 0) {  // count 91098
                self->mUnk80 = 0;  // count 27329
                ((void (*)(u64))VtableEntry(field80, 0x8))(field80);  // count 27329
            }
            u64 field88 = self->mUnk88;  // count 91098
            if (field88 != 0) {  // count 91098
                self->mUnk88 = 0;  // count 9109
                ((u64 (*)(u64))VtableEntry(field88, 0x8))(field88);  // count 9109
            }
            if (!((u32)(self->mUnkB8 + 1) == 0)) {  // count 91098
                FinishAudioSlot((u8*)self + 0xB8);  // count 91098
                self->mUnkB8 = 0xFFFFFFFF;  // count 91098
            }
            return;  // count 91098
        }
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 11
            return;  // count 11
    }
}
