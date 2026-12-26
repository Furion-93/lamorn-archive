// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007F27A0(void*, u64) __asm__("Fn_71007F27A0");
u64 Fn_71009AEAFC(void*, u64) __asm__("Fn_71009AEAFC");
u64 Fn_71009AEC28(void*, u64) __asm__("Fn_71009AEC28");
u64 Fn_71009AECB8(void*, u64) __asm__("Fn_71009AECB8");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9AE9E0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x21F3];
    u32 mUnk2210;  // 0x2210
    u32 mUnk2214;  // 0x2214
};

u64 Init9AE9E0(Obj9AE9E0* self, u64 a1, u8* a2);

// 0x71009AE9E0
u64 Init9AE9E0(Obj9AE9E0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x2D04923Bu) {
        if (v0 != 0xDF464DAAu) {
            if (v0 != 0xC35A027Cu) {
                if (v0 != 0x9FE2A2FEu) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    u32 v2 = self->mUnk2214;
                    self->mUnk2214 = v2 + 1;
                }
                return (u64)self;
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            u32 v4 = self->mUnk2210;
            self->mUnk2210 = (v4 < 1) ? 0 : (v4 - 1);
            if (v4 == 0) {
                return (u64)self;
            }
            return Fn_71009AECB8(self, a1);
        }
        return Fn_71009AEAFC(self, a1);
    }
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0x2D04923Cu) {
            return Fn_71007F27A0(self, a1);
        }
        if (v0 == 0x41434D50u) {
            return ActivateObject3C29A0(self);
        }
        if (v0 != 0x41435456u) {
            return Fn_710042FD18();
        }
        return HandleACTV(self);
    }
    if (v0 != 0x5844454Cu) {
        if (v0 == 0x49434D50u) {
            return Node55868C_ClearPending(self);
        }
        if (v0 != 0x49435456u) {
            return Fn_710042FD18();
        }
        return HandleICTV(self);
    }
    return Fn_71009AEC28(self, a1);
}
