// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1005738 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x4C];
    u32 mUnk9C;  // 0x9C
};

u64 Get1005738(Obj1005738* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101005738
u64 Get1005738(Obj1005738* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 == 0xD8u) {
        u64 v1 = self->mUnk48;
        if (v1 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v2 = self->mUnk9C;
            u64 v3 = At<u64>((void*)v1, 0x0);
            u32 t1 = (u32)((v2 != 0x0u) ? 1 : 0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v4)(v1, (u8*)self + 0x40, (u64)t1, v4, a4, a5, a6, a7);
        }
    } else {
        if ((u32)(0x98u & (u32)~v0) == 0) {
            u64 v5 = self->mUnk48;
            if (v5 == 0) {
                return (u64)(u64)self;
            } else {
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x10);
                return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v7)(v5, (u8*)self + 0x40, 0x0, v7, a4, a5, a6, a7);
            }
        } else {
            return (u64)(u64)self;
        }
    }
}
