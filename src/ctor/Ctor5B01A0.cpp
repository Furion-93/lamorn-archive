// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71005B01A0(u64, void*) __asm__("Fn_71005B01A0");
void Init5B0800(u64, u64, void*) __asm__("_Z10Init5B0800P9Obj5B0800PhS1_");

struct Obj5B01A0;

u64 Init5B01A0(Obj5B01A0* self, u64 a1, f32 f0);

// 0x71005B01A0
u64 Init5B01A0(Obj5B01A0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m20;
    if ((s64)t0 < (s64)0x30ull) {
        m20 = (u64)self;
    } else {
        u64 m16;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0x1F7ull) {
                At<u64>(frame, 0x38) = l2;
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t3 = l1 + (t1 >> 5) * 0x18ull;
                Init5B0800(l1, t3, (u8*)l2 - 0x18);
                f32 v0 = At<f32>((void*)t3, 0xC);
                void* m3;
                u64 l4 = (u64)(u8*)l2 - 0x30;
                u64 l5 = l1;
                for (;;) {
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        f32 v1 = At<f32>((void*)l7, 0x24);
                        if (v1 > v0) {
                            l6 = (u64)(u8*)l6 + 0x18;
                            l7 = (u64)(u8*)l7 + 0x18;
                            continue;
                        }
                        break;
                    }
                    u64 l8 = (u64)(u8*)l4 + 0x18;
                    for (;;) {
                        if (v0 > At<f32>((void*)l8, -0xC)) {
                            l8 = (u64)(u8*)l8 - 0x18;
                            continue;
                        }
                        break;
                    }
                    if ((u64)((u8*)l7 + 0x18) >= (u64)((u8*)l8 - 0x18)) {
                        m3 = (u8*)l6 + 0x18;
                        break;
                    }
                    u64 v3 = At<u64>((void*)l7, 0x18);
                    u64 v4 = At<u64>((void*)l7, 0x20);
                    u64 v5 = At<u64>((void*)l7, 0x28);
                    At<u64>(frame, 0x8) = v3;
                    At<u64>(frame, 0x10) = v4;
                    At<u64>(frame, 0x18) = v5;
                    u64 v6 = At<u64>((void*)l8, -0x18);
                    u64 v7 = At<u64>((void*)l8, -0x10);
                    u64 v8 = At<u64>((void*)l8, -8);
                    At<u64>((void*)l7, 0x20) = v7;
                    At<u64>((void*)l7, 0x28) = v8;
                    At<u64>((void*)l7, 0x18) = v6;
                    At<u64>((void*)l8, -0x10) = v4;
                    At<u64>((void*)l8, -8) = v5;
                    At<u64>((void*)l8, -0x18) = v3;
                    l4 = (u64)(u8*)l8 - 0x30;
                    l5 = (u64)(u8*)l7 + 0x18;
                }
                f32 r1 = Fn_71005B01A0(l1, m3);
                u64 v9 = At<u64>(frame, 0x38);
                u64 t4 = (u64)(v9 - (u64)m3);
                if ((s64)t4 > (s64)0x2Full) {
                    l0 = r1;
                    l1 = (u64)m3;
                    l2 = v9;
                    l3 = t4;
                    continue;
                }
                m16 = (u64)m3;
                break;
            }
            if ((u64)((u8*)l1 + 0x18) >= l2) {
                m16 = l1;
                break;
            }
            f32 l9 = l0;
            u64 l10 = (u64)(u8*)l1 + 0x18;
            u64 l11 = l1;
            for (;;) {
                f32 v10 = At<f32>((void*)l11, 0x24);
                u64 v11 = At<u64>((void*)l11, 0x28);
                At<u64>(frame, 0x8) = At<u64>((void*)l10, 0);
                u32 v13 = At<u32>((void*)l10, 0x8);
                At<u32>(frame, 0x10) = v13;
                u64 m9;
                if (l10 <= l1) {
                    m9 = l10;
                } else {
                    u64 m7;
                    u64 l12 = l10;
                    for (;;) {
                        if (!(v10 > At<f32>((void*)l12, -0xC))) {
                            m7 = l12;
                            break;
                        }
                        u64 v15 = At<u64>((void*)l12, -0x18);
                        u64 v16 = At<u64>((void*)l12, -0x10);
                        u64 v17 = At<u64>((void*)l12, -8);
                        At<u64>((void*)l12, 0x10) = v17;
                        At<u64>((void*)l12, 0) = v15;
                        At<u64>((void*)l12, 0x8) = v16;
                        if ((u64)((u8*)l12 - 0x18) > l1) {
                            l12 = (u64)(u8*)l12 - 0x18;
                            continue;
                        }
                        m7 = (u64)(u8*)l12 - 0x18;
                        break;
                    }
                    m9 = m7;
                }
                u64 v18 = At<u64>(frame, 0x8);
                At<f32>((void*)m9, 0xC) = v10;
                At<u64>((void*)m9, 0x10) = v11;
                u32 v19 = At<u32>(frame, 0x10);
                At<u32>((void*)m9, 0x8) = v19;
                At<u64>((void*)m9, 0) = v18;
                if ((u64)((u8*)l10 + 0x18) < l2) {
                    u64 nl11 = l10;
                    l9 = v10;
                    l10 = (u64)(u8*)l10 + 0x18;
                    l11 = nl11;
                    continue;
                }
                break;
            }
            m16 = l1;
            break;
        }
        m20 = m16;
    }
    return m20;
}
