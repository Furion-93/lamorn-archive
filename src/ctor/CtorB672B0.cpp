// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B673CC(void*, u64, u64) __asm__("Fn_7100B673CC");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB672B0 {
    u8 mPad00[0x38];
    u8 mUnk38;  // 0x38
    u8 mUnk39;  // 0x39
};

u64 InitB672B0(ObjB672B0* self, u64 a1, u8* a2);

// 0x7100B672B0
u64 InitB672B0(ObjB672B0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 == 0x41435456u) {
                return HandleACTV(self);
            }
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self);
            }
            if (v0 != 0x49435456u) {
                return Fn_710042FD18();
            }
            return HandleICTV(self);
        }
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x71DFEC46u) {
                return Fn_710042FD18();
            }
            self->mUnk39 = 1;
            return (u64)self;
        }
        return (u64)self;
    }
    if ((s32)v0 > (s32)0x3210E99Cu) {
        if (v0 != 0x3210E99Du) {
            if (v0 == 0x359A075Bu) {
                return Fn_7100B673CC(self, a1, At<u64>(a2, 0x48));
            }
            if (v0 != 0x41434D50u) {
                return Fn_710042FD18();
            }
            return ActivateObject3C29A0(self);
        }
        self->mUnk38 = 1;
        return (u64)self;
    }
    if (v0 != 0xF6FE5C0Au) {
        if (v0 != 0xB18E275Bu) {
            return Fn_710042FD18();
        }
        self->mUnk39 = 0;
        return (u64)self;
    }
    self->mUnk38 = 0;
    return (u64)self;
}
