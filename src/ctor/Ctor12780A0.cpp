// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71012780A0(u64, void*) __asm__("Fn_71012780A0");

struct Obj12780A0;

u64 Init12780A0(Obj12780A0* self, u8* a1, f32 f0);

// 0x71012780A0
u64 Init12780A0(Obj12780A0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m22;
    if ((s64)t0 < (s64)0x18ull) {
        m22 = (u64)self;
    } else {
        u64 m19;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0xFBull) {
                if ((u64)((u8*)l1 + 0xC) >= (u64)a1) {
                    m19 = l1;
                    break;
                }
                f32 l3 = l0;
                u64 l4 = l1;
                u64 l5 = (u64)(u8*)l1 + 0xC;
                for (;;) {
                    f32 v0 = At<f32>((void*)l4, 0x10);
                    f32 v1 = At<f32>((void*)l4, 0x14);
                    u32 v2 = At<u32>((void*)l5, 0);
                    u64 m3;
                    if (l5 <= l1) {
                        m3 = l5;
                    } else {
                        u64 m1;
                        u64 l6 = l5;
                        for (;;) {
                            if (!(v0 < At<f32>((void*)l6, -8))) {
                                m1 = l6;
                                break;
                            }
                            u32 v5 = At<u32>((void*)l6, -4);
                            At<u64>((void*)l6, 0) = At<u64>((void*)l6, -0xC);
                            At<u32>((void*)l6, 0x8) = v5;
                            if ((u64)((u8*)l6 - 0xC) > l1) {
                                l6 = (u64)(u8*)l6 - 0xC;
                                continue;
                            }
                            m1 = (u64)(u8*)l6 - 0xC;
                            break;
                        }
                        m3 = m1;
                    }
                    At<u32>((void*)m3, 0) = v2;
                    At<f32>((void*)m3, 0x4) = v0;
                    At<f32>((void*)m3, 0x8) = v1;
                    if ((u64)((u8*)l5 + 0xC) < (u64)a1) {
                        l3 = v1;
                        l4 = l5;
                        l5 = (u64)(u8*)l5 + 0xC;
                        continue;
                    }
                    break;
                }
                m19 = l1;
                break;
            }
            u64 t1 = (u64)(((unsigned __int128)(u64)l2 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
            f32 v6 = At<f32>((void*)l1, 0x4);
            u64 t3 = l1 + (t1 >> 4) * 0xCull;
            f32 v7 = At<f32>((void*)t3, 0x4);
            f32 m7;
            if (!(v7 < v6)) {
                m7 = v7;
            } else {
                u64 v8 = At<u64>((void*)l1, 0);
                u32 v9 = At<u32>((void*)t3, 0x8);
                u64 v10 = At<u64>((void*)t3, 0);
                At<u64>((void*)l1, 0) = v10;
                u32 v11 = At<u32>((void*)l1, 0x8);
                At<u32>((void*)l1, 0x8) = v9;
                At<u64>((void*)t3, 0) = v8;
                At<u32>((void*)t3, 0x8) = v11;
                m7 = At<f32>((void*)t3, 0x4);
            }
            f32 v13 = At<f32>(a1, -8);
            f32 m10;
            if (!(v13 < m7)) {
                m10 = m7;
            } else {
                u64 v14 = At<u64>((void*)t3, 0);
                u32 v16 = At<u32>(a1, -0xC);
                f32 v17 = At<f32>(a1, -4);
                At<u32>(a1, -4) = At<u32>((void*)t3, 0x8);
                At<u64>(a1, -0xC) = v14;
                f32 v18 = At<f32>((void*)l1, 0x4);
                u64 m9;
                void* m8;
                if (!(v13 < v18)) {
                    m9 = t3;
                    m8 = (u8*)t3 + 0x4;
                } else {
                    u64 v19 = At<u64>((void*)l1, 0);
                    At<u32>((void*)t3, 0x8) = At<u32>((void*)l1, 0x8);
                    At<u64>((void*)t3, 0) = v19;
                    m9 = l1;
                    m8 = (u8*)l1 + 0x4;
                }
                At<u32>((void*)m9, 0) = v16;
                At<f32>((void*)m8, 0) = v13;
                At<f32>((void*)m9, 0x8) = v17;
                m10 = At<f32>((void*)t3, 0x4);
            }
            void* m15;
            u64 l7 = (u64)(u8*)a1 - 0x18;
            u64 l8 = l1;
            for (;;) {
                u64 l9 = l8;
                u64 l10 = l8;
                for (;;) {
                    f32 v22 = At<f32>((void*)l10, 0x10);
                    if (v22 < m10) {
                        l9 = (u64)(u8*)l9 + 0xC;
                        l10 = (u64)(u8*)l10 + 0xC;
                        continue;
                    }
                    break;
                }
                u64 l11 = (u64)(u8*)l7 + 0xC;
                for (;;) {
                    if (m10 < At<f32>((void*)l11, -8)) {
                        l11 = (u64)(u8*)l11 - 0xC;
                        continue;
                    }
                    break;
                }
                if ((u64)((u8*)l10 + 0xC) >= (u64)((u8*)l11 - 0xC)) {
                    m15 = (u8*)l9 + 0xC;
                    break;
                }
                u64 v24 = At<u64>((void*)l10, 0xC);
                At<u64>(frame, 0x10) = v24;
                u32 v25 = At<u32>((void*)l10, 0x14);
                At<u32>(frame, 0x18) = v25;
                u32 v26 = At<u32>((void*)l11, -4);
                At<u64>((void*)l10, 0xC) = At<u64>((void*)l11, -0xC);
                At<u32>((void*)l10, 0x14) = v26;
                At<u32>((void*)l11, -4) = v25;
                At<u64>((void*)l11, -0xC) = v24;
                l7 = (u64)(u8*)l11 - 0x18;
                l8 = (u64)(u8*)l10 + 0xC;
            }
            f32 r0 = Fn_71012780A0(l1, m15);
            u64 t4 = (u64)((u64)a1 - (u64)m15);
            if ((s64)t4 > (s64)0x17ull) {
                l0 = r0;
                l1 = (u64)m15;
                l2 = t4;
                continue;
            }
            m19 = (u64)m15;
            break;
        }
        m22 = m19;
    }
    return m22;
}
