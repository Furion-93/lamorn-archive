// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj122DE10;

void Init122DE10(Obj122DE10* self, u64 a1);

// 0x710122DE10
void Init122DE10(Obj122DE10* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    if (!((u64)((u8*)self + 0x18) >= (u64)a1)) {
        u64 l0 = (u64)(u8*)self + 0x18;
        u64 l1 = (u64)self;
        for (;;) {
            u32 v0 = At<u32>((void*)l1, 0x2C);
            u64 v2 = At<u64>((void*)l0, 0x8);
            u32 v3 = At<u32>((void*)l0, 0x10);
            At<u64>(frame, 0x8) = At<u64>((void*)l0, 0);
            At<u64>(frame, 0x10) = v2;
            At<u32>(frame, 0x18) = v3;
            u64 m2;
            if (l0 <= (u64)self) {
                m2 = l0;
            } else {
                u64 m0;
                u64 l2 = l0;
                for (;;) {
                    if ((s32)At<u32>((void*)l2, -4) <= (s32)v0) {
                        m0 = l2;
                        break;
                    }
                    u64 v5 = At<u64>((void*)l2, -0x18);
                    u64 v6 = At<u64>((void*)l2, -0x10);
                    At<u64>((void*)l2, 0x10) = At<u64>((void*)l2, -8);
                    At<u64>((void*)l2, 0) = v5;
                    At<u64>((void*)l2, 0x8) = v6;
                    if ((u64)((u8*)l2 - 0x18) > (u64)self) {
                        l2 = (u64)(u8*)l2 - 0x18;
                        continue;
                    }
                    m0 = (u64)(u8*)l2 - 0x18;
                    break;
                }
                m2 = m0;
            }
            u64 v9 = At<u64>(frame, 0x10);
            u32 v10 = At<u32>(frame, 0x18);
            At<u64>((void*)m2, 0) = At<u64>(frame, 0x8);
            At<u64>((void*)m2, 0x8) = v9;
            At<u32>((void*)m2, 0x10) = v10;
            At<u32>((void*)m2, 0x14) = v0;
            if ((u64)((u8*)l0 + 0x18) < (u64)a1) {
                u64 nl1 = l0;
                l0 = (u64)(u8*)l0 + 0x18;
                l1 = nl1;
                continue;
            }
            break;
        }
    }
}
