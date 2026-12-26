// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100976CD4(void*, u64) __asm__("Fn_7100976CD4");
u64 Fn_7100976D20(void*, u64) __asm__("Fn_7100976D20");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj976AC4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xBF];
    u8 mUnkDC;  // 0xDC
    u8 mUnkDD;  // 0xDD
    u8 mUnkDE;  // 0xDE
    u8 mUnkDF;  // 0xDF
};

u64 Init976AC4(Obj976AC4* self, u64 a1, u8* a2);

// 0x7100976AC4
u64 Init976AC4(Obj976AC4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xC407B1A5u) {
            if ((s32)v0 > (s32)0x41435455u) {
                if ((s32)v0 <= (s32)0x49435455u) {
                    if (v0 == 0x41435456u) {
                        return HandleACTV(self);
                    }
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18();
                    }
                    return Node55868C_ClearPending(self);
                }
                if (v0 == 0x49435456u) {
                    return HandleICTV(self);
                }
                if (v0 == 0x5A02FC97u) {
                    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                        self->mUnkDF = 0;
                    }
                    return (u64)self;
                }
                if (v0 != 0x60CBBDF3u) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                self->mUnkDD = 0;
                return (u64)self;
            }
            if ((s32)v0 <= (s32)0x1882032Eu) {
                if (v0 == 0xC407B1A6u) {
                    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                        self->mUnkDF = 1;
                    }
                    return (u64)self;
                }
                if (v0 != 0xF59CF852u) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                self->mUnkDE = 0;
                return (u64)self;
            }
            if (v0 == 0x1882032Fu) {
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                self->mUnkDE = 1;
                return (u64)self;
            }
            if (v0 == 0x29DD2E28u) {
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                self->mUnkDD = 1;
                return (u64)self;
            }
            if (v0 != 0x41434D50u) {
                return Fn_710042FD18();
            }
            return ActivateObject3C29A0(self);
        }
        if (v0 != 0xC34AF41Au) {
            if (v0 == 0x8CB735D2u) {
                return Fn_7100976D20(self, a1);
            }
            if (v0 != 0xA6C90B17u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnkDC = 0;
            return (u64)self;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        self->mUnkDC = 1;
        return (u64)self;
    }
    return Fn_7100976CD4(self, a1);
}
