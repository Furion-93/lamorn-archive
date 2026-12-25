// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7101278B0C(void*, u64) __asm__("Fn_7101278B0C");

struct Obj1277580 {
    u8 mData[1];
};

u64 Fn_7101277580(Obj1277580* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7101277580");

// 0x7101277580
u64 Fn_7101277580(Obj1277580* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    At<u64>(loc0, 0x0) = a2;
    At<u64>(loc0, 0x8) = a3;
    At<u64>(loc10, 0x0) = a2;
    At<u64>(loc10, 0x8) = a3;
    u64 m6;
    if ((u64)(u64)self == (u64)a1) {
        u64 m3;
        if ((u64)(u64)self == (u64)a1) {
            m3 = (u64)(u64)self;
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)self;
            u64 l3 = (u64)((u64)self + 0x4);
            for (;;) {
                if (l3 == (u64)a1) {
                    break;
                } else {
                    u32 v0 = At<u32>((void*)l3, 0x0);
                    u64 r0 = Fn_7101278B0C((loc0 + 0x0), (u64)v0);
                    u64 m0;
                    if ((((u32)r0 >> 0) & 1) != 0) {
                        m0 = l2;
                    } else {
                        u32 v1 = At<u32>((void*)l3, 0x0);
                        At<u32>((void*)l2, 0x0) = v1;
                        m0 = (u64)((u64)l2 + 0x4);
                    }
                    u64 nl1 = r0;
                    u64 nl2 = m0;
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m3 = l2;
        }
        m6 = m3;
    } else {
        u64 m5;
        f32 l4 = f0;
        u64 l5 = (u64)(u64)self;
        u64 l6 = (u64)(u64)self;
        for (;;) {
            u32 v2 = At<u32>((void*)l6, 0x0);
            u64 r1 = Fn_7101278B0C((loc10 + 0x0), (u64)v2);
            if ((((u32)r1 >> 0) & 1) != 0) {
                if ((u8*)l6 == (u8*)a1) {
                    m5 = l6;
                    break;
                } else {
                    u64 l7 = l6;
                    u8* l8 = (u8*)l6 + 0x4;
                    for (;;) {
                        if (l8 == (u8*)a1) {
                            break;
                        } else {
                            u32 v3 = At<u32>(l8, 0x0);
                            u64 r2 = Fn_7101278B0C((loc0 + 0x0), (u64)v3);
                            u64 m4;
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                m4 = l7;
                            } else {
                                u32 v4 = At<u32>(l8, 0x0);
                                At<u32>((void*)l7, 0x0) = v4;
                                m4 = (u64)((u64)l7 + 0x4);
                            }
                            u64 nl7 = m4;
                            u64 nl8 = (u64)(l8 + 0x4);
                            l7 = nl7;
                            l8 = (u8*)(nl8);
                            continue;
                        }
                    }
                    m5 = l7;
                    break;
                }
            } else {
                if ((u64)((u64)l6 + 0x4) != (u64)a1) {
                    u64 nl5 = r1;
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m5 = a1;
                    break;
                }
            }
        }
        m6 = m5;
    }
    return m6;
}
