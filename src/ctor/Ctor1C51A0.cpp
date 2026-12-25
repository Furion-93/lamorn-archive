// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_NearerToPoint_clERKjS1(u64, void*, void*) __asm__("_ZNK13NearerToPointclERKjS1_");

struct Obj1C51A0 {
    u8 mData[1];
};

u64 Init1C51A0(Obj1C51A0* self, u64 a1, u64 a2, f32 f0);

// 0x71001C51A0
u64 Init1C51A0(Obj1C51A0* self, u64 a1, u64 a2, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 m9;
    if ((u64)((u64)self + 0x4) >= (u64)a1) {
        m9 = (u64)(u64)self;
    } else {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)((u64)self + 0x4);
        for (;;) {
            u32 v0 = At<u32>((void*)l2, 0x0);
            At<u32>(locC, 0x0) = v0;
            u64 m5;
            u64 m4;
            if (l2 <= (u64)(u64)self) {
                m5 = l2;
                m4 = l1;
            } else {
                u64 m3;
                u64 m0;
                f32 l3 = l0;
                u64 l4 = l1;
                u64 l5 = l2;
                for (;;) {
                    u64 r0 = Fn_NearerToPoint_clERKjS1(a2, (locC + 0x0), (u8*)l5 - 0x4);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        m3 = l5;
                        m0 = r0;
                        break;
                    } else {
                        u32 v1 = At<u32>((void*)l5, -0x4);
                        At<u32>((void*)l5, 0x0) = v1;
                        if ((u64)((u64)l5 - 0x4) > (u64)(u64)self) {
                            u64 nl4 = r0;
                            u64 nl5 = (u64)((u64)l5 - 0x4);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m3 = (u64)((u64)l5 - 0x4);
                            m0 = r0;
                            break;
                        }
                    }
                }
                m5 = m3;
                m4 = m0;
            }
            At<u32>((void*)m5, 0x0) = v0;
            if ((u64)((u64)l2 + 0x4) < (u64)a1) {
                u64 nl1 = m4;
                u64 nl2 = (u64)((u64)l2 + 0x4);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m6 = m4;
                break;
            }
        }
        m9 = m6;
    }
    return m9;
}
