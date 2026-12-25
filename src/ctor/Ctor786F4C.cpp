// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_710078708C(void*, u64) __asm__("Fn_710078708C");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");

struct Obj786F4C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

u32 Init786F4C(Obj786F4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100786F4C
u32 Init786F4C(Obj786F4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if (v0 != 0x49434D50u) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100507A34(self);
                }
            }
        } else {
            u32 v1 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v1 & 0xFFFFFFF7u);
            u32 t1 = (u32)(v1 & 0xF8u);
            self->mUnk1C = (u8)t0;
            u64 v2 = self->mUnk20;
            if (!(v2 != (u64)(u64)self)) {
                u32 t2 = (u32)(v1 & 0xFFFFFFE7u);
                self->mUnk1C = (u8)t2;
            }
            if (t1 != 0xD8u) {
                return (u64)(u64)self;
            } else {
                u64 v3 = self->mUnk00;
                u64 v4 = At<u64>((void*)v3, 0x38);
                return ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x5AA0AF66u) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            } else {
                return Fn_710078708C(self, a1);
            }
        } else {
            u64 v5 = self->mUnk48;
            u64 m1;
            if (v5 == 0) {
                m1 = v5;
            } else {
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                u64 r7 = ((u64 (*)(u64, void*))v7)(v5, (u8*)self + 0x40);
                m1 = r7;
            }
            self->mUnk48 = 0x0;
            return m1;
        }
    }
}
