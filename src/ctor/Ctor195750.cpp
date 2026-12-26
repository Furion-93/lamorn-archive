// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100195750(u64, void*) __asm__("Fn_7100195750");

struct Obj195750;

u64 Init195750(Obj195750* self, u64 a1, f32 f0);

// 0x7100195750
u64 Init195750(Obj195750* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m18;
    if ((s64)t0 >= (s64)8) {
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0x53ull) {
                u32 v0 = At<u32>((void*)l1, 0);
                At<u64>(frame, 0x18) = l2;
                u64 t2 = (u64)(l1 + ((l3 >> 3) << 2));
                u32 v1 = At<u32>((void*)t2, 0);
                u32 m0;
                if (v1 >= v0) {
                    m0 = v1;
                } else {
                    At<u32>((void*)l1, 0) = v1;
                    At<u32>((void*)t2, 0) = v0;
                    m0 = v0;
                }
                u32 v3 = At<u32>(At<u8*>(frame, 0x18), -4);
                u32 m2;
                if (v3 >= m0) {
                    m2 = m0;
                } else {
                    At<u32>(At<u8*>(frame, 0x18), -4) = m0;
                    u32 v5 = At<u32>((void*)l1, 0);
                    u64 m1;
                    if (v3 >= v5) {
                        m1 = t2;
                    } else {
                        At<u32>((void*)t2, 0) = v5;
                        m1 = l1;
                    }
                    At<u32>((void*)m1, 0) = v3;
                    m2 = At<u32>((void*)t2, 0);
                }
                u8* v7 = At<u8*>(frame, 0x18);
                void* m8;
                u64 l4 = (u64)v7 - 8;
                u64 l5 = l1;
                for (;;) {
                    u32 m3;
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l7, 0x4);
                        if (v8 < m2) {
                            u64 nl6 = (u64)(u8*)l6 + 0x4;
                            u64 nl7 = (u64)(u8*)l7 + 0x4;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        }
                        m3 = v8;
                        break;
                    }
                    u32 m4;
                    u64 l8 = (u64)(u8*)l4 + 0x4;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l8, -4);
                        if (m2 < v9) {
                            l8 = (u64)(u8*)l8 - 4;
                            continue;
                        }
                        m4 = v9;
                        break;
                    }
                    if ((u64)((u8*)l7 + 0x4) >= (u64)((u8*)l8 - 4)) {
                        m8 = (u8*)l6 + 0x4;
                        break;
                    }
                    At<u32>((void*)l7, 0x4) = m4;
                    At<u32>((void*)l8, -4) = m3;
                    u64 nl4 = (u64)(u8*)l8 - 8;
                    u64 nl5 = (u64)(u8*)l7 + 0x4;
                    l4 = nl4;
                    l5 = nl5;
                }
                f32 r0 = Fn_7100195750(l1, m8);
                u64 v10 = At<u64>(frame, 0x18);
                u64 t3 = (u64)(v10 - (u64)m8);
                if ((s64)t3 > (s64)7) {
                    l0 = r0;
                    l1 = (u64)m8;
                    l2 = v10;
                    l3 = t3;
                    continue;
                }
                m14 = (u64)m8;
                break;
            }
            u64 l9 = (u64)(u8*)l1 + 0x4;
            for (;;) {
                if (l9 >= l2) {
                    break;
                }
                u32 v11 = At<u32>((void*)l9, 0);
                u64 m12;
                if (l9 <= l1) {
                    m12 = l9;
                } else {
                    u64 m10;
                    u64 l10 = l9;
                    for (;;) {
                        u32 v12 = At<u32>((void*)l10, -4);
                        if (v11 >= v12) {
                            m10 = l10;
                            break;
                        }
                        At<u32>((void*)l10, 0) = v12;
                        if ((u64)((u8*)l10 - 4) > l1) {
                            l10 = (u64)(u8*)l10 - 4;
                            continue;
                        }
                        m10 = (u64)(u8*)l10 - 4;
                        break;
                    }
                    m12 = m10;
                }
                At<u32>((void*)m12, 0) = v11;
                l9 = (u64)(u8*)l9 + 0x4;
            }
            m14 = l1;
            break;
        }
        m18 = m14;
    } else {
        m18 = (u64)self;
    }
    return m18;
}
