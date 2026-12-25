// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD61AB0 {
    u8 mData[1];
};

Pair2 GetD61AB0(ObjD61AB0* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x7100D61AB0
Pair2 GetD61AB0(ObjD61AB0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    u64 t0 = (u64)((u64)a2 - (u64)(u64)self);
    u64 m12;
    u64 m13;
    if ((s64)t0 < (s64)0x1ull) {
        m12 = (u64)(u64)self;
        m13 = a1;
    } else {
        u64 t1 = (u64)(t0 >> 2);
        u64 v0 = At<u64>(a4, 0x0);
        u32 v1 = (u32)At<u16>((void*)v0, 0x0);
        u64 m6;
        u64 m7;
        u64 l0 = (u64)(u64)self;
        u64 l1 = a1;
        u64 l2 = t1;
        for (;;) {
            u64 t2 = (u64)(l2 >> 1);
            u64 t3 = (u64)(l0 + (t2 << 2));
            u32 v2 = (u32)At<u16>((void*)t3, 0x0);
            u32 m1;
            if (v1 != v2) {
                m1 = (u32)(v1 < v2);
            } else {
                u32 v3 = (u32)At<u8>((void*)v0, 0x2);
                u32 t4 = (u32)(v3 & 0x1u);
                u32 v4 = (u32)At<u8>((void*)t3, 0x2);
                u32 t5 = (u32)(v4 & 0x1u);
                m1 = (u32)(t4 < t5);
            }
            u64 m4;
            u64 m2;
            u64 m3;
            if (m1 != 0) {
                m4 = t2;
                m2 = l0;
                m3 = l1;
            } else {
                u64 t6 = (u64)(l1 + t2 * 0x30ull);
                u64 t7 = (u64)(~t2);
                u64 t8 = (u64)(t3 + 0x4ull);
                u64 t9 = (u64)(l2 + t7);
                u64 t10 = (u64)(t6 + 0x30ull);
                m4 = t9;
                m2 = t8;
                m3 = t10;
            }
            if ((s64)m4 > (s64)0x0ull) {
                u64 nl0 = m2;
                u64 nl1 = m3;
                u64 nl2 = m4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m6 = m2;
                m7 = m3;
                break;
            }
        }
        m12 = m6;
        m13 = m7;
    }
    return Pair2{m12, m13};
}
