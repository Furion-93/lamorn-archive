// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71010244B0(void*, u64, void*) __asm__("Fn_71010244B0");
u64 Fn_710102451C(void*, u64, void*) __asm__("Fn_710102451C");
u64 Fn_7101024574(void*, u64, void*) __asm__("Fn_7101024574");
u64 Fn_71010245C4(void*, u64, void*) __asm__("Fn_71010245C4");
u64 Fn_7101024630(void*, u64, u64) __asm__("Fn_7101024630");
u64 Fn_71010246A4(void*, u64, void*, u64) __asm__("Fn_71010246A4");
u64 Fn_7101024730(void*, u64) __asm__("Fn_7101024730");
u64 Fn_7101024FF8(void*) __asm__("Fn_7101024FF8");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1024278 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x84];
    u32 mUnkD4;  // 0xD4
};

void Init1024278(Obj1024278* self, u64 a1, u8* a2);

// 0x7101024278
void Init1024278(Obj1024278* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0xF6E71BABu) {
            if (v0 == 0xF6E71BACu) {
                Fn_710102451C(self, a1, a2);
                return;
            }
            if (v0 == 0x237B37B5u) {
                Fn_71010244B0(self, a1, a2);
                return;
            }
            if (v0 != 0x37B47EE4u) {
                Fn_710042FD18(self);
                return;
            }
            Fn_71010246A4(self, a1, a2, At<u64>(a2, 0x48));
            return;
        }
        if (v0 == 0x83FC8286u) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnkD4 = 0;
            }
            return;
        }
        if (v0 == 0xBD28F38Bu) {
            Fn_71010245C4(self, a1, a2);
            return;
        }
        if (v0 != 0xCA72745Du) {
            Fn_710042FD18(self);
            return;
        }
        Fn_7101024574(self, a1, a2);
        return;
    }
    if ((s32)v0 <= (s32)0x49435455u) {
        if (v0 == 0x41434D50u) {
            ActivateObject3C29A0(self);
            return;
        }
        if (v0 == 0x41435456u) {
            HandleACTV(self);
            return;
        }
        if (v0 != 0x49434D50u) {
            Fn_710042FD18(self);
            return;
        }
        Node55868C_ClearPending(self);
        return;
    }
    if ((s32)v0 > (s32)0x7A526DAFu) {
        if (v0 == 0x7A526DB0u) {
            Fn_7101024630(self, a1, At<u64>(a2, 0x48));
            return;
        }
        if (v0 != 0x7F5EB6B0u) {
            Fn_710042FD18(self);
            return;
        }
        Fn_7101024730(self, a1);
        return;
    }
    if (v0 == 0x49435456u) {
        HandleICTV(self);
        return;
    }
    if (v0 != 0x5844454Cu) {
        Fn_710042FD18(self);
        return;
    }
    u64 v4 = self->mUnk48;
    if (v4 != 0) {
        ((void (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    Fn_7101024FF8(self);
}
