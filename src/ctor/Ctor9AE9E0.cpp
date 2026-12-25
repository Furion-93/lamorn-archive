// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71007F27A0(void*, u64) __asm__("Fn_71007F27A0");
u64 Fn_71009AEAFC(void*, u64) __asm__("Fn_71009AEAFC");
u64 Fn_71009AEC28(void*, u64) __asm__("Fn_71009AEC28");
u64 Fn_71009AECB8(void*, u64) __asm__("Fn_71009AECB8");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9AE9E0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x21F3];
    u32 mUnk2210;  // 0x2210
    u32 mUnk2214;  // 0x2214
};

u64 Init9AE9E0(Obj9AE9E0* self, u64 a1, u8* a2);

// 0x71009AE9E0
u64 Init9AE9E0(Obj9AE9E0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x2D04923Bu) {
        if (v0 != 0xDF464DAAu) {
            if (v0 != 0xC35A027Cu) {
                if (v0 != 0x9FE2A2FEu) {
                    return Fn_710042FD18();
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        u32 v2 = self->mUnk2214;
                        u32 t1 = (u32)(v2 + 0x1u);
                        self->mUnk2214 = t1;
                    }
                    return (u64)(u64)self;
                }
            } else {
                u32 v3 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v3 & 0xF8u);
                if (t2 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u32 v4 = self->mUnk2210;
                    u32 t3 = (u32)(v4 - 0x1u);
                    u32 t4 = (u32)((v4 < 0x1u) ? 0x0u : t3);
                    self->mUnk2210 = t4;
                    if (v4 == 0) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_71009AECB8(self, a1);
                    }
                }
            }
        } else {
            return Fn_71009AEAFC(self, a1);
        }
    } else {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 == 0x2D04923Cu) {
                return Fn_71007F27A0(self, a1);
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
                return Fn_71009AEC28(self, a1);
            }
        }
    }
}
