// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710029FC90(u64, void*) __asm__("Fn_710029FC90");

struct Obj29FC90;

u64 Init29FC90(Obj29FC90* self, u8* a1, f32 f0);

// 0x710029FC90
u64 Init29FC90(Obj29FC90* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m25;
    if ((s64)t0 < (s64)0x20ull) {
        m25 = (u64)self;
    } else {
        u64 m22;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0x14Full) {
                if ((u64)((u8*)l1 + 0x10) >= (u64)a1) {
                    m22 = l1;
                    break;
                }
                u64 l3 = l1;
                u64 l4 = (u64)(u8*)l1 + 0x10;
                for (;;) {
                    u64 v0 = At<u64>((void*)l3, 0x14);
                    At<u64>(frame, 0x10) = v0;
                    u32 v1 = At<u32>((void*)l3, 0x1C);
                    u32 v2 = At<u32>((void*)l4, 0);
                    At<u32>(frame, 0x18) = v1;
                    u64 m5;
                    if (l4 <= l1) {
                        m5 = l4;
                    } else {
                        u64 m2;
                        u64 l5 = l4;
                        for (;;) {
                            if (v2 >= At<u32>((void*)l5, -0x10)) {
                                m2 = l5;
                                break;
                            }
                            u64 v4 = At<u64>((void*)l5, -0x10);
                            u64 v5 = At<u64>((void*)l5, -8);
                            At<u64>((void*)l5, 0) = v4;
                            At<u64>((void*)l5, 0x8) = v5;
                            if ((u64)((u8*)l5 - 0x10) > l1) {
                                l5 = (u64)(u8*)l5 - 0x10;
                                continue;
                            }
                            m2 = (u64)(u8*)l5 - 0x10;
                            break;
                        }
                        m5 = m2;
                    }
                    At<u32>((void*)m5, 0) = v2;
                    u64 v6 = At<u64>(frame, 0x10);
                    At<u32>((void*)m5, 0xC) = At<u32>(frame, 0x18);
                    At<u64>((void*)m5, 0x4) = v6;
                    if ((u64)((u8*)l4 + 0x10) < (u64)a1) {
                        l3 = l4;
                        l4 = (u64)(u8*)l4 + 0x10;
                        continue;
                    }
                    break;
                }
                m22 = l1;
                break;
            }
            u32 v8 = At<u32>((void*)l1, 0);
            u64 t2 = (u64)(l1 + ((l2 >> 5) << 4));
            u32 v9 = At<u32>((void*)t2, 0);
            u64 m10;
            if (v9 >= v8) {
                m10 = (u64)v9;
            } else {
                u64 v10 = At<u64>((void*)l1, 0);
                u64 v11 = At<u64>((void*)l1, 0x8);
                u64 v12 = At<u64>((void*)t2, 0);
                u64 v13 = At<u64>((void*)t2, 0x8);
                At<u64>((void*)l1, 0) = v12;
                At<u64>((void*)l1, 0x8) = v13;
                At<u64>((void*)t2, 0) = v10;
                At<u64>((void*)t2, 0x8) = v11;
                m10 = v10 & 0xFFFFFFFFull;
            }
            u32 v14 = At<u32>(a1, -0x10);
            u64 m14;
            if (v14 >= (u32)m10) {
                m14 = m10;
            } else {
                At<u64>(frame, 0x10) = At<u64>(a1, -0xC);
                u32 v16 = At<u32>(a1, -4);
                At<u32>(frame, 0x18) = v16;
                u64 v17 = At<u64>((void*)t2, 0);
                u64 v18 = At<u64>((void*)t2, 0x8);
                At<u64>(a1, -0x10) = v17;
                At<u64>(a1, -8) = v18;
                u32 v19 = At<u32>((void*)l1, 0);
                u64 m12;
                if (v14 >= v19) {
                    m12 = t2;
                } else {
                    u64 v20 = At<u64>((void*)l1, 0);
                    u64 v21 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)t2, 0) = v20;
                    At<u64>((void*)t2, 0x8) = v21;
                    m12 = l1;
                }
                At<u32>((void*)m12, 0) = v14;
                At<u64>((void*)m12, 0x4) = At<u64>(frame, 0x10);
                At<u32>((void*)m12, 0xC) = At<u32>(frame, 0x18);
                u32 v24 = At<u32>((void*)t2, 0);
                m14 = (u64)v24;
            }
            void* m19;
            u64 l6 = (u64)(u8*)a1 - 0x20;
            u64 l7 = l1;
            for (;;) {
                u64 l8 = l7;
                u64 l9 = l7;
                for (;;) {
                    u32 v25 = At<u32>((void*)l9, 0x10);
                    if (v25 < (u32)m14) {
                        l8 = (u64)(u8*)l8 + 0x10;
                        l9 = (u64)(u8*)l9 + 0x10;
                        continue;
                    }
                    break;
                }
                u64 l10 = (u64)(u8*)l6 + 0x10;
                for (;;) {
                    if ((u32)m14 < At<u32>((void*)l10, -0x10)) {
                        l10 = (u64)(u8*)l10 - 0x10;
                        continue;
                    }
                    break;
                }
                if ((u64)((u8*)l9 + 0x10) >= (u64)((u8*)l10 - 0x10)) {
                    m19 = (u8*)l8 + 0x10;
                    break;
                }
                u64 v27 = At<u64>((void*)l9, 0x10);
                u64 v28 = At<u64>((void*)l9, 0x18);
                At<u64>(frame, 0x10) = v27;
                At<u64>(frame, 0x18) = v28;
                u64 v29 = At<u64>((void*)l10, -0x10);
                u64 v30 = At<u64>((void*)l10, -8);
                At<u64>((void*)l9, 0x10) = v29;
                At<u64>((void*)l9, 0x18) = v30;
                At<u64>((void*)l10, -0x10) = v27;
                At<u64>((void*)l10, -8) = v28;
                l6 = (u64)(u8*)l10 - 0x20;
                l7 = (u64)(u8*)l9 + 0x10;
            }
            f32 r0 = Fn_710029FC90(l1, m19);
            u64 t4 = (u64)((u64)a1 - (u64)m19);
            if ((s64)t4 > (s64)0x1Full) {
                l0 = r0;
                l1 = (u64)m19;
                l2 = t4;
                continue;
            }
            m22 = (u64)m19;
            break;
        }
        m25 = m22;
    }
    return m25;
}
