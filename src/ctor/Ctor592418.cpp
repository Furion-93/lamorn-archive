// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100507B78(void*, u64, u64) __asm__("Fn_7100507B78");
u64 Fn_710059252C(void*, u64, u64) __asm__("Fn_710059252C");
u64 Fn_71005928B4(void*, u64, void*) __asm__("Fn_71005928B4");
u64 Fn_7100592980(void*, u64, void*) __asm__("Fn_7100592980");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj592418 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Get592418(Obj592418* self, u64 a1, u8* a2);

// 0x7100592418
u64 Get592418(Obj592418* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return Fn_710059252C(self, a1, (u64)At<u32>(a2, 0x8));
        case 0x3A7B2343:  // ':{#C'  // cold
            return Fn_71005928B4(self, a1, a2);  // cold
        case 0xB3079E3A:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7100507B78(self, a1, (u64)At<u32>(a2, 0x8));  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0xC5CF856F:  // cold
            return Fn_7100592980(self, a1, a2);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x9E76851B:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                return Fn_710059252C(self, a1, (u64)At<u32>(a2, 0x8));  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
