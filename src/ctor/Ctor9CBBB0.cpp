// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
Pair2 MeasureProps5BE94C(u64) __asm__("_Z18MeasureProps5BE94CR12CInputStream");

struct Obj9CBBB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_71009CBBB0(Obj9CBBB0* self, u64 a1) __asm__("Fn_71009CBBB0");

// 0x71009CBBB0
Pair2 Fn_71009CBBB0(Obj9CBBB0* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u32 r0 = CInputStream_ReadLong(a1);
    u64 v0 = self->mUnk00;
    u64 m8;
    u64 m9;
    if (r0 != 0) {
        u64 v1 = self->mUnk08;
        At<u32>(frame, 0xC) = r0;
        u64 t0 = (v0 > 8) ? v0 : 8;
        u64 t1 = (u64)((u64)((u64)v1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t2 = t1 + (u64)(u32)r0 * (u64)(u32)0x168u;
        self->mUnk00 = t0;
        self->mUnk08 = t2;
        u64 m4;
        u64 m5;
        u64 l0 = v0;
        bool again;
#pragma nounroll
        do {  // warm
            Pair2 p1 = MeasureProps5BE94C(a1);  // warm
            u64 r1 = p1.x;  // warm
            u64 y1 = p1.y;  // warm
            u64 v2 = self->mUnk00;  // warm
            u64 m0;  // warm
            u64 m1;  // warm
            if (y1 != 0) {  // warm
                u64 v3 = self->mUnk08;  // warm
                u64 t3 = (v2 > r1) ? v2 : r1;  // warm
                u64 t4 = r1 + v3;  // warm
                u64 t5 = -r1;  // warm
                u64 t7 = (t4 - 1) & t5;  // warm
                u64 t8 = t7 + y1;  // warm
                m0 = t3;  // warm
                m1 = t8;  // warm
            } else {
                u64 v4 = self->mUnk08;  // warm
                m0 = v2;  // warm
                m1 = v4;  // warm
            }
            u32 v5 = At<u32>(frame, 0xC);  // warm
            self->mUnk00 = m0;  // warm
            self->mUnk08 = m1;  // warm
            u32 t9 = v5 - 1;  // warm
            At<u32>(frame, 0xC) = t9;  // warm
            again = v5 != 1;  // warm
            m4 = m0;  // warm
            m5 = m1;  // warm
            l0 = m0;  // warm
        } while (again);  // warm
        m8 = m4;
        m9 = m5;
    } else {
        u64 v6 = self->mUnk08;
        m8 = v0;
        m9 = v6;
    }
    return Pair2{m8, m9};
}
