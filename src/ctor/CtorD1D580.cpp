// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjD1D580 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2F];
    u32 mUnk4C;  // 0x4C
};

u64 InitD1D580(ObjD1D580* self, u64 a1, u8* a2);

// 0x7100D1D580
u64 InitD1D580(ObjD1D580* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return (u64)self;
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0xF4A06155:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                if (self->mUnk4C == 0) {  // cold
                    self->mUnk4C = 1;  // cold
                }  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x8EDDAD8D:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                if (self->mUnk4C != 0) {  // cold
                    self->mUnk4C = 3;  // cold
                }  // cold
            }  // cold
            return (u64)self;  // cold
        case 0xB755B26C:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                if (self->mUnk4C != 0) {  // cold
                    self->mUnk4C = 4;  // cold
                }  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
