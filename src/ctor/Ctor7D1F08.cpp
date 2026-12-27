// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007D20D8(void*) __asm__("Fn_71007D20D8");
u64 Fn_71007D2150(void*, u64) __asm__("Fn_71007D2150");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7D1F08 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B3];
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u8 mUnk2E4;  // 0x2E4
    u8 mPad2E5[0x3];
    u8 mUnk2E8;  // 0x2E8
    u8 mUnk2E9;  // 0x2E9
};

u64 Init7D1F08(Obj7D1F08* self, u64 a1, u8* a2);

// 0x71007D1F08
u64 Init7D1F08(Obj7D1F08* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xC84B8BE6:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk2E4 = 0;  // cold
            return (u64)self;  // cold
        case 0x97678A98:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk2E9 = 1;  // cold
            return (u64)self;  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_71007D20D8(self);  // cold
        case 0x558C9E72:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk2E4 = 1;
            return (u64)self;
        case 0x812EAA6C:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk2E8 = 1;  // cold
            return (u64)self;  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0xE7DA01C1: {  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            u8* v6 = At<u8*>(a2, 0x48);  // cold
            u64 v7 = At<u64>(v6, 0x8);  // cold
            u64 v8 = At<u64>(v6, 0x10);  // cold
            self->mUnk2E0 = At<u32>(v6, 0x18);  // cold
            self->mUnk2D8 = v8;  // cold
            self->mUnk2D0 = v7;  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x24FA262D:  // cold
            return Fn_71007D2150(self, a1);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0xDDF56F37:  // cold
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // cold
                self->mUnk2E8 = 0;  // cold
            }  // cold
            return (u64)self;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}
