// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_ZipLowerBoundD61A40(void*, u64, u64, u64, void*) __asm__("_Z19ZipLowerBoundD61A40P9KeyD61A40P9ValD61A40S0_S2_PK10LessD61A40");

struct ObjD619C0 {
    u8 mData[1];
};

u32 Fn_7100D619C0(ObjD619C0* self, u64 a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_7100D619C0");

// 0x7100D619C0
u32 Fn_7100D619C0(ObjD619C0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    Pair2 p0 = Fn_ZipLowerBoundD61A40(self, a1, a2, a3, a4);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 m6;
    if (r0 == (u64)a2) {
        m6 = 0x0;
    } else {
        u32 m4;
        if (y0 == (u64)a3) {
            m4 = 0x0;
        } else {
            u64 v0 = At<u64>(a4, 0x0);
            u32 v2 = (u32)At<u16>((void*)v0, 0x0);
            u32 v1 = (u32)At<u16>((void*)r0, 0x0);
            u32 m2;
            if (v2 != v1) {
                m2 = (u32)(v2 < v1);
            } else {
                u32 v3 = (u32)At<u8>((void*)v0, 0x2);
                u32 t0 = (u32)(v3 & 0x1u);
                u32 v4 = (u32)At<u8>((void*)r0, 0x2);
                u32 t1 = (u32)(v4 & 0x1u);
                m2 = (u32)(t0 < t1);
            }
            u32 t2 = (u32)((m2 != 0) ? 1 : 0);
            u32 t3 = (u32)(t2 ^ 0x1u);
            m4 = t3;
        }
        m6 = m4;
    }
    return m6;
}
