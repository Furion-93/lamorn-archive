// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj10E0CAC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get10E0CAC(Obj10E0CAC* self, u8* a1);

// 0x71010E0CAC
[[gnu::cold]] u32 Get10E0CAC(Obj10E0CAC* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>(a1, 0);
    u64 v2 = At<u64>(v0, 0xA8);
    u64 v3 = (u64)(s32)At<u32>(v0, 0x8);
    u64 t0 = v2 + (v3 << 2);
    u64 m6;
    if ((s32)(u32)v3 < (s32)1) {
        m6 = v2;
    } else {
        u64 m0;
        u64 l0 = v2;
        u64 l1 = v3 & 0x3FFFFFFFFFFFFFFFull;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t2 = l1 >> 1;  // warm
            u64 t4 = l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
            u64 t5 = (u64)&((f32*)(l0))[t2];  // warm
            u32 v4 = At<u32>(t5, 0);  // warm
            u64 t6 = t2;
            if ((v4 < v1))
                t6 = t4;  // cold
            u64 t7 = (u64)((v4 < v1) ? (u64)((u8*)t5 + 0x4) : l0);  // warm
            again = (s64)t6 > (s64)0;  // warm
            m0 = t7;  // warm
            l0 = t7;  // warm
            l1 = t6;  // warm
        } while (again);  // warm
        m6 = m0;
    }
    if (t0 == m6) {
        return 1;
    }
    if (At<u32>(m6, 0) <= v1) {
        u64 v6 = At<u64>(v0, 0xF0);  // cold
        if (v6 == 0) {  // cold
            return 1;
        }  // cold
        u64 t9 = (s64)(m6 - v2) >> 2;
        u64 t10 = (u64)((u8*)v6) + t9;
        return At<u8>(t10, 0) == 0;
    }
    return 1;
}
