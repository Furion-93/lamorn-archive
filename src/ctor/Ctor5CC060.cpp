// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5CC060 {
    u8 mData[1];
};

Pair2 Init5CC060(Obj5CC060* self, u8* a1, u64 a2, u64 a3);

// 0x71005CC060
Pair2 Init5CC060(Obj5CC060* self, u8* a1, u64 a2, u64 a3) {
    u64 m49;
    u64 m50;
    if ((u64)(u64)self == (u64)a2) {
        m49 = a2;
        m50 = a3;
    } else {
        u64 m40;
        u64 m41;
        if ((u64)a1 == (u64)a3) {
            m40 = a2;
            m41 = a3;
        } else {
            u64 m26;
            u64 m27;
            if ((u64)(u64)((u8*)self + 0x4) == (u64)a2) {
                m26 = (u64)(u64)self;
                m27 = (u64)(u64)a1;
            } else {
                u64 m18;  // count 400
                u64 m19;  // count 400
                if ((u64)(u64)((u8*)a1 + 0x20) == (u64)a3) {  // count 400
                    m18 = (u64)(u64)self;
                    m19 = (u64)(u64)a1;
                } else {  // count 400
                    u64 m10;
                    u64 m11;
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = (u64)(u64)a1;
                    u64 l2 = (u64)(u64)(u8*)a1 + 0x40;
                    u64 l3 = (u64)(u64)(u8*)self + 0x8;
                    for (;;) {
                        u32 v0 = At<u32>((void*)l0, 0x0);
                        u32 v1 = At<u32>((void*)l3, -0x4);
                        u64 m4;
                        u64 m5;
                        if (v1 == v0) {
                            m4 = l0;
                            m5 = l1;
                        } else {
                            if (!((u64)(u64)((u8*)l3 - 0x8) == l0)) {
                                if (!((u64)(u64)((u8*)l2 - 0x40) == l1)) {
                                    At<u32>((void*)l0, 0x4) = v1;
                                    u64 v2 = At<u64>((void*)l2, -0x20);
                                    At<u64>((void*)l1, 0x20) = v2;
                                    u64 v3 = At<u64>((void*)l2, -0x18);
                                    u64 v4 = At<u64>((void*)l2, -0x10);
                                    At<u64>((void*)l1, 0x28) = v3;
                                    At<u64>((void*)l1, 0x30) = v4;
                                    u64 v5 = At<u64>((void*)l2, -0x8);
                                    At<u64>((void*)l1, 0x38) = v5;
                                    if (v5 != 0) {
                                        At<void*>((void*)l1, 0x20) = (u8*)l1 + 0x20;  // cold
                                    }
                                }
                            }
                            m4 = (u64)(u64)(u8*)l0 + 0x4;
                            m5 = (u64)(u64)(u8*)l1 + 0x20;
                        }
                        if (l3 == (u64)a2) {
                            m10 = m4;
                            m11 = m5;
                            break;
                        } else {
                            if (l2 != (u64)a3) {
                                u64 nl0 = m4;
                                u64 nl1 = m5;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m10 = m4;
                                m11 = m5;
                                break;
                            }
                        }
                    }
                    m18 = m10;
                    m19 = m11;
                }
                m26 = m18;  // count 400
                m27 = m19;  // count 400
            }
            m40 = (u64)(u64)(u8*)m26 + 0x4;
            m41 = (u64)(u64)(u8*)m27 + 0x20;
        }
        m49 = m40;
        m50 = m41;
    }
    return Pair2{m49, m50};
}
