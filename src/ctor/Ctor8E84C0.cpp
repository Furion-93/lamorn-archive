// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj8E84C0;

u64 Get8E84C0(Obj8E84C0* self, u64 a1, u8* a2);

// 0x71008E84C0
[[gnu::cold]] u64 Get8E84C0(Obj8E84C0* self, u64 a1, u8* a2) {  // hot 1000
    u64 m2;
    u64 t0 = (u64)a1 - (u64)self;
    u64 m9;
    if ((s64)t0 >= (s32)1) {
        u64 t1 = t0 >> 2;  // count 100  // warm 1
        u64 v0 = At<u16>(a2, 0);  // count 100
        u64 m4;
        s64 l0 = (u64)self;  // count 100
        u64 l1 = t1;  // count 100
        for (;;) {  // count 100
            u64 t2 = l1 >> 1;  // count 100
            u8* t3 = (u8*)(l0 + ((u64)(l1 >> 1) << 2));  // count 100
            u64 m1;
            if ((u32)(At<u16>(t3, 0)) != v0) {  // count 100
                m1 = (u32)((u64)(At<u16>(t3, 0)) >= v0);  // count 100
            } else {
                u32 t4 = At<u8>(a2, 0x2) & 1;  // count 100
                u32 t5 = At<u8>(t3, 0x2) & 1;  // count 100
                m1 = (u32)(t5 >= t4);  // count 100
            }
            u64 m3;
            if (0 == m1) {
                m3 = l1 + (~t2);  // cold
                asm volatile("" ::: "memory");
                m2 = (u64)(t3 + 4);  // cold
            } else {
                m3 = t2;  // count 100
                m2 = l0;  // count 100
            }
            if ((s64)m3 <= (s64)0) {  // count 100
                m4 = m2;  // count 100
                break;  // count 100
            }
            l0 = m2;  // count 100
            l1 = m3;  // count 100
        }
        m9 = m4;  // count 100
    } else {
        m9 = (u64)self;  // count 100
    }
    return m9;  // count 100000
}
