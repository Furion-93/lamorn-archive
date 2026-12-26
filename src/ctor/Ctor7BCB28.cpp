// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007BCC2C(void*, u64) __asm__("Fn_71007BCC2C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7BCB28 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u64 mUnk38;  // 0x38
};

u64 Init7BCB28(Obj7BCB28* self, u64 a1, u8* a2);

// 0x71007BCB28
u64 Init7BCB28(Obj7BCB28* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x4CF4ED4u) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 <= (s32)0x49435455u) {
                if (v0 == 0x41434D50u) {
                    return ActivateObject3C29A0(self);
                }
                if (v0 == 0x41435456u) {
                    return HandleACTV(self);
                }
                if (v0 != 0x49434D50u) {
                    return Fn_710042FD18();
                }
                return Node55868C_ClearPending(self);
            }
            if (v0 == 0x5844454Cu) {
                return (u64)self;
            }
            if (v0 != 0x49435456u) {
                return Fn_710042FD18();
            }
            return HandleICTV(self);
        }
        if (v0 != 0x2E9A4F38u) {
            if (v0 != 0x8567BC1Au) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk38 = 0;
            return (u64)self;
        }
        return Fn_71007BCC2C(self, a1);
    }
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        if ((At<u32>(self, 0x3C) - 1) <= 1) {
            At<u32>(self, 0x3C) = 3;
        }
    }
    return (u64)self;
}
