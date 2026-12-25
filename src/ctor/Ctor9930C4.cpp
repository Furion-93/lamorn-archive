// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_MeasureElemArrayInline(void*, void*, u32) __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj9930C4 {
    u8 mData[1];
};

Pair2 Fn_71009930C4(Obj9930C4* self) __asm__("Fn_71009930C4");

// 0x71009930C4
Pair2 Fn_71009930C4(Obj9930C4* self) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u32 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)(r0 & 0xFFFFu);
    u64 m16;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m16 = 0x1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            u32 r2 = Fn_CInputStream_ReadShort(self);
            if (r1 == 0xA1E49E96u) {
                Pair2 p3 = Fn_7100154340(self);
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
                if (r1 == 0xDED556F0u) {
                    Pair2 p4 = Fn_MeasureValueDescs(self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 v3 = At<u64>(frame, 0x0);
                    u64 m2;
                    u64 m3;
                    if (y4 != 0) {
                        u64 v4 = At<u64>(frame, 0x8);
                        u64 t7 = (u64)(-r4);
                        u64 t8 = (u64)((v3 > r4) ? v3 : r4);
                        u64 t9 = (u64)(r4 + v4);
                        u64 t10 = (u64)(t9 - 0x1ull);
                        u64 t11 = (u64)(t10 & t7);
                        u64 t12 = (u64)(t11 + y4);
                        m2 = t8;
                        m3 = t12;
                    } else {
                        u64 v5 = At<u64>(frame, 0x8);
                        m2 = v3;
                        m3 = v5;
                    }
                    At<u64>(frame, 0x0) = m2;
                    At<u64>(frame, 0x8) = m3;
                } else {
                    if (r1 == 0x5AFCDEE4u) {
                        Fn_MeasureElemArrayInline((frame + 0x0), self, (u64)r2);
                    } else {
                        u64 t13 = (u64)((u64)r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t13, (u64)r2);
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
        m16 = v6;
    }
    return {m16, At<u64>(frame, 0x8)};
}
