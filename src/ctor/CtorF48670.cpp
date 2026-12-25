// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjF48670 {
    u8 mData[1];
};

u64 InitF48670(ObjF48670* self, u64 a1, f32 f0);

// 0x7100F48670
u64 InitF48670(ObjF48670* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 m59;
    if ((u8*)self == (u8*)a1) {
        m59 = (u64)(u64)self;
    } else {
        u64 m37;
        if ((u8*)((u8*)self + 0x38) == (u8*)a1) {
            m37 = (u64)(u64)self;
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)(u8*)self + 0x38;
            for (;;) {
                f32 v0 = At<f32>((void*)l1, 0x54);
                f32 v1 = At<f32>((void*)l1, 0x1C);
                u32 v2 = At<u32>((void*)l1, 0x6C);
                u32 v3 = At<u32>((void*)l1, 0x34);
                u32 t0 = (u32)((v0 < v1) ? 1 : 0);
                u32 t1 = (u32)((v2 < v3) ? 1 : 0);
                u32 t2 = (u32)((v2 == v3) ? t0 : t1);
                f32 m8;
                if (t2 != 0x1u) {
                    m8 = v1;
                } else {
                    u64 v4 = At<u64>((void*)l2, 0x0);
                    u64 v5 = At<u64>((void*)l2, 0x8);
                    At<u64>(frame, 0x20) = v4;
                    At<u64>(frame, 0x28) = v5;
                    u64 v6 = At<u64>((void*)l2, 0x10);
                    u32 v7 = At<u32>((void*)l2, 0x18);
                    At<u64>(frame, 0x30) = v6;
                    At<u32>(frame, 0x38) = v7;
                    u64 v8 = At<u64>((void*)l1, 0x58);
                    u64 v9 = At<u64>((void*)l1, 0x60);
                    At<u64>(frame, 0x8) = v8;
                    At<u64>(frame, 0x10) = v9;
                    u32 v10 = At<u32>((void*)l1, 0x68);
                    At<u32>(frame, 0x18) = v10;
                    f32 m0;
                    f32 l3 = v1;
                    u64 l4 = l1;
                    u64 l5 = l2;
                    for (;;) {
                        u64 r0 = Fn_memcpy(l5, (u8*)l5 - 0x38, 0x38);
                        f32 v11 = At<f32>((void*)l5, -0x54);
                        u32 v12 = At<u32>((void*)l5, -0x3C);
                        u32 t3 = (u32)((v0 < v11) ? 1 : 0);
                        u32 t4 = (u32)((v2 < v12) ? 1 : 0);
                        u32 t5 = (u32)((v2 == v12) ? t3 : t4);
                        if (((t5 >> 0) & 1) != 0) {
                            f32 nl3 = v11;
                            u64 nl4 = r0;
                            u64 nl5 = (u64)(u64)(u8*)l5 - 0x38;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m0 = v11;
                            break;
                        }
                    }
                    u64 v13 = At<u64>(frame, 0x20);
                    u64 v14 = At<u64>(frame, 0x28);
                    At<f32>((void*)l5, -0x1C) = v0;
                    At<u64>((void*)l5, -0x38) = v13;
                    At<u64>((void*)l5, -0x30) = v14;
                    u64 v15 = At<u64>(frame, 0x30);
                    At<u64>((void*)l5, -0x28) = v15;
                    u32 v16 = At<u32>(frame, 0x38);
                    At<u32>((void*)l5, -0x20) = v16;
                    u64 v17 = At<u64>(frame, 0x8);
                    u64 v18 = At<u64>(frame, 0x10);
                    At<u64>((void*)l5, -0x18) = v17;
                    At<u64>((void*)l5, -0x10) = v18;
                    u32 v19 = At<u32>(frame, 0x18);
                    At<u32>((void*)l5, -0x8) = v19;
                    At<u32>((void*)l5, -0x4) = v2;
                    m8 = m0;
                }
                if ((u8*)((u8*)l2 + 0x38) != (u8*)a1) {
                    f32 nl0 = m8;
                    u64 nl1 = l2;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x38;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            m37 = l2;
        }
        m59 = m37;
    }
    return m59;
}
