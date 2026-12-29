// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B3892C(void*, u64, u64) __asm__("Fn_7100B3892C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB38810 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x177];
    u8 mUnk194;  // 0x194
    u8 mPad195[0x2];
    u8 mUnk197;  // 0x197
    u8 mUnk198;  // 0x198
};

u64 InitB38810(ObjB38810* self, u64 a1, u8* a2);

// 0x7100B38810
u64 InitB38810(ObjB38810* self, u64 a1, u8* a2) {
    switch (At<u32>(a2, 0x40)) {
        case 0x5844454C:  // count 700
            return (u64)self;  // count 400
        case 0xF85F703D:  // cold
            return Fn_7100B3892C(self, a1, At<u64>(a2, 0x48));  // warm 1
        case 0x41435456:  // count 700
            return HandleACTV(self);  // cold
        case 0x3AA35A1A:  // count 100000
            self->mUnk194 = 0;  // cold
            return (u64)self;  // cold
        case 0x49435456:  // count 400
            return HandleICTV(self);  // cold
        case 0xEFDE300D:  // warm 10
            self->mUnk194 = 1;  // cold
            return (u64)self;  // cold
        case 0x41434D50:  // count 200
            return ActivateObject3C29A0(self);  // cold
        default:  // count 50
            return Fn_710042FD18();  // cold
        case 0x49434D50:  // count 5000
            return Node55868C_ClearPending(self);  // cold
        case 0x33CF8273:  // count 5000
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                if (self->mUnk197 != 0) {  // count 100000
                    self->mUnk198 = 1;  // count 50
                }
            }
            return (u64)self;  // cold
    }
}
