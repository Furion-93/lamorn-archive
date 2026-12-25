// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7101298360(void*, u64, u64, u64, u64) __asm__("Fn_7101298360");

struct Obj1298170 {
    u8 mData[1];
};

u64 Fn_7101298170(Obj1298170* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_7101298170");

// 0x7101298170
u64 Fn_7101298170(Obj1298170* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    At<u64>(loc8, 0x0) = v0;
    At<u64>(loc8, 0x8) = v1;
    u64 v2 = At<u64>(a2, 0x10);
    At<u64>(loc8, 0x10) = v2;
    u64 m17;
    if ((u64)(u64)self == (u64)a1) {
        m17 = a1;
    } else {
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a2;
        u64 l3 = (u64)(u64)self;
        u64 l4 = a3;
        u64 l5 = a4;
        for (;;) {
            u64 v3 = At<u64>((void*)l3, 0x0);
            u64 r0 = Fn_7101298360((loc8 + 0x0), v3, l2, l4, l5);
            if ((((u32)r0 >> 0) & 1) != 0) {
                if (l3 == (u64)a1) {  // cold
                    m14 = l3;  // cold
                    break;
                } else {
                    if ((u8*)((u64)l3 + 0x8) == (u8*)a1) {  // cold
                        m14 = l3;  // cold
                        break;
                    } else {
                        u64 m10;  // cold
                        u64 l6 = l3;  // cold
                        u64 l7 = (u64)((u64)l3 + 0x8);  // cold
                        for (;;) {  // cold
                            u64 nl7 = (u64)((u64)l7 + 0x8);
                            u64 v4 = At<u64>((void*)l7, 0x0);  // cold
                            u64 r1 = Fn_7101298360(a2, v4, JUNK_X(2), JUNK_X(3), JUNK_X(4));  // cold
                            u64 m6;  // cold
                            if ((((u32)r1 >> 0) & 1) == 0) {  // cold
                                u64 v5 = At<u64>((void*)l7, 0x0);  // cold
                                At<u64>((void*)l7, 0x0) = 0x0;  // cold
                                u64 v6 = At<u64>((void*)l6, 0x0);  // cold
                                if (!(v6 == v5)) {  // cold
                                    At<u64>((void*)l6, 0x0) = v5;  // cold
                                    if (!(v6 == 0)) {  // cold
                                        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                                        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                                        ((void (*)(u64))v8)(v6);  // cold
                                    }
                                }
                                m6 = (u64)((u64)l6 + 0x8);  // cold
                            } else {
                                m6 = l6;  // cold
                            }
                            if ((u64)((u64)l7 + 0x8) != (u64)a1) {  // cold
                                u64 nl6 = m6;  // cold
                                l6 = nl6;  // cold
                                l7 = nl7;  // cold
                                continue;
                            } else {
                                m10 = m6;  // cold
                                break;
                            }
                        }
                        m14 = m10;  // cold
                        break;
                    }
                }
            } else {
                if ((u64)((u64)l3 + 0x8) != (u64)a1) {
                    u64 nl1 = r0;
                    u64 nl3 = (u64)((u64)l3 + 0x8);
                    l1 = nl1;
                    l3 = nl3;
                    continue;
                } else {
                    m14 = a1;
                    break;
                }
            }
        }
        m17 = m14;
    }
    return m17;
}
