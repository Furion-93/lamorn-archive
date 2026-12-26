// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1263B70;

f32 Init1263B70(Obj1263B70* self, u64 a1, f32 f0);

// 0x7101263B70
f32 Init1263B70(Obj1263B70* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 m8;
    if ((u64)((u8*)self + 0x14) >= (u64)a1) {
        m8 = f0;
    } else {
        f32 m5;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)(u8*)self + 0x14;
        for (;;) {
            f32 v0 = At<f32>((void*)l1, 0x24);
            u64 v2 = At<u64>((void*)l2, 0x8);
            At<u64>(frame, 0) = At<u64>((void*)l2, 0);
            At<u64>(frame, 0x8) = v2;
            u64 m4;
            if (l2 <= (u64)self) {
                m4 = l2;
            } else {
                u64 m2;
                u64 l3 = l2;
                for (;;) {
                    if (!(v0 < At<f32>((void*)l3, -4))) {
                        m2 = l3;
                        break;
                    } else {
                        u64 v4 = At<u64>((void*)l3, -0x14);
                        u64 v5 = At<u64>((void*)l3, -0xC);
                        At<u32>((void*)l3, 0x10) = At<u32>((void*)l3, -4);
                        At<u64>((void*)l3, 0) = v4;
                        At<u64>((void*)l3, 0x8) = v5;
                        if ((u64)((u8*)l3 - 0x14) > (u64)self) {
                            l3 = (u64)(u8*)l3 - 0x14;
                            continue;
                        } else {
                            m2 = (u64)(u8*)l3 - 0x14;
                            break;
                        }
                    }
                }
                m4 = m2;
            }
            u64 v7 = At<u64>(frame, 0);
            u64 v8 = At<u64>(frame, 0x8);
            At<f32>((void*)m4, 0x10) = v0;
            At<u64>((void*)m4, 0) = v7;
            At<u64>((void*)m4, 0x8) = v8;
            if ((u64)((u8*)l2 + 0x14) < (u64)a1) {
                l0 = v0;
                l1 = l2;
                l2 = (u64)(u8*)l2 + 0x14;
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
