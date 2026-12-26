// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj8C95F4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

f32 Get8C95F4(Obj8C95F4* self, u8* a1);

// 0x71008C95F4
f32 Get8C95F4(Obj8C95F4* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u;
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)1) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0);
        u64 t2 = t1 << 2;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t3 >> 4;
        for (;;) {  // warm
            u64 t5 = l1 >> 1;  // warm 10
            u64 t7 = l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm 10
            u64 t8 = l0 + t5 * 0x14ull;  // warm 10
            u32 v3 = At<u32>(t8, 0);  // warm 10
            u64 t9 = (v3 < v2) ? t7 : t5;  // warm 10
            u64 t10 = (u64)((v3 < v2) ? (u64)((u8*)t8 + 0x14) : l0);  // warm 10
            if ((s64)t9 > (s64)0) {  // warm 10
                l0 = t10;  // warm 10
                l1 = t9;  // warm 10
                continue;  // warm 10
            }
            m0 = t10;  // warm 10
            break;  // warm 10
        }
        m7 = m0;
        m6 = a1;
    }
    f32 m15;
    if (t0 == m7) {
        m15 = 0.0f;
    } else {
        u32 v4 = At<u32>(m6, 0);
        u32 v5 = At<u32>(m7, 0);
        f32 m11;
        if (v4 >= v5) {
            u8* v6 = (u8*)self->mUnk18;
            f32 m8;
            if (v6 == 0) {
                m8 = 0.0f;
            } else {
                u64 t14 = (u64)(v6) + (((m7 - v0) >> 2) * 0x6666666666666668ull);
                m8 = At<f32>(t14, 0);
            }
            m11 = m8;
        } else {
            m11 = 0.0f;
        }
        m15 = m11;
    }
    return m15;
}
