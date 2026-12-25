// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");

struct ObjC4B820 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void InitC4B820(ObjC4B820* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100C4B820
void InitC4B820(ObjC4B820* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x49435456u) {
                Fn_710042FD18(self);
                return;
            } else {
                Fn_71005072C4(self);
                return;
            }
        } else {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0x90);
            u64 v3 = At<u64>((void*)v2, 0x88);
            u64 v4 = At<u64>((void*)v3, 0x38);
            u64 v5 = At<u64>((void*)v4, 0x10);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x38);
            ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v7)(v5, self, v7, a3, a4, a5, a6, a7);
            return;
        }
    } else {
        if (v0 != 0x49434D50u) {
            if (v0 != 0x41434D50u) {
                if (v0 != 0x41435456u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_7100507A34(self);
                    return;
                }
            } else {
                u32 v8 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v8 & 0xF8u);
                u64 v9 = self->mUnk20;
                u32 t1 = (u32)(v8 | 0x8u);
                self->mUnk1C = (u8)t1;
                u32 m0;
                if (v9 != (u64)(u64)self) {
                    m0 = t1;
                } else {
                    u32 t2 = (u32)(v8 | 0x18u);
                    self->mUnk1C = (u8)t2;
                    m0 = t2;
                }
                u32 t3 = (u32)(m0 & 0xF8u);
                u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);
                u32 t5 = (u32)((t3 == 0xD8u) ? 1 : 0);
                if (t4 == t5) {
                    return;
                } else {
                    u64 v10 = self->mUnk00;
                    u64 v11 = At<u64>((void*)v10, 0x38);
                    ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v11)(self, a1, a2, v11, a4, a5, a6, a7);
                    return;
                }
            }
        } else {
            u32 v12 = (u32)self->mUnk1C;
            u32 t6 = (u32)(v12 & 0xFFFFFFF7u);
            u32 t7 = (u32)(v12 & 0xF8u);
            self->mUnk1C = (u8)t6;
            u64 v13 = self->mUnk20;
            if (!(v13 != (u64)(u64)self)) {
                u32 t8 = (u32)(v12 & 0xFFFFFFE7u);
                self->mUnk1C = (u8)t8;
            }
            if (t7 == 0xD8u) {
                u64 v14 = self->mUnk00;
                u64 v15 = At<u64>((void*)v14, 0x38);
                ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v15)(self, a1, a2, v15, a4, a5, a6, a7);
                return;
            } else {
                return;
            }
        }
    }
}
