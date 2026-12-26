// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_7101298360(void*, u64, u64, u64, u64) __asm__("Fn_7101298360");

struct Obj1298170;

struct Arg2_1298170 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Fn_7101298170(Obj1298170* self, u64 a1, Arg2_1298170* a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_7101298170");

// 0x7101298170
u64 Fn_7101298170(Obj1298170* self, u64 a1, Arg2_1298170* a2, u64 a3, u64 a4, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = a2->mUnk00;
    u64 v1 = a2->mUnk08;
    At<u64>(loc8, 0) = v0;
    At<u64>(loc8, 0x8) = v1;
    At<u64>(loc8, 0x10) = a2->mUnk10;
    u64 m17;
    if ((u64)self == (u64)a1) {
        m17 = a1;
    } else {
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)a2;
        u64 l3 = (u64)self;
        u64 l4 = a3;
        u64 l5 = a4;
        for (;;) {
            u64 r0 = Fn_7101298360(loc8, At<u64>(l3, 0), l2, l4, l5);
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
                        u64 l7 = (u64)l3 + 0x8;  // cold
                        for (;;) {  // cold
                            u64 nl7 = (u64)l7 + 0x8;
                            u64 v4 = At<u64>(l7, 0);  // cold
                            u64 r1 = Fn_7101298360(a2, v4, JUNK_X(2), JUNK_X(3), JUNK_X(4));  // cold
                            u64 m6;  // cold
                            if ((((u32)r1 >> 0) & 1) == 0) {  // cold
                                u64 v5 = At<u64>(l7, 0);  // cold
                                At<u64>(l7, 0) = 0;  // cold
                                u64 v6 = At<u64>(l6, 0);  // cold
                                if (v6 != v5) {  // cold
                                    At<u64>(l6, 0) = v5;  // cold
                                    if (v6 != 0) {  // cold
                                        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                                    }
                                }
                                m6 = (u64)((u64)l6 + 0x8);  // cold
                            } else {
                                m6 = l6;  // cold
                            }
                            if ((u64)l7 + 0x8 != (u64)a1) {  // cold
                                l6 = m6;  // cold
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
                if ((u64)l3 + 0x8 != (u64)a1) {
                    l1 = r0;
                    l3 = (u64)l3 + 0x8;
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
