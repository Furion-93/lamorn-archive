// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj12017F0;

u64 Init12017F0(Obj12017F0* self, u64 a1, f32 f0);

// 0x71012017F0
u64 Init12017F0(Obj12017F0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 m63;
    if ((u64)self == (u64)a1) {
        m63 = (u64)self;
    } else {
        u64 m38;
        if ((u64)((u8*)self + 0x2C) == (u64)a1) {
            m38 = (u64)self;
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)(u8*)self + 0x2C;
            for (;;) {
                u32 v0 = At<u32>((void*)l1, 0x34);
                if (!(v0 >= At<u32>((void*)l1, 0x8))) {
                    u64 v2 = At<u64>((void*)l1, 0x38);
                    u64 v3 = At<u64>((void*)l1, 0x40);
                    u64 v4 = At<u64>((void*)l1, 0x48);
                    u64 v5 = At<u64>((void*)l1, 0x50);
                    u64 v6 = At<u64>((void*)l2, 0);
                    At<u64>(frame, 0) = v2;
                    At<u64>(frame, 0x8) = v3;
                    At<u64>(frame, 0x10) = v4;
                    At<u64>(frame, 0x18) = v5;
                    f32 l3 = l0;
                    u64 l4 = l1;
                    u64 l5 = l2;
                    for (;;) {
                        f32 r0 = RawMemcpy(l5, (u8*)l5 - 0x2C, 0x2B);
                        if (v0 < At<u32>((void*)l5, -0x50)) {
                            l3 = r0;
                            l4 = 0;
                            l5 = (u64)(u8*)l5 - 0x2C;
                            continue;
                        }
                        break;
                    }
                    u64 v8 = At<u64>(frame, 0);
                    u64 v9 = At<u64>(frame, 0x8);
                    At<u64>((void*)l5, -0x2C) = v6;
                    u64 v10 = At<u64>(frame, 0x10);
                    At<u32>((void*)l5, -0x24) = v0;
                    At<u64>((void*)l5, -0x20) = v8;
                    u64 v11 = At<u64>(frame, 0x17);
                    At<u64>((void*)l5, -0x18) = v9;
                    At<u64>((void*)l5, -0x10) = v10;
                    At<u64>((void*)l5, -9) = v11;
                }
                if ((u64)((u8*)l2 + 0x2C) != (u64)a1) {
                    l1 = l2;
                    l2 = (u64)(u8*)l2 + 0x2C;
                    continue;
                }
                break;
            }
            m38 = l2;
        }
        m63 = m38;
    }
    return m63;
}
