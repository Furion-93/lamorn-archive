// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 ZipLowerBoundD61A40(void*, u64, u64, u64,
                          void*) __asm__("_Z19ZipLowerBoundD61A40P9KeyD61A40P9ValD61A40S0_S2_PK10LessD61A40");

struct ObjD619C0;

struct Arg4_D619C0 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100D619C0(ObjD619C0* self, u64 a1, u64 a2, u64 a3, Arg4_D619C0* a4) __asm__("Fn_7100D619C0");

// 0x7100D619C0
u32 Fn_7100D619C0(ObjD619C0* self, u64 a1, u64 a2, u64 a3, Arg4_D619C0* a4) {
    Pair2 p0 = ZipLowerBoundD61A40(self, a1, a2, a3, a4);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 m6;
    if (r0 == (u64)a2) {
        m6 = 0;
    } else {
        u32 m4;
        if (y0 == (u64)a3) {
            m4 = 0;
        } else {
            u64 v0 = a4->mUnk00;
            u32 v2 = At<u16>(v0, 0);
            u32 v1 = At<u16>(r0, 0);
            u32 m2;
            if (v2 != v1) {
                m2 = (u32)(v2 < v1);
            } else {
                u32 t0 = At<u8>(v0, 0x2) & 1;
                u32 t1 = At<u8>(r0, 0x2) & 1;
                m2 = (u32)(t0 < t1);
            }
            m4 = (m2 != 0) ^ 1;
        }
        m6 = m4;
    }
    return m6;
}
