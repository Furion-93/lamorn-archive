// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100692AEC(void*) __asm__("Fn_7100692AEC");
Pair2 Fn_7100747378(void*, u64, u64) __asm__("Fn_7100747378");
Pair2 Fn_7100893010(void*, void*, u64) __asm__("Fn_7100893010");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjF790D4 {
    u8 mData[1];
};

Pair2 Fn_7100F790D4(ObjF790D4* self) __asm__("Fn_7100F790D4");

// 0x7100F790D4
Pair2 Fn_7100F790D4(ObjF790D4* self) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u32 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)(r0 & 0xFFFFu);
    u64 m36;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m36 = 0x1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if (r1 == 0x6B4BB8DAu) {
                Pair2 p3 = Fn_7100692AEC(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v0 = At<u64>(frame, 0x0);
                u64 m0;
                u64 m1;
                if (y3 != 0) {
                    u64 v1 = At<u64>(frame, 0x8);
                    u64 t1 = (u64)(-r3);
                    u64 t2 = (u64)((v0 > r3) ? v0 : r3);
                    u64 t3 = (u64)(r3 + v1);
                    u64 t4 = (u64)(t3 - 0x1ull);
                    u64 t5 = (u64)(t4 & t1);
                    u64 t6 = (u64)(t5 + y3);
                    m0 = t2;
                    m1 = t6;
                } else {
                    u64 v2 = At<u64>(frame, 0x8);
                    m0 = v0;
                    m1 = v2;
                }
                At<u64>(frame, 0x0) = m0;
                At<u64>(frame, 0x8) = m1;
            } else {
                if (r1 == 0x1C59F0C1u) {
                    Pair2 p4 = Fn_7100893010((frame + 0x0), self, (u64)(u32)r2);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    At<u64>(frame, 0x0) = r4;
                    At<u64>(frame, 0x8) = y4;
                } else {
                    if (r1 != 0x934D541Fu) {
                        u64 t7 = (u64)((u64)(u32)r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t7, (u64)(u32)r2);
                    } else {
                        Pair2 p6 = Fn_7100747378(self, y2, (u64)(u32)r2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v3 = At<u64>(frame, 0x0);
                        u64 m2;
                        u64 m3;
                        if (y6 != 0) {
                            u64 v4 = At<u64>(frame, 0x8);
                            u64 t8 = (u64)(-r6);
                            u64 t9 = (u64)((v3 > r6) ? v3 : r6);
                            u64 t10 = (u64)(r6 + v4);
                            u64 t11 = (u64)(t10 - 0x1ull);
                            u64 t12 = (u64)(t11 & t8);
                            u64 t13 = (u64)(t12 + y6);
                            m2 = t9;
                            m3 = t13;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m2 = v3;
                            m3 = v5;
                        }
                        At<u64>(frame, 0x0) = m2;
                        At<u64>(frame, 0x8) = m3;
                    }
                }
            }
            u32 t14 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t14;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = At<u64>(frame, 0x0);
        u64 v7 = At<u64>(frame, 0x8);
        m36 = v6;
    }
    return {m36, At<u64>(frame, 0x8)};
}
