// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710027F33C(u64) __asm__("Fn_710027F33C");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD2E1C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
};

u64 InitBD2E1C(ObjBD2E1C* self, u64 a1, u8* a2);

// 0x7100BD2E1C
u64 InitBD2E1C(ObjBD2E1C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18();
            } else {
                u32 v1 = (u32)self->mUnk38;
                u64 m0;
                if (v1 == 0) {
                    m0 = (u64)(u64)self;
                } else {
                    u64 r1 = Fn_710027F33C(a1);
                    u64 t0 = (u64)((u8*)r1) + 0x7F5D0ull;
                    u64 v2 = At<u64>((void*)t0, 0x0);
                    At<u8>((void*)v2, 0x4FC) = 0x1;
                    m0 = r1;
                }
                return m0;
            }
        } else {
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
        }
    } else {
        if (v0 != 0x993A152Au) {
            if (v0 == 0x3689C66Cu) {
                u32 v3 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v3 & 0xF8u);
                u64 m4;
                if (t1 != 0xD8u) {
                    m4 = (u64)(u64)self;
                } else {
                    self->mUnk38 = 0x0;
                    u64 r6 = Fn_710027F33C(a1);
                    u64 t2 = (u64)((u8*)r6) + 0x7F5D0ull;
                    u64 v4 = At<u64>((void*)t2, 0x0);
                    At<u8>((void*)v4, 0x4FC) = 0x1;
                    m4 = r6;
                }
                return m4;
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        } else {
            u32 v5 = (u32)self->mUnk1C;
            u32 t3 = (u32)(v5 & 0xF8u);
            u64 m8;
            if (t3 != 0xD8u) {
                m8 = (u64)(u64)self;
            } else {
                self->mUnk38 = 0x1;
                u64 r9 = Fn_710027F33C(a1);
                u64 t4 = (u64)((u8*)r9) + 0x7F5D0ull;
                u64 v6 = At<u64>((void*)t4, 0x0);
                At<u8>((void*)v6, 0x4FC) = 0x0;
                m8 = r9;
            }
            return m8;
        }
    }
}
