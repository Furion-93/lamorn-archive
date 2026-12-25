// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71007B6D20(void*, u64) __asm__("Fn_71007B6D20");
u64 Fn_71007B6DAC(void*, u64) __asm__("Fn_71007B6DAC");
u64 Fn_71008A9484(void*, u64, u64) __asm__("Fn_71008A9484");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7B6C1C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x8F];
    u32 mUnkAC;  // 0xAC
};

u64 Init7B6C1C(Obj7B6C1C* self, u64 a1, u8* a2);

// 0x71007B6C1C
u64 Init7B6C1C(Obj7B6C1C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_Node55868C_ClearPending(self);
                    }
                }
            }
        } else {
            if (v0 != 0xDCB01B9u) {
                if (v0 != 0xD9462243u) {
                    return Fn_710042FD18();
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        self->mUnkAC = 0x0;
                    }
                    return (u64)(u64)self;
                }
            } else {
                u32 v2 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v2 & 0xF8u);
                if (t1 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_71007B6DAC(self, a1);
                }
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x5E2A123Cu) {
                    return Fn_710042FD18();
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v3 & 0xF8u);
                    if (t2 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v4 = At<u64>(a2, 0x48);
                        u32 v5 = (u32)At<u8>((void*)v4, 0x8);
                        return Fn_71008A9484(self, a1, (u64)v5);
                    }
                }
            }
        } else {
            return Fn_71007B6D20(self, a1);
        }
    }
}
