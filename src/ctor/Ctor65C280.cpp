// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj65C280 {
    u8 mData[1];
};

u64 Fn_710065C280(Obj65C280* self, u8* a1) __asm__("Fn_710065C280");

// 0x710065C280
u64 Fn_710065C280(Obj65C280* self, u8* a1) {
    u64 v0 = At<u64>((u8*)self + (u64)0x6F0270ull, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 v2 = At<u64>((u8*)v1 + (u64)0x6F0178ull, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x2C8);
    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x2C0);
    u64 t2 = (u64)&((Stride<16>*)(v3))[v4];
    u64 m5;
    u64 m7;
    u32 m8;
    u64 m9;
    if ((u32)v4 == 0) {
        m5 = v4;
        m7 = 0x0;
        m8 = 0x0;
        m9 = v3;
    } else {
        u64 t3 = (u64)(v4 << 4);
        u64 m0;
        u64 m2;
        u32 m3;
        u64 m4;
        u64 l0 = t3;
        u64 l1 = v3;
        for (;;) {
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
            u64 v5 = At<u64>((void*)l1, 0x0);
            if (v5 == 0) {
                u64 t4 = (u64)(l0 - 0x10ull);
                if (l0 != 0x10ull) {
                    u64 nl0 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t4;
                    m2 = 0x0;
                    m3 = 0x0;
                    m4 = t2;
                    break;
                }
            } else {
                u64 v6 = At<u64>((void*)v5, 0x10);
                if (v6 != 0) {
                    m0 = (u64)(u64)(u8*)v5 + 0x10;
                    m2 = v6;
                    m3 = 0x1;
                    m4 = l1;
                    break;
                } else {
                    u64 t5 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t5;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t5;
                        m2 = v6;
                        m3 = 0x0;
                        m4 = t2;
                        break;
                    }
                }
            }
        }
        m5 = m0;
        m7 = m2;
        m8 = m3;
        m9 = m4;
    }
    u32 v7 = At<u32>(a1, 0x0);
    u64 m18;
    u64 l2 = (u64)(u64)self;
    u64 l3 = m5;
    u64 l4 = m7;
    u64 l5 = (u64)m8;
    u64 l6 = m9;
    for (;;) {  // warm
        if ((u32)l5 == 0) {  // warm 10
            m18 = 0x0;  // warm 10
            break;  // warm 10
        } else {
            u64 t6 = (u64)((l4 != 0x0ull) ? (u64)(u64)((u8*)l4 + 0x40) : l3);  // warm 10
            u64 v8 = At<u64>((void*)t6, 0x0);  // warm 10
            u64 m14;  // warm 10
            u64 m15;  // warm 10
            u32 m16;  // warm 10
            u64 m17;  // warm 10
            if (v8 == 0) {  // warm 10
                u64 m10;  // warm 10
                u64 m11;  // warm 10
                u32 m12;  // warm 10
                u64 m13;  // warm 10
                u64 l7 = l6;  // warm 10
                for (;;) {  // warm 10
                    if ((u64)(u64)((u8*)l7 + 0x10) == t2) {  // warm 10
                        m10 = l3;  // warm 10
                        m11 = 0x0;  // warm 10
                        m12 = 0x0;  // warm 10
                        m13 = t2;  // warm 10
                        break;  // warm 10
                    } else {
                        u64 v9 = At<u64>((void*)l7, 0x10);  // warm 10
                        if (v9 == 0) {  // warm 10
                            l7 = (u64)(u64)(u8*)l7 + 0x10;  // warm 10
                            continue;  // warm 10
                        } else {
                            u64 v10 = At<u64>((void*)v9, 0x10);  // warm 10
                            if (v10 == 0) {  // warm 10
                                l7 = (u64)(u64)(u8*)l7 + 0x10;  // warm 10
                                continue;  // warm 10
                            } else {
                                m10 = (u64)(u64)(u8*)v9 + 0x10;  // warm 10
                                m11 = v10;  // warm 10
                                m12 = 0x1;  // warm 10
                                m13 = (u64)(u64)(u8*)l7 + 0x10;  // warm 10
                                break;  // warm 10
                            }
                        }
                    }
                }
                m14 = m10;  // warm 10
                m15 = m11;  // warm 10
                m16 = m12;  // warm 10
                m17 = m13;  // warm 10
            } else {
                m14 = l3;  // warm 10
                m15 = v8;  // warm 10
                m16 = 0x1;  // warm 10
                m17 = l6;  // warm 10
            }
            u64 v11 = At<u64>((void*)l4, 0x30);  // warm 10
            u32 v12 = At<u32>((void*)v11, 0x8);  // warm 10
            if (v12 != v7) {  // warm 10
                u64 nl2 = l4;  // warm 10
                u64 nl3 = m14;  // warm 10
                u64 nl4 = m15;  // warm 10
                u64 nl5 = (u64)m16;  // warm 10
                u64 nl6 = m17;  // warm 10
                l2 = nl2;  // warm 10
                l3 = nl3;  // warm 10
                l4 = nl4;  // warm 10
                l5 = nl5;  // warm 10
                l6 = nl6;  // warm 10
                continue;  // warm 10
            } else {
                m18 = l4;  // warm 10
                break;  // warm 10
            }
        }
    }
    return m18;
}
