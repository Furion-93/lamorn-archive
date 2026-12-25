// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF5CD10 {
    u8 mData[1];
};

u64 Fn_7100F5CD10(ObjF5CD10* self, u64 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_7100F5CD10");

// 0x7100F5CD10
u64 Fn_7100F5CD10(ObjF5CD10* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    u64 m5;
    f32 m3;
    void* m6;
    void* m7;
    u64 m17;
    if ((u64)(u64)self == (u64)a1) {
        m5 = (u64)(u64)self;  // cold
        m3 = f0;  // cold
        m6 = a2;  // cold
        m7 = a3;  // cold
        goto tail0;  // cold
    }
    {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            f32 v0 = At<f32>(a2, 0x0);
            f32 v1 = At<f32>((void*)l1, 0x8);
            f32 t0 = v0 + v1;
            At<f32>((void*)l1, 0x8) = t0;
            u64 v2 = At<u64>(a3, 0x30);
            f32 v3 = At<f32>((void*)v2, 0xC0);
            if (t0 >= v3) {
                m5 = l1;
                m3 = t0;
                m6 = a2;
                m7 = a3;
                goto tail0;
            } else {
                if ((u8*)l1 + 0xC != (u8*)a1) {
                    f32 nl0 = t0;
                    u64 nl1 = (u64)((u64)l1 + 0xC);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m17 = a1;
        goto tail1;
    }
    tail0:;
    {
        u64 m13;
        if (m5 == (u64)a1) {
            m13 = a1;
        } else {
            f32 l2 = m3;
            u8* l3 = (u8*)(m5);
            u8* l4 = (u8*)m5 + 0xC;
            for (;;) {
                if (l4 == (u8*)a1) {
                    break;
                } else {
                    f32 v4 = At<f32>((void*)m6, 0x0);
                    f32 v5 = At<f32>(l4, 0x8);
                    f32 t1 = v4 + v5;
                    At<f32>(l4, 0x8) = t1;
                    u64 v6 = At<u64>((void*)m7, 0x30);
                    f32 v7 = At<f32>((void*)v6, 0xC0);
                    u64 m8;
                    if (t1 >= v7) {
                        m8 = (u64)l3;
                    } else {
                        At<Copy4<12>>(l3, 0x0) = At<Copy4<12>>(l4, 0x0);
                        m8 = (u64)(l3 + 0xC);
                    }
                    f32 nl2 = t1;
                    u64 nl3 = m8;
                    u64 nl4 = (u64)(l4 + 0xC);
                    l2 = nl2;
                    l3 = (u8*)(nl3);
                    l4 = (u8*)(nl4);
                    continue;
                }
            }
            m13 = (u64)l3;
        }
        m17 = m13;
    }
    tail1:;
    return m17;
}
