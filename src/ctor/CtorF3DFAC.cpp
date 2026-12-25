// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F3E13C(void*, u64, void*) __asm__("Fn_7100F3E13C");
u64 Fn_7100F3E780(void*, u64) __asm__("Fn_7100F3E780");
u64 Fn_7100F3E910(void*, u64, void*) __asm__("Fn_7100F3E910");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF3DFAC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u64 InitF3DFAC(ObjF3DFAC* self, u64 a1, u8* a2);

// 0x7100F3DFAC
u64 InitF3DFAC(ObjF3DFAC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v1 = self->mUnk48;
                    u64 m0;
                    if (v1 == 0) {
                        m0 = v1;
                    } else {
                        u64 v2 = At<u64>((void*)v1, 0x0);
                        u64 v3 = At<u64>((void*)v2, 0x8);
                        u64 r2 = ((u64 (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
                        m0 = r2;
                    }
                    self->mUnk48 = 0x0;
                    return m0;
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
        if ((s32)v0 > (s32)0x3FAB4199u) {
            if (v0 == 0x3FAB419Au) {
                return Fn_7100F3E13C(self, a1, a2);
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0xE18CF3F3u) {
                u32 v4 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v4 & 0xF8u);
                if (t0 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100F3E780(self, a1);
                }
            } else {
                if (v0 != 0x27A00D8Bu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v5 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100F3E910(self, a1, (u8*)a2 + 0x8);
                    }
                }
            }
        }
    }
}
