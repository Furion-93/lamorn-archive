// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_7100FC73E0(void*, u64) __asm__("Fn_7100FC73E0");
u32 Fn_7100FC77BC(void*, u64) __asm__("Fn_7100FC77BC");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFC7234 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x23];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
};

u32 InitFC7234(ObjFC7234* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100FC7234
u32 InitFC7234(ObjFC7234* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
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
        if ((s32)v0 > (s32)0x380B1B22u) {
            if (v0 == 0x380B1B23u) {
                return Fn_7100FC73E0(self, a1);
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0xB5074CD8u) {
                u32 v4 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v4 & 0xF8u);
                if (t0 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100FC77BC(self, a1);
                }
            } else {
                if (v0 != 0xFDF41184u) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v5 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v6 = self->mUnk40;
                        self->mUnk80 = 0x0;
                        if (v6 == 0) {
                            return (u64)(u64)self;
                        } else {
                            u64 v7 = self->mUnk48;
                            if (v7 == 0) {
                                return v7;
                            } else {
                                u64 v8 = At<u64>((void*)v7, 0x0);
                                u64 v9 = At<u64>((void*)v8, 0x10);
                                return ((u32 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v9)(v7, (u8*)self + 0x40, 0x0, v9, a4, a5, a6, a7);
                            }
                        }
                    }
                }
            }
        }
    }
}
