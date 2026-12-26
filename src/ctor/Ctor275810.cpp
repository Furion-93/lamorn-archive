// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100275810(u64, void*) __asm__("Fn_7100275810");
void Sort3Rec2759C0(u64, u64, void*) __asm__("_Z14Sort3Rec2759C0P13SortRec2759C0S0_S0_");

struct Obj275810;

u64 Fn_7100275810(Obj275810* self, u64 a1, f32 f0) __asm__("Fn_7100275810");

// 0x7100275810
u64 Fn_7100275810(Obj275810* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m20;
    if ((s64)t0 >= (s64)0x38ull) {
        u64 m16;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0x24Bull) {
                At<u64>(frame, 0x38) = l2;
                u64 t1 = l3 >> 2;
                u64 t2 = (u64)(((unsigned __int128)(u64)t1 * (unsigned __int128)(u64)0x4924924924924925ull) >> 64);
                u64 t4 = l1 + (t2 >> 2) * 0x1Cull;
                Sort3Rec2759C0(l1, t4, (u8*)l2 - 0x1C);
                f32 v0 = At<f32>((void*)t4, 0);
                void* m3;
                u64 l4 = l1;
                u64 l5 = (u64)(u8*)l2 - 0x38;
                for (;;) {
                    u64 l6 = l4;
                    u64 l7 = l4;
                    for (;;) {
                        f32 v1 = At<f32>((void*)l7, 0x1C);
                        if (v1 < v0) {
                            l6 = (u64)(u8*)l6 + 0x1C;
                            l7 = (u64)(u8*)l7 + 0x1C;
                            continue;
                        }
                        break;
                    }
                    u64 l8 = (u64)(u8*)l5 + 0x1C;
                    for (;;) {
                        f32 v2 = At<f32>((void*)l8, -0x1C);
                        if (v0 < v2) {
                            l8 = (u64)(u8*)l8 - 0x1C;
                            continue;
                        }
                        break;
                    }
                    if ((u64)((u8*)l7 + 0x1C) >= (u64)((u8*)l8 - 0x1C)) {
                        m3 = (u8*)l6 + 0x1C;
                        break;
                    }
                    u64 v3 = At<u64>((void*)l7, 0x1C);
                    u64 v4 = At<u64>((void*)l7, 0x24);
                    u64 v5 = At<u64>((void*)l7, 0x2C);
                    At<u64>(frame, 0) = v3;
                    At<u64>(frame, 0x8) = v4;
                    u32 v6 = At<u32>((void*)l7, 0x34);
                    At<u64>(frame, 0x10) = v5;
                    At<u32>(frame, 0x18) = v6;
                    u32 v7 = At<u32>((void*)l8, -4);
                    u64 v8 = At<u64>((void*)l8, -0x14);
                    u64 v9 = At<u64>((void*)l8, -0xC);
                    u64 v10 = At<u64>((void*)l8, -0x1C);
                    At<u64>((void*)l7, 0x1C) = v10;
                    At<u64>((void*)l7, 0x24) = v8;
                    At<u64>((void*)l7, 0x2C) = v9;
                    At<u32>((void*)l7, 0x34) = v7;
                    At<u32>((void*)l8, -4) = v6;
                    At<u64>((void*)l8, -0x14) = v4;
                    At<u64>((void*)l8, -0xC) = v5;
                    At<u64>((void*)l8, -0x1C) = v3;
                    l4 = (u64)(u8*)l7 + 0x1C;
                    l5 = (u64)(u8*)l8 - 0x38;
                }
                f32 r1 = Fn_7100275810(l1, m3);
                u64 v11 = At<u64>(frame, 0x38);
                u64 t5 = (u64)(v11 - (u64)m3);
                if ((s64)t5 <= (s64)0x37ull) {
                    m16 = (u64)m3;
                    break;
                }
                l0 = r1;
                l1 = (u64)m3;
                l2 = v11;
                l3 = t5;
                continue;
            }
            if ((u64)((u8*)l1 + 0x1C) >= l2) {
                m16 = l1;
                break;
            }
            f32 l9 = l0;
            u64 l10 = l1;
            u64 l11 = (u64)(u8*)l1 + 0x1C;
            for (;;) {
                f32 v12 = At<f32>((void*)l11, 0);
                u64 v13 = At<u64>((void*)l10, 0x30);
                At<u64>(frame, 0x10) = v13;
                u64 v14 = At<u64>((void*)l10, 0x20);
                u64 v15 = At<u64>((void*)l10, 0x28);
                At<u64>(frame, 0) = v14;
                At<u64>(frame, 0x8) = v15;
                u64 m10;
                if (l11 <= l1) {
                    m10 = l11;
                } else {
                    u64 m8;
                    u64 l12 = l11;
                    for (;;) {
                        if (v12 < At<f32>((void*)l12, -0x1C)) {
                            u64 v17 = At<u64>((void*)l12, -0x1C);
                            u64 v18 = At<u64>((void*)l12, -0x14);
                            At<u64>((void*)l12, 0) = v17;
                            At<u64>((void*)l12, 0x8) = v18;
                            u32 v20 = At<u32>((void*)l12, -4);
                            At<u64>((void*)l12, 0x10) = At<u64>((void*)l12, -0xC);
                            At<u32>((void*)l12, 0x18) = v20;
                            if ((u64)((u8*)l12 - 0x1C) > l1) {
                                l12 = (u64)(u8*)l12 - 0x1C;
                                continue;
                            }
                            m8 = (u64)(u8*)l12 - 0x1C;
                            break;
                        }
                        m8 = l12;
                        break;
                    }
                    m10 = m8;
                }
                At<f32>((void*)m10, 0) = v12;
                u64 v21 = At<u64>(frame, 0);
                u64 v22 = At<u64>(frame, 0x8);
                At<u64>((void*)m10, 0x14) = At<u64>(frame, 0x10);
                At<u64>((void*)m10, 0xC) = v22;
                At<u64>((void*)m10, 0x4) = v21;
                if ((u64)((u8*)l11 + 0x1C) < l2) {
                    l9 = v12;
                    l10 = l11;
                    l11 = (u64)(u8*)l11 + 0x1C;
                    continue;
                }
                break;
            }
            m16 = l1;
            break;
        }
        m20 = m16;
    } else {
        m20 = (u64)self;
    }
    return m20;
}
