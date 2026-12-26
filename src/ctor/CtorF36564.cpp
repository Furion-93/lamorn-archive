// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF36564 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u8 mUnk88;  // 0x88
};

u64 InitF36564(ObjF36564* self, u64 a1, u8* a2);

// 0x7100F36564
u64 InitF36564(ObjF36564* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0xC986E3B1u) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk88 = 0;
            }
            return (u64)self;
        } else {
            if (v0 == 0xE583D5BEu) {
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    self->mUnk88 = 1;
                }
                return (u64)self;
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return ActivateObject3C29A0(self);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                return HandleICTV(self);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v3 = self->mUnk48;
                    u64 m1;
                    if (v3 == 0) {
                        m1 = v3;
                    } else {
                        u64 r4 = ((u64 (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x40);
                        m1 = r4;
                    }
                    self->mUnk48 = 0;
                    return m1;
                }
            }
        } else {
            if (v0 == 0x41435456u) {
                return HandleACTV(self);
            } else {
                if (v0 != 0x49434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Node55868C_ClearPending(self);
                }
            }
        }
    }
}
