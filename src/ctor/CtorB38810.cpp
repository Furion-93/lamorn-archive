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
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return (u64)self;
        case 0xF85F703D:  // cold
            return Fn_7100B3892C(self, a1, At<u64>(a2, 0x48));  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x3AA35A1A:  // cold
            self->mUnk194 = 0;  // cold
            return (u64)self;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0xEFDE300D:  // cold
            self->mUnk194 = 1;  // cold
            return (u64)self;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x33CF8273:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                if (self->mUnk197 != 0) {  // cold
                    self->mUnk198 = 1;  // cold
                }  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
