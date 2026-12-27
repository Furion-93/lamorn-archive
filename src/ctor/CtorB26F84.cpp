// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B27148(void*, u64) __asm__("Fn_7100B27148");
u64 Fn_7100B27208(void*, u64, u64) __asm__("Fn_7100B27208");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB26F84 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xA3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x54];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0xA];
    u16 mUnk126;  // 0x126
    u8 mPad128[0x4];
    u8 mUnk12C;  // 0x12C
    u8 mUnk12D;  // 0x12D
};

u64 InitB26F84(ObjB26F84* self, u64 a1, u8* a2);

// 0x7100B26F84
u64 InitB26F84(ObjB26F84* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xB8E43DFF:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7100B27208(self, a1, 0);  // cold
        case 0x5844454C:  // 'XDEL'
            return Fn_7100B27148(self, a1);
        case 0x4174AAC7:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7100B27208(self, a1, 2);  // cold
        case 0x4D110A44: {  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            u32 v2 = self->mUnkC0;  // cold
            if ((v2 | 8) != 8) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk118 = 0;  // cold
            self->mUnk126 = 0x101;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0xAEAE0E32:  // cold
            self->mUnk12D = 1;  // cold
            return (u64)self;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x3134BCE4:  // cold
            self->mUnk12C = 1;  // cold
            return (u64)self;  // cold
        case 0x37A409BC:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7100B27208(self, a1, 3);  // cold
        case 0x88546902:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7100B27208(self, a1, 1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
