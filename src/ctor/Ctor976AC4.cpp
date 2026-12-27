// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100976CD4(void*, u64) __asm__("Fn_7100976CD4");
u64 Fn_7100976D20(void*, u64) __asm__("Fn_7100976D20");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj976AC4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xBF];
    u8 mUnkDC;  // 0xDC
    u8 mUnkDD;  // 0xDD
    u8 mUnkDE;  // 0xDE
    u8 mUnkDF;  // 0xDF
};

u64 Init976AC4(Obj976AC4* self, u64 a1, u8* a2);

// 0x7100976AC4
u64 Init976AC4(Obj976AC4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C:  // 'XDEL'
            return Fn_7100976CD4(self, a1);
        case 0xC34AF41A:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnkDC = 1;  // cold
            return (u64)self;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x60CBBDF3:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnkDD = 0;  // cold
            return (u64)self;  // cold
        case 0xA6C90B17:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnkDC = 0;  // cold
            return (u64)self;  // cold
        case 0xF59CF852:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnkDE = 0;  // cold
            return (u64)self;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x1882032F:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnkDE = 1;  // cold
            return (u64)self;  // cold
        case 0x29DD2E28:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnkDD = 1;  // cold
            return (u64)self;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x5A02FC97:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnkDF = 0;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x8CB735D2:  // cold
            return Fn_7100976D20(self, a1);  // cold
        case 0xC407B1A6:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnkDF = 1;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
