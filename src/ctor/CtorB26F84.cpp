// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B27148(void*, u64) __asm__("Fn_7100B27148");
u64 Fn_7100B27208(void*, u64, u64) __asm__("Fn_7100B27208");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB26F84 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xA3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x54];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0xA];
    u16 mUnk126;  // 0x126
    u8 mPad128[0x4];
    u8 mUnk12C;  // 0x12C
    u8 mUnk12D;  // 0x12D
};

u64 InitB26F84(ObjB26F84* self, u64 a1, u8* a2);

// 0x7100B26F84
u64 InitB26F84(ObjB26F84* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49434D4Fu) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self);
            }
            if (v0 == 0x49435456u) {
                return HandleICTV(self);
            }
            if (v0 != 0x4D110A44u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            u32 v2 = self->mUnkC0;
            if ((v2 | 8) != 8) {
                return (u64)self;
            }
            self->mUnk118 = 0;
            self->mUnk126 = 0x101;
            return (u64)self;
        }
        if (v0 != 0x5844454Cu) {
            return Fn_710042FD18();
        }
        return Fn_7100B27148(self, a1);
    }
    if ((s32)v0 > (s32)0x3134BCE3u) {
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0x3134BCE4u) {
                self->mUnk12C = 1;
                return (u64)self;
            }
            if (v0 == 0x37A409BCu) {
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                return Fn_7100B27208(self, a1, 3);
            }
            if (v0 != 0x41434D50u) {
                return Fn_710042FD18();
            }
            return ActivateObject3C29A0(self);
        }
        if (v0 != 0x4174AAC7u) {
            if (v0 != 0x41435456u) {
                return Fn_710042FD18();
            }
            return HandleACTV(self);
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        return Fn_7100B27208(self, a1, 2);
    }
    if (v0 != 0xB8E43DFFu) {
        if (v0 == 0x88546902u) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_7100B27208(self, a1, 1);
        }
        if (v0 != 0xAEAE0E32u) {
            return Fn_710042FD18();
        }
        self->mUnk12D = 1;
        return (u64)self;
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    }
    return Fn_7100B27208(self, a1, 0);
}
