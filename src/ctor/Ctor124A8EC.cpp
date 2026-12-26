// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710124AA3C(void*, u64) __asm__("Fn_710124AA3C");
u64 Fn_710124AECC(void*, u64, f32) __asm__("Fn_710124AECC");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj124A8EC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u64 Init124A8EC(Obj124A8EC* self, u64 a1, u8* a2);

// 0x710124A8EC
u64 Init124A8EC(Obj124A8EC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0x17A35FBBu) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            } else {
                return Fn_710124AECC(self, a1, 0.0f);
            }
        } else {
            if (v0 == 0x17CE194Du) {
                return Fn_710124AA3C(self, a1);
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
                    u64 v2 = self->mUnk48;
                    u64 m0;
                    if (v2 == 0) {
                        m0 = v2;
                    } else {
                        u64 r6 = ((u64 (*)(u64, void*))VtableEntry(v2, 0x8))(v2, (u8*)self + 0x40);
                        m0 = r6;
                    }
                    self->mUnk48 = 0;
                    return m0;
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
