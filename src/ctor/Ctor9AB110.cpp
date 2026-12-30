// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71009AB2F4(void*, u64) __asm__("Fn_71009AB2F4");
u64 Fn_71009AB338(void*, u64) __asm__("Fn_71009AB338");
u64 Fn_71009AB36C(void*, u64) __asm__("Fn_71009AB36C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Comp70830C_NotifyListener(void*) __asm__("_ZN10Comp70830C14NotifyListenerEv");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9AB110 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x44];
    u8 mUnk94;  // 0x94
};

void Init9AB110(Obj9AB110* self, u64 a1, u8* a2);

// 0x71009AB110
[[gnu::cold]] void Init9AB110(Obj9AB110* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 179
            return;  // count 179
        case 0x8BE293BC:
            Fn_71009AB2F4(self, a1);  // count 23680
            return;  // count 23680
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 115
            return;  // count 115
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 115
            return;  // count 115
        case 0xA9569E45:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 346
                return;  // count 242
            } else {  // count 346
                self->mUnk94 = (u8)(self->mUnk94 & 0xFFFFFFBFu);  // count 242
                Comp70830C_NotifyListener(self);  // count 242
                return;  // count 242
            }
        case 0x3CE5A0F8:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 327
                return;  // count 294
            } else {  // count 327
                self->mUnk94 = (u8)(self->mUnk94 | 0x40u);  // count 392
                Comp70830C_NotifyListener(self);  // count 392
                return;  // count 392
            }
        case 0xF4BD4F3E:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 408
                return;  // count 40
            } else {  // count 408
                Fn_71009AB338(self, a1);  // count 40
                return;  // count 40
            }
        case 0x6CF96C34:
            Fn_71009AB36C(self, a1);  // count 405
            return;  // count 405
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 184
            return;  // count 184
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 74144
            if (field48 != 0) {  // count 74144
                ((u64 (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 37072
            }
            self->mUnk48 = 0;  // count 74144
            return;  // count 74144
        }
        default:
            Fn_710042FD18(self);  // count 91
            return;  // count 91
    }
}
