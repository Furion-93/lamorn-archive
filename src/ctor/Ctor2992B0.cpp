// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71002992B0(u64, void*) __asm__("Fn_71002992B0");
void Sort3Pairs299540(u64, u64, void*) __asm__("_Z16Sort3Pairs299540P14SortPair299540S0_S0_");

struct Obj2992B0;

u64 Init2992B0(Obj2992B0* self, u64 a1, f32 f0);

// 0x71002992B0
u64 Init2992B0(Obj2992B0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m19;
    if ((s64)t0 < (s64)0x10ull) {
        m19 = (u64)self;
    } else {
        u64 m15;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0xA7ull) {
                At<u64>(frame, 0x18) = l2;
                u64 t2 = (u64)(l1 + ((l3 >> 4) << 3));
                Sort3Pairs299540(l1, t2, (u8*)l2 - 8);
                f32 v0 = At<f32>((void*)t2, 0x4);
                void* m3;
                u64 l4 = (u64)(u8*)l2 - 0x10;
                u64 l5 = l1;
                for (;;) {
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        f32 v1 = At<f32>((void*)l7, 0xC);
                        if (v1 < v0) {
                            l6 = (u64)(u8*)l6 + 0x8;
                            l7 = (u64)(u8*)l7 + 0x8;
                            continue;
                        }
                        break;
                    }
                    u64 l8 = (u64)(u8*)l4 + 0x8;
                    for (;;) {
                        if (v0 < At<f32>((void*)l8, -4)) {
                            l8 = (u64)(u8*)l8 - 8;
                            continue;
                        }
                        break;
                    }
                    if ((u64)((u8*)l7 + 0x8) >= (u64)((u8*)l8 - 8)) {
                        m3 = (u8*)l6 + 0x8;
                        break;
                    }
                    u64 v3 = At<u64>((void*)l7, 0x8);
                    At<u64>((void*)l7, 0x8) = At<u64>((void*)l8, -8);
                    At<u64>((void*)l8, -8) = v3;
                    l4 = (u64)(u8*)l8 - 0x10;
                    l5 = (u64)(u8*)l7 + 0x8;
                }
                f32 r1 = Fn_71002992B0(l1, m3);
                u64 v5 = At<u64>(frame, 0x18);
                u64 t3 = (u64)(v5 - (u64)m3);
                if ((s64)t3 > (s64)0xFull) {
                    l0 = r1;
                    l1 = (u64)m3;
                    l2 = v5;
                    l3 = t3;
                    continue;
                }
                m15 = (u64)m3;
                break;
            }
            if ((u64)((u8*)l1 + 0x8) >= l2) {
                m15 = l1;
                break;
            }
            f32 l9 = l0;
            u64 l10 = (u64)(u8*)l1 + 0x8;
            u64 l11 = l1;
            for (;;) {
                u32 v6 = At<u32>((void*)l11, 0xC);
                u32 v7 = At<u32>((void*)l10, 0);
                u64 m10;
                f32 m9;
                if (l10 <= l1) {
                    m10 = l10;
                    m9 = l9;
                } else {
                    f32 t4 = __builtin_bit_cast(f32, v6);
                    u64 m7;
                    u64 l12 = l10;
                    for (;;) {
                        if (!(At<f32>((void*)l12, -4) > t4)) {
                            m7 = l12;
                            break;
                        }
                        u64 v9 = At<u64>((void*)l12, -8);
                        At<u64>((void*)l12, 0) = v9;
                        if ((u64)((u8*)l12 - 8) > l1) {
                            l12 = (u64)(u8*)l12 - 8;
                            continue;
                        }
                        m7 = (u64)(u8*)l12 - 8;
                        break;
                    }
                    m10 = m7;
                    m9 = t4;
                }
                At<u32>((void*)m10, 0) = v7;
                At<u32>((void*)m10, 0x4) = v6;
                if ((u64)((u8*)l10 + 0x8) < l2) {
                    u64 nl11 = l10;
                    l9 = m9;
                    l10 = (u64)(u8*)l10 + 0x8;
                    l11 = nl11;
                    continue;
                }
                break;
            }
            m15 = l1;
            break;
        }
        m19 = m15;
    }
    return m19;
}
