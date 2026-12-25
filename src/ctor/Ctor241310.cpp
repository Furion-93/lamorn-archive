// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_7100F25A60(u64, u64) __asm__("Fn_7100F25A60");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj241310 {
    u8 mData[1];
};

u64 Get241310(Obj241310* self, u64 a1, u64 a2);

// 0x7100241310
u64 Get241310(Obj241310* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x28];
    Fn_memcpy((u64)(u64)(loc8 + 0x0), a2, 0x28);
    u64 m14;
    u64 l0 = (u64)(u64)self;
    for (;;) {
        if (l0 == (u64)a1) {
            m14 = a1;
            break;
        } else {
            u64 r1 = Fn_7100F25A60((u64)(u64)(loc8 + 0x0), l0);
            if ((((u32)r1 >> 0) & 1) != 0) {
                if (l0 == (u64)a1) {
                    m14 = l0;
                    break;
                } else {
                    if ((u64)(u64)((u8*)l0 + 0x28) == (u64)a1) {  // cold
                        m14 = l0;
                        break;
                    } else {  // cold
                        u64 m13;  // cold
                        u64 l1 = l0;  // cold
                        u64 l2 = (u64)(u64)(u8*)l0 + 0x28;  // cold
                        for (;;) {  // cold
                            u64 r2 = Fn_7100F25A60(a2, l2);
                            u64 m6;
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                m6 = l1;
                            } else {
                                Fn_memcpy(l1, l2, 0x28);
                                m6 = (u64)(u64)(u8*)l1 + 0x28;
                            }
                            if ((u64)(u64)((u8*)l2 + 0x28) != (u64)a1) {
                                u64 nl1 = m6;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m13 = m6;
                                break;
                            }
                        }
                        m14 = m13;  // cold
                        break;  // cold
                    }
                }
            } else {
                l0 = (u64)(u64)(u8*)l0 + 0x28;
                continue;
            }
        }
    }
    return m14;
}
