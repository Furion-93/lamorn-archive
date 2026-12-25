// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj8E84C0 {
    u8 mData[1];
};

u64 Get8E84C0(Obj8E84C0* self, u64 a1, u8* a2);

// 0x71008E84C0
u64 Get8E84C0(Obj8E84C0* self, u64 a1, u8* a2) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m9;
    if ((s64)t0 >= (s64)0x1ull) {
        u64 t1 = (u64)(t0 >> 2);
        u32 v0 = (u32)At<u16>(a2, 0x0);
        u64 m4;
        u64 l0 = (u64)(u64)self;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = (u64)(l1 >> 1);
            u64 t3 = (u64)(l0 + (t2 << 2));
            u32 v1 = (u32)At<u16>((void*)t3, 0x0);
            u32 m1;
            if (v1 != v0) {
                m1 = (u32)(v1 >= v0);
            } else {
                u32 v2 = (u32)At<u8>(a2, 0x2);
                u32 t4 = (u32)(v2 & 0x1u);
                u32 v3 = (u32)At<u8>((void*)t3, 0x2);
                u32 t5 = (u32)(v3 & 0x1u);
                m1 = (u32)(t5 >= t4);
            }
            u64 m3;
            u64 m2;
            if (m1 != 0) {
                m3 = t2;
                m2 = l0;
            } else {
                u64 t6 = (u64)(~t2);
                u64 t7 = (u64)(t3 + 0x4ull);
                u64 t8 = (u64)(l1 + t6);
                m3 = t8;
                m2 = t7;
            }
            if ((s64)m3 <= (s64)0x0ull) {
                m4 = m2;
                break;
            } else {
                u64 nl0 = m2;
                u64 nl1 = m3;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m9 = m4;
    } else {
        m9 = (u64)(u64)self;
    }
    return m9;
}
