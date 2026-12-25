// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_7100F0D9F0(void*, u64) __asm__("Fn_7100F0D9F0");

struct ObjF0CE4C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
};

u32 InitF0CE4C(ObjF0CE4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F0CE4C
u32 InitF0CE4C(ObjF0CE4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0x41434D50u) {
            u32 v1 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v1 & 0xF8u);
            u64 v2 = self->mUnk20;
            u32 t1 = (u32)(v1 | 0x8u);
            self->mUnk1C = (u8)t1;
            u32 m0;
            if (v2 != (u64)(u64)self) {
                m0 = t1;
            } else {
                u32 t2 = (u32)(v1 | 0x18u);
                self->mUnk1C = (u8)t2;
                m0 = t2;
            }
            u32 t3 = (u32)(m0 & 0xF8u);
            u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);
            u32 t5 = (u32)((t3 == 0xD8u) ? 1 : 0);
            if (t4 != t5) {
                u64 v3 = self->mUnk00;
                u64 v4 = At<u64>((void*)v3, 0x38);
                return ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
            } else {
                return (u64)(u64)self;
            }
        } else {
            if (v0 != 0x41435456u) {
                return (u64)(u64)self;
            } else {
                u64 v5 = self->mUnk00;
                u64 v6 = At<u64>((void*)v5, 0x38);
                return ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v6)(self, a1, a2, v6, a4, a5, a6, a7);
            }
        }
    } else {
        if (v0 == 0x49434D50u) {
            u32 v7 = (u32)self->mUnk1C;
            u32 t6 = (u32)(v7 & 0xFFFFFFF7u);
            u32 t7 = (u32)(v7 & 0xF8u);
            self->mUnk1C = (u8)t6;
            u64 v8 = self->mUnk20;
            if (!(v8 != (u64)(u64)self)) {
                u32 t8 = (u32)(v7 & 0xFFFFFFE7u);
                self->mUnk1C = (u8)t8;
            }
            if (t7 == 0xD8u) {
                u64 v9 = self->mUnk00;
                u64 v10 = At<u64>((void*)v9, 0x38);
                return ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v10)(self, a1, a2, v10, a4, a5, a6, a7);
            } else {
                return (u64)(u64)self;
            }
        } else {
            if (v0 == 0x49435456u) {
                u64 v11 = self->mUnk00;
                u64 v12 = At<u64>((void*)v11, 0x38);
                return ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v12)(self, a1, a2, v12, a4, a5, a6, a7);
            } else {
                if (v0 != 0x5844454Cu) {
                    return (u64)(u64)self;
                } else {
                    u64 v13 = self->mUnk48;
                    u64 m2;
                    if (v13 == 0) {
                        m2 = v13;
                    } else {
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        u64 r4 = ((u64 (*)(u64, void*))v15)(v13, (u8*)self + 0x40);
                        m2 = r4;
                    }
                    u32 v16 = (u32)self->mUnk80;
                    self->mUnk48 = 0x0;
                    if (v16 == 0) {
                        return m2;
                    } else {
                        return Fn_7100F0D9F0(self, a1);
                    }
                }
            }
        }
    }
}
