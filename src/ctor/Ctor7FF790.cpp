// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj7FF790 {
    u8 mData[1];
};

u64 Fn_71007FF790(Obj7FF790* self, u64 a1, u8* a2) __asm__("Fn_71007FF790");

// 0x71007FF790
u64 Fn_71007FF790(Obj7FF790* self, u64 a1, u8* a2) {
    u64 m7;
    if ((u64)(u64)self != (u64)a1) {
        u64 m5;
        u64 l0 = a1;
        u64 l1 = (u64)((u64)self + 0x28);
        for (;;) {
            u32 v0 = At<u32>(a2, 0x0);
            u32 v1 = At<u32>((void*)l1, -0x8);
            if (v0 != v1) {
                if (l1 == (u64)a1) {  // cold
                    m5 = a1;
                    break;
                } else {  // cold
                    u64 nl0 = a1;
                    u64 nl1 = (u64)((u64)l1 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            } else {
                if ((u64)((u64)l1 - 0x28) == (u64)a1) {
                    m5 = a1;
                    break;
                } else {
                    u64 l2 = (u64)((u64)l1 - 0x28);
                    u64 l3 = l1;
                    for (;;) {
                        if (l3 == (u64)a1) {
                            break;
                        } else {
                            u32 v2 = At<u32>((void*)l3, 0x20);
                            u32 v3 = At<u32>(a2, 0x0);
                            u64 m2;
                            if (v3 == v2) {
                                m2 = l2;
                            } else {
                                if (!(l3 == l2)) {
                                    u64 v4 = At<u64>((void*)l3, 0x0);
                                    At<u64>((void*)l2, 0x0) = v4;
                                    u64 v5 = At<u64>((void*)l3, 0x8);
                                    u64 v6 = At<u64>((void*)l3, 0x10);
                                    At<u64>((void*)l2, 0x8) = v5;
                                    At<u64>((void*)l2, 0x10) = v6;
                                    u64 v7 = At<u64>((void*)l3, 0x18);
                                    At<u64>((void*)l2, 0x18) = v7;
                                    if (!(v7 == 0)) {
                                        At<u64>((void*)l2, 0x0) = l2;
                                    }
                                }
                                u32 v8 = At<u32>((void*)l3, 0x20);
                                At<u32>((void*)l2, 0x20) = v8;
                                m2 = (u64)((u64)l2 + 0x28);
                            }
                            u64 nl2 = m2;
                            u64 nl3 = (u64)((u64)l3 + 0x28);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    }
                    m5 = l2;
                    break;
                }
            }
        }
        m7 = m5;
    } else {
        m7 = a1;
    }
    return m7;
}
