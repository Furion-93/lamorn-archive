// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA9B500 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_7100A9B500(ObjA9B500* self, u64 a1) __asm__("Fn_7100A9B500");

// 0x7100A9B500
u64 Fn_7100A9B500(ObjA9B500* self, u64 a1) {
    u32 t0 = (u32)a1 & 0xFFu;
    if (t0 == 0xFFu) {
        if (self->mUnk10 == 0) {  // warm 10
            return 0;  // warm 10
        }  // warm 10
        u64 t1 = (u64)((u8*)self->mUnk18) + (0 << 3);  // warm 10
        return At<u64>(At<u64>(t1, 0), 0x1580);  // warm 10
    }
    u64 v4 = self->mUnk18;
    u64 v5 = (u64)(s32)self->mUnk10;
    u64 t2 = v4 + (v5 << 3);
    u64 m6;
    if ((s32)(u32)v5 < (s32)1) {
        m6 = v4;  // cold
    } else {
        u64 m0;
        u64 l0 = v4;
        u64 l1 = v5 & 0x1FFFFFFFFFFFFFFFull;
        for (;;) {
            u64 t4 = l1 >> 1;
            u64 t7 = l0 + (t4 << 3);
            u64 t8 = (u64)(At<u8*>(t7, 0)) + 0x1598ull;
            u32 v7 = At<u8>(t8, 0);
            u64 t9 = (v7 < t0) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t4;
            u64 t10 = (u64)((v7 < t0) ? (u64)((u64)t7 + 0x8) : l0);
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            break;
        }
        m6 = m0;
    }
    if (t2 == m6) {
        return 0;
    }
    u64 t11 = (u64)(At<u8*>(m6, 0)) + 0x1598ull;
    u32 v9 = At<u8>(t11, 0);
    if (v9 <= t0) {
        u64 t13 = (s64)(m6 - v4) >> 3;  // warm 1
        u64 t14 = (u64)((u8*)v4) + (t13 << 3);  // warm 1
        return At<u64>(At<u64>(t14, 0), 0x1580);  // warm 1
    }
    return 0;
}
