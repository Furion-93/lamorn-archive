// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD61AB0;

Pair2 GetD61AB0(ObjD61AB0* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x7100D61AB0
[[gnu::cold]] Pair2 GetD61AB0(ObjD61AB0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    u64 m12;
    u64 m13;
    if ((s64)(u64)((u64)a2 - (u64)self) < (s64)1) {
        m13 = a1;
        m12 = (u64)self;
    } else {
        u64 t1 = (u64)((u64)a2 - (u64)self) >> 2;
        u64 v0 = At<u64>(a4, 0);
        u32 v1 = At<u16>(v0, 0);
        u64 m6;
        u64 m7;
        u64 l0 = (u64)self;
        asm volatile("" ::: "memory");
        u64 l1 = a1;
        u64 l2 = t1;
        for (;;) {
            u64 t2 = l2 >> 1;
            u64 t3 = l0 + (t2 << 2);
            u32 v2 = At<u16>(t3, 0);
            u32 m1;
            if (v1 != v2) {
                m1 = (u32)(v1 < v2);
            } else {
                u32 t4 = At<u8>(v0, 0x2) & 1;
                u64 t5 = At<u8>(t3, 0x2) & 1;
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
                m3 = (l1 + t2 * 0x30ull) + 0x30ull;
                u64 t9 = l2 + (~t2);
                m4 = t9;
                m2 = t3 + 4;
            }
            if ((s64)m4 > (s64)0) {
                l0 = m2;
                l1 = m3;
                l2 = m4;
                continue;
            }
            m6 = m2;
            m7 = m3;
            break;
        }
        m12 = m6;
        m13 = m7;
    }
    return Pair2{m12, m13};
}
