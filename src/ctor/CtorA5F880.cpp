// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA5F880 {
    u8 mPad00[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

f32 Fn_7100A5F880(ObjA5F880* self, u8* a1) __asm__("Fn_7100A5F880");

// 0x7100A5F880
[[gnu::cold]] f32 Fn_7100A5F880(ObjA5F880* self, u8* a1) {
    u64 v0 = self->mUnk50;
    u64 v1 = (u64)(s32)self->mUnk48;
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
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t6 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
            u64 t8 = l0 + t5 * 0x14ull;
            u32 v3 = At<u32>(t8, 0);
            u64 t9 = t5;
            if (v3 < v2)
                t9 = (u64)((u64)((u64)(l1 + t6)));
            u64 t10 = (u64)((v3 < v2) ? (u64)((u8*)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            break;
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
            u64 v6 = self->mUnk60;  // cold
            f32 m8;
            if (v6 == 0) {  // cold
                m8 = 0.0f;
            } else {
                u64 t12 = (s64)(m7 - v0) >> 2;
                m8 = At<f32>(v6 + t12 * 0x3333333333333338ull, 0x10);
            }
            m11 = m8;
        } else {
            m11 = 0.0f;
        }
        m15 = m11;
    }
    return m15;
}
