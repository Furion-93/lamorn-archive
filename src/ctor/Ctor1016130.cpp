// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1016130 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xB8];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x38];
    u8 mUnk184;  // 0x184
    u8 mUnk185;  // 0x185
    u8 mPad186[0x2];
    u8 mUnk188;  // 0x188
};

u64 Get1016130(Obj1016130* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101016130
u64 Get1016130(Obj1016130* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = (u32)self->mUnk185;
    u32 v1 = (u32)self->mUnk188;
    u32 v2 = (u32)self->mUnk184;
    u32 v3 = (u32)self->mUnk1C;
    u32 m3;
    if (((v0 == 0x0u) ? v1 == 0x0u : 0) ? v2 == 0x0u : 0) {
        u64 v4 = self->mUnk30;  // warm 1
        u32 v5 = (u32)At<u8>((void*)v4, 0x70);  // warm 1
        u32 m1;  // warm 1
        if (v5 != 0) {  // warm 1
            u32 v6 = (u32)At<u8>((void*)v4, 0x71);  // cold
            u32 m0;  // cold
            if (v6 == 0) {  // cold
                m0 = v6;  // cold
            } else {
                u32 v7 = self->mUnk148;  // cold
                u32 t0 = (u32)((v7 != 0x0u) ? 1 : 0);  // cold
                m0 = t0;  // cold
            }
            m1 = m0;  // cold
        } else {  // warm 1
            m1 = 0x0;  // cold
        }
        m3 = m1;  // warm 1
    } else {
        u32 v8 = self->mUnk148;
        u32 t1 = (u32)((v8 != 0x0u) ? 1 : 0);
        m3 = t1;
    }
    u32 t2 = (u32)(v3 & 0xF8u);
    u64 v9 = self->mUnk48;
    if (v9 == 0) {
        u64 v10 = self->mUnk88;  // cold
        if (v10 == 0) {  // cold
            return (u64)(u64)self;  // cold
        } else {
            u32 t3 = (u32)((t2 != 0xD8u) ? 0x0u : m3);  // cold
            u64 v11 = At<u64>((void*)v10, 0x0);  // cold
            u64 v12 = At<u64>((void*)v11, 0x10);  // cold
            return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v12)(v10, (u8*)self + 0x80, (u64)t3, v12, a4, a5, a6, a7);  // cold
        }
    } else {
        u32 t4 = (u32)((t2 != 0xD8u) ? 0x0u : m3);
        u64 v13 = At<u64>((void*)v9, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v14)(v9, (u8*)self + 0x40, (u64)t4, v14, a4, a5, a6, a7);
    }
}
