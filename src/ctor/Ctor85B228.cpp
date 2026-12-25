// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));

struct Obj85B228 {
    u8 mData[1];
};

f32 Fn_710085B228(Obj85B228* self, u8* a1) __asm__("Fn_710085B228");

// 0x710085B228
f32 Fn_710085B228(Obj85B228* self, u8* a1) {
    f32 v0 = At<f32>(G_71013BE780, 0);
    u64 l0 = (u64)(u64)a1;
    u64 l1 = (u64)(u64)self;
    u64 l2 = 0x0;
    for (;;) {
        u64 v1 = (u64)(s32)At<u32>((void*)l1, 0x0);
        u64 m14;
        if ((u32)v1 != 0) {
            u64 t0 = (u64)((u64)(u64)self + (l2 << 4));
            u64 v2 = At<u64>((void*)t0, 0x8);
            u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
            u64 m10;
            u64 l3 = l0;
            u64 l4 = v2;
            u64 l5 = t1;
            for (;;) {
                f32 v3 = At<f32>((void*)v2, 0x8);
                f32 t2 = v3 + v0;
                u64 v4 = At<u64>(a1, 0x6F0268);
                f32 v5 = At<f32>((void*)v4, 0xA4);
                if (!(t2 < v5)) {
                    m10 = l3;
                    break;
                } else {
                    u64 t3 = (u64)(v2 - l4);
                    u64 t4 = (u64)(((__int128)(s64)t3 * (__int128)(s64)0x6666666666666667ull) >> 64);
                    u64 t5 = (u64)((s64)t4 >> 3);
                    u64 t6 = (u64)(t5 + (t4 >> 63));
                    u64 m5;
                    u64 m4;
                    u64 m3;
                    if (l5 != (u64)((u64)v2 + 0x14)) {
                        u64 t7 = (u64)(l4 + t6 * 0x14ull);
                        u64 m1;
                        u64 m0;
                        u64 l6 = t6;
                        u64 l7 = (u64)((u64)v2 + 0x14);
                        u64 l8 = t7;
                        for (;;) {
                            u64 v6 = At<u64>((void*)l7, 0x0);
                            u64 v7 = At<u64>((void*)l7, 0x8);
                            u32 v8 = At<u32>((void*)l7, 0x10);
                            At<u32>((void*)l8, 0x10) = v8;
                            At<u64>((void*)l8, 0x0) = v6;
                            At<u64>((void*)l8, 0x8) = v7;
                            u64 v9 = At<u64>((void*)t0, 0x8);
                            u64 v10 = (u64)(s32)At<u32>((void*)l1, 0x0);
                            u64 t8 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
                            if ((u64)((u64)l7 + 0x14) != t8) {
                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x14);
                                u64 nl8 = (u64)((u64)l8 + 0x14);
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m1 = v9;
                                m0 = t8;
                                break;
                            }
                        }
                        m5 = (u64)((u64)l6 + 0x1);
                        m4 = m1;
                        m3 = m0;
                    } else {
                        m5 = t6;
                        m4 = l4;
                        m3 = t5;
                    }
                    u64 t9 = (u64)(m4 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x14u);
                    At<u32>((void*)l1, 0x0) = (u32)m5;
                    if (v2 == t9) {
                        m10 = m3;
                        break;
                    } else {
                        u64 nl3 = m3;
                        u64 nl4 = m4;
                        u64 nl5 = t9;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
            }
            m14 = m10;
        } else {
            m14 = l0;
        }
        u64 t10 = (u64)((u64)(u64)self + ((u64)((u64)l2 + 0x1) << 4));
        if ((u64)((u64)l2 + 0x1) != 0x12ull) {
            u64 nl0 = m14;
            u64 nl1 = t10;
            u64 nl2 = (u64)((u64)l2 + 0x1);
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            break;
        }
    }
    return v0;
}
