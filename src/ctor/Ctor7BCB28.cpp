// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007BCC2C(void*, u64) __asm__("Fn_71007BCC2C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7BCB28 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u64 mUnk38;  // 0x38
};

u64 Init7BCB28(Obj7BCB28* self, u64 a1, u8* a2);

// 0x71007BCB28
u64 Init7BCB28(Obj7BCB28* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x4CF4ED4:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                if ((At<u32>(self, 0x3C) - 1) <= 1) {
                    At<u32>(self, 0x3C) = 3;
                }
            }
            return (u64)self;
        case 0x5844454C:  // 'XDEL'  // count 100
            return (u64)self;  // count 100
        case 0x2E9A4F38:  // count 100
            return Fn_71007BCC2C(self, a1);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0x8567BC1A:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            }  // count 100
            self->mUnk38 = 0;  // count 100
            return (u64)self;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        default:  // count 100
            return Fn_710042FD18();  // count 100
    }
}
