// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj7ACA10 {
    u8 mData[1];
};

Pair2 Fn_71007ACA10(Obj7ACA10* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71007ACA10");

// 0x71007ACA10
Pair2 Fn_71007ACA10(Obj7ACA10* self, u8* a1, u64 a2, u64 a3) {
    u64 m60;
    u64 m61;
    if ((u64)(u64)self == (u64)a2) {
        m60 = a2;
        m61 = a3;
    } else {
        u64 m49;
        u64 m50;
        if ((u64)a1 == (u64)a3) {
            m49 = a2;
            m50 = a3;
        } else {
            u64 m31;
            u64 m32;
            if ((u64)((u64)self + 0x14) == (u64)a2) {
                m31 = (u64)(u64)self;
                m32 = (u64)(u64)a1;
            } else {
                u64 m21;
                u64 m22;
                if ((u64)((u64)a1 + 0x14) == (u64)a3) {
                    m21 = (u64)(u64)self;
                    m22 = (u64)(u64)a1;
                } else {
                    u64 m13;
                    u64 m14;
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = (u64)(u64)a1;
                    u64 l2 = (u64)(u64)self;
                    u64 l3 = (u64)(u64)a1;
                    for (;;) {
                        u64 nl2 = (u64)((u64)l2 + 0x14);
                        u32 v0 = At<u32>((void*)l0, 0x0);
                        u32 v1 = At<u32>((void*)l2, 0x14);
                        u64 m6;
                        u64 m7;
                        if ((v0 >= v1) ? v1 >= v0 : 0) {
                            m6 = l0;
                            m7 = l1;
                        } else {
                            if (!(l2 == l0)) {
                                if (l3 != l1) {
                                    u64 v2 = At<u64>((void*)l2, 0x14);  // cold
                                    u64 v3 = At<u64>((void*)l2, 0x1C);  // cold
                                    u32 v4 = At<u32>((void*)l2, 0x24);  // cold
                                    At<u32>((void*)l0, 0x24) = v4;  // cold
                                    At<u64>((void*)l0, 0x14) = v2;  // cold
                                    At<u64>((void*)l0, 0x1C) = v3;  // cold
                                    u64 v5 = At<u64>((void*)l3, 0x14);  // cold
                                    u64 v6 = At<u64>((void*)l3, 0x1C);  // cold
                                    u32 v7 = At<u32>((void*)l3, 0x24);  // cold
                                    At<u32>((void*)l1, 0x24) = v7;  // cold
                                    At<u64>((void*)l1, 0x14) = v5;  // cold
                                    At<u64>((void*)l1, 0x1C) = v6;  // cold
                                }
                            }
                            m6 = (u64)((u64)l0 + 0x14);
                            m7 = (u64)((u64)l1 + 0x14);
                        }
                        if ((u64)((u64)l2 + 0x28) == (u64)a2) {
                            m13 = m6;
                            m14 = m7;
                            break;
                        } else {
                            if ((u64)((u64)l3 + 0x28) != (u64)a3) {
                                u64 nl0 = m6;
                                u64 nl1 = m7;
                                u64 nl3 = (u64)((u64)l3 + 0x14);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m13 = m6;
                                m14 = m7;
                                break;
                            }
                        }
                    }
                    m21 = m13;
                    m22 = m14;
                }
                m31 = m21;
                m32 = m22;
            }
            m49 = (u64)((u64)m31 + 0x14);
            m50 = (u64)((u64)m32 + 0x14);
        }
        m60 = m49;
        m61 = m50;
    }
    return Pair2{m60, m61};
}
