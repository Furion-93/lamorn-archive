// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj102FFF0 {
    u8 mData[1];
};

u32 Get102FFF0(Obj102FFF0* self, u64 a1, u64 a2);

// 0x710102FFF0
u32 Get102FFF0(Obj102FFF0* self, u64 a1, u64 a2) {
    u32 m20;
    u32 m13;
    u32 m6;
    u32 m0;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        return 0x0;
    } else {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);  // count 600
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // count 600
        u64 t2 = (u64)((u8*)t1) + 0x570128ull;  // count 600
        u64 v0 = At<u64>((void*)t2, 0x0);  // count 600
        if (v0 == 0) {  // count 600
            m20 = 0x0;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (v1 != (u32)a2) {
                m13 = 0x0;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                if (t3 != 0x2u) {
                    m6 = 0x0;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x10);
                    u64 r0 = ((u64 (*)(u64))v4)(v0);
                    if ((u32)r0 != 0xD898656Du) {
                        m0 = 0x0;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v0, 0x1C);
                        u32 t4 = (u32)(((u32)(0x98u & (u32)~v5) == 0) ? 1 : 0);
                        m0 = t4;
                    }
                    m6 = m0;
                }
                m13 = m6;
            }
            m20 = m13;
        }
        return m20;
    }
}
