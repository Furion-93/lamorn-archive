// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF81768 {
    u8 mPad0[0xF8];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x44F];
    u8 mUnk553;  // 0x553
};

u32 GetF81768(ObjF81768* self);

// 0x7100F81768
u32 GetF81768(ObjF81768* self) {
    u32 v0 = (u32)self->mUnk553;
    u32 m20;
    if (v0 == 0) {
        m20 = 0x1;  // cold
    } else {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 v2 = self->mUnkF8;
        u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x70);
        u64 r0 = ((u64 (*)(u64))v5)(v3);
        u32 m13;
        if ((((u32)r0 >> 0) & 1) == 0) {
            u32 v6 = (u32)self->mUnk553;  // cold
            u32 m6;  // cold
            if (v6 == 0) {  // cold
                m6 = 0x1;  // cold
            } else {
                u64 v7 = (u64)(s32)self->mUnk100;  // cold
                u64 v8 = self->mUnkF8;  // cold
                u64 t3 = (u64)&((Elem10*)((u8*)v8))[v7];  // cold
                u64 v9 = At<u64>((void*)t3, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x78);  // cold
                u64 r1 = ((u64 (*)(u64))v11)(v9);  // cold
                u32 t4 = (u32)((u32)r1 ^ 0x1u);  // cold
                m6 = t4;  // cold
            }
            m13 = m6;  // cold
        } else {
            m13 = 0x0;
        }
        m20 = m13;
    }
    u32 t5 = (u32)(m20 & 0x1u);
    return t5;
}
