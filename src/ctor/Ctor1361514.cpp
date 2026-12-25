// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D29640(void*) __asm__("Fn_7100D29640");
u64 Fn_710130F0E0(u64, void*) __asm__("Fn_710130F0E0");
u64 Fn_FindCastEntity5D0550(u64, void*) __asm__("_Z20FindCastEntity5D0550RK8ParamSetP11EntityWorld");

struct Obj1361514 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init1361514(Obj1361514* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101361514
u64 Init1361514(Obj1361514* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49434D4Fu) {
        if (v0 == 0x49434D50u) {
            u32 v1 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v1 & 0xFFFFFFF7u);
            u32 t1 = (u32)(v1 & 0xF8u);
            self->mUnk1C = (u8)t0;
            u64 v2 = self->mUnk20;
            if (!(v2 != (u64)(u64)self)) {
                u32 t2 = (u32)(v1 & 0xFFFFFFE7u);
                self->mUnk1C = (u8)t2;
            }
            if (t1 == 0xD8u) {
                u64 v3 = self->mUnk00;
                u64 v4 = At<u64>((void*)v3, 0x38);
                return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
            } else {
                return (u64)(u64)self;
            }
        } else {
            if (v0 == 0x49435456u) {
                u64 v5 = self->mUnk00;
                u64 v6 = At<u64>((void*)v5, 0x38);
                return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v6)(self, a1, a2, v6, a4, a5, a6, a7);
            } else {
                if (v0 != 0x5844454Cu) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100D29640(self);
                }
            }
        }
    } else {
        if (v0 == 0x74787FEu) {
            u64 t3 = (u64)(a1) + 0x6F0268ull;
            u64 v7 = At<u64>((void*)t3, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x20);
            if (v8 == 0) {
                return v8;
            } else {
                u64 r3 = Fn_FindCastEntity5D0550(v8, a1);
                if (r3 == 0) {
                    return r3;
                } else {
                    return Fn_710130F0E0(r3, a1);
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                u32 v9 = (u32)self->mUnk1C;
                u32 t4 = (u32)(v9 & 0xF8u);
                u64 v10 = self->mUnk20;
                u32 t5 = (u32)(v9 | 0x8u);
                self->mUnk1C = (u8)t5;
                u32 m1;
                if (v10 != (u64)(u64)self) {
                    m1 = t5;
                } else {
                    u32 t6 = (u32)(v9 | 0x18u);
                    self->mUnk1C = (u8)t6;
                    m1 = t6;
                }
                u32 t7 = (u32)(m1 & 0xF8u);
                u32 t8 = (u32)((t4 == 0xD8u) ? 1 : 0);
                u32 t9 = (u32)((t7 == 0xD8u) ? 1 : 0);
                if (t8 == t9) {
                    return (u64)(u64)self;
                } else {
                    u64 v11 = self->mUnk00;
                    u64 v12 = At<u64>((void*)v11, 0x38);
                    return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v12)(self, a1, a2, v12, a4, a5, a6, a7);
                }
            } else {
                if (v0 == 0x41435456u) {
                    u64 v13 = self->mUnk00;
                    u64 v14 = At<u64>((void*)v13, 0x38);
                    return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v14)(self, a1, a2, v14, a4, a5, a6, a7);
                } else {
                    return (u64)(u64)self;
                }
            }
        }
    }
}
