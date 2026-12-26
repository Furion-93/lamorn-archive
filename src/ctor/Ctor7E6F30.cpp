// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007E70FC(void*, u64) __asm__("Fn_71007E70FC");
u64 Fn_71007E71A0(void*) __asm__("Fn_71007E71A0");
u64 Fn_71007E72F4(void*, u64) __asm__("Fn_71007E72F4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7E6F30 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    u8 mUnk94;  // 0x94
};

u64 Init7E6F30(Obj7E6F30* self, u64 a1, u8* a2);

// 0x71007E6F30
u64 Init7E6F30(Obj7E6F30* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x5844454Bu) {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 > (s32)0x49434D4Fu) {
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                } else {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return HandleICTV(self);
                    }
                }
            } else {
                if (v0 != 0x4208824Eu) {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return HandleACTV(self);
                    }
                } else {
                    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                        return (u64)self;
                    } else {
                        self->mUnk94 = (u8)(self->mUnk94 & 0xFFFFFFBFu);
                        return Fn_71007E71A0(self);
                    }
                }
            }
        } else {
            if (v0 != 0xFB05EADBu) {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return ActivateObject3C29A0(self);
                }
            } else {
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                } else {
                    u32 v4 = self->mUnk94;
                    self->mUnk80 = 0;
                    self->mUnk94 = (u8)(v4 & 0xFFFFFFBFu);
                    return Fn_71007E70FC(self, a1);
                }
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x65683C9Du) {
                if (v0 != 0x6C4D551Cu) {
                    return Fn_710042FD18(self);
                } else {
                    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                        return Fn_71007E70FC(self, a1);
                    } else {
                        return (u64)self;
                    }
                }
            } else {
                return Fn_71007E72F4(self, a1);
            }
        } else {
            u64 v6 = self->mUnk48;
            u64 m0;
            if (v6 == 0) {
                m0 = v6;
            } else {
                u64 r12 = ((u64 (*)(u64, void*))VtableEntry(v6, 0x8))(v6, (u8*)self + 0x40);
                m0 = r12;
            }
            self->mUnk48 = 0;
            return m0;
        }
    }
}
