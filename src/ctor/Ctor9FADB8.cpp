// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71009FAEE4(void*, u64) __asm__("Fn_71009FAEE4");
u64 Fn_71009FAF18(void*) __asm__("Fn_71009FAF18");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9FADB8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3B];
    u32 mUnk58;  // 0x58
};

u64 Init9FADB8(Obj9FADB8* self, u64 a1, u8* a2);

// 0x71009FADB8
u64 Init9FADB8(Obj9FADB8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xD3FF9CE6:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk58 = 4;
            }
            return (u64)self;
        case 0x114662E7:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk58 = 3;
            }
            return (u64)self;
        case 0x8D468FBC:
            return Fn_71009FAEE4(self, a1);
        case 0x5844454C:  // 'XDEL'  // count 100
            return Fn_71009FAF18(self);  // count 100
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x616410E2:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk58 = 2;
            }
            return (u64)self;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        default:
            return Fn_710042FD18();  // cold
    }
}
