// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
f32 Fn_710005F030(void*, u64) __asm__("Fn_710005F030");

struct Obj78FFA8 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_710078FFA8(Obj78FFA8* self, f32 f0) __asm__("Fn_710078FFA8");

// 0x710078FFA8
u64 Fn_710078FFA8(Obj78FFA8* self, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 v0 = (u64)(s32)self->mUnk10;
    u64 m18;
    if ((u32)v0 == 0) {
        m18 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)&((u64*)(v1))[v0];
        u64 m15;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            u64 m13;
            if (v2 == 0) {
                m13 = l1;
            } else {
                u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x68);
                u64 m11;
                if ((u32)v3 == 0) {
                    m11 = l1;
                } else {
                    u64 v4 = At<u64>((void*)v2, 0xA0);
                    u64 t1 = (u64)&((f32*)(v4))[v3];
                    u64 m8;
                    u64 l3 = v4;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l3, 0x0);
                        if ((u32)(v5 + 0x1u) == 0) {
                            if ((u64)((u64)l3 + 0x4) == t1) {
                                m8 = l1;
                                break;
                            } else {
                                l3 = (u64)((u64)l3 + 0x4);
                                continue;
                            }
                        } else {
                            u64 t2 = (u64)((u64)v5 & 0x7Full);
                            u64 t3 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x3B8u);
                            u32 v6 = At<u32>((void*)t3, 0x8);
                            if ((v6 != v5) ? (u64)((u64)l3 + 0x4) != t1 : 0) {
                                l3 = (u64)((u64)l3 + 0x4);
                                continue;
                            } else {
                                if (v6 == v5) {
                                    u64 t4 = (u64)(v3 << 2);
                                    u64 m4;
                                    f32 l4 = l0;
                                    u64 l5 = l1;
                                    u64 l6 = v4;
                                    u64 l7 = t4;
                                    for (;;) {
                                        u32 v7 = At<u32>((void*)l6, 0x0);
                                        At<u32>(locC, 0x0) = v7;
                                        f32 r0 = Fn_710005F030((locC + 0x0), 0x11);
                                        u64 xj0_0 = JUNK_X(0);
                                        u64 t5 = (u64)(l7 - 0x4ull);
                                        if (l7 != 0x4ull) {
                                            f32 nl4 = r0;
                                            u64 nl5 = xj0_0;
                                            u64 nl6 = (u64)((u64)l6 + 0x4);
                                            u64 nl7 = t5;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m4 = xj0_0;
                                            break;
                                        }
                                    }
                                    At<u32>((void*)v2, 0x68) = 0x0;
                                    At<u32>((void*)v2, 0x70) = 0x0;
                                    At<u32>((void*)v2, 0x90) = 0x0;
                                    m8 = m4;
                                    break;
                                } else {
                                    m8 = l1;
                                    break;
                                }
                            }
                        }
                    }
                    m11 = m8;
                }
                m13 = m11;
            }
            if ((u64)((u64)l2 + 0x8) != t0) {
                u64 nl1 = m13;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m15 = m13;
                break;
            }
        }
        m18 = m15;
    }
    return m18;
}
