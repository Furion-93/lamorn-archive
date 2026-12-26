// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B06274(void*) __asm__("Fn_7100B06274");
u64 Fn_7100B0630C(void*, u64) __asm__("Fn_7100B0630C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB06138 {
    u8 mPad00[0x5A9];
    u8 mUnk5A9;  // 0x5A9
    u8 mPad5AA[0x2];
    u32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0xE1];
    u8 mUnk691;  // 0x691
    u8 mUnk692;  // 0x692
    u8 mUnk693;  // 0x693
};

u64 InitB06138(ObjB06138* self, u64 a1, u8* a2);

// 0x7100B06138
u64 InitB06138(ObjB06138* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0xE3AB7EEDu) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 > (s32)0x49434D4Fu) {
                if (v0 != 0x5844454Cu) {
                    if (v0 == 0x49434D50u) {
                        return Node55868C_ClearPending(self);
                    }
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    }
                    return HandleICTV(self);
                }
                return Fn_7100B06274(self);
            }
            if (v0 != 0x424CC6E4u) {
                if (v0 == 0x41434D50u) {
                    return ActivateObject3C29A0(self);
                }
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                }
                return HandleACTV(self);
            }
            self->mUnk5AC = FloatBits(0.5f);
            return (u64)self;
        }
        if (v0 != 0xE3AB7EEEu) {
            if (v0 == 0xBD3EDA9u) {
                self->mUnk5A9 = 1;
                return (u64)self;
            }
            if (v0 != 0x405241EEu) {
                return Fn_710042FD18();
            }
            return Fn_7100B0630C(self, a1);
        }
        self->mUnk691 = 1;
        return (u64)self;
    }
    if (v0 != 0xB004178Fu) {
        if (v0 != 0xDCA9D4D2u) {
            return Fn_710042FD18();
        }
        self->mUnk693 = 1;
        return (u64)self;
    }
    self->mUnk692 = 1;
    return (u64)self;
}
