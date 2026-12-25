// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1263A40 {
    u8 mData[1];
};

f32 Init1263A40(Obj1263A40* self, u64 a1, f32 f0);

// 0x7101263A40
f32 Init1263A40(Obj1263A40* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 m8;
    if ((u64)(u64)((u8*)self + 0x14) >= (u64)a1) {
        m8 = f0;
    } else {
        f32 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(u8*)self + 0x14;
        for (;;) {
            f32 v0 = At<f32>((void*)l1, 0x24);
            u64 v1 = At<u64>((void*)l2, 0x0);
            u64 v2 = At<u64>((void*)l2, 0x8);
            At<u64>(frame, 0x0) = v1;
            At<u64>(frame, 0x8) = v2;
            u64 m4;
            if (l2 <= (u64)(u64)self) {
                m4 = l2;
            } else {
                u64 m2;
                u64 l3 = l2;
                for (;;) {
                    f32 v3 = At<f32>((void*)l3, -0x4);
                    if (!(v0 > v3)) {
                        m2 = l3;
                        break;
                    } else {
                        u64 v4 = At<u64>((void*)l3, -0x14);
                        u64 v5 = At<u64>((void*)l3, -0xC);
                        u32 v6 = At<u32>((void*)l3, -0x4);
                        At<u32>((void*)l3, 0x10) = v6;
                        At<u64>((void*)l3, 0x0) = v4;
                        At<u64>((void*)l3, 0x8) = v5;
                        if ((u64)(u64)((u8*)l3 - 0x14) > (u64)(u64)self) {
                            l3 = (u64)(u64)(u8*)l3 - 0x14;
                            continue;
                        } else {
                            m2 = (u64)(u64)(u8*)l3 - 0x14;
                            break;
                        }
                    }
                }
                m4 = m2;
            }
            u64 v7 = At<u64>(frame, 0x0);
            u64 v8 = At<u64>(frame, 0x8);
            At<f32>((void*)m4, 0x10) = v0;
            At<u64>((void*)m4, 0x0) = v7;
            At<u64>((void*)m4, 0x8) = v8;
            if ((u64)(u64)((u8*)l2 + 0x14) < (u64)a1) {
                f32 nl0 = v0;
                u64 nl1 = l2;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m5 = v0;
                break;
            }
        }
        m8 = m5;
    }
    return m8;
}
