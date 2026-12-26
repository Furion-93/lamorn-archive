// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF46640;

void Fn_7100F46640(ObjF46640* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100F46640");

// 0x7100F46640
void Fn_7100F46640(ObjF46640* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x20];
    u64 m36;
    if ((u8*)self == (u8*)a2) {
        m36 = (u64)self;  // cold
    } else {
        u64 m28;
        if ((u8*)a1 == (u8*)a3) {
            m28 = (u64)self;  // cold
        } else {
            u64 m20;
            if ((u8*)a2 == (u8*)a4) {
                m20 = (u64)self;  // cold
            } else {
                u64 m12;
                if ((u8*)a3 == (u8*)a5) {
                    m12 = (u64)self;  // cold
                } else {
                    u64 m3;
                    u64 l0 = (u64)self;
                    u64 l1 = a1;
                    u64 l2 = a2;
                    u64 l3 = a3;
                    for (;;) {
                        u32 m2;
                        u64 l4 = (u64)((u64)l0 + 0x14);
                        u64 l5 = (u64)((u64)l1 + 0x14);
                        u64 l6 = l3;
                        u64 l7 = l2;
                        for (;;) {
                            u64 v0 = At<u64>((void*)l4, -0x14);
                            u64 v1 = At<u64>((void*)l4, -0xC);
                            At<u32>(frame, 0x18) = At<u32>((void*)l4, -4);
                            At<u64>(frame, 0x8) = v0;
                            At<u64>(frame, 0x10) = v1;
                            u64 v3 = At<u64>((void*)l7, 0);
                            u64 v4 = At<u64>((void*)l7, 0x8);
                            At<u32>((void*)l4, -4) = At<u32>((void*)l7, 0x10);
                            At<u64>((void*)l4, -0xC) = v4;
                            At<u64>((void*)l4, -0x14) = v3;
                            u64 v6 = At<u64>(frame, 0x8);
                            u64 v7 = At<u64>(frame, 0x10);
                            At<u32>((void*)l7, 0x10) = At<u32>(frame, 0x18);
                            At<u64>((void*)l7, 0) = v6;
                            At<u64>((void*)l7, 0x8) = v7;
                            u64 v9 = At<u64>((void*)l5, -0x14);
                            u64 v10 = At<u64>((void*)l5, -0xC);
                            At<u32>(frame, 0x18) = At<u32>((void*)l5, -4);
                            At<u64>(frame, 0x8) = v9;
                            At<u64>(frame, 0x10) = v10;
                            u32 v12 = At<u32>((void*)l6, 0x10);
                            u64 v13 = At<u64>((void*)l6, 0);
                            u64 v14 = At<u64>((void*)l6, 0x8);
                            At<u32>((void*)l5, -4) = v12;
                            At<u64>((void*)l5, -0xC) = v14;
                            At<u64>((void*)l5, -0x14) = v13;
                            u64 v16 = At<u64>(frame, 0x8);
                            u64 v17 = At<u64>(frame, 0x10);
                            At<u32>((void*)l6, 0x10) = At<u32>(frame, 0x18);
                            At<u64>((void*)l6, 0) = v16;
                            At<u64>((void*)l6, 0x8) = v17;
                            u32 t0 = (u32)((((u8*)((u64)l7 + 0x14) != (u8*)a4) ? (u8*)((u64)l6 + 0x14) == (u8*)a5 : 1) ? 1 : 0);
                            if ((u8*)l4 == (u8*)l2) {
                                m2 = t0;  // cold
                                break;
                            }
                            if ((u8*)l5 == (u8*)l3) {
                                m2 = t0;  // cold
                                break;
                            }
                            u64 t1 = (u64)((t0 != 0) ? l3 : (u64)((u64)l6 + 0x14));
                            u64 t2 = (u64)((t0 != 0) ? l2 : (u64)((u64)l7 + 0x14));
                            l4 = (u64)((u64)l4 + 0x14);
                            l5 = (u64)((u64)l5 + 0x14);
                            l6 = t1;
                            l7 = t2;
                        }
                        if (((m2 >> 0) & 1) == 0) {
                            l0 = l4;
                            l1 = l5;
                            l2 = (u64)((u64)l7 + 0x14);
                            l3 = (u64)((u64)l6 + 0x14);
                            continue;
                        }
                        m3 = l4;
                        break;
                    }
                    m12 = m3;
                }
                m20 = m12;
            }
            m28 = m20;
        }
        m36 = m28;
    }
}
