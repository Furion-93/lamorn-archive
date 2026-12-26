// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100150F60(void*, u64, u64, f32, f32, f32) __asm__("Fn_7100150F60");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC4D4A0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x120];
    u32 mUnk170;  // 0x170
};

u64 InitC4D4A0(ObjC4D4A0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100C4D4A0
u64 InitC4D4A0(ObjC4D4A0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0x9710B9DBu) {
                u32 t0 = self->mUnk1C & 0xF8u;
                u64 m0;
                if (t0 != 0xD8u) {
                    m0 = (u64)self;
                } else {
                    u64 r0 = Fn_7100150F60(self, a1, 0, At<f32>(At<u64>(a2, 0x48), 0x1C), f1, f2);
                    self->mUnk170 = 0xFFFFFFFF;
                    m0 = r0;
                }
                return m0;
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0x49435456u) {
                return HandleICTV(self);
            } else {
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return HandleACTV(self);
                    }
                }
            }
        }
    } else {
        u64 v4 = self->mUnk48;
        u64 m3;
        if (v4 == 0) {
            m3 = v4;
        } else {
            u64 r7 = ((u64 (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x40);
            m3 = r7;
        }
        self->mUnk48 = 0;
        return m3;
    }
}
