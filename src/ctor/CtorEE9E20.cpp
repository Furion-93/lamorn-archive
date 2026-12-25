// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_SwapEntriesEE9D10(u64, u64, u64, u64) __asm__("_Z17SwapEntriesEE9D10PjP9SboEE9D10S_S1_");

struct ObjEE9E20 {
    u8 mData[1];
};

u64 Fn_7100EE9E20(ObjEE9E20* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_7100EE9E20");

// 0x7100EE9E20
u64 Fn_7100EE9E20(ObjEE9E20* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    u64 m54;
    if ((u64)(u64)self == (u64)a2) {
        m54 = (u64)(u64)self;
    } else {
        u64 m46;
        if ((u8*)a3 == (u8*)a1) {
            m46 = (u64)(u64)self;
        } else {
            u64 m37;
            if ((u8*)a2 == (u8*)a4) {
                m37 = (u64)(u64)self;
            } else {
                u64 m28;
                if ((u64)a3 == (u64)a5) {
                    m28 = (u64)(u64)self;
                } else {
                    u64 m11;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = a1;
                    u64 l3 = (u64)(u64)self;
                    u64 l4 = a3;
                    u64 l5 = a2;
                    for (;;) {
                        u32 m6;
                        u64 m4;
                        f32 l6 = l0;
                        u64 l7 = l1;
                        u64 l8 = (u64)((u64)l2 + 0x20);
                        u64 l9 = (u64)((u64)l3 + 0x4);
                        u64 l10 = l3;
                        u64 l11 = l2;
                        u64 l12 = l4;
                        u64 l13 = l5;
                        for (;;) {
                            f32 r0 = Fn_SwapEntriesEE9D10(l10, l11, l13, l12);
                            u64 xj0_0 = JUNK_X(0);
                            u32 t0 = (u32)((((u8*)((u64)l13 + 0x4) != (u8*)a4) ? (u8*)((u64)l12 + 0x20) == (u8*)a5 : 1) ? 1 : 0);
                            if ((u8*)l5 == (u8*)l9) {
                                m6 = t0;
                                m4 = xj0_0;
                                break;
                            } else {
                                if (l8 == l4) {
                                    m6 = t0;
                                    m4 = xj0_0;
                                    break;
                                } else {
                                    u64 t1 = (u64)((t0 != 0x0u) ? l4 : (u64)((u64)l12 + 0x20));
                                    u64 t2 = (u64)((t0 != 0x0u) ? l5 : (u64)((u64)l13 + 0x4));
                                    f32 nl6 = r0;
                                    u64 nl7 = xj0_0;
                                    u64 nl8 = (u64)((u64)l8 + 0x20);
                                    u64 nl9 = (u64)((u64)l9 + 0x4);
                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                    u64 nl11 = (u64)((u64)l11 + 0x20);
                                    u64 nl12 = t1;
                                    u64 nl13 = t2;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                }
                            }
                        }
                        if (((m6 >> 0) & 1) == 0) {
                            u64 nl1 = m4;
                            u64 nl2 = l8;
                            u64 nl3 = l9;
                            u64 nl4 = (u64)((u64)l12 + 0x20);
                            u64 nl5 = (u64)((u64)l13 + 0x4);
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m11 = m4;
                            break;
                        }
                    }
                    m28 = m11;
                }
                m37 = m28;
            }
            m46 = m37;
        }
        m54 = m46;
    }
    return m54;
}
