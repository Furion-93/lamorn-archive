// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init829898(void*, u64) __asm__("_Z10Init829898P9Obj829898m");

struct Obj8297F0 {
    u8 mData[1];
};

u64 Init8297F0(Obj8297F0* self, u64 a1, u8* a2, f32 f0);

// 0x71008297F0
u64 Init8297F0(Obj8297F0* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = At<u64>(a2, 0x10);
    u64 v3 = At<u64>(a2, 0x18);
    At<u64>(frame, 0x10) = v2;
    At<u64>(frame, 0x18) = v3;
    u64 m2;
    if ((u64)(u64)self == (u64)a1) {
        m2 = a1;
    } else {
        u64 m1;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u32 v4 = At<u32>((void*)l2, 0x0);
            u64 r0 = Fn_Init829898((frame + 0x0), (u64)v4);
            if ((((u32)r0 >> 0) & 1) != 0) {
                if ((u8*)l2 == (u8*)a1) {
                    m1 = l2;
                    break;
                } else {
                    u64 l3 = l2;
                    u8* l4 = (u8*)l2 + 0x4;
                    for (;;) {
                        if (l4 == (u8*)a1) {
                            break;
                        } else {
                            u32 v5 = At<u32>(l4, 0x0);
                            u64 r1 = Fn_Init829898(a2, (u64)v5);
                            u64 m0;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                u32 v6 = At<u32>(l4, 0x0);
                                At<u32>((void*)l3, 0x0) = v6;
                                m0 = (u64)((u64)l3 + 0x4);
                            } else {
                                m0 = l3;
                            }
                            u64 nl3 = m0;
                            u64 nl4 = (u64)(l4 + 0x4);
                            l3 = nl3;
                            l4 = (u8*)(nl4);
                            continue;
                        }
                    }
                    m1 = l3;
                    break;
                }
            } else {
                if ((u64)((u64)l2 + 0x4) != (u64)a1) {
                    u64 nl1 = r0;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m1 = a1;
                    break;
                }
            }
        }
        m2 = m1;
    }
    return m2;
}
