// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71008DAA48(void*, u64, u64) __asm__("Fn_71008DAA48");
u64 Fn_71009978BC(void*, u64, u64) __asm__("Fn_71009978BC");
u64 Fn_7100997914(void*, u64, void*) __asm__("Fn_7100997914");
u64 Fn_7100997980(void*, u64, void*) __asm__("Fn_7100997980");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9977A8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Get9977A8(Obj9977A8* self, u64 a1, u8* a2);

// 0x71009977A8
u64 Get9977A8(Obj9977A8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0xFD592DDEu) {
            if (v0 != 0xB33D08ECu) {
                if (v0 != 0x8FD42A56u) {
                    return Fn_710042FD18();
                }
                return Fn_7100997980(self, a1, a2);
            }
            return Fn_7100997914(self, a1, a2);
        }
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 <= (s32)0x49434D4Fu) {
                if (v0 == 0x41434D50u) {
                    return ActivateObject3C29A0(self);
                }
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                }
                return HandleACTV(self);
            }
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self);
            }
            if (v0 == 0x49435456u) {
                return HandleICTV(self);
            }
            if (v0 != 0x67181FF8u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                return Fn_71009978BC(self, a1, (u64)At<u32>(a2, 0x8));
            }
            return (u64)self;
        }
        if (v0 != 0xFD592DDFu) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        return Fn_71008DAA48(self, a1, (u64)At<u32>(a2, 0x8));
    }
    return Fn_71009978BC(self, a1, (u64)At<u32>(a2, 0x8));
}
