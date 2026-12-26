// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF465D0;

Pair2 GetF465D0(ObjF465D0* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x7100F465D0
Pair2 GetF465D0(ObjF465D0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    u64 t0 = (u64)a2 - (u64)self;
    u64 m8;
    u64 m9;
    if ((s64)t0 < (s64)1) {
        m8 = (u64)self;
        m9 = a1;
    } else {
        u64 t1 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t2 = t1 >> 4;
        u32 v1 = At<u32>(At<u64>(a4, 0), 0);
        u64 m0;
        u64 m1;
        u64 l0 = (u64)self;
        u64 l1 = a1;
        u64 l2 = t2;
        for (;;) {
            u64 t3 = l2 >> 1;
            u64 t4 = 0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1);
            u64 t6 = (t3 << 2) + (l2 >> 1);
            u64 t8 = l0 + (t6 << 2);
            u32 v2 = At<u32>(t8, 0);
            u64 t10 = (l1 + (t6 << 2)) + 0x14ull;
            u64 rt0 = t8 + 0x14;
            u64 t11 = (v1 < v2) ? t3 : (l2 + t4);
            u64 t12 = (v1 < v2) ? l0 : rt0;
            u64 t13 = (v1 < v2) ? l1 : t10;
            if ((s64)t11 > (s64)0) {
                l0 = t12;
                l1 = t13;
                l2 = t11;
                continue;
            }
            m0 = t12;
            m1 = t13;
            break;
        }
        m8 = m0;
        m9 = m1;
    }
    return Pair2{m8, m9};
}
