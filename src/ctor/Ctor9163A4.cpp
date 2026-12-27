// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100916510(void*, u64) __asm__("Fn_7100916510");
u64 Fn_7100916570(void*, u64, u32) __asm__("Fn_7100916570");
u64 Fn_7100916814(void*) __asm__("Fn_7100916814");
u64 ApplyPose(void*, u64, void*) __asm__("Fn_7100916984");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 DamageResponses_Use(void*, void*) __asm__("_ZN15DamageResponses3UseEPKj");

struct Obj9163A4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x86B];
    u32 mUnk888;  // 0x888
    u32 mUnk88C;  // 0x88C
    u8 mPad890[0x644];
    u32 mUnkED4;  // 0xED4
    u8 mPadED8[0x1C];
    u32 mUnkEF4;  // 0xEF4
    u8 mPadEF8[0x4];
    u8 mUnkEFC;  // 0xEFC
};

u64 Init9163A4(Obj9163A4* self, u64 a1, u8* a2);

// 0x71009163A4
u64 Init9163A4(Obj9163A4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xA752BAE:
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_7100916510(self, a1);
        case 0x5844454C:  // 'XDEL'  // count 100
            return Fn_7100916814(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0xBBC8821B:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            }  // count 100
            return DamageResponses_Use((u8*)self + 0x3F8, At<u8*>(a2, 0x48) + 0x8);  // count 100
        case 0x5F310478:  // count 100
            return ApplyPose(self, a1, a2);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0xA2F3E4A8:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                self->mUnk888 = self->mUnk88C;  // count 100
            }  // count 100
            return (u64)self;  // count 100
        case 0xB82AA680:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            }  // count 100
            self->mUnkED4 = 0;  // count 100
            self->mUnkEFC = 0;  // count 100
            self->mUnkEF4 = 4;  // count 100
            return Fn_7100916570(self, a1, 0);  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        default:  // count 100
            return Fn_710042FD18();  // count 100
    }
}
