// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710000EA00(void*, void*, u64) __asm__("Fn_710000EA00");
void SortElem28Median(void*, u64, void*, u64) __asm__("_Z16SortElem28MedianP6Elem28S0_S0_PFbPKS_S2_E");

struct ObjEA00;

u64 InitEA00(ObjEA00* self, u8* a1, u64 a2, f32 f0);

// 0x710000EA00
u64 InitEA00(ObjEA00* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 m31;
    if ((s64)t0 < (s64)0x38ull) {
        m31 = (u64)self;
    } else {
        u64 m28;
        if (t0 > 0x24Bull) {
            u64 t4 = (u64)((u64)self + ((t1 * 0x6DB6DB6DB6DB6DB7ull) >> 1) * 0x1Cull);
            SortElem28Median(self, t4, (u8*)a1 - 0x1C, a2);
            u64 v0 = At<u64>((void*)t4, 0);
            u64 v1 = At<u64>((void*)t4, 0x8);
            u64 v2 = At<u64>((void*)t4, 0x10);
            At<u64>(frame, 0) = v0;
            At<u64>(frame, 0x8) = v1;
            u32 v3 = At<u32>((void*)t4, 0x18);
            At<u64>(frame, 0x10) = v2;
            At<u32>(frame, 0x18) = v3;
            u64 l0 = (u64)self;
            u64 l1 = (u64)((u64)a1 - 0x38);
            for (;;) {
                u64 r1 = ((u64 (*)(void*, void*))(u64)a2)((u8*)l0 + 0x1C, (frame + 0));
                if ((((u32)r1 >> 0) & 1) != 0) {
                    l0 = (u64)((u64)l0 + 0x1C);
                    continue;
                }
                u64 l2 = (u64)((u64)l1 + 0x1C);
                for (;;) {
                    u64 r2 = ((u64 (*)(void*, void*))(u64)a2)((frame + 0), (u8*)l2 - 0x1C);
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        l2 = (u64)((u64)l2 - 0x1C);
                        continue;
                    }
                    break;
                }
                if ((u64)((u64)l0 + 0x1C) >= (u64)((u64)l2 - 0x1C)) {
                    break;
                }
                u64 v4 = At<u64>((void*)l0, 0x1C);
                u64 v5 = At<u64>((void*)l0, 0x24);
                u64 v6 = At<u64>((void*)l0, 0x2C);
                At<u64>(frame, 0x20) = v4;
                At<u64>(frame, 0x28) = v5;
                u32 v7 = At<u32>((void*)l0, 0x34);
                At<u64>(frame, 0x30) = v6;
                At<u32>(frame, 0x38) = v7;
                u32 v8 = At<u32>((void*)l2, -4);
                u64 v9 = At<u64>((void*)l2, -0x14);
                u64 v10 = At<u64>((void*)l2, -0xC);
                At<u64>((void*)l0, 0x1C) = At<u64>((void*)l2, -0x1C);
                At<u64>((void*)l0, 0x24) = v9;
                At<u64>((void*)l0, 0x2C) = v10;
                At<u32>((void*)l0, 0x34) = v8;
                At<u32>((void*)l2, -4) = v7;
                At<u64>((void*)l2, -0x14) = v5;
                At<u64>((void*)l2, -0xC) = v6;
                At<u64>((void*)l2, -0x1C) = v4;
                l0 = (u64)((u64)l0 + 0x1C);
                l1 = (u64)((u64)l2 - 0x38);
            }
            Fn_710000EA00(self, (u8*)l0 + 0x1C, a2);
            u64 r4 = Fn_710000EA00((u8*)l0 + 0x1C, a1, a2);
            m28 = r4;
        } else {
            u64 m26;
            if ((u64)((u64)self + 0x1C) >= (u64)a1) {
                m26 = (u64)self;
            } else {
                u64 m20;
                f32 l3 = f0;
                u64 l4 = (u64)self;
                u64 l5 = (u64)self;
                u64 l6 = (u64)((u64)self + 0x1C);
                for (;;) {
                    u64 v12 = At<u64>((void*)l6, 0);
                    u64 v13 = At<u64>((void*)l6, 0x8);
                    u64 v14 = At<u64>((void*)l6, 0x10);
                    At<u64>(frame, 0x20) = v12;
                    At<u64>(frame, 0x28) = v13;
                    u32 v15 = At<u32>((void*)l6, 0x18);
                    At<u64>(frame, 0x30) = v14;
                    At<u32>(frame, 0x38) = v15;
                    u64 m19;
                    u64 m17;
                    if (l6 <= (u64)self) {
                        m19 = l6;
                        m17 = l4;
                    } else {
                        void* m16;
                        u64 m13;
                        f32 l7 = l3;
                        u64 l8 = l4;
                        u64 l9 = l5;
                        for (;;) {
                            u64 r5 = ((u64 (*)(void*, u64))(u64)a2)((frame + 0x20), l9);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                u64 v16 = At<u64>((void*)l9, 0);
                                u64 v17 = At<u64>((void*)l9, 0x8);
                                u64 v18 = At<u64>((void*)l9, 0x10);
                                At<u64>((void*)l9, 0x1C) = v16;
                                At<u64>((void*)l9, 0x24) = v17;
                                u32 v19 = At<u32>((void*)l9, 0x18);
                                At<u64>((void*)l9, 0x2C) = v18;
                                At<u32>((void*)l9, 0x34) = v19;
                                if (l9 > (u64)self) {
                                    l7 = 0.0f;
                                    l8 = r5;
                                    l9 = (u64)((u64)l9 - 0x1C);
                                    continue;
                                }
                                m16 = (u8*)l9;
                                m13 = r5;
                                break;
                            }
                            m16 = (u8*)l9 + 0x1C;
                            m13 = r5;
                            break;
                        }
                        m19 = (u64)m16;
                        m17 = m13;
                    }
                    u64 v20 = At<u64>(frame, 0x20);
                    u64 v21 = At<u64>(frame, 0x28);
                    u64 v22 = At<u64>(frame, 0x30);
                    u32 v23 = At<u32>(frame, 0x38);
                    At<u64>((void*)m19, 0) = v20;
                    At<u32>((void*)m19, 0x18) = v23;
                    At<u64>((void*)m19, 0x8) = v21;
                    At<u64>((void*)m19, 0x10) = v22;
                    if ((u64)((u64)l6 + 0x1C) < (u64)a1) {
                        l4 = m17;
                        l5 = l6;
                        l6 = (u64)((u64)l6 + 0x1C);
                        continue;
                    }
                    m20 = m17;
                    break;
                }
                m26 = m20;
            }
            m28 = m26;
        }
        m31 = m28;
    }
    return m31;
}
