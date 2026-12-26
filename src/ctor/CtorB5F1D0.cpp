// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710011E7E0(void*, u64, u64) __asm__("Fn_710011E7E0");
u64 Fn_710011E958(void*, u64, u64) __asm__("Fn_710011E958");
u64 Fn_710011EAE4(void*, u64, u64) __asm__("Fn_710011EAE4");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B5F368(void*, u64) __asm__("Fn_7100B5F368");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB5F1D0 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitB5F1D0(ObjB5F1D0* self, u64 a1, u8* a2);

// 0x7100B5F1D0
u64 InitB5F1D0(ObjB5F1D0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x42196806u) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if (v0 == 0x41434D50u) {
                    return ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return HandleACTV(self);
                    }
                }
            } else {
                if (v0 == 0x502F185u) {
                    return Fn_710011E958(self, a1, 1);
                } else {
                    if (v0 != 0x358C4245u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100B5F368(self, a1);
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x49434D4Fu) {
                if (v0 != 0x42196807u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_710011EAE4(self, a1, 1);
                }
            } else {
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                } else {
                    if (v0 == 0x49435456u) {
                        return HandleICTV(self);
                    } else {
                        if (v0 != 0x69D0A6A4u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_710011E7E0(self, a1, 1);
                        }
                    }
                }
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        u64 m0;
        if (v1 == 0) {
            m0 = v1;
        } else {
            u64 r12 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
            m0 = r12;
        }
        self->mUnk48 = 0;
        return m0;
    }
}
