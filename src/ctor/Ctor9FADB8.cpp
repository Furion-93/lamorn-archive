// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71009FAEE4(void*, u64) __asm__("Fn_71009FAEE4");
u64 Fn_71009FAF18(void*) __asm__("Fn_71009FAF18");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9FADB8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3B];
    u32 mUnk58;  // 0x58
};

u64 Init9FADB8(Obj9FADB8* self, u64 a1, u8* a2);

// 0x71009FADB8
u64 Init9FADB8(Obj9FADB8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x114662E6u) {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    if (v0 != 0x616410E2u) {
                        return Fn_710042FD18();
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (!(t0 != 0xD8u)) {
                            self->mUnk58 = 0x2;
                        }
                        return (u64)(u64)self;
                    }
                } else {
                    return Fn_71009FAF18(self);
                }
            }
        } else {
            if (v0 != 0x114662E7u) {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            } else {
                u32 v2 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v2 & 0xF8u);
                if (!(t1 != 0xD8u)) {
                    self->mUnk58 = 0x3;
                }
                return (u64)(u64)self;
            }
        }
    } else {
        if (v0 == 0x8D468FBCu) {
            return Fn_71009FAEE4(self, a1);
        } else {
            if (v0 != 0xD3FF9CE6u) {
                return Fn_710042FD18();
            } else {
                u32 v3 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v3 & 0xF8u);
                if (!(t2 != 0xD8u)) {
                    self->mUnk58 = 0x4;
                }
                return (u64)(u64)self;
            }
        }
    }
}
