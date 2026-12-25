// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC4AE80 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
};

u64 InitC4AE80(ObjC4AE80* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100C4AE80
u64 InitC4AE80(ObjC4AE80* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x41435455u) {
            if (v0 != 0x49434D50u) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            } else {
                return Fn_Node55868C_ClearPending(self);
            }
        } else {
            if (v0 != 0x41434D50u) {
                return Fn_710042FD18(self);
            } else {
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
                if (t4 == t5) {
                    return (u64)(u64)self;
                } else {
                    u64 v3 = self->mUnk00;
                    u64 v4 = At<u64>((void*)v3, 0x38);
                    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
                }
            }
        }
    } else {
        u64 v5 = self->mUnk20;
        u64 v6 = At<u64>((void*)v5, 0x90);
        u64 v7 = At<u64>((void*)v6, 0x88);
        u64 v8 = At<u64>((void*)v7, 0x38);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x38);
        ((void (*)(u64, void*))v11)(v9, self);
        u64 v12 = self->mUnkC0;
        if (v12 != 0) {
            self->mUnkC0 = 0x0;
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            return ((u64 (*)(u64, u64))v14)(v12, v14);
        } else {
            return v12;
        }
    }
}
