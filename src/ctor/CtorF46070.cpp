// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct ObjF46070;

struct RetF46070 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetF46070 InitF46070(ObjF46070* self, u8* a1, u64 a2, u64 a3);

// 0x7100F46070
RetF46070 InitF46070(ObjF46070* self, u8* a1, u64 a2, u64 a3) {
    RetF46070 ret;
    u8* t0 = (u8*)((u64)(self) + 0x6F02D8ull);
    u8* v0 = At<u8*>(t0, 0);
    u64 v1 = (u64)(s32)At<u32>(v0, 0x30);
    u64 m20;
    u64 m16;
    if ((u32)v1 == 0) {
        ret.mUnk00 = 0;
        m20 = (u64)kEmptyOwner;
        m16 = (u64)self;
    } else {
        u64 v2 = At<u64>(v0, 0x48);
        u32 v3 = At<u32>(a1, 0);
        u64 m15;
        u64 m9;
        u64 l0 = (u64)self;
        u64 l1 = 0;
        u64 l2 = 0;
        u64 l3 = a2;
        u64 l4 = a3;
        for (;;) {
            u8* t2 = (u8*)((u64)((u8*)v2) + (l1 << 4));
            u64 v4 = At<u64>(t2, 0);
            if (v4 == 0) {
                u32 t3 = (u32)l2 + 1;
                if (v1 > (u64)t3) {
                    u64 nl1 = (u64)t3;
                    u64 nl2 = (u64)t3;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
                ret.mUnk00 = 0;
                m15 = (u64)kEmptyOwner;
                m9 = l0;
                break;
            }
            u64 v5 = (u64)(s32)At<u32>(v4, 0);
            u64 v6 = At<u64>(v4, 0x8);
            u64 m6;
            u64 m7;
            u64 m8;
            if ((s32)(u32)v5 < (s32)1) {
                m6 = v6;
                m7 = l3;
                m8 = l4;
            } else {
                u64 t4 = (u64)&((f32*)(v5))[v5];
                u64 t5 = t4 << 2;
                u64 t6 = (u64)(((unsigned __int128)(u64)t5 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 m0;
                u64 m1;
                u64 m2;
                u64 l5 = v6;
                u64 l6 = t6 >> 4;
                u64 l7 = l4;
                for (;;) {
                    u64 t8 = l6 >> 1;
                    u64 t11 = l5 + t8 * 0x14ull;
                    u32 v7 = At<u32>(t11, 0);
                    u64 rt0 = t11 + 0x14;
                    u64 t12 = (v7 < v3) ? (l6 + (0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1))) : t8;
                    u64 t13 = (v7 < v3) ? rt0 : l5;
                    if ((s64)t12 > (s64)0) {
                        l5 = t13;
                        l6 = t12;
                        l7 = t8;
                        continue;
                    }
                    m0 = t13;
                    m1 = t12;
                    m2 = t8;
                    break;
                }
                m6 = m0;
                m7 = m1;
                m8 = m2;
            }
            u8* t14 = (u8*)((u64)(v6 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u));
            if (t14 == (u8*)m6) {
                u32 t15 = (u32)l2 + 1;
                if (v1 > (u64)t15) {
                    u64 nl0 = v5;
                    u64 nl1 = (u64)t15;
                    u64 nl2 = (u64)t15;
                    u64 nl3 = m7;
                    u64 nl4 = m8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
                ret.mUnk00 = 0;
                m15 = (u64)kEmptyOwner;
                m9 = v5;
                break;
            }
            if (v3 >= At<u32>(m6, 0)) {
                if (At<u64>(v4, 0x18) == 0) {
                    u32 t16 = (u32)l2 + 1;
                    if (v1 > (u64)t16) {
                        u64 nl0 = v5;
                        u64 nl1 = (u64)t16;
                        u64 nl2 = (u64)t16;
                        u64 nl3 = m7;
                        u64 nl4 = m8;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                    ret.mUnk00 = 0;
                    m15 = (u64)kEmptyOwner;
                    m9 = v5;
                    break;
                }
                u8* t17 = (u8*)((u64)&((Stride<16>*)(v2))[l1]);
                ret.mUnk00 = v4;
                m15 = At<u64>(t17, 0x8);
                m9 = v5;
                break;
            }
            u32 t18 = (u32)l2 + 1;
            if (v1 > (u64)t18) {
                u64 nl0 = v5;
                u64 nl1 = (u64)t18;
                u64 nl2 = (u64)t18;
                u64 nl3 = m7;
                u64 nl4 = m8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
            ret.mUnk00 = 0;
            m15 = (u64)kEmptyOwner;
            m9 = v5;
            break;
        }
        m20 = m15;
        m16 = m9;
    }
    ret.mUnk08 = m20;
    ADD_REF_COUNT(m20);
    return ret;
}
