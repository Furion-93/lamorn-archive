// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6A9C50 {
    u8 mData[1];
};

u64 Init6A9C50(Obj6A9C50* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x71006A9C50
u64 Init6A9C50(Obj6A9C50* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u64 l0 = (u64)(u64)self;
    u64 l1 = a2;
    u64 l2 = a4;
    for (;;) {  // warm
        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;  // warm
        if (l0 == (u64)a1) {  // warm
            break;  // warm
        } else {
            if (l1 == (u64)a3) {  // warm
                break;  // warm
            } else {
                u32 v0 = At<u32>((void*)l0, 0x0);  // warm
                u32 v1 = At<u32>((void*)l1, 0x0);  // warm
                u64 m1;  // warm
                u64 m2;  // warm
                if (v0 < v1) {  // warm
                    At<u32>((void*)l2, 0x0) = v0;  // warm
                    m1 = (u64)(u64)(u8*)l0 + 0x4;  // warm
                    m2 = l1;  // warm
                } else {
                    u64 m0;  // warm
                    if (v1 < v0) {  // warm
                        At<u32>((void*)l2, 0x0) = v1;  // warm
                        m0 = l0;  // warm
                    } else {
                        At<u32>((void*)l2, 0x0) = v0;  // cold
                        m0 = (u64)(u64)(u8*)l0 + 0x4;  // cold
                    }
                    m1 = m0;  // cold
                    m2 = (u64)(u64)(u8*)l1 + 0x4;  // cold
                }
                u64 nl0 = m1;  // cold
                u64 nl1 = m2;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            }
        }
    }
    u64 m9;
    if (l1 != (u64)a3) {
        u64 l3 = l1;
        u64 l4 = l2;
        for (;;) {
            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
            u32 v2 = At<u32>((void*)l3, 0x0);
            At<u32>((void*)l4, 0x0) = v2;
            if ((u64)(u64)((u8*)l3 + 0x4) == (u64)a3) {
                break;
            } else {
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m9 = (u64)(u64)(u8*)l4 + 0x4;
    } else {
        u64 m6;
        if (l0 != (u64)a1) {
            u64 l5 = l0;
            u64 l6 = l2;
            for (;;) {
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                u32 v3 = At<u32>((void*)l5, 0x0);
                At<u32>((void*)l6, 0x0) = v3;
                if ((u64)(u64)((u8*)l5 + 0x4) == (u64)a1) {
                    break;
                } else {
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
            m6 = (u64)(u64)(u8*)l6 + 0x4;
        } else {
            m6 = l2;
        }
        m9 = m6;
    }
    return m9;
}
