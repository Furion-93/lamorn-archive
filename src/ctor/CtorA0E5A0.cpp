// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA0E5A0 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
};

struct Arg1_A0E5A0 {
    u32 mUnk00;  // 0x00
};

Pair2 Fn_7100A0E5A0(ObjA0E5A0* self, Arg1_A0E5A0* a1) __asm__("Fn_7100A0E5A0");

// 0x7100A0E5A0
Pair2 Fn_7100A0E5A0(ObjA0E5A0* self, Arg1_A0E5A0* a1) {
    u64 v0 = self->mUnk28;
    u64 m7;
    if (v0 == 0) {
        m7 = 0;
    } else {
        u32 v1 = a1->mUnk00;
        u64 m2;
        u64 l0 = v0;
        u64 l1 = 0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 v2 = At<u32>(l0, 0x1C);  // warm
            u64 rt0 = l0 + 0x8;  // warm
            u64 t0 = (v2 < v1) ? l1 : l0;  // warm
            u64 v3 = At<u64>((v2 < v1) ? rt0 : l0, 0);  // warm
            again = v3 != 0;  // warm
            m2 = t0;  // warm
            l0 = v3;  // warm
            l1 = t0;  // warm
        } while (again);  // warm
        u64 m4;
        if (m2 == 0) {
            m4 = m2;
        } else {
            m4 = (v1 < At<u32>(m2, 0x1C)) ? 0 : m2;
        }
        m7 = m4;
    }
    return Pair2{m7, (u64)self + 0x18};
}
