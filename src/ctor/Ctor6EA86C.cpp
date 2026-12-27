// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj6EA86C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_71006EA86C(Obj6EA86C* self, u8* a1) __asm__("Fn_71006EA86C");

// 0x71006EA86C
[[gnu::cold]] u64 Fn_71006EA86C(Obj6EA86C* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u8* t0 = (u8*)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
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
        u64 t4 = t3 >> 4;
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t8 = l0 + t5 * 0x14ull;
            u32 v3 = At<u32>(t8, 0);
            u64 rt0 = t8 + 0x14;
            u64 t9 = (v3 < v2) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t5;
            u64 t10 = (v3 < v2) ? rt0 : l0;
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
    if (t0 == (u8*)m7) {
        return 0;
    }
    if (At<u32>(m6, 0) >= At<u32>(m7, 0)) {
        u64 v6 = self->mUnk18;  // cold
        u64 t12 = (s64)(m7 - v0) >> 2;  // cold
        return v6 + t12 * 0x3333333333333338ull;  // cold
    }
    return 0;
}
