// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj585560 {
    u8 mData[1];
};

u64 Init585560(Obj585560* self, u64 a1, f32 f0);

// 0x7100585560
u64 Init585560(Obj585560* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 m23;
    if ((u64)(u64)self == (u64)a1) {
        m23 = (u64)(u64)self;
    } else {
        u64 m20;
        if ((u64)((u64)self + 0x38) == (u64)a1) {
            m20 = (u64)(u64)self;
        } else {
            u64 m16;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            u64 l3 = (u64)(u64)self;
            u64 l4 = (u64)((u64)self + 0x38);
            for (;;) {
                f32 v0 = At<f32>((void*)l3, 0x54);
                f32 v1 = At<f32>((void*)l3, 0x1C);
                u32 v2 = At<u32>((void*)l3, 0x6C);
                u32 v3 = At<u32>((void*)l3, 0x34);
                u32 t0 = (u32)((v0 < v1) ? 1 : 0);
                u32 t1 = (u32)((v2 < v3) ? 1 : 0);
                u32 t2 = (u32)((v2 == v3) ? t0 : t1);
                u64 m10;
                if (t2 != 0x1u) {
                    m10 = l1;
                } else {
                    u64 v4 = At<u64>((void*)l4, 0x0);
                    u64 v5 = At<u64>((void*)l4, 0x8);
                    At<u64>(frame, 0x20) = v4;
                    At<u64>(frame, 0x28) = v5;
                    u64 v6 = At<u64>((void*)l4, 0x10);
                    u32 v7 = At<u32>((void*)l4, 0x18);
                    At<u64>(frame, 0x30) = v6;
                    At<u32>(frame, 0x38) = v7;
                    u64 v8 = At<u64>((void*)l3, 0x58);
                    u64 v9 = At<u64>((void*)l3, 0x60);
                    u32 v10 = At<u32>((void*)l3, 0x68);
                    At<u64>(frame, 0x8) = v8;
                    At<u64>(frame, 0x10) = v9;
                    At<u32>(frame, 0x18) = v10;
                    u64 m8;
                    u64 m4;
                    f32 l5 = v1;
                    u64 l6 = l1;
                    u64 l7 = l2;
                    for (;;) {
                        u64 t3 = (u64)((u64)(u64)self + l7);
                        u64 t4 = (u64)(t3 + 0x38ull);
                        u64 r0 = Fn_memcpy(t4, t3, 0x38);
                        if (l7 == 0) {
                            m8 = (u64)(u64)self;
                            m4 = r0;
                            break;
                        } else {
                            f32 v11 = At<f32>((void*)t3, -0x1C);
                            u32 v12 = At<u32>((void*)t3, -0x4);
                            u32 t5 = (u32)((v0 < v11) ? 1 : 0);
                            u32 t6 = (u32)((v2 < v12) ? 1 : 0);
                            u32 t7 = (u32)((v2 == v12) ? t5 : t6);
                            if (((t7 >> 0) & 1) != 0) {
                                f32 nl5 = v11;
                                u64 nl6 = r0;
                                u64 nl7 = (u64)((u64)l7 - 0x38);
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                u64 t8 = (u64)((u64)(u64)self + (u64)((u64)l7 - 0x38));
                                u64 t9 = (u64)(t8 + 0x38ull);
                                m8 = t9;
                                m4 = r0;
                                break;
                            }
                        }
                    }
                    u64 v13 = At<u64>(frame, 0x20);
                    u64 v14 = At<u64>(frame, 0x28);
                    At<f32>((void*)m8, 0x1C) = v0;
                    At<u64>((void*)m8, 0x0) = v13;
                    At<u64>((void*)m8, 0x8) = v14;
                    u64 v15 = At<u64>(frame, 0x30);
                    At<u64>((void*)m8, 0x10) = v15;
                    u32 v16 = At<u32>(frame, 0x38);
                    At<u32>((void*)m8, 0x18) = v16;
                    u64 v17 = At<u64>(frame, 0x8);
                    u64 v18 = At<u64>(frame, 0x10);
                    At<u64>((void*)m8, 0x20) = v17;
                    At<u64>((void*)m8, 0x28) = v18;
                    u32 v19 = At<u32>(frame, 0x18);
                    At<u32>((void*)m8, 0x30) = v19;
                    At<u32>((void*)m8, 0x34) = v2;
                    m10 = m4;
                }
                if ((u64)((u64)l4 + 0x38) != (u64)a1) {
                    u64 nl1 = m10;
                    u64 nl2 = (u64)((u64)l2 + 0x38);
                    u64 nl3 = l4;
                    u64 nl4 = (u64)((u64)l4 + 0x38);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m16 = m10;
                    break;
                }
            }
            m20 = m16;
        }
        m23 = m20;
    }
    return m23;
}
