// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AAF0F4(void*) __asm__("Fn_7100AAF0F4");
u64 Fn_7100AAF13C(void*) __asm__("Fn_7100AAF13C");
u64 Fn_7100AAF180(void*) __asm__("Fn_7100AAF180");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAAEF54 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x33];
    u8 mUnk83;  // 0x83
    u8 mPad84[0x1];
    u8 mUnk85;  // 0x85
};

u64 InitAAEF54(ObjAAEF54* self, u64 a1, u8* a2);

// 0x7100AAEF54
u64 InitAAEF54(ObjAAEF54* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xEFF445EFu) {
        if (v0 != 0xC4F3E1FBu) {
            if (v0 != 0x957BE2E3u) {
                return Fn_710042FD18(self);
            } else {
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    if (self->mUnk83 != 0) {
                        self->mUnk85 = 1;
                    }
                }
                return (u64)self;
            }
        } else {
            return Fn_7100AAF0F4(self);
        }
    } else {
        if ((s32)v0 <= (s32)0x49435455u) {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Node55868C_ClearPending(self);
                    }
                }
            } else {
                if (v0 == 0xEFF445F0u) {
                    return Fn_7100AAF13C(self);
                } else {
                    if (v0 != 0x41434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return ActivateObject3C29A0(self);
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x49435456u) {
                    return HandleICTV(self);
                } else {
                    if (v0 != 0x4D6BA312u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100AAF180(self);
                    }
                }
            } else {
                u64 v3 = self->mUnk48;
                u64 m2;
                if (v3 == 0) {
                    m2 = v3;
                } else {
                    u64 r11 = ((u64 (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x40);
                    m2 = r11;
                }
                self->mUnk48 = 0;
                return m2;
            }
        }
    }
}
