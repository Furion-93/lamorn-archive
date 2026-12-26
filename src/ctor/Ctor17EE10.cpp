// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710017EE10(u64, void*, u64) __asm__("Fn_710017EE10");

struct Obj17EE10;

u64 Fn_710017EE10(Obj17EE10* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710017EE10");

// 0x710017EE10
u64 Fn_710017EE10(Obj17EE10* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m20;
    if ((s64)t0 < (s64)0x18ull) {
        m20 = (u64)self;
    } else {
        u64 m17;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0xFBull) {
                if ((u64)((u8*)l1 + 0xC) >= (u64)a1) {
                    m17 = l1;
                    break;
                }
                f32 l3 = l0;
                u64 l4 = (u64)(u8*)l1 + 0xC;
                u64 l5 = l1;
                for (;;) {
                    f32 v0 = At<f32>((void*)l5, 0xC);
                    u64 v1 = At<u64>((void*)l5, 0x10);
                    u64 m3;
                    if (l4 <= l1) {
                        m3 = l4;
                    } else {
                        u64 m1;
                        u64 l6 = l4;
                        for (;;) {
                            if (!(v0 > At<f32>((void*)l6, -0xC))) {
                                m1 = l6;
                                break;
                            }
                            At<u64>((void*)l6, 0) = At<u64>((void*)l6, -0xC);
                            u32 v4 = At<u32>((void*)l6, -4);
                            At<u32>((void*)l6, 0x8) = v4;
                            if ((u64)((u8*)l6 - 0xC) > l1) {
                                l6 = (u64)(u8*)l6 - 0xC;
                                continue;
                            }
                            m1 = (u64)(u8*)l6 - 0xC;
                            break;
                        }
                        m3 = m1;
                    }
                    At<f32>((void*)m3, 0) = v0;
                    At<u64>((void*)m3, 0x4) = v1;
                    if ((u64)((u8*)l4 + 0xC) < (u64)a1) {
                        u64 nl5 = l4;
                        l3 = v0;
                        l4 = (u64)(u8*)l4 + 0xC;
                        l5 = nl5;
                        continue;
                    }
                    break;
                }
                m17 = l1;
                break;
            }
            u64 t1 = (u64)(((unsigned __int128)(u64)l2 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
            f32 v5 = At<f32>((void*)l1, 0);
            u64 t3 = l1 + (t1 >> 4) * 0xCull;
            f32 v6 = At<f32>((void*)t3, 0);
            f32 m6;
            if (!(v6 > v5)) {
                m6 = v6;
            } else {
                u64 v7 = At<u64>((void*)l1, 0);
                At<u64>(frame, 0) = v7;
                u32 v8 = At<u32>((void*)l1, 0x8);
                At<u32>(frame, 0x8) = v8;
                u32 v9 = At<u32>((void*)t3, 0x8);
                At<u64>((void*)l1, 0) = At<u64>((void*)t3, 0);
                At<u32>((void*)l1, 0x8) = v9;
                At<u64>((void*)t3, 0) = v7;
                At<u32>((void*)t3, 0x8) = v8;
                m6 = At<f32>((void*)t3, 0);
            }
            f32 v12 = At<f32>(a1, -0xC);
            f32 m9;
            if (!(v12 > m6)) {
                m9 = m6;
            } else {
                u64 v13 = At<u64>((void*)t3, 0);
                u64 v15 = At<u64>(a1, -8);
                At<u32>(a1, -4) = At<u32>((void*)t3, 0x8);
                At<u64>(a1, -0xC) = v13;
                f32 v16 = At<f32>((void*)l1, 0);
                u64 m7;
                if (!(v12 > v16)) {
                    m7 = t3;
                } else {
                    u64 v17 = At<u64>((void*)l1, 0);
                    u32 v18 = At<u32>((void*)l1, 0x8);
                    At<u64>((void*)t3, 0) = v17;
                    At<u32>((void*)t3, 0x8) = v18;
                    m7 = l1;
                }
                At<f32>((void*)m7, 0) = v12;
                At<u64>((void*)m7, 0x4) = v15;
                m9 = At<f32>((void*)t3, 0);
            }
            void* m13;
            void* m14;
            u64 l7 = l1;
            u64 l8 = (u64)(u8*)a1 - 0x18;
            for (;;) {
                u64 t4 = (u64)((u64)a1 - l7);
                u64 l9 = l7;
                u64 l10 = t4;
                for (;;) {
                    f32 v20 = At<f32>((void*)l9, 0xC);
                    if (v20 > m9) {
                        l9 = (u64)(u8*)l9 + 0xC;
                        l10 = (u64)(u8*)l10 - 0xC;
                        continue;
                    }
                    break;
                }
                u64 l11 = (u64)(u8*)l8 + 0xC;
                for (;;) {
                    f32 v21 = At<f32>((void*)l11, -0xC);
                    if (m9 > v21) {
                        l11 = (u64)(u8*)l11 - 0xC;
                        continue;
                    }
                    break;
                }
                if ((u64)((u8*)l9 + 0xC) >= (u64)((u8*)l11 - 0xC)) {
                    m13 = (u8*)l9 + 0xC;
                    m14 = (u8*)l10 - 0xC;
                    break;
                }
                u64 v22 = At<u64>((void*)l9, 0xC);
                At<u64>(frame, 0) = v22;
                u32 v23 = At<u32>((void*)l9, 0x14);
                At<u32>(frame, 0x8) = v23;
                u32 v24 = At<u32>((void*)l11, -4);
                u64 v25 = At<u64>((void*)l11, -0xC);
                At<u64>((void*)l9, 0xC) = v25;
                At<u32>((void*)l9, 0x14) = v24;
                At<u32>((void*)l11, -4) = v23;
                At<u64>((void*)l11, -0xC) = v22;
                l7 = (u64)(u8*)l9 + 0xC;
                l8 = (u64)(u8*)l11 - 0x18;
            }
            f32 r0 = Fn_710017EE10(l1, m13, a2);
            if ((s64)(u64)m14 > (s64)0x17ull) {
                l0 = r0;
                l1 = (u64)m13;
                l2 = (u64)m14;
                continue;
            }
            m17 = (u64)m13;
            break;
        }
        m20 = m17;
    }
    return m20;
}
