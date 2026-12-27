// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjEC958 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 GetEC958(ObjEC958* self, u8* a1);

// 0x71000EC958
[[gnu::cold]] u32 GetEC958(ObjEC958* self, u8* a1) {
    u64 v0 = self->mUnk30;
    if (At<u8>(v0, 0x2B7) != 0) {
        return 1;  // count 1
    }
    u64 v2 = (u64)(s32)At<u32>(v0, 0xC0);
    if ((u32)v2 == 0) {
        return 0;
    }
    u32 v3 = At<u8>(v0, 0x2B6);
    u32 v4 = At<u8>(v0, 0x2B5);
    if (v3 != 0 || v4 != 0) {
        return 1;  // count 3
    }
    u64 v5 = At<u64>(v0, 0x160);
    u64 t1 = (u64)&((Words<0x4>*)v5)[v2];
    u32 v6 = At<u32>(a1, 0);
    u64 m6;
    if ((s32)(u32)v2 < (s32)1) {
        m6 = v5;  // count 4
    } else {
        u64 m0;  // count 996
        u64 l0 = v5;  // count 996
        u64 l1 = v2 & 0x3FFFFFFFFFFFFFFFull;  // count 996
        for (;;) {
            u64 t3 = l1 >> 1;
            u64 t6 = (u64)&((Words<0x4>*)l0)[t3];
            u32 v7 = At<u32>(t6, 0);
            u64 t7 = (v7 < v6) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t3;
            u64 t8 = (u64)((v7 < v6) ? (u64)((u64)t6 + 0x4) : l0);
            if ((s64)t7 > (s64)0) {
                l0 = t8;
                l1 = t7;
                continue;
            }
            m0 = t8;
            break;
        }
        m6 = m0;  // count 996
    }
    if ((u8*)m6 == (u8*)t1) {
        return 0;
    }
    if (At<u32>(m6, 0) <= v6) {
        u64 v9 = At<u64>(v0, 0x1A8);  // count 2
        if (v9 == 0) {  // count 2
            return 0;  // count 2
        }
        u64 t10 = (s64)(m6 - v5) >> 2;  // count 2
        u64 t11 = (u64)((u8*)v9) + t10;  // count 2
        return At<u8>(t11, 0) != 0;  // count 2
    }
    return 0;
}
