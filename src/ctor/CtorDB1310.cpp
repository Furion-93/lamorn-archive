// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDB1310 {
    u8 mData[1];
};

Floats2f GetDB1310(ObjDB1310* self, u8* a1);

// 0x7100DB1310
Floats2f GetDB1310(ObjDB1310* self, u8* a1) {
    u32 t0 = (u32)((u32)(u64)(u64)self & 0xCu);
    u32 m6;
    u64 l0 = 0x0;
    u64 l1 = 0x0;
    for (;;) {
        void* m0;
        u32 m1;
        if ((((u32)(u64)(u64)self >> 4) & 1) != 0) {
            u64 t1 = (u64)(a1) + l1;
            u32 v0 = (u32)At<u8>((void*)t1, 0x0);
            u32 t2 = (u32)(((u32)(v0 & 0x10u) == 0) ? 1 : 0);
            m0 = a1;
            m1 = t2;
        } else {
            m0 = a1;
            m1 = 0x0;
        }
        u32 m2;
        if (t0 == 0) {
            m2 = 0x0;
        } else {
            u64 t3 = (u64)((u8*)m0) + l1;
            u32 v1 = (u32)At<u8>((void*)t3, 0x0);
            u32 t4 = (u32)((v1 >> 2) & 0x1);
            u32 t5 = (u32)(((u32)((u32)(u64)(u64)self & 0x4u) != 0) ? 0x0u : t4);
            u32 t6 = (u32)(((u32)(v1 & 0xCu) != 0) ? t5 : 0x0u + 1);
            m2 = t6;
        }
        u32 t7 = (u32)(m1 | m2);
        u32 t9 = (u32)(0x0u);
        if ((t7 != 0x0u))  // warm 100
            t9 = (u32)((u32)((u32)((l1 < 0xDull) ? 0x6u : 0x3u)));  // warm 100
        u32 t10 = (u32)(t9 + (u32)l0);
        if ((u64)(u64)((u8*)l1 + 0x1) != 0x13ull) {
            u64 nl0 = (u64)t10;
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            m6 = t10;
            break;
        }
    }
    f32 t11 = (f32)(u32)m6;
    f32 t12 = t11 / 96.0f;
    return {t12, 96.0f};
}
