// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710082AD0C(void*, u64, u64, void*) __asm__("Fn_710082AD0C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj82AB88 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

void Init82AB88(Obj82AB88* self, u64 a1, u8* a2);

// 0x710082AB88
[[gnu::cold]] void Init82AB88(Obj82AB88* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        default:
            Fn_710042FD18(self);  // count 1
            return;  // count 1
        case 0x41435456:  // ACTV
            HandleACTV(self);  // count 1
            return;  // count 1
        case 0x91C18875:
            Fn_710082AD0C(self, a1, 0, ((u8*)self->mUnk10) + 0x10);  // count 1
            return;  // count 1
        case 0x49434D50:  // ICMP
            Node55868C_ClearPending(self);  // count 1
            return;  // count 1
        case 0x41434D50:  // ACMP
            ActivateObject3C29A0(self);  // count 1
            return;  // count 1
        case 0xEB6CC763:
            Fn_710082AD0C(self, a1, 4, ((u8*)self->mUnk10) + 0x10);  // count 1209
            return;  // count 1209
        case 0x5844454C: {  // XDEL
            u64 field38 = self->mUnk38;  // count 6833
            if (field38 != 0) {  // count 6833
                self->mUnk38 = 0;  // count 136
                ((void (*)(u64))VtableEntry(field38, 0x8))(field38);  // count 136
            }
            u64 field48 = self->mUnk48;  // count 6833
            if (field48 != 0) {  // count 6833
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 6149
            }
            self->mUnk48 = 0;  // count 6833
            return;  // count 6833
        }
        case 0x7B5CD132:
            Fn_710082AD0C(self, a1, 2, ((u8*)self->mUnk10) + 0x10);  // count 1954
            return;  // count 1954
        case 0x49435456:  // ICTV
            HandleICTV(self);  // count 1
            return;  // count 1
    }
}
