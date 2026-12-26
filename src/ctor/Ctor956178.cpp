// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71009562C0(void*, u64) __asm__("Fn_71009562C0");
u64 Fn_71009563A4(void*, u64) __asm__("Fn_71009563A4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj956178 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x248];
    u64 mUnk298;  // 0x298
};

u64 Init956178(Obj956178* self, u64 a1, u8* a2);

// 0x7100956178
u64 Init956178(Obj956178* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 != 0x41434D50u) {
                if (v0 != 0x92FBDB38u) {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return HandleACTV(self);
                    }
                } else {
                    return Fn_71009563A4(self, a1);
                }
            } else {
                return ActivateObject3C29A0(self);
            }
        } else {
            if (v0 != 0x7A799358u) {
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
                return Fn_71009562C0(self, a1);
            }
        }
    } else {
        u64 v1 = self->mUnk298;
        if (v1 != 0) {
            self->mUnk298 = 0;
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
        u64 v4 = self->mUnk48;
        u64 m2;
        if (v4 == 0) {
            m2 = v4;
        } else {
            u64 r9 = ((u64 (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x40);
            m2 = r9;
        }
        self->mUnk48 = 0;
        return m2;
    }
}
