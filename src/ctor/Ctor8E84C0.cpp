// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj8E84C0;

u64 Get8E84C0(Obj8E84C0* self, u64 a1, u8* a2);

// 0x71008E84C0
u64 Get8E84C0(Obj8E84C0* self, u64 a1, u8* a2) {
    u64 t0 = (u64)a1 - (u64)self;
    u64 m9;
    if ((s64)t0 >= (s64)1) {
        u64 t1 = t0 >> 2;
        u32 v0 = At<u16>(a2, 0);
        u64 m4;
        u64 l0 = (u64)self;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = l1 >> 1;
            u64 t3 = l0 + (t2 << 2);
            u32 v1 = At<u16>(t3, 0);
            u32 m1;
            if (v1 != v0) {
                m1 = (u32)(v1 >= v0);
            } else {
                u32 t4 = At<u8>(a2, 0x2) & 1;
                u32 t5 = At<u8>(t3, 0x2) & 1;
                m1 = (u32)(t5 >= t4);
            }
            u64 m3;
            u64 m2;
            if (m1 != 0) {
                m3 = t2;
                m2 = l0;
            } else {
                m3 = l1 + (~t2);
                m2 = t3 + 4;
            }
            if ((s64)m3 <= (s64)0) {
                m4 = m2;
                break;
            }
            l0 = m2;
            l1 = m3;
        }
        m9 = m4;
    } else {
        m9 = (u64)self;
    }
    return m9;
}
