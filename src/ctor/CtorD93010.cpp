// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD93010 {
    u8 mData[1];
};

u32 InitD93010(ObjD93010* self, u8* a1, u8* a2, u8* a3);

// 0x7100D93010
u32 InitD93010(ObjD93010* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x4);
    __builtin_memset((u8*)frame + 0x0, 0, 0x10);
    u64 t0 = (u64)(v0 >> 3);
    u64 t1 = (u64)(t0 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t2 = (u64)(0x1ull << (v0 & 63));
    u64 t3 = (u64)((frame + 0x0)) + t1;
    u64 v1 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v1 | t2);
    u64 t5 = (u64)((frame + 0x0)) + t1;
    At<u64>((void*)t5, 0x0) = t4;
    u64 v2 = At<u64>(a1, 0x8);
    u64 v3 = At<u64>(frame, 0x0);
    u32 m9;
    if ((u64)(v3 & (u64)~v2) != 0) {
        u32 v4 = At<u32>(a3, 0x0);  // cold
        u32 m0;  // cold
        if (((v4 >> 0) & 1) != 0) {  // cold
            m0 = 0x0;  // cold
        } else {
            m0 = 0xFFFF;  // cold
        }
        m9 = m0;  // cold
    } else {
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(a1, 0x10);
        u64 t6 = (u64)(v6 & v5);
        u32 m6;
        if (t6 != v5) {
            u32 v7 = At<u32>(a3, 0x0);  // cold
            u32 m1;  // cold
            if (((v7 >> 0) & 1) != 0) {  // cold
                m1 = 0x0;  // cold
            } else {
                m1 = 0xFFFF;  // cold
            }
            m6 = m1;  // cold
        } else {
            u32 t7 = (u32)((u32)v0 - 0x54u);
            u32 v8 = At<u32>(a3, 0x0);
            u32 m5;
            if (t7 > 0x1Du) {
                u32 m2;
                if (((v8 >> 0) & 1) != 0) {
                    m2 = 0x0;
                } else {
                    m2 = 0xFFFF;
                }
                m5 = m2;
            } else {
                u32 m4;
                if (((v8 >> 1) & 1) == 0) {
                    u32 m3;
                    if (((v8 >> 0) & 1) != 0) {
                        m3 = 0x0;
                    } else {
                        m3 = 0xFFFF;
                    }
                    m4 = m3;
                } else {
                    m4 = 0x1;
                }
                m5 = m4;
            }
            m6 = m5;
        }
        m9 = m6;
    }
    return m9;
}
