// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF23E20;

Pair2 GetF23E20(ObjF23E20* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x7100F23E20
Pair2 GetF23E20(ObjF23E20* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    u64 t0 = (u64)a2 - (u64)self;
    u64 m8;
    u64 m9;
    if ((s64)t0 < (s64)1) {
        m8 = (u64)self;
        m9 = a1;
    } else {
        u64 v0 = At<u64>(a4, 0);
        u64 t1 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u32 v1 = At<u32>(v0, 0);
        u64 m0;
        u64 m1;
        u64 l0 = (u64)self;
        u64 l1 = a1;
        u64 l2 = t1 >> 4;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t3 = l2 >> 1;  // warm
            u64 t5 = l2 + (0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));  // warm
            u64 t6 = l0 + t3 * 0x14ull;  // warm
            u64 t8 = (l1 + t3 * 0x60ull) + 0x60ull;  // warm
            u32 v2 = At<u32>(t6, 0);  // warm
            u64 rt0 = t6 + 0x14;  // warm
            u64 t9 = (v1 < v2) ? t3 : t5;  // warm
            u64 t10 = (v1 < v2) ? l0 : rt0;  // warm
            u64 t11 = (v1 < v2) ? l1 : t8;  // warm
            again = (s64)t9 > (s64)0;  // warm
            m0 = t10;  // warm
            m1 = t11;  // warm
            l0 = t10;  // warm
            l1 = t11;  // warm
            l2 = t9;  // warm
        } while (again);  // warm
        m8 = m0;
        m9 = m1;
    }
    return Pair2{m8, m9};
}
