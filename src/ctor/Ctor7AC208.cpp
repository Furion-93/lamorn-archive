// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj7AC208 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

Pair2 Fn_71007AC208(Obj7AC208* self, u8* a1) __asm__("Fn_71007AC208");

// 0x71007AC208
Pair2 Fn_71007AC208(Obj7AC208* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk28;
    u64 t0 = v0 + v1 * 0x14ull;
    u64 m9;
    void* m6;
    if ((s64)v1 < (s64)1) {
        m9 = v0;
        m6 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0);
        u64 t2 = (v1 + (v1 << 2)) << 2;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m5;
        u64 l0 = t3 >> 4;
        u64 l1 = v0;
        for (;;) {
            u64 t5 = l0 >> 1;
            u64 t6 = 0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1);
            u8* t8 = (u8*)(l1 + t5 * 0x14ull);
            u32 v3 = At<u32>(t8, 0);
            u64 t9 = t5;
            if (v3 < v2)  // warm 100
                t9 = (u64)((u64)((u64)(l0 + t6)));  // warm 100
            u64 t10 = (v3 < v2) ? (u64)(t8 + 0x14) : l1;
            if ((s64)t9 > (s64)0) {
                l0 = t9;
                l1 = t10;
                continue;
            }
            m5 = t10;
            break;
        }
        m9 = m5;
        m6 = a1;
    }
    u64 v4 = (u64)(s32)self->mUnk00;
    u64 m39;
    if ((u8*)t0 == (u8*)m9) {
        u64 m18;
        if ((u8*)v1 != (u8*)v4) {
            u64 t11 = v0 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u;
            u32 v5 = At<u32>(m6, 0);
            u64 t12 = (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u;
            u64 m13;
            u64 l2 = t0;
            u64 l3 = t12 - v1 * 0x14ull;
            for (;;) {
                if (At<u32>(l2, 0) == v5) {
                    m13 = l2;
                    break;
                }
                u64 t14 = l3 - 0x14ull;
                if (l3 == 0x14ull) {
                    m13 = t11;
                    break;
                }
                l2 = (u64)l2 + 0x14;
                l3 = t14;
            }
            m18 = m13;
        } else {
            m18 = t0;
        }
        m39 = m18;
    } else {
        u32 v7 = At<u32>(m6, 0);
        u32 v8 = At<u32>(m9, 0);
        u64 m34;
        if (v7 >= v8) {
            m34 = m9;
        } else {
            u64 m28;
            if ((u8*)v1 != (u8*)v4) {
                u64 t15 = v0 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u;
                u32 v9 = At<u32>(m6, 0);
                u64 t16 = (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u;
                u64 m22;
                u64 l4 = t0;
                u64 l5 = t16 - v1 * 0x14ull;
                for (;;) {
                    if (At<u32>(l4, 0) == v9) {
                        m22 = l4;
                        break;
                    }
                    u64 t18 = l5 - 0x14ull;
                    if (l5 == 0x14ull) {
                        m22 = t15;
                        break;
                    }
                    l4 = (u64)l4 + 0x14;
                    l5 = t18;
                }
                m28 = m22;
            } else {
                m28 = t0;
            }
            m34 = m28;
        }
        m39 = m34;
    }
    u64 v11 = self->mUnk18;
    return Pair2{m39, (v11 + (m39 - v0))};
}
