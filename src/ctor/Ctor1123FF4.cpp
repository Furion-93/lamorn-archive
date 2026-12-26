// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1123FF4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get1123FF4(Obj1123FF4* self, u8* a1);

// 0x7101123FF4
f32 Get1123FF4(Obj1123FF4* self, u8* a1) {
    u64 v1 = self->mUnk08;
    u64 t0 = (u64)((u8*)At<u64>(At<u64>(a1, 0x10), 0x8)) + 0x7F5F0ull;
    u64 v3 = At<u64>(t0, 0);
    u64 v4 = At<u64>(v3, 0x50);
    u64 v5 = (u64)(s32)At<u32>(v3, 0x48);
    u64 t1 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u;
    u64 m8;
    u64 m6;
    if ((s32)(u32)v5 < (s32)1) {
        m8 = v4;  // cold
        m6 = (u64)self;  // cold
    } else {
        u64 t2 = (u64)&((f32*)(v5))[v5];
        u32 v6 = At<u32>(v1, 0x8);
        u64 t3 = t2 << 2;
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m2;
        u32 m0;
        u64 l0 = (u64)self;
        u64 l1 = v4;
        u64 l2 = t4 >> 4;
        u64 l3 = 0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t6 = l2 >> 1;  // warm
            u64 t9 = l1 + t6 * 0x14ull;  // warm
            u32 v7 = At<u32>(t9, 0);  // warm
            u64 t10 = (v7 < v6) ? (l2 + (0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1))) : t6;  // warm
            u64 t11 = (u64)((v7 < v6) ? (u64)((u64)t9 + 0x14) : l1);  // warm
            again = (s64)t10 > (s64)0;  // warm
            m2 = t11;  // warm
            m0 = v7;  // warm
            l0 = (u64)v7;  // warm
            l1 = t11;  // warm
            l2 = t10;  // warm
            l3 = t6;  // warm
        } while (again);  // warm
        m8 = m2;
        m6 = (u64)m0;
    }
    f32 m24;
    if (t1 == m8) {
        m24 = 0.5f;
    } else {
        u32 v8 = At<u32>(v1, 0x8);
        u32 v9 = At<u32>(m8, 0);
        f32 m19;
        if (v8 >= v9) {
            u64 v10 = At<u64>(v3, 0x60);  // cold
            f32 m15;  // cold
            if (v10 == 0) {  // cold
                m15 = 0.5f;  // cold
            } else {
                u64 t13 = (s64)(m8 - v4) >> 2;  // cold
                u64 t15 = (u64)((u8*)v10) + (t13 * 0x3333333333333338ull);  // cold
                m15 = At<f32>(t15, 0) + 0.5f;  // cold
            }
            m19 = m15;  // cold
        } else {
            m19 = 0.5f;
        }
        m24 = m19;
    }
    f32 t17 = __builtin_floorf(m24);
    f32 t18 = __builtin_bit_cast(f32, (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17));
    return (f32)__builtin_bit_cast(s32, t18);
}
