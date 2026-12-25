// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_DelegateEquals(u64, u64) __asm__("_Z14DelegateEqualsPK9Delegate3S1_");

struct ObjF7AA30 {
    u8 mData[1];
};

u64 Fn_7100F7AA30(ObjF7AA30* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100F7AA30");

// 0x7100F7AA30
u64 Fn_7100F7AA30(ObjF7AA30* self, u64 a1, u64 a2, f32 f0) {
    u64 m7;
    if ((u64)(u64)self == (u64)a1) {
        m7 = a1;
    } else {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 r0 = Fn_DelegateEquals(l2, a2);
            if ((((u32)r0 >> 0) & 1) != 0) {
                if (l2 == (u64)a1) {
                    m4 = l2;
                    break;
                } else {
                    if ((u8*)a1 == (u8*)((u64)l2 + 0x20)) {
                        m4 = l2;
                        break;
                    } else {
                        u64 m1;
                        u64 l3 = l2;
                        u64 l4 = (u64)((u64)l2 + 0x20);
                        for (;;) {
                            u64 r1 = Fn_DelegateEquals(l4, a2);
                            u64 m0;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                if (!((u8*)l3 == (u8*)l4)) {
                                    u64 v0 = At<u64>((void*)l4, 0x0);
                                    At<u64>((void*)l3, 0x0) = v0;
                                    u64 v1 = At<u64>((void*)l4, 0x8);
                                    u64 v2 = At<u64>((void*)l4, 0x10);
                                    At<u64>((void*)l3, 0x8) = v1;
                                    At<u64>((void*)l3, 0x10) = v2;
                                    u64 v3 = At<u64>((void*)l4, 0x18);
                                    At<u64>((void*)l3, 0x18) = v3;
                                    if (!(v3 == 0)) {
                                        At<u64>((void*)l3, 0x0) = l3;
                                    }
                                }
                                m0 = (u64)((u64)l3 + 0x20);
                            } else {
                                m0 = l3;
                            }
                            if ((u64)((u64)l4 + 0x20) != (u64)a1) {
                                u64 nl3 = m0;
                                u64 nl4 = (u64)((u64)l4 + 0x20);
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m1 = m0;
                                break;
                            }
                        }
                        m4 = m1;
                        break;
                    }
                }
            } else {
                if ((u64)((u64)l2 + 0x20) != (u64)a1) {
                    u64 nl1 = r0;
                    u64 nl2 = (u64)((u64)l2 + 0x20);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m4 = a1;
                    break;
                }
            }
        }
        m7 = m4;
    }
    return m7;
}
