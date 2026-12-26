// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71009FAEE4(void*, u64) __asm__("Fn_71009FAEE4");
u64 Fn_71009FAF18(void*) __asm__("Fn_71009FAF18");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9FADB8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3B];
    u32 mUnk58;  // 0x58
};

u64 Init9FADB8(Obj9FADB8* self, u64 a1, u8* a2);

// 0x71009FADB8
u64 Init9FADB8(Obj9FADB8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x114662E6u) {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self);
                }
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                }
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                }
                return HandleICTV(self);
            }
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x616410E2u) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    self->mUnk58 = 2;
                }
                return (u64)self;
            }
            return Fn_71009FAF18(self);
        }
        if (v0 != 0x114662E7u) {
            if (v0 != 0x41434D50u) {
                return Fn_710042FD18();
            }
            return ActivateObject3C29A0(self);
        }
        if ((self->mUnk1C & 0xF8u) == 0xD8u) {
            self->mUnk58 = 3;
        }
        return (u64)self;
    }
    if (v0 == 0x8D468FBCu) {
        return Fn_71009FAEE4(self, a1);
    }
    if (v0 != 0xD3FF9CE6u) {
        return Fn_710042FD18();
    }
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        self->mUnk58 = 4;
    }
    return (u64)self;
}
