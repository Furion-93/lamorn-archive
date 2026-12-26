// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71019EF280[] __asm__("g_71019EF280") __attribute__((aligned(8)));
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, u64) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_71007A6738(void*, u64) __asm__("Fn_71007A6738");
u64 Fn_71007A67D8(void*, u64, u64) __asm__("Fn_71007A67D8");
u64 ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7A6588 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x2C];
    u8 mUnkB4;  // 0xB4
};

u64 Init7A6588(Obj7A6588* self, u64 a1, u8* a2);

// 0x71007A6588
u64 Init7A6588(Obj7A6588* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0xF3E564B5u) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if ((s32)v0 <= (s32)0x36318411u) {
                if (v0 != 0xDCAC9403u) {
                    return Fn_710042FD18(self, a1);
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                return Fn_71007A67D8(self, (u64)At<u32>(G_71019EF280, 0), a1);
            }
            if (v0 == 0x36318412u) {
                self->mUnkB4 = 1;
                return (u64)self;
            }
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self, a1);
            }
            if (v0 != 0x41435456u) {
                return Fn_710042FD18(self, a1);
            }
            return HandleACTV(self, a1);
        }
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self, a1);
            }
            if (v0 != 0x49435456u) {
                return Fn_710042FD18(self, a1);
            }
            return HandleICTV(self, a1);
        }
        u64 v3 = self->mUnk48;
        if (v3 != 0) {
            ((void (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x40);
        }
        u64 v6 = self->mUnk80;
        self->mUnk48 = 0;
        if (v6 != 0) {
            self->mUnk80 = 0;
            u64 v8 = At<u64>(At<u64>(v6, 0), 0x8);
            return ((u64 (*)(u64, u64))v8)(v6, v8);
        }
        return v6;
    }
    return Fn_71007A6738(self, a1);
}
