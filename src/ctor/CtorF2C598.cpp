// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF2C598 {
    u8 mPad00[0x58];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
};

struct Arg2_F2C598 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100F2C598(ObjF2C598* self, u64 a1, Arg2_F2C598* a2) __asm__("Fn_7100F2C598");

// 0x7100F2C598
u32 Fn_7100F2C598(ObjF2C598* self, u64 a1, Arg2_F2C598* a2) {
    u64 v0 = a2->mUnk00;
    u64 m20;
    u64 m21;
    if (v0 == 0) {
        m20 = v0;
        m21 = 0;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u32 m13;
        u32 m14;
        if (v1 != 0x7406E2B9u) {
            m13 = 0;
            m14 = v1;
        } else {
            u64 v2 = self->mUnk60;
            u64 v3 = (u64)(s32)self->mUnk58;
            u64 t0 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u;
            u64 m7;
            if ((u32)v3 != 0) {
                u64 m3;
                u64 l0 = (v3 + (v3 << 2)) << 2;
                u64 l1 = v2;
                for (;;) {
                    u64 t3 = l0 - 0x14ull;
                    u64 nl1 = (u64)l1 + 0x14;
                    if (At<u32>(l1, 0) == At<u32>(v0, 0xC)) {
                        m3 = l1;
                        break;
                    }
                    if (l0 != 0x14ull) {  // warm 10
                        l0 = t3;  // cold
                        l1 = nl1;  // cold
                        continue;  // cold
                    }  // warm 10
                    m3 = t0;
                    break;
                }
                m7 = m3;
            } else {
                m7 = v2;
            }
            m13 = 1;
            m14 = m7 != t0;
        }
        m20 = (u64)m13;
        m21 = (u64)m14;
    }
    return (u32)m20 & (u32)m21;
}
