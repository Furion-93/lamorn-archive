// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_710134304C(void*, void*) __asm__("Fn_710134304C");
u32 Fn_7101343D24(void*, u64, u64) __asm__("Fn_7101343D24");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1342E4C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x4C];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x27];
    u16 mUnkC4;  // 0xC4
    u8 mPadC6[0x12];
    u16 mUnkD8;  // 0xD8
    u8 mPadDA[0x12];
    u16 mUnkEC;  // 0xEC
};

u32 Init1342E4C(Obj1342E4C* self, u64 a1, u8* a2);

// 0x7101342E4C
u32 Init1342E4C(Obj1342E4C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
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
            if (v0 == 0x49434D50u) {
                return Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return HandleICTV(self);
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18(self);
                    } else {
                        u64 v1 = self->mUnk48;
                        u64 m0;
                        if (v1 == 0) {
                            m0 = v1;
                        } else {
                            u64 r6 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
                            m0 = r6;
                        }
                        self->mUnk48 = 0;
                        return m0;
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xC311BE05u) {
            if (v0 == 0xB15CFB8Bu) {
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    self->mUnk9C = 0;
                    self->mUnkC4 = 0x100;
                    self->mUnkD8 = 0x100;
                    self->mUnkEC = 0x100;
                }
                return (u64)self;
            } else {
                if (v0 != 0xC1D77F3Bu) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_710134304C(self, a2);
                }
            }
        } else {
            if (v0 == 0xC311BE06u) {
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                } else {
                    return Fn_7101343D24(self, a1, 1);
                }
            } else {
                if (v0 == 0xD91DDEABu) {
                    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                        self->mUnkC4 = 1;
                        self->mUnkD8 = 1;
                        self->mUnkEC = 1;
                        self->mUnk9C = 1;
                    }
                    return (u64)self;
                } else {
                    if (v0 != 0x46CBA03u) {
                        return Fn_710042FD18(self);
                    } else {
                        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                            return (u64)self;
                        } else {
                            return Fn_7101343D24(self, a1, 3);
                        }
                    }
                }
            }
        }
    }
}
