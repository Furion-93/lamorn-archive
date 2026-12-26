// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71007D5FD0(u64, void*) __asm__("Fn_71007D5FD0");
void Init7D6120(u64, u64, void*) __asm__("_Z10Init7D6120P9Obj7D6120PhS1_");

struct Obj7D5FD0;

u64 Init7D5FD0(Obj7D5FD0* self, u64 a1, f32 f0);

// 0x71007D5FD0
u64 Init7D5FD0(Obj7D5FD0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m20;
    if ((s64)t0 >= (s64)0x20ull) {
        u64 m16;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0x14Full) {
                At<u64>(frame, 0x28) = l2;
                u64 t2 = (u64)(l1 + ((l3 >> 5) << 4));
                Init7D6120(l1, t2, (u8*)l2 - 0x10);
                u32 v0 = At<u32>((void*)t2, 0);
                void* m4;
                u64 l4 = (u64)(u8*)l2 - 0x20;
                u64 l5 = l1;
                for (;;) {
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        u32 v1 = At<u32>((void*)l7, 0x10);
                        if (v1 > v0) {
                            l6 = (u64)(u8*)l6 + 0x10;
                            l7 = (u64)(u8*)l7 + 0x10;
                            continue;
                        }
                        break;
                    }
                    u64 l8 = (u64)(u8*)l4 + 0x10;
                    for (;;) {
                        if (v0 > At<u32>((void*)l8, -0x10)) {
                            l8 = (u64)(u8*)l8 - 0x10;
                            continue;
                        }
                        break;
                    }
                    if ((u64)((u8*)l7 + 0x10) >= (u64)((u8*)l8 - 0x10)) {
                        m4 = (u8*)l6 + 0x10;
                        break;
                    }
                    u64 v3 = At<u64>((void*)l7, 0x10);
                    u64 v4 = At<u64>((void*)l7, 0x18);
                    At<u64>(frame, 0) = v3;
                    At<u64>(frame, 0x8) = v4;
                    u64 v5 = At<u64>((void*)l8, -0x10);
                    u64 v6 = At<u64>((void*)l8, -8);
                    At<u64>((void*)l7, 0x10) = v5;
                    At<u64>((void*)l7, 0x18) = v6;
                    At<u64>((void*)l8, -0x10) = v3;
                    At<u64>((void*)l8, -8) = v4;
                    l4 = (u64)(u8*)l8 - 0x20;
                    l5 = (u64)(u8*)l7 + 0x10;
                }
                f32 r1 = Fn_71007D5FD0(l1, m4);
                u64 v7 = At<u64>(frame, 0x28);
                u64 t3 = (u64)(v7 - (u64)m4);
                if ((s64)t3 > (s64)0x1Full) {
                    l0 = r1;
                    l1 = (u64)m4;
                    l2 = v7;
                    l3 = t3;
                    continue;
                }
                m16 = (u64)m4;
                break;
            }
            if ((u64)((u8*)l1 + 0x10) >= l2) {
                m16 = l1;
                break;
            }
            u64 l9 = l1;
            u64 l10 = (u64)(u8*)l1 + 0x10;
            for (;;) {
                At<u64>(frame, 0) = At<u64>((void*)l9, 0x14);
                u32 v9 = At<u32>((void*)l9, 0x1C);
                u32 v10 = At<u32>((void*)l10, 0);
                At<u32>(frame, 0x8) = v9;
                u64 m11;
                if (l10 <= l1) {
                    m11 = l10;
                } else {
                    u64 m8;
                    u64 l11 = l10;
                    for (;;) {
                        if (v10 > At<u32>((void*)l11, -0x10)) {
                            u64 v13 = At<u64>((void*)l11, -8);
                            At<u64>((void*)l11, 0) = At<u64>((void*)l11, -0x10);
                            At<u64>((void*)l11, 0x8) = v13;
                            if ((u64)((u8*)l11 - 0x10) > l1) {
                                l11 = (u64)(u8*)l11 - 0x10;
                                continue;
                            }
                            m8 = (u64)(u8*)l11 - 0x10;
                            break;
                        }
                        m8 = l11;
                        break;
                    }
                    m11 = m8;
                }
                At<u32>((void*)m11, 0) = v10;
                u64 v14 = At<u64>(frame, 0);
                At<u32>((void*)m11, 0xC) = At<u32>(frame, 0x8);
                At<u64>((void*)m11, 0x4) = v14;
                if ((u64)((u8*)l10 + 0x10) < l2) {
                    l9 = l10;
                    l10 = (u64)(u8*)l10 + 0x10;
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
