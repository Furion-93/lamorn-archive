// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjF48670;

u64 InitF48670(ObjF48670* self, u64 a1, f32 f0);

// 0x7100F48670
u64 InitF48670(ObjF48670* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 m59;
    if ((u8*)self == (u8*)a1) {
        m59 = (u64)self;
    } else {
        u64 m37;
        if ((u8*)((u8*)self + 0x38) == (u8*)a1) {
            m37 = (u64)self;
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)(u8*)self + 0x38;
            for (;;) {
                f32 v0 = At<f32>((void*)l1, 0x54);
                f32 v1 = At<f32>((void*)l1, 0x1C);
                u32 v2 = At<u32>((void*)l1, 0x6C);
                u32 v3 = At<u32>((void*)l1, 0x34);
                u32 t0 = (u32)((v0 < v1) ? 1 : 0);
                u32 t1 = (u32)((v2 < v3) ? 1 : 0);
                u32 t2 = (u32)((v2 == v3) ? t0 : t1);
                f32 m8;
                if (t2 != 1) {
                    m8 = v1;
                } else {
                    u64 v4 = At<u64>((void*)l2, 0);
                    u64 v5 = At<u64>((void*)l2, 0x8);
                    At<u64>(frame, 0x20) = v4;
                    At<u64>(frame, 0x28) = v5;
                    u64 v6 = At<u64>((void*)l2, 0x10);
                    u32 v7 = At<u32>((void*)l2, 0x18);
                    At<u64>(frame, 0x30) = v6;
                    At<u32>(frame, 0x38) = v7;
                    u64 v8 = At<u64>((void*)l1, 0x58);
                    u64 v9 = At<u64>((void*)l1, 0x60);
                    At<u64>(frame, 0x8) = v8;
                    At<u64>(frame, 0x10) = v9;
                    At<u32>(frame, 0x18) = At<u32>((void*)l1, 0x68);
                    f32 m0;
                    f32 l3 = v1;
                    u64 l4 = l1;
                    u64 l5 = l2;
                    for (;;) {
                        u64 r0 = RawMemcpy(l5, (u8*)l5 - 0x38, 0x38);
                        f32 v11 = At<f32>((void*)l5, -0x54);
                        u32 v12 = At<u32>((void*)l5, -0x3C);
                        u32 t3 = (u32)((v0 < v11) ? 1 : 0);
                        u32 t4 = (u32)((v2 < v12) ? 1 : 0);
                        u32 t5 = (u32)((v2 == v12) ? t3 : t4);
                        if (((t5 >> 0) & 1) != 0) {
                            l3 = v11;
                            l4 = r0;
                            l5 = (u64)(u8*)l5 - 0x38;
                            continue;
                        }
                        m0 = v11;
                        break;
                    }
                    u64 v13 = At<u64>(frame, 0x20);
                    u64 v14 = At<u64>(frame, 0x28);
                    At<f32>((void*)l5, -0x1C) = v0;
                    At<u64>((void*)l5, -0x38) = v13;
                    At<u64>((void*)l5, -0x30) = v14;
                    At<u64>((void*)l5, -0x28) = At<u64>(frame, 0x30);
                    At<u32>((void*)l5, -0x20) = At<u32>(frame, 0x38);
                    u64 v18 = At<u64>(frame, 0x10);
                    At<u64>((void*)l5, -0x18) = At<u64>(frame, 0x8);
                    At<u64>((void*)l5, -0x10) = v18;
                    At<u32>((void*)l5, -8) = At<u32>(frame, 0x18);
                    At<u32>((void*)l5, -4) = v2;
                    m8 = m0;
                }
                if ((u8*)((u8*)l2 + 0x38) != (u8*)a1) {
                    l0 = m8;
                    l1 = l2;
                    l2 = (u64)(u8*)l2 + 0x38;
                    continue;
                }
                break;
            }
            m37 = l2;
        }
        m59 = m37;
    }
    return m59;
}
