// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF23E20 {
    u8 mData[1];
};

Pair2 GetF23E20(ObjF23E20* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x7100F23E20
Pair2 GetF23E20(ObjF23E20* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    u64 t0 = (u64)((u64)a2 - (u64)(u64)self);
    u64 m8;
    u64 m9;
    if ((s64)t0 < (s64)0x1ull) {
        m8 = (u64)(u64)self;
        m9 = a1;
    } else {
        u64 v0 = At<u64>(a4, 0x0);
        u64 t1 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t2 = (u64)(t1 >> 4);
        u32 v1 = At<u32>((void*)v0, 0x0);
        u64 m0;
        u64 m1;
        u64 l0 = (u64)(u64)self;
        u64 l1 = a1;
        u64 l2 = t2;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t3 = (u64)(l2 >> 1);  // warm
            u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));  // warm
            u64 t5 = (u64)(l2 + t4);  // warm
            u64 t6 = (u64)(l0 + t3 * 0x14ull);  // warm
            u64 t7 = (u64)(l1 + t3 * 0x60ull);  // warm
            u64 t8 = (u64)(t7 + 0x60ull);  // warm
            u32 v2 = At<u32>((void*)t6, 0x0);  // warm
            u64 rt0 = t6 + 0x14;  // warm
            u64 t9 = (u64)((v1 < v2) ? t3 : t5);  // warm
            u64 t10 = (u64)((v1 < v2) ? l0 : rt0);  // warm
            u64 t11 = (u64)((v1 < v2) ? l1 : t8);  // warm
            again = (s64)t9 > (s64)0x0ull;  // warm
            m0 = t10;  // warm
            m1 = t11;  // warm
            u64 nl0 = t10;  // warm
            u64 nl1 = t11;  // warm
            u64 nl2 = t9;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
        m8 = m0;
        m9 = m1;
    }
    return Pair2{m8, m9};
}
