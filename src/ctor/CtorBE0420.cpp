// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBE0420 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

u64 InitBE0420(ObjBE0420* self, u64 a1, u8* a2);

// 0x7100BE0420
[[gnu::cold]] u64 InitBE0420(ObjBE0420* self, u64 a1, u8* a2) {  // hot 10000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        default:
            return Fn_710042FD18(self);  // count 3
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 2
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;  // count 9991
            if (field48 != 0) {  // count 9991
                ((void (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);  // count 11989
            }
            u64 field88 = self->mUnk88;  // count 9991
            self->mUnk48 = 0;  // count 9991
            if (field88 != 0) {  // count 9991
                ((void (*)(u64, void*))VtableEntry(field88, 0x8))(field88, (u8*)self + 0x80);  // count 8992
            }
            u64 fieldC8 = self->mUnkC8;  // count 9991
            self->mUnk88 = 0;  // count 9991
            if (fieldC8 != 0) {  // count 9991
                ((void (*)(u64, void*))VtableEntry(fieldC8, 0x8))(fieldC8, (u8*)self + 0xC0);  // count 9991
            }
            u64 field118 = self->mUnk118;  // count 9991
            self->mUnkC8 = 0;  // count 9991
            if (field118 != 0) {  // count 9991
                self->mUnk118 = 0;  // count 2997
                ((void (*)(u64))VtableEntry(field118, 0x8))(field118);  // count 2997
            }
            u64 field120 = self->mUnk120;  // count 9991
            if (field120 != 0) {  // count 9991
                self->mUnk120 = 0;  // count 199
                ((void (*)(u64))VtableEntry(field120, 0x8))(field120);  // count 199
            }
            u64 field100 = self->mUnk100;  // count 9991
            if (field100 != 0) {  // count 9991
                self->mUnk100 = 0;  // count 2997
                ((void (*)(u64))VtableEntry(field100, 0x8))(field100);  // count 2997
            }
            u64 field108 = self->mUnk108;  // count 9991
            if (field108 != 0) {  // count 9991
                self->mUnk108 = 0;  // count 2997
                u64 value8 = At<u64>(At<u64>(field108, 0), 0x8);  // count 2997
                return ((u64 (*)(u64, u64))value8)(field108, value8);  // count 2997
            }
            return field108;  // count 9991
        }
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 1
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 1
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 1
    }
}
