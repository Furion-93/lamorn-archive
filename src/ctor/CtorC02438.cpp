// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC02438 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xDA0];
    u8 mUnkDF0;  // 0xDF0
    u8 mUnkDF1;  // 0xDF1
};

u64 InitC02438(ObjC02438* self, u64 a1, u8* a2);

// 0x7100C02438
u64 InitC02438(ObjC02438* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x291495CEu) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if ((s32)v0 > (s32)0x49434D4Fu) {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                } else {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_7100507A34(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x291495CFu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        self->mUnkDF0 = 0x1;
                    }
                    return (u64)(u64)self;
                }
            }
        } else {
            if (v0 != 0x947A0A39u) {
                if (v0 != 0xED2D59F7u) {
                    if (v0 != 0x9BE636B8u) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v2 & 0xF8u);
                        if (!(t1 != 0xD8u)) {
                            self->mUnkDF1 = 0x1;
                        }
                        return (u64)(u64)self;
                    }
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v3 & 0xF8u);
                    if (!(t2 != 0xD8u)) {
                        self->mUnkDF1 = 0x0;
                    }
                    return (u64)(u64)self;
                }
            } else {
                u32 v4 = (u32)self->mUnk1C;
                u32 t3 = (u32)(v4 & 0xF8u);
                if (!(t3 != 0xD8u)) {
                    self->mUnkDF0 = 0x0;
                }
                return (u64)(u64)self;
            }
        }
    } else {
        u64 v5 = self->mUnk48;
        u64 m2;
        if (v5 == 0) {
            m2 = v5;
        } else {
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            u64 r8 = ((u64 (*)(u64, void*))v7)(v5, (u8*)self + 0x40);
            m2 = r8;
        }
        self->mUnk48 = 0x0;
        return m2;
    }
}
