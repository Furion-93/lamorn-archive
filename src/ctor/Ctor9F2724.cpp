// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710044C324(void*) __asm__("Fn_710044C324");
Pair2 Fn_71009F285C(void*) __asm__("Fn_71009F285C");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Init9F28B0(void*, void*) __asm__("_Z10Init9F28B0P9Obj9F28B0Ph");

struct Obj9F2724 {
    u8 mData[1];
};

Pair2 Fn_71009F2724(Obj9F2724* self) __asm__("Fn_71009F2724");

// 0x71009F2724
Pair2 Fn_71009F2724(Obj9F2724* self) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m48;
    u64 m47;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m48 = 0x1;
        m47 = 0x0;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            u64 r2 = Fn_CInputStream_ReadShort(self);
            if ((s32)r1 > (s32)0x125DB924u) {
                if (r1 == 0x125DB925u) {
                    Fn_Init9F28B0((frame + 0x0), self);
                } else {
                    if (r1 != 0x75E2BEE1u) {
                        u64 t1 = (u64)(r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t1);
                    } else {
                        Pair2 p5 = Fn_710044C324(self);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v0 = At<u64>(frame, 0x0);
                        u64 m0;
                        u64 m1;
                        if (y5 != 0) {
                            u64 v1 = At<u64>(frame, 0x8);
                            u64 t2 = (u64)(-r5);
                            u64 t3 = (u64)((v0 > r5) ? v0 : r5);
                            u64 t4 = (u64)(r5 + v1);
                            u64 t5 = (u64)(t4 - 0x1ull);
                            u64 t6 = (u64)(t5 & t2);
                            u64 t7 = (u64)(t6 + y5);
                            m0 = t3;
                            m1 = t7;
                        } else {
                            u64 v2 = At<u64>(frame, 0x8);
                            m0 = v0;
                            m1 = v2;
                        }
                        At<u64>(frame, 0x0) = m0;
                        At<u64>(frame, 0x8) = m1;
                    }
                }
            } else {
                if (r1 == 0xA638514Au) {
                    Pair2 p6 = Fn_71009F285C(self);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v3 = At<u64>(frame, 0x0);
                    u64 m14;
                    u64 m15;
                    if (y6 != 0) {
                        u64 v4 = At<u64>(frame, 0x8);
                        u64 t8 = (u64)(-r6);
                        u64 t9 = (u64)((v3 > r6) ? v3 : r6);
                        u64 t10 = (u64)(r6 + v4);
                        u64 t11 = (u64)(t10 - 0x1ull);
                        u64 t12 = (u64)(t11 & t8);
                        u64 t13 = (u64)(t12 + y6);
                        m14 = t9;
                        m15 = t13;
                    } else {
                        u64 v5 = At<u64>(frame, 0x8);
                        m14 = v3;
                        m15 = v5;
                    }
                    At<u64>(frame, 0x0) = m14;
                    At<u64>(frame, 0x8) = m15;
                } else {
                    if (r1 == 0xF2F60EDBu) {
                        Fn_Init9F28B0((frame + 0x0), self);
                    } else {
                        u64 t14 = (u64)(r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t14);
                    }
                }
            }
            u32 t15 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t15;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = At<u64>(frame, 0x0);
        u64 v7 = At<u64>(frame, 0x8);
        m48 = v6;
        m47 = v7;
    }
    return Pair2{m48, m47};
}
