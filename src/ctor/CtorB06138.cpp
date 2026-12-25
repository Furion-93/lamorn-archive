// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B06274(void*) __asm__("Fn_7100B06274");
u64 Fn_7100B0630C(void*, u64) __asm__("Fn_7100B0630C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB06138 {
    u8 mPad0[0x5A9];
    u8 mUnk5A9;  // 0x5A9
    u8 mPad5AA[0x2];
    u32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0xE1];
    u8 mUnk691;  // 0x691
    u8 mUnk692;  // 0x692
    u8 mUnk693;  // 0x693
};

u64 InitB06138(ObjB06138* self, u64 a1, u8* a2);

// 0x7100B06138
u64 InitB06138(ObjB06138* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0xE3AB7EEDu) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 > (s32)0x49434D4Fu) {
                if (v0 != 0x5844454Cu) {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                } else {
                    return Fn_7100B06274(self);
                }
            } else {
                if (v0 != 0x424CC6E4u) {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100507A34(self);
                        }
                    }
                } else {
                    self->mUnk5AC = 0x3F000000;
                    return (u64)(u64)self;
                }
            }
        } else {
            if (v0 != 0xE3AB7EEEu) {
                if (v0 == 0xBD3EDA9u) {
                    self->mUnk5A9 = 0x1;
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x405241EEu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100B0630C(self, a1);
                    }
                }
            } else {
                self->mUnk691 = 0x1;
                return (u64)(u64)self;
            }
        }
    } else {
        if (v0 != 0xB004178Fu) {
            if (v0 != 0xDCA9D4D2u) {
                return Fn_710042FD18();
            } else {
                self->mUnk693 = 0x1;
                return (u64)(u64)self;
            }
        } else {
            self->mUnk692 = 0x1;
            return (u64)(u64)self;
        }
    }
}
