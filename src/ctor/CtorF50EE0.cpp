// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F518A4(void*, u64, f32, f32, f32, f32, f32) __asm__("Fn_7100F518A4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF50EE0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u64 InitF50EE0(ObjF50EE0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100F50EE0
u64 InitF50EE0(ObjF50EE0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49434D4Fu) {
        if (v0 == 0x49434D50u) {
            return Node55868C_ClearPending(self);
        } else {
            if (v0 == 0x49435456u) {
                return HandleICTV(self);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v1 = self->mUnk48;
                    u64 m0;
                    if (v1 == 0) {
                        m0 = v1;
                    } else {
                        u64 r3 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
                        m0 = r3;
                    }
                    self->mUnk48 = 0;
                    return m0;
                }
            }
        }
    } else {
        if (v0 == 0xD746646Cu) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            } else {
                return Fn_7100F518A4(self, a1, f0, f1, f2, f3, f4);
            }
        } else {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return HandleACTV(self);
                }
            }
        }
    }
}
