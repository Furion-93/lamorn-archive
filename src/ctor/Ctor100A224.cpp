// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710100A370(void*, u64) __asm__("Fn_710100A370");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj100A224 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u64 Init100A224(Obj100A224* self, u64 a1, u8* a2);

// 0x710100A224
u64 Init100A224(Obj100A224* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0xA48884B0u) {
            return Fn_710100A370(self, a1);
        }
        if (v0 == 0x3AC752E6u) {
            return (u64)self;
        }
        if (v0 != 0x41434D50u) {
            return Fn_710042FD18(self);
        }
        return ActivateObject3C29A0(self);
    }
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 == 0x49435456u) {
            return HandleICTV(self);
        }
        if (v0 != 0x5844454Cu) {
            return Fn_710042FD18(self);
        }
        u64 v1 = self->mUnk48;
        if (v1 != 0) {
            self->mUnk48 = 0;
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
        u64 v4 = self->mUnk50;
        if (v4 != 0) {
            self->mUnk50 = 0;
            u64 v6 = At<u64>(At<u64>(v4, 0), 0x8);
            return ((u64 (*)(u64, u64))v6)(v4, v6);
        }
        return v4;
    }
    if (v0 == 0x41435456u) {
        return HandleACTV(self);
    }
    if (v0 != 0x49434D50u) {
        return Fn_710042FD18(self);
    }
    return Node55868C_ClearPending(self);
}
