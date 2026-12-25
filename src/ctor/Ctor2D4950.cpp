// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj2D4950 {
    u8 mData[1];
};

Pair2 Init2D4950(Obj2D4950* self, u8* a1, u64 a2, u64 a3);

// 0x71002D4950
Pair2 Init2D4950(Obj2D4950* self, u8* a1, u64 a2, u64 a3) {
    u64 m48;
    u64 m49;
    if ((u64)(u64)self == (u64)a2) {
        m48 = a2;
        m49 = a3;
    } else {
        u64 m39;
        u64 m40;
        if ((u64)a1 == (u64)a3) {
            m39 = a2;
            m40 = a3;
        } else {
            u64 m25;
            u64 m26;
            if ((u64)(u64)((u8*)self + 0x4) == (u64)a2) {
                m25 = (u64)(u64)self;
                m26 = (u64)(u64)a1;
            } else {
                u64 m17;  // count 400
                u64 m18;  // count 400
                if ((u64)(u64)((u8*)a1 + 0x8) == (u64)a3) {  // count 400
                    m17 = (u64)(u64)self;
                    m18 = (u64)(u64)a1;
                } else {  // count 400
                    u64 m9;
                    u64 m10;
                    u8* l0 = (u8*)self;
                    u8* l1 = (u8*)a1;
                    u8* l2 = (u8*)((u64)(u64)(u8*)a1 + 0x10);
                    u8* l3 = (u8*)((u64)(u64)(u8*)self + 0x8);
                    for (;;) {
                        u32 v0 = At<u32>(l0, 0x0);
                        u32 v1 = At<u32>(l3, -0x4);
                        u64 m3;
                        u64 m4;
                        if ((v0 >= v1) ? v1 >= v0 : 0) {
                            m3 = (u64)l0;
                            m4 = (u64)l1;
                        } else {
                            if (!((u64)(u64)(l3 - 0x8) == (u64)l0)) {
                                if ((u64)(u64)(l2 - 0x10) != (u64)l1) {
                                    At<u32>(l0, 0x4) = v1;  // cold
                                    u64 v2 = At<u64>(l2, -0x8);  // cold
                                    At<u64>(l1, 0x8) = v2;  // cold
                                }
                            }
                            m3 = (u64)(u64)l0 + 0x4;
                            m4 = (u64)(u64)l1 + 0x8;
                        }
                        if (l3 == (u8*)a2) {
                            m9 = m3;
                            m10 = m4;
                            break;
                        } else {
                            if (l2 != (u8*)a3) {
                                u8* nl0 = (u8*)(m3);  // warm 300
                                u8* nl1 = (u8*)(m4);  // warm 300
                                u8* nl2 = (u8*)((u64)(u64)l2 + 0x8);  // warm 300
                                u8* nl3 = (u8*)((u64)(u64)l3 + 0x4);  // warm 300
                                l0 = nl0;  // warm 300
                                l1 = nl1;  // warm 300
                                l2 = nl2;  // warm 300
                                l3 = nl3;  // warm 300
                                continue;  // warm 300
                            } else {
                                m9 = m3;
                                m10 = m4;
                                break;
                            }
                        }
                    }
                    m17 = m9;
                    m18 = m10;
                }
                m25 = m17;  // count 400
                m26 = m18;  // count 400
            }
            m39 = (u64)(u64)(u8*)m25 + 0x4;
            m40 = (u64)(u64)(u8*)m26 + 0x8;
        }
        m48 = m39;
        m49 = m40;
    }
    return Pair2{m48, m49};
}
