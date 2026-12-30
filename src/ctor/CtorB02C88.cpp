// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B02DC0(void*) __asm__("Fn_7100B02DC0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB02C88 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x15D];
    u8 mUnk17A;  // 0x17A
};

u64 InitB02C88(ObjB02C88* self, u64 a1, u8* a2);

// 0x7100B02C88
[[gnu::cold]] u64 InitB02C88(ObjB02C88* self, u64 a1, u8* a2) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 100000
        case 0x5844454C:  // XDEL
            return Fn_7100B02DC0(self);  // count 10977
        default:
            return Fn_710042FD18();  // count 1601
        case 0x49434D50:  // ICMP
            return Node55868C_ClearPending(self);  // count 2394
        case 0x23306276:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 24201
                u64 value48 = At<u64>(a2, 0x48);  // count 21781
                u32 bits = self->mUnk17A & 0xFEu;  // count 21781
                u32 value8 = At<u8>(value48, 0x8);  // count 21781
                self->mUnk17A = (u8)(bits | value8);  // count 21781
            }
            return (u64)self;  // count 24201
        case 0x41435456:  // ACTV
            return HandleACTV(self);  // count 2394
        case 0x49435456:  // ICTV
            return HandleICTV(self);  // count 2045
        case 0x41434D50:  // ACMP
            return ActivateObject3C29A0(self);  // count 1557
        case 0x4A7E34C5:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 30627
                u64 value48_2 = At<u64>(a2, 0x48);  // count 30627
                u32 bits_2 = self->mUnk17A & 0xFFFFFFFBu;  // count 30627
                u32 value8_2 = At<u8>(value48_2, 0x8);  // count 30627
                self->mUnk17A = (u8)(bits_2 | (value8_2 << 2));  // count 30627
            }
            return (u64)self;  // count 30627
        case 0x988CF47:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 24201
                u64 value48_3 = At<u64>(a2, 0x48);  // count 21781
                u32 bits_3 = self->mUnk17A & 0xFFFFFFFDu;  // count 21781
                u32 value8_3 = At<u8>(value48_3, 0x8);  // count 21781
                self->mUnk17A = (u8)(bits_3 | (value8_3 << 1));  // count 21781
            }
            return (u64)self;  // count 24201
    }
}
