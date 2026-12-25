// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF2C598 {
    u8 mPad0[0x58];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
};

u32 Fn_7100F2C598(ObjF2C598* self, u64 a1, u8* a2) __asm__("Fn_7100F2C598");

// 0x7100F2C598
u32 Fn_7100F2C598(ObjF2C598* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 m20;
    u64 m21;
    if (v0 == 0) {
        m20 = v0;
        m21 = 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u32 m13;
        u32 m14;
        if (v1 != 0x7406E2B9u) {
            m13 = 0x0;
            m14 = v1;
        } else {
            u64 v2 = self->mUnk60;
            u64 v3 = (u64)(s32)self->mUnk58;
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u);
            u64 m7;
            if ((u32)v3 != 0) {
                u64 t1 = (u64)(v3 + (v3 << 2));
                u64 t2 = (u64)(t1 << 2);
                u64 m3;
                u64 l0 = t2;
                u64 l1 = v2;
                for (;;) {
                    u64 t3 = (u64)(l0 - 0x14ull);
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                    u32 v4 = At<u32>((void*)v0, 0xC);
                    u32 v5 = At<u32>((void*)l1, 0x0);
                    if (v5 == v4) {
                        m3 = l1;
                        break;
                    } else {
                        if (l0 != 0x14ull) {  // warm 10
                            u64 nl0 = t3;  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            continue;  // cold
                        } else {  // warm 10
                            m3 = t0;
                            break;
                        }
                    }
                }
                m7 = m3;
            } else {
                m7 = v2;
            }
            u32 t4 = (u32)((m7 != t0) ? 1 : 0);
            m13 = 0x1;
            m14 = t4;
        }
        m20 = (u64)m13;
        m21 = (u64)m14;
    }
    u32 t5 = (u32)((u32)m20 & (u32)m21);
    return t5;
}
