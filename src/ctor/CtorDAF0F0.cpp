// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDAF0F0;

f32 InitDAF0F0(ObjDAF0F0* self, u64 a1, f32 f0);

// 0x7100DAF0F0
f32 InitDAF0F0(ObjDAF0F0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 m8;
    if ((u64)((u8*)self + 0x10) >= (u64)a1) {
        m8 = f0;
    } else {
        f32 m5;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)(u8*)self + 0x10;
        for (;;) {
            f32 v0 = At<f32>((void*)l1, 0x1C);
            At<u64>(frame, 0) = At<u64>((void*)l2, 0);
            At<u32>(frame, 0x8) = At<u32>((void*)l2, 0x8);
            u64 m4;
            if (l2 <= (u64)self) {
                m4 = l2;
            } else {
                u64 m2;
                u64 l3 = l2;
                for (;;) {
                    if (!(v0 > At<f32>((void*)l3, -4))) {
                        m2 = l3;
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)l3, -8);
                        At<u64>((void*)l3, 0) = At<u64>((void*)l3, -0x10);
                        At<u64>((void*)l3, 0x8) = v5;
                        if ((u64)((u8*)l3 - 0x10) > (u64)self) {
                            l3 = (u64)(u8*)l3 - 0x10;
                            continue;
                        } else {
                            m2 = (u64)(u8*)l3 - 0x10;
                            break;
                        }
                    }
                }
                m4 = m2;
            }
            u64 v6 = At<u64>(frame, 0);
            At<f32>((void*)m4, 0xC) = v0;
            At<u32>((void*)m4, 0x8) = At<u32>(frame, 0x8);
            At<u64>((void*)m4, 0) = v6;
            if ((u64)((u8*)l2 + 0x10) < (u64)a1) {
                u64 nl2 = (u64)(u8*)l2 + 0x10;
                l0 = v0;
                l1 = l2;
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
