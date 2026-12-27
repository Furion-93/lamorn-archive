// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj5C635C {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

struct Arg1_5C635C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

f32 Fn_71005C635C(Obj5C635C* self, Arg1_5C635C* a1) __asm__("Fn_71005C635C");

// 0x71005C635C
[[gnu::cold]] f32 Fn_71005C635C(Obj5C635C* self, Arg1_5C635C* a1) {
    u64 v0 = (u64)(s32)a1->mUnk00;
    if ((u32)v0 == 0) {
        u64 v1 = self->mUnk38;  // cold
        u64 v2 = (u64)(s32)self->mUnk30;  // cold
        u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u;  // cold
        u64 m6;
        if ((s32)(u32)v2 < (s32)1) {  // cold
            m6 = v1;
        } else {
            u64 t1 = (u64)&((f32*)(v2))[v2];
            u32 v3 = a1->mUnk04;
            u64 t2 = t1 << 2;
            u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m0;
            u64 l0 = v1;
            u64 l1 = t3 >> 4;
            for (;;) {
                u64 t5 = l1 >> 1;
                u64 t8 = l0 + t5 * 0x14ull;
                u32 v4 = At<u32>(t8, 0);
                u64 t9 = (v4 < v3) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t5;
                u64 t10 = (u64)((v4 < v3) ? (u64)((u8*)t8 + 0x14) : l0);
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
        if (t0 != m6) {
            u32 v5 = a1->mUnk04;
            if (!(v5 < At<u32>(m6, 0))) {
                u64 v7 = self->mUnk48;
                if (v7 != 0) {
                    return At<f32>(v7 + ((m6 - v1) >> 2) * 0x3333333333333334ull, 0);
                }
            }
        }
    } else {
        return At<f32>(((u64)self + (v0 << 2)) + 8, 0);
    }
    return 0.0f;
}
