// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE057C(void*, u64) __asm__("Fn_7100FE057C");
u64 Fn_7100FE05CC(void*, u64, u64) __asm__("Fn_7100FE05CC");
u64 Fn_7100FE09F0(void*, u64, u32) __asm__("Fn_7100FE09F0");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE03FC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u8 mUnk58;  // 0x58
};

u64 InitFE03FC(ObjFE03FC* self, u64 a1, u8* a2);

// 0x7100FE03FC
u64 InitFE03FC(ObjFE03FC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49435455u) {
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 == 0x5844454Cu) {
                u32 v1 = (u32)self->mUnk50;
                u64 m0;
                if (v1 == 0) {
                    m0 = (u64)(u64)self;
                } else {
                    u64 r0 = Fn_7100FE09F0(self, a1, 0x0);
                    self->mUnk50 = 0x0;
                    m0 = r0;
                }
                return m0;
            } else {
                if (v0 != 0x7A3959BBu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v2 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v2 & 0xF8u);
                    u64 m1;
                    if (t0 != 0xD8u) {
                        m1 = (u64)(u64)self;
                    } else {
                        u64 r2 = Fn_7100FE09F0(self, a1, 0x0);
                        self->mUnk58 = 0x0;
                        self->mUnk50 = 0x0;
                        m1 = r2;
                    }
                    return m1;
                }
            }
        } else {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x4BFEC80Eu) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100FE057C(self, a1);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x41435455u) {
            if (v0 == 0x41435456u) {
                return Fn_7100507A34(self);
            } else {
                if (v0 != 0x49434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            }
        } else {
            if (v0 == 0x1A03BC61u) {
                u64 v3 = At<u64>(a2, 0x48);
                return Fn_7100FE05CC(self, a1, v3);
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        }
    }
}
