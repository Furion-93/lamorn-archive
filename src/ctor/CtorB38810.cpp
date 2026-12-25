// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B3892C(void*, u64, u64) __asm__("Fn_7100B3892C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB38810 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x177];
    u8 mUnk194;  // 0x194
    u8 mPad195[0x2];
    u8 mUnk197;  // 0x197
    u8 mUnk198;  // 0x198
};

u64 InitB38810(ObjB38810* self, u64 a1, u8* a2);

// 0x7100B38810
u64 InitB38810(ObjB38810* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 > (s32)0x49434D4Fu) {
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
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x33CF8272u) {
                if (v0 == 0x33CF8273u) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        u32 v2 = (u32)self->mUnk197;
                        if (!(v2 == 0)) {
                            self->mUnk198 = 0x1;
                        }
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x3AA35A1Au) {
                        return Fn_710042FD18();
                    } else {
                        self->mUnk194 = 0x0;
                        return (u64)(u64)self;
                    }
                }
            } else {
                if (v0 != 0xF85F703Du) {
                    if (v0 != 0xEFDE300Du) {
                        return Fn_710042FD18();
                    } else {
                        self->mUnk194 = 0x1;
                        return (u64)(u64)self;
                    }
                } else {
                    u64 v3 = At<u64>(a2, 0x48);
                    return Fn_7100B3892C(self, a1, v3);
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
