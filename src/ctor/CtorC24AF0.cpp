// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 ApplyToHandles755CE8(void*, u64, u32) __asm__("_Z20ApplyToHandles755CE8P16HandleList755CE8P11World755CE8b");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC24AF0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
};

u64 GetC24AF0(ObjC24AF0* self, u64 a1, u8* a2);

// 0x7100C24AF0
u64 GetC24AF0(ObjC24AF0* self, u64 a1, u8* a2) {  // hot
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u32 v1 = self->mUnk1C;  // count 100000
            u32 v2 = self->mUnk38;  // count 100000
            if ((v1 & 0xF8u) == 0xD8u && v2 != 0) {  // count 100000
                return ApplyToHandles755CE8((u8*)self + 0x40, a1, 0);  // count 1
            }
            return (u64)self;
        }
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        default:
            return Fn_710042FD18();  // count 100
    }
}
