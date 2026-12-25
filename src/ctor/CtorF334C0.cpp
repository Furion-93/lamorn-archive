// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_7100F33610(void*, u64, u64) __asm__("Fn_7100F33610");
u32 Fn_7100F341BC(void*, u64) __asm__("Fn_7100F341BC");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF334C0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
};

u32 InitF334C0(ObjF334C0* self, u64 a1, u8* a2);

// 0x7100F334C0
u32 InitF334C0(ObjF334C0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0xB868C565u) {
            u64 v1 = At<u64>(a2, 0x48);
            return Fn_7100F33610(self, a1, v1);
        } else {
            if (v0 == 0x27D983DBu) {
                u32 v2 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v2 & 0xF8u);
                if (t0 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100F341BC(self, a1);
                }
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v3 = self->mUnk48;
                    u64 m0;
                    if (v3 == 0) {
                        m0 = v3;
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x8);
                        u64 r6 = ((u64 (*)(u64, void*))v5)(v3, (u8*)self + 0x40);
                        m0 = r6;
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
    }
}
