// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_7101009630(void*, u64) __asm__("Fn_7101009630");
u32 Fn_7101009790(void*, u64) __asm__("Fn_7101009790");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1008EB8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u32 Init1008EB8(Obj1008EB8* self, u64 a1, u8* a2);

// 0x7101008EB8
u32 Init1008EB8(Obj1008EB8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0xD99B4381u) {
            return Fn_7101009790(self, a1);
        } else {
            if (v0 == 0xE15F7A46u) {
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                } else {
                    return Fn_7101009630(self, a1);
                }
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
