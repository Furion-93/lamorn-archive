// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1201BD0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

Pair2 Init1201BD0(Obj1201BD0* self, u64 a1, f32 f0);

// 0x7101201BD0
Pair2 Init1201BD0(Obj1201BD0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(self, 0xC);
    u64 v1 = At<u64>(self, 0x14);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = self->mUnk00;
    u32 v3 = self->mUnk08;
    u64 v4 = At<u64>(self, 0x1C);
    u64 v5 = At<u64>(self, 0x24);
    At<u64>(frame, 0x10) = v4;
    At<u64>(frame, 0x18) = v5;
    u64 l0 = 0x0;
    for (;;) {
        u64 t0 = (u64)((u64)(u64)self + l0);
        u32 v6 = At<u32>((void*)t0, 0x34);
        if (v6 < v3) {
            l0 = (u64)((u64)l0 + 0x2C);
            continue;
        } else {
            break;
        }
    }
    u64 t1 = (u64)((u64)(u64)self + (u64)((u64)l0 + 0x2C));
    u64 m5;
    if ((u64)((u64)l0 + 0x2C) == 0x2Cull) {
        u64 m2;  // warm 1
        u64 l1 = a1;  // warm 1
        for (;;) {  // warm 1
            if (t1 >= l1) {  // warm 1
                m2 = l1;  // warm 1
                break;
            } else {
                u32 v7 = At<u32>((void*)l1, -0x24);  // cold
                if (v7 >= v3) {  // cold
                    l1 = (u64)((u64)l1 - 0x2C);  // cold
                    continue;
                } else {
                    m2 = (u64)((u64)l1 - 0x2C);  // cold
                    break;
                }
            }
        }
        m5 = m2;  // cold
    } else {
        u64 l2 = a1;
        for (;;) {
            u32 v8 = At<u32>((void*)l2, -0x24);
            if (v8 >= v3) {
                l2 = (u64)((u64)l2 - 0x2C);
                continue;
            } else {
                break;
            }
        }
        m5 = (u64)((u64)l2 - 0x2C);
    }
    u64 m23;
    if (t1 >= m5) {
        m23 = t1;  // cold
    } else {
        void* m14;
        f32 l3 = f0;
        u64 l4 = (u64)(u64)self;
        u64 l5 = t1;
        u64 l6 = m5;
        for (;;) {
            Fn_memcpy((u64)(u64)(frame + 0x24), l5, 0x2C);
            Fn_memcpy(l5, l6, 0x2B);
            f32 r2 = Fn_memcpy(l6, (u64)(u64)(frame + 0x24), 0x2B);
            u64 l7 = l5;
            for (;;) {
                u32 v9 = At<u32>((void*)l7, 0x34);
                if (v9 < v3) {
                    l7 = (u64)((u64)l7 + 0x2C);
                    continue;
                } else {
                    break;
                }
            }
            u64 l8 = l6;
            for (;;) {
                u32 v10 = At<u32>((void*)l8, -0x24);
                if (v10 >= v3) {
                    l8 = (u64)((u64)l8 - 0x2C);
                    continue;
                } else {
                    break;
                }
            }
            if ((u64)((u64)l7 + 0x2C) < (u64)((u64)l8 - 0x2C)) {
                f32 nl3 = r2;
                u64 nl4 = 0x0;
                u64 nl5 = (u64)((u64)l7 + 0x2C);
                u64 nl6 = (u64)((u64)l8 - 0x2C);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m14 = (u8*)l7 + 0x2C;
                break;
            }
        }
        m23 = (u64)(u64)m14;
    }
    if (!((u64)((u64)m23 - 0x2C) == (u64)(u64)self)) {
        Fn_memcpy((u64)(u64)self, (u64)((u64)m23 - 0x2C), 0x2B);
    }
    At<u64>((void*)m23, -0x2C) = v2;
    At<u32>((void*)m23, -0x24) = v3;
    u64 v11 = At<u64>(frame, 0x0);
    u64 v12 = At<u64>(frame, 0x8);
    u64 v13 = At<u64>(frame, 0x10);
    u64 v14 = At<u64>(frame, 0x17);
    u32 t2 = (u32)((t1 >= m5) ? 1 : 0);
    At<u64>((void*)m23, -0x9) = v14;
    At<u64>((void*)m23, -0x18) = v12;
    At<u64>((void*)m23, -0x10) = v13;
    At<u64>((void*)m23, -0x20) = v11;
    return Pair2{(u64)((u64)m23 - 0x2C), (u64)t2};
}
