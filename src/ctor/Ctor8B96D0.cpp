// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71008B97FC(void*, u64, u32, u32) __asm__("Fn_71008B97FC");
u64 Fn_71008B993C(void*, u64) __asm__("Fn_71008B993C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8B96D0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

u64 Get8B96D0(Obj8B96D0* self, u64 a1, u8* a2);

// 0x71008B96D0
u64 Get8B96D0(Obj8B96D0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x5844454Bu) {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x610E0340u) {
                if (v0 != 0x7D9F5FF3u) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                return Fn_71008B97FC(self, a1, 1, 0);
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_71008B993C(self, a1);
        }
        if (At<u8>(self->mUnk30, 0xA8) == 0) {
            return (u64)self;
        }
        return Fn_71008B97FC(self, a1, 1, 1);
    }
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self);
            }
            if (v0 != 0x49435456u) {
                return Fn_710042FD18();
            }
            return HandleICTV(self);
        }
        if (v0 == 0x41434D50u) {
            return ActivateObject3C29A0(self);
        }
        if (v0 != 0x41435456u) {
            return Fn_710042FD18();
        }
        return HandleACTV(self);
    }
    if (v0 != 0x1765E7DBu) {
        return Fn_710042FD18();
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    }
    return Fn_71008B97FC(self, a1, 0, 0);
}
