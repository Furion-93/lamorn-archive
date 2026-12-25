// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj867370 {
    u8 mData[1];
};

u64 Fn_7100867370(Obj867370* self, u64 a1, u8* a2) __asm__("Fn_7100867370");

// 0x7100867370
u64 Fn_7100867370(Obj867370* self, u64 a1, u8* a2) {
    if ((u64)(u64)self == (u64)a1) {
        return a1;
    } else {
        u32 v0 = At<u32>(a2, 0x0);
        u64 l0 = (u64)(u64)self;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            u32 v1 = At<u32>((void*)l1, 0x0);
            if (v1 == v0) {
                if (l1 == (u64)a1) {
                    return l1;
                } else {
                    if ((u64)((u64)l1 + 0x14) != (u64)a1) {
                        u64 m3;
                        u64 l2 = l1;
                        u64 l3 = (u64)((u64)l1 + 0x14);
                        for (;;) {
                            u64 nl3 = (u64)((u64)l3 + 0x14);
                            u32 v2 = At<u32>((void*)l3, 0x0);
                            u32 v3 = At<u32>(a2, 0x0);
                            u64 m0;
                            if (v2 == v3) {
                                m0 = l2;
                            } else {
                                u64 v4 = At<u64>((void*)l3, 0x0);
                                u64 v5 = At<u64>((void*)l3, 0x8);
                                u32 v6 = At<u32>((void*)l3, 0x10);
                                At<u32>((void*)l2, 0x10) = v6;
                                At<u64>((void*)l2, 0x0) = v4;
                                At<u64>((void*)l2, 0x8) = v5;
                                m0 = (u64)((u64)l2 + 0x14);
                            }
                            if ((u64)((u64)l3 + 0x14) == (u64)a1) {
                                m3 = m0;
                                break;
                            } else {
                                u64 nl2 = m0;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            }
                        }
                        return m3;
                    } else {
                        return l1;
                    }
                }
            } else {
                if ((u64)((u64)l1 + 0x14) != (u64)a1) {
                    u64 nl0 = a1;
                    u64 nl1 = (u64)((u64)l1 + 0x14);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    return a1;
                }
            }
        }
    }
}
