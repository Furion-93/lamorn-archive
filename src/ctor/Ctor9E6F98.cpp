// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71009E7158(void*, u64) __asm__("Fn_71009E7158");
u64 Fn_71009E71C8(void*, u64) __asm__("Fn_71009E71C8");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9E6F98 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u8 mUnk90;  // 0x90
};

u64 Init9E6F98(Obj9E6F98* self, u64 a1, u8* a2);

// 0x71009E6F98
u64 Init9E6F98(Obj9E6F98* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if ((s32)v0 <= (s32)0x7C8B209Au) {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self);
                } else {
                    if (v0 == 0x49435456u) {
                        return Fn_71005072C4(self);
                    } else {
                        if (v0 != 0x4D326A6Du) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v1 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v1 & 0xF8u);
                            if (!(t0 != 0xD8u)) {
                                self->mUnk90 = 0x0;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 != 0x7C8B209Bu) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71009E71C8(self, a1);
                }
            }
        } else {
            if ((s32)v0 > (s32)0xDE97049Au) {
                if (v0 == 0xDE97049Bu) {
                    u32 v2 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v2 & 0xF8u);
                    if (!(t1 != 0xD8u)) {
                        self->mUnk90 = 0x1;
                    }
                    return (u64)(u64)self;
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
                if (v0 != 0xAC029219u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71009E7158(self, a1);
                }
            }
        }
    } else {
        u64 v3 = self->mUnk48;
        if (!(v3 == 0)) {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64, void*))v5)(v3, (u8*)self + 0x40);
        }
        u64 v6 = self->mUnk80;
        self->mUnk48 = 0x0;
        if (v6 != 0) {
            self->mUnk80 = 0x0;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            return ((u64 (*)(u64, u64))v8)(v6, v8);
        } else {
            return v6;
        }
    }
}
