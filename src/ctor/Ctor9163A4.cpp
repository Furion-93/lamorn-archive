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
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self);
            }
            if (v0 != 0x49434D50u) {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                }
                return HandleACTV(self);
            }
            return Node55868C_ClearPending(self);
        }
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49435456u) {
                return HandleICTV(self);
            }
            if (v0 != 0x5F310478u) {
                return Fn_710042FD18();
            }
            return ApplyPose(self, a1, a2);
        }
        return Fn_7100916814(self);
    }
    if ((s32)v0 <= (s32)0xA752BADu) {
        if (v0 == 0xA2F3E4A8u) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk888 = self->mUnk88C;
            }
            return (u64)self;
        }
        if (v0 == 0xB82AA680u) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnkED4 = 0;
            self->mUnkEFC = 0;
            self->mUnkEF4 = 4;
            return Fn_7100916570(self, a1, 0);
        }
        if (v0 != 0xBBC8821Bu) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        return DamageResponses_Use((u8*)self + 0x3F8, At<u8*>(a2, 0x48) + 0x8);
    }
    if (v0 != 0xA752BAEu) {
        return Fn_710042FD18();
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    }
    return Fn_7100916510(self, a1);
}
