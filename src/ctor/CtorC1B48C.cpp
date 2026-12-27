// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC1B48C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x244];
    u8 mUnk28C;  // 0x28C
};

u64 InitC1B48C(ObjC1B48C* self, u64 a1, u8* a2);

// 0x7100C1B48C
u64 InitC1B48C(ObjC1B48C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x955799F0:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk28C = 0;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x72CBEA5E:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk28C = 1;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v3 = self->mUnk38;
            if (v3 != 0) {
                self->mUnk38 = 0;
                ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
            }
            u64 v6 = self->mUnk40;
            if (v6 != 0) {
                self->mUnk40 = 0;
                u64 v8 = At<u64>(At<u64>(v6, 0), 0x8);
                return ((u64 (*)(u64, u64))v8)(v6, v8);
            }
            return v6;
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}
