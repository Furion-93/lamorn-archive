// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A65668(void*, u64) __asm__("Fn_7100A65668");
u64 Fn_7100A656C0(void*, u64) __asm__("Fn_7100A656C0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA65418 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6F];
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0xF];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x88];
    u8 mUnk125;  // 0x125
    u8 mUnk126;  // 0x126
    u8 mUnk127;  // 0x127
    u8 mUnk128;  // 0x128
};

u64 InitA65418(ObjA65418* self, u64 a1, u8* a2);

// 0x7100A65418
u64 InitA65418(ObjA65418* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x30735321:  // '0sS!'  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk128 = 0;  // cold
            return (u64)self;  // cold
        case 0x7E6522E0:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk8C = 0;
            self->mUnk126 = 1;
            return (u64)self;
        case 0xA13D470A:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk125 = 0;  // cold
            return (u64)self;  // cold
        case 0x37100CE7:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk128 = 1;  // cold
            return (u64)self;  // cold
        case 0x16BE65E6:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk126 = 0;  // cold
            return (u64)self;  // cold
        case 0x11D69B5F:  // cold
            return Fn_7100A65668(self, a1);  // cold
        case 0x5AD48314:  // cold
            return Fn_7100A656C0(self, a1);  // cold
        case 0x4FCE2A32:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk8C = 0;  // cold
            self->mUnk125 = 1;  // cold
            return (u64)self;  // cold
        case 0x8D5F2083:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk127 = 0;  // cold
            return (u64)self;  // cold
        case 0xB7580DCF:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk9C = 0;  // cold
            self->mUnk127 = 1;  // cold
            return (u64)self;  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            return (u64)self;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
