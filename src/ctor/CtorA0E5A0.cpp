// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA0E5A0 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
};

Pair2 Fn_7100A0E5A0(ObjA0E5A0* self, u8* a1) __asm__("Fn_7100A0E5A0");

// 0x7100A0E5A0
Pair2 Fn_7100A0E5A0(ObjA0E5A0* self, u8* a1) {
    u64 v0 = self->mUnk28;
    u64 m7;
    if (v0 == 0) {
        m7 = 0x0;
    } else {
        u32 v1 = At<u32>(a1, 0x0);
        u64 m2;
        u64 l0 = v0;
        u64 l1 = 0x0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 v2 = At<u32>((void*)l0, 0x1C);  // warm
            u64 rt0 = l0 + 0x8;  // warm
            u64 t0 = (u64)((v2 < v1) ? l1 : l0);  // warm
            u64 t1 = (u64)((v2 < v1) ? rt0 : l0);  // warm
            u64 v3 = At<u64>((void*)t1, 0x0);  // warm
            again = v3 != 0;  // warm
            m2 = t0;  // warm
            u64 nl0 = v3;  // warm
            u64 nl1 = t0;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
        u64 m4;
        if (m2 == 0) {
            m4 = m2;
        } else {
            u32 v4 = At<u32>((void*)m2, 0x1C);
            u64 t2 = (u64)((v1 < v4) ? 0x0ull : m2);
            m4 = t2;
        }
        m7 = m4;
    }
    return Pair2{m7, (u64)(u64)(u8*)self + 0x18};
}
