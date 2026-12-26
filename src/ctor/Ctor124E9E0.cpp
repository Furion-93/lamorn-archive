// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj124E9E0;

u64 Init124E9E0(Obj124E9E0* self, u64 a1, f32 f0);

// 0x710124E9E0
u64 Init124E9E0(Obj124E9E0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 m15;
    if ((u8*)self == (u8*)a1) {
        m15 = (u64)self;
    } else {
        u64 m12;
        if ((u8*)((u64)self + 0x2C) == (u8*)a1) {
            m12 = (u64)self;
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)((u64)self + 0x2C);
            for (;;) {
                f32 v0 = At<f32>((void*)l1, 0x48);
                f32 v1 = At<f32>((void*)l1, 0x1C);
                f32 m6;
                if (!(v0 < v1)) {
                    m6 = v1;
                } else {
                    u64 v2 = At<u64>((void*)l2, 0);
                    u64 v3 = At<u64>((void*)l2, 0x8);
                    u64 v4 = At<u64>((void*)l2, 0x10);
                    At<u64>(frame, 0x10) = v2;
                    At<u64>(frame, 0x18) = v3;
                    u32 v5 = At<u32>((void*)l2, 0x18);
                    u64 v6 = At<u64>((void*)l1, 0x4C);
                    u32 v7 = At<u32>((void*)l1, 0x54);
                    At<u64>(frame, 0x20) = v4;
                    At<u32>(frame, 0x28) = v5;
                    At<u64>(frame, 0) = v6;
                    At<u32>(frame, 0x8) = v7;
                    f32 m0;
                    f32 l3 = v1;
                    u64 l4 = l1;
                    u64 l5 = l2;
                    for (;;) {
                        u64 r0 = RawMemcpy(l5, (u8*)l5 - 0x2C, 0x2B);
                        f32 v8 = At<f32>((void*)l5, -0x3C);
                        if (v0 < v8) {
                            l3 = v8;
                            l4 = r0;
                            l5 = (u64)((u64)l5 - 0x2C);
                            continue;
                        }
                        m0 = v8;
                        break;
                    }
                    u64 v9 = At<u64>(frame, 0x10);
                    u64 v10 = At<u64>(frame, 0x18);
                    At<f32>((void*)l5, -0x10) = v0;
                    u64 v11 = At<u64>(frame, 0x20);
                    At<u64>((void*)l5, -0x2C) = v9;
                    At<u64>((void*)l5, -0x24) = v10;
                    u32 v12 = At<u32>(frame, 0x28);
                    u64 v13 = At<u64>(frame, 0);
                    u32 v14 = At<u32>(frame, 0x7);
                    At<u64>((void*)l5, -0x1C) = v11;
                    At<u32>((void*)l5, -0x14) = v12;
                    At<u64>((void*)l5, -0xC) = v13;
                    At<u32>((void*)l5, -5) = v14;
                    m6 = m0;
                }
                if ((u8*)((u64)l2 + 0x2C) != (u8*)a1) {
                    l0 = m6;
                    l1 = l2;
                    l2 = (u64)((u64)l2 + 0x2C);
                    continue;
                }
                break;
            }
            m12 = l2;
        }
        m15 = m12;
    }
    return m15;
}
