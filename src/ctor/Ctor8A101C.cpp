// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71008A119C(void*, u64, void*, u64) __asm__("Fn_71008A119C");
u64 Fn_71008A1360(void*, u64, void*, u64, void*) __asm__("Fn_71008A1360");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8A101C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u64 Init8A101C(Obj8A101C* self, u64 a1, u8* a2);

// 0x71008A101C
u64 Init8A101C(Obj8A101C* self, u64 a1, u8* a2) {
    alignas(4) u8 loc1C[0x4];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0xEADA60AAu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if ((s32)v0 <= (s32)0xCC953A1Eu) {
                if (v0 == 0x923BABB6u) {
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0xB9F6E589u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_710042FD18(self);
                    }
                }
            } else {
                if (v0 == 0xCC953A1Fu) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    u64 m0;
                    if (t0 != 0xD8u) {
                        m0 = (u64)(u64)self;
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        At<u8>(loc1C, 0x0) = 0x0;
                        u64 r1 = Fn_71008A1360(self, a1, (u8*)a2 + 0x8, v2, (loc1C + 0x0));
                        m0 = r1;
                    }
                    return m0;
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
            }
        } else {
            if (v0 != 0x5844454Cu) {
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
                u64 v3 = self->mUnk48;
                u64 m2;
                if (v3 == 0) {
                    m2 = v3;
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    u64 r8 = ((u64 (*)(u64, void*))v5)(v3, (u8*)self + 0x40);
                    m2 = r8;
                }
                self->mUnk48 = 0x0;
                return m2;
            }
        }
    } else {
        u64 v6 = At<u64>(a2, 0x48);
        return Fn_71008A119C(self, a1, a2, v6);
    }
}
