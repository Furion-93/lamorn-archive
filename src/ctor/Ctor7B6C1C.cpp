// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007B6D20(void*, u64) __asm__("Fn_71007B6D20");
u64 Fn_71007B6DAC(void*, u64) __asm__("Fn_71007B6DAC");
u64 Fn_71008A9484(void*, u64, u64) __asm__("Fn_71008A9484");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7B6C1C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x8F];
    u32 mUnkAC;  // 0xAC
};

u64 Init7B6C1C(Obj7B6C1C* self, u64 a1, u8* a2);

// 0x71007B6C1C
u64 Init7B6C1C(Obj7B6C1C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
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
        if (v0 != 0xDCB01B9u) {
            if (v0 != 0xD9462243u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnkAC = 0;
            }
            return (u64)self;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        return Fn_71007B6DAC(self, a1);
    }
    if (v0 != 0x5844454Cu) {
        if (v0 == 0x49435456u) {
            return HandleICTV(self);
        }
        if (v0 != 0x5E2A123Cu) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        return Fn_71008A9484(self, a1, (u64)At<u8>(At<u64>(a2, 0x48), 0x8));
    }
    return Fn_71007B6D20(self, a1);
}
