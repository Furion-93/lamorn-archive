// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj9021A0 {
    u8 mData[1];
};

u64 Init9021A0(Obj9021A0* self, u64 a1, f32 f0);

// 0x71009021A0
u64 Init9021A0(Obj9021A0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 m20;
    if ((u64)(u64)self == (u64)a1) {
        m20 = (u64)(u64)self;
    } else {
        u64 m17;
        if ((u64)(u64)((u8*)self + 0x2C) == (u64)a1) {
            m17 = (u64)(u64)self;
        } else {
            u64 m15;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            u64 l3 = (u64)(u64)(u8*)self + 0x2C;
            u64 l4 = (u64)(u64)self;
            for (;;) {
                f32 v0 = At<f32>((void*)l4, 0x48);
                f32 v1 = At<f32>((void*)l4, 0x1C);
                u64 m10;
                if (!(v0 < v1)) {
                    m10 = l1;
                } else {
                    u64 v2 = At<u64>((void*)l3, 0x0);
                    u64 v3 = At<u64>((void*)l3, 0x8);
                    u64 v4 = At<u64>((void*)l3, 0x10);
                    At<u64>(frame, 0x10) = v2;
                    At<u64>(frame, 0x18) = v3;
                    u32 v5 = At<u32>((void*)l3, 0x18);
                    u64 v6 = At<u64>((void*)l4, 0x4C);
                    u32 v7 = At<u32>((void*)l4, 0x54);
                    At<u64>(frame, 0x20) = v4;
                    At<u32>(frame, 0x28) = v5;
                    At<u64>(frame, 0x0) = v6;
                    At<u32>(frame, 0x8) = v7;
                    u64 m8;
                    u64 m4;
                    f32 l5 = v1;
                    u64 l6 = l1;
                    u64 l7 = l2;
                    for (;;) {
                        u64 t0 = (u64)((u64)(u64)self + l7);
                        u64 t1 = (u64)(t0 + 0x2Cull);
                        u64 r0 = Fn_memcpy(t1, t0, 0x2B);
                        if (l7 == 0) {
                            m8 = (u64)(u64)self;
                            m4 = r0;
                            break;
                        } else {
                            f32 v8 = At<f32>((void*)t0, -0x10);
                            if (v0 < v8) {
                                f32 nl5 = v8;
                                u64 nl6 = r0;
                                u64 nl7 = (u64)(u64)(u8*)l7 - 0x2C;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                u64 t2 = (u64)((u64)(u64)self + (u64)(u64)((u8*)l7 - 0x2C));
                                u64 t3 = (u64)(t2 + 0x2Cull);
                                m8 = t3;
                                m4 = r0;
                                break;
                            }
                        }
                    }
                    u64 v9 = At<u64>(frame, 0x10);
                    u64 v10 = At<u64>(frame, 0x18);
                    At<f32>((void*)m8, 0x1C) = v0;
                    u64 v11 = At<u64>(frame, 0x20);
                    At<u64>((void*)m8, 0x0) = v9;
                    At<u64>((void*)m8, 0x8) = v10;
                    u32 v12 = At<u32>(frame, 0x28);
                    u64 v13 = At<u64>(frame, 0x0);
                    u32 v14 = At<u32>(frame, 0x7);
                    At<u64>((void*)m8, 0x10) = v11;
                    At<u32>((void*)m8, 0x18) = v12;
                    At<u64>((void*)m8, 0x20) = v13;
                    At<u32>((void*)m8, 0x27) = v14;
                    m10 = m4;
                }
                if ((u64)(u64)((u8*)l3 + 0x2C) != (u64)a1) {
                    u64 nl1 = m10;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x2C;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x2C;
                    u64 nl4 = l3;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m15 = m10;
                    break;
                }
            }
            m17 = m15;
        }
        m20 = m17;
    }
    return m20;
}
