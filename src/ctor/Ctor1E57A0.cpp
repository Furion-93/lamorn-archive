// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1E57A0 {
    u8 mData[1];
};

u64 Init1E57A0(Obj1E57A0* self, u64 a1, f32 f0);

// 0x71001E57A0
u64 Init1E57A0(Obj1E57A0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 m69;
    if ((u64)(u64)self == (u64)a1) {
        m69 = (u64)(u64)self;
    } else {
        u64 m42;
        if ((u64)((u64)self + 0x2C) == (u64)a1) {
            m42 = (u64)(u64)self;
        } else {
            u64 m26;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            u64 l3 = (u64)((u64)self + 0x2C);
            u64 l4 = (u64)(u64)self;
            for (;;) {  // warm
                u32 v0 = At<u32>((void*)l4, 0x34);  // warm
                u32 v1 = At<u32>((void*)l4, 0x8);  // warm
                u64 m13;  // warm
                if (v0 < v1) {  // warm
                    u64 v2 = At<u64>((void*)l4, 0x38);  // warm
                    u64 v3 = At<u64>((void*)l4, 0x40);  // warm
                    u64 v4 = At<u64>((void*)l4, 0x48);  // warm
                    u64 v5 = At<u64>((void*)l4, 0x50);  // warm
                    u64 v6 = At<u64>((void*)l3, 0x0);  // warm
                    At<u64>(frame, 0x0) = v2;  // warm
                    At<u64>(frame, 0x8) = v3;  // warm
                    At<u64>(frame, 0x10) = v4;  // warm
                    At<u64>(frame, 0x18) = v5;  // warm
                    u64 m8;  // warm
                    u64 m4;  // warm
                    f32 l5 = l0;  // warm
                    u64 l6 = l1;  // warm
                    u64 l7 = l2;  // warm
                    for (;;) {  // warm
                        u64 t0 = (u64)((u64)(u64)self + l7);  // warm
                        u64 t1 = (u64)(t0 + 0x2Cull);  // warm
                        f32 r0 = Fn_memcpy(t1, t0, 0x2B);  // warm
                        u64 xj0_0 = JUNK_X(0);  // warm
                        if (l7 == 0) {  // warm
                            m8 = (u64)(u64)self;  // warm
                            m4 = xj0_0;  // warm
                            break;  // warm
                        } else {
                            u32 v7 = At<u32>((void*)t0, -0x24);  // warm
                            if (v0 < v7) {  // warm
                                f32 nl5 = r0;  // warm
                                u64 nl6 = xj0_0;  // warm
                                u64 nl7 = (u64)((u64)l7 - 0x2C);  // warm
                                l5 = nl5;  // warm
                                l6 = nl6;  // warm
                                l7 = nl7;  // warm
                                continue;  // warm
                            } else {
                                u64 t2 = (u64)((u64)(u64)self + (u64)((u64)l7 - 0x2C));  // warm
                                u64 t3 = (u64)(t2 + 0x2Cull);  // warm
                                m8 = t3;  // warm
                                m4 = xj0_0;  // warm
                                break;  // warm
                            }
                        }
                    }
                    u64 v8 = At<u64>(frame, 0x0);  // warm
                    u64 v9 = At<u64>(frame, 0x8);  // warm
                    At<u64>((void*)m8, 0x0) = v6;  // warm
                    u64 v10 = At<u64>(frame, 0x10);  // warm
                    At<u32>((void*)m8, 0x8) = v0;  // warm
                    At<u64>((void*)m8, 0xC) = v8;  // warm
                    u64 v11 = At<u64>(frame, 0x17);  // warm
                    At<u64>((void*)m8, 0x14) = v9;  // warm
                    At<u64>((void*)m8, 0x1C) = v10;  // warm
                    At<u64>((void*)m8, 0x23) = v11;  // warm
                    m13 = m4;  // warm
                } else {
                    m13 = l1;  // warm
                }
                if ((u64)((u64)l3 + 0x2C) != (u64)a1) {  // warm
                    u64 nl1 = m13;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x2C);  // cold
                    u64 nl3 = (u64)((u64)l3 + 0x2C);  // cold
                    u64 nl4 = l3;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    continue;  // cold
                } else {
                    m26 = m13;  // warm
                    break;  // warm
                }
            }
            m42 = m26;
        }
        m69 = m42;
    }
    return m69;
}

