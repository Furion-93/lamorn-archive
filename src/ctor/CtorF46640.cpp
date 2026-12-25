// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF46640 {
    u8 mData[1];
};

void Fn_7100F46640(ObjF46640* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100F46640");

// 0x7100F46640
void Fn_7100F46640(ObjF46640* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x20];
    u64 m36;
    if ((u8*)self == (u8*)a2) {
        m36 = (u64)(u64)self;  // cold
    } else {
        u64 m28;
        if ((u8*)a1 == (u8*)a3) {
            m28 = (u64)(u64)self;  // cold
        } else {
            u64 m20;
            if ((u8*)a2 == (u8*)a4) {
                m20 = (u64)(u64)self;  // cold
            } else {
                u64 m12;
                if ((u8*)a3 == (u8*)a5) {
                    m12 = (u64)(u64)self;  // cold
                } else {
                    u64 m3;
                    u64 l0 = (u64)(u64)self;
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
                            u32 v2 = At<u32>((void*)l4, -0x4);
                            At<u32>(frame, 0x18) = v2;
                            At<u64>(frame, 0x8) = v0;
                            At<u64>(frame, 0x10) = v1;
                            u64 v3 = At<u64>((void*)l7, 0x0);
                            u64 v4 = At<u64>((void*)l7, 0x8);
                            u32 v5 = At<u32>((void*)l7, 0x10);
                            At<u32>((void*)l4, -0x4) = v5;
                            At<u64>((void*)l4, -0xC) = v4;
                            At<u64>((void*)l4, -0x14) = v3;
                            u64 v6 = At<u64>(frame, 0x8);
                            u64 v7 = At<u64>(frame, 0x10);
                            u32 v8 = At<u32>(frame, 0x18);
                            At<u32>((void*)l7, 0x10) = v8;
                            At<u64>((void*)l7, 0x0) = v6;
                            At<u64>((void*)l7, 0x8) = v7;
                            u64 v9 = At<u64>((void*)l5, -0x14);
                            u64 v10 = At<u64>((void*)l5, -0xC);
                            u32 v11 = At<u32>((void*)l5, -0x4);
                            At<u32>(frame, 0x18) = v11;
                            At<u64>(frame, 0x8) = v9;
                            At<u64>(frame, 0x10) = v10;
                            u32 v12 = At<u32>((void*)l6, 0x10);
                            u64 v13 = At<u64>((void*)l6, 0x0);
                            u64 v14 = At<u64>((void*)l6, 0x8);
                            At<u32>((void*)l5, -0x4) = v12;
                            At<u64>((void*)l5, -0xC) = v14;
                            At<u64>((void*)l5, -0x14) = v13;
                            u32 v15 = At<u32>(frame, 0x18);
                            u64 v16 = At<u64>(frame, 0x8);
                            u64 v17 = At<u64>(frame, 0x10);
                            At<u32>((void*)l6, 0x10) = v15;
                            At<u64>((void*)l6, 0x0) = v16;
                            At<u64>((void*)l6, 0x8) = v17;
                            u32 t0 = (u32)((((u8*)((u64)l7 + 0x14) != (u8*)a4) ? (u8*)((u64)l6 + 0x14) == (u8*)a5 : 1) ? 1 : 0);
                            if ((u8*)l4 == (u8*)l2) {
                                m2 = t0;  // cold
                                break;
                            } else {
                                if ((u8*)l5 == (u8*)l3) {
                                    m2 = t0;  // cold
                                    break;
                                } else {
                                    u64 t1 = (u64)((t0 != 0x0u) ? l3 : (u64)((u64)l6 + 0x14));
                                    u64 t2 = (u64)((t0 != 0x0u) ? l2 : (u64)((u64)l7 + 0x14));
                                    u64 nl4 = (u64)((u64)l4 + 0x14);
                                    u64 nl5 = (u64)((u64)l5 + 0x14);
                                    u64 nl6 = t1;
                                    u64 nl7 = t2;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                }
                            }
                        }
                        if (((m2 >> 0) & 1) == 0) {
                            u64 nl0 = l4;
                            u64 nl1 = l5;
                            u64 nl2 = (u64)((u64)l7 + 0x14);
                            u64 nl3 = (u64)((u64)l6 + 0x14);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m3 = l4;
                            break;
                        }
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
