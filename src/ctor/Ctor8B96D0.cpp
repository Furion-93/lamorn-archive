// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71008B97FC(void*, u64, u32, u32) __asm__("Fn_71008B97FC");
u64 Fn_71008B993C(void*, u64) __asm__("Fn_71008B993C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8B96D0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

u64 Get8B96D0(Obj8B96D0* self, u64 a1, u8* a2);

// 0x71008B96D0
u64 Get8B96D0(Obj8B96D0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x5844454Bu) {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x610E0340u) {
                if (v0 != 0x7D9F5FF3u) {
                    return Fn_710042FD18();
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_71008B97FC(self, a1, 0x1, 0x0);
                    }
                }
            } else {
                u32 v2 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v2 & 0xF8u);
                if (t1 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_71008B993C(self, a1);
                }
            }
        } else {
            u64 v3 = self->mUnk30;
            u32 v4 = (u32)At<u8>((void*)v3, 0xA8);
            if (v4 == 0) {
                return (u64)(u64)self;
            } else {
                return Fn_71008B97FC(self, a1, 0x1, 0x1);
            }
        }
    } else {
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
            if (v0 != 0x1765E7DBu) {
                return Fn_710042FD18();
            } else {
                u32 v5 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v5 & 0xF8u);
                if (t2 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_71008B97FC(self, a1, 0x0, 0x0);
                }
            }
        }
    }
}
