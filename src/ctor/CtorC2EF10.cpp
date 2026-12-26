// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC2EF10 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 InitC2EF10(ObjC2EF10* self, u64 a1, u8* a2);

// 0x7100C2EF10
u64 InitC2EF10(ObjC2EF10* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self);
            }
            if (v0 != 0x49435456u) {
                return Fn_710042FD18(self);
            }
            return HandleICTV(self);
        }
        if (v0 == 0x41434D50u) {
            return ActivateObject3C29A0(self);
        }
        if (v0 != 0x41435456u) {
            return Fn_710042FD18(self);
        }
        return HandleACTV(self);
    }
    u64 v1 = self->mUnk48;
    if (v1 != 0) {
        self->mUnk48 = 0;
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
    }
    u64 v4 = self->mUnk50;
    if (v4 != 0) {
        self->mUnk50 = 0;
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
    }
    u64 v7 = self->mUnk58;
    if (v7 != 0) {
        self->mUnk58 = 0;
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
    }
    u64 v10 = self->mUnk60;
    if (v10 != 0) {
        self->mUnk60 = 0;
        u64 v12 = At<u64>(At<u64>(v10, 0), 0x8);
        return ((u64 (*)(u64, u64))v12)(v10, v12);
    }
    return v10;
}
