// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF89590 {
    u8 mData[1];
};

void Fn_7100F89590(ObjF89590* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100F89590");

// 0x7100F89590
void Fn_7100F89590(ObjF89590* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    if (!((u64)(u64)self == (u64)a2)) {
        if (!((u64)a1 == (u64)a3)) {
            if (!((u64)a2 == (u64)a4)) {
                if (!((u64)a3 == (u64)a5)) {
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = a1;
                    u64 l2 = a2;
                    u64 l3 = a3;
                    u64 l4 = a3;
                    u64 l5 = a2;
                    for (;;) {
                        u32 v0 = At<u32>((void*)l5, 0x0);
                        u32 v1 = At<u32>((void*)l0, 0x0);
                        At<u32>((void*)l0, 0x0) = v0;
                        At<u32>((void*)l5, 0x0) = v1;
                        u64 v2 = At<u64>((void*)l1, 0x0);
                        u64 v3 = At<u64>((void*)l4, 0x0);
                        At<u64>((void*)l1, 0x0) = v3;
                        At<u64>((void*)l4, 0x0) = v2;
                        u32 t0 = (u32)((((u64)(u64)((u8*)l5 + 0x4) != (u64)a4) ? (u64)(u64)((u8*)l4 + 0x8) == (u64)a5 : 1) ? 1 : 0);
                        if ((u64)(u64)((u8*)l0 + 0x4) == l2) {
                            if (((t0 >> 0) & 1) == 0) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                u64 nl2 = (u64)(u64)(u8*)l5 + 0x4;
                                u64 nl3 = (u64)(u64)(u8*)l4 + 0x8;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;  // cold
                            }
                        } else {
                            if ((u64)(u64)((u8*)l1 + 0x8) == l3) {
                                if (((t0 >> 0) & 1) == 0) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                    u64 nl2 = (u64)(u64)(u8*)l5 + 0x4;
                                    u64 nl3 = (u64)(u64)(u8*)l4 + 0x8;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t1 = (u64)((t0 != 0x0u) ? l3 : (u64)(u64)((u8*)l4 + 0x8));
                                u64 t2 = (u64)((t0 != 0x0u) ? l2 : (u64)(u64)((u8*)l5 + 0x4));
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                u64 nl4 = t1;
                                u64 nl5 = t2;
                                l0 = nl0;
                                l1 = nl1;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                }
            }
        }
    }
}
