// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71004766E0(void*, void*, u64) __asm__("Fn_71004766E0");

struct Obj4765D8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x78];
    u8 mUnk88;  // 0x88
};

u64 Init4765D8(Obj4765D8* self, u8* a1, u64 a2);

// 0x71004765D8
u64 Init4765D8(Obj4765D8* self, u8* a1, u64 a2) {
    u64 r0 = Fn_71004766E0((u8*)self + 0x18, a1, a2);
    u32 v1 = At<u32>(self->mUnk08, 0x8);
    u64 m24;
    u64 m22;
    if (v1 == 0x1344B4AAu) {
        m24 = 0;
        m22 = r0;
    } else {
        u64 t0 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5F0ull;
        u64 v4 = At<u64>(t0, 0);
        u64 v5 = At<u64>(v4, 0x50);
        u64 v6 = (u64)(s32)At<u32>(v4, 0x48);
        u64 t1 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u;
        u64 m7;
        u64 m6;
        if ((s32)(u32)v6 < (s32)1) {
            m7 = v5;  // cold
            m6 = r0;  // cold
        } else {
            u64 t2 = (u64)&((f32*)(v6))[v6];
            u64 t3 = t2 << 2;
            u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m1;
            u64 m0;
            u64 l0 = v5;
            u64 l1 = t4 >> 4;
            for (;;) {
                u64 t6 = l1 >> 1;
                u64 t7 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
                u64 t9 = l0 + t6 * 0x14ull;
                u32 v7 = At<u32>(t9, 0);
                u64 t10 = (v7 < v1) ? (l1 + t7) : t6;
                u64 t11 = (u64)((v7 < v1) ? (u64)((u64)t9 + 0x14) : l0);
                if ((s64)t10 > (s64)0) {
                    l0 = t11;
                    l1 = t10;
                    continue;
                } else {
                    m1 = t11;
                    m0 = t7;
                    break;
                }
            }
            m7 = m1;
            m6 = m0;
        }
        u64 m19;
        if (t1 == m7) {
            m19 = 0;
        } else {
            u32 v8 = At<u32>(m7, 0);
            u64 m14;
            if (v1 >= v8) {
                u64 v9 = At<u64>(v4, 0x60);  // cold
                u64 m10;  // cold
                if (v9 == 0) {  // cold
                    m10 = v9;  // cold
                } else {
                    u64 t13 = (s64)(m7 - v5) >> 2;  // cold
                    u64 t15 = (u64)((u8*)v9) + (t13 * 0x3333333333333338ull);  // cold
                    m10 = (u64)(At<f32>(t15, 0) > 0.0f);  // cold
                }
                m14 = m10;  // cold
            } else {
                m14 = 0;
            }
            m19 = m14;
        }
        m24 = m19;
        m22 = m6;
    }
    self->mUnk88 = (u8)(u32)m24;
    return m22;
}
