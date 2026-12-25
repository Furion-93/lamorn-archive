// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE5878(void*, u64) __asm__("Fn_7100FE5878");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE5104 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u8 mUnk50;  // 0x50
};

u64 InitFE5104(ObjFE5104* self, u64 a1, u8* a2);

// 0x7100FE5104
u64 InitFE5104(ObjFE5104* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100FE5878(self, a1);
                }
            }
        } else {
            if (v0 == 0x41435456u) {
                return Fn_7100507A34(self);
            } else {
                if (v0 != 0x49434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x3770AEEDu) {
            if (v0 == 0x3770AEEEu) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                u64 m0;
                if (t0 != 0xD8u) {
                    m0 = (u64)(u64)self;
                } else {
                    u64 r6 = Fn_7100FE5878(self, a1);
                    self->mUnk50 = 0x0;
                    m0 = r6;
                }
                return m0;
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0x1CD32B55u) {
                u32 v2 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v2 & 0xF8u);
                if (!(t1 != 0xD8u)) {
                    self->mUnk50 = 0x1;
                }
                return (u64)(u64)self;
            } else {
                if (v0 != 0x2F22171Bu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v3 & 0xF8u);
                    u64 m5;
                    if (t2 != 0xD8u) {
                        m5 = (u64)(u64)self;
                    } else {
                        u32 v4 = (u32)self->mUnk50;
                        u64 m3;
                        if (v4 == 0) {
                            m3 = (u64)(u64)self;
                        } else {
                            u64 r10 = Fn_7100FE5878(self, a1);
                            m3 = r10;
                        }
                        m5 = m3;
                    }
                    At<u32>(self, 0x51) = 0xFF0000;
                    return m5;
                }
            }
        }
    }
}
