// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
Pair2 Fn_7100474874(void*, u64, u64) __asm__("Fn_7100474874");
Pair2 Fn_710081DE00(void*, void*, u64) __asm__("Fn_710081DE00");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjFB068C {
    u8 mData[1];
};

Pair2 Fn_7100FB068C(ObjFB068C* self) __asm__("Fn_7100FB068C");

// 0x7100FB068C
Pair2 Fn_7100FB068C(ObjFB068C* self) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m26;
    u64 m24;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m26 = 0x1;  // cold
        m24 = 0x0;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 m7;
            u64 m6;
            if ((s32)r1 > (s32)0xEEA33A0Au) {
                if (r1 == 0xEEA33A0Bu) {
                    Pair2 p3 = Fn_710081DE00((frame + 0x0), self, (u64)(u32)r2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    At<u64>(frame, 0x0) = r3;
                    At<u64>(frame, 0x8) = y3;
                } else {
                    if (!(r1 != 0x7E6277BEu)) {
                        Pair2 p5 = Fn_7100474874(self, y2, (u64)(u32)r2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m7 = y5;
                        m6 = r5;
                        goto tail0;
                    }
                    u64 t1 = (u64)((u64)(u32)r2 & 0xFFFFull);
                    Fn_CInputStream_Skip(self, t1, (u64)(u32)r2);
                }
            } else {
                if (r1 == 0x8188A880u) {
                    Pair2 p6 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m7 = y6;
                    m6 = r6;
                    goto tail0;
                }
                if (r1 == 0xE41B1616u) {
                    Pair2 p7 = Fn_710081DE00((frame + 0x0), self, (u64)(u32)r2);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    At<u64>(frame, 0x0) = r7;
                    At<u64>(frame, 0x8) = y7;
                } else {
                    u64 t2 = (u64)((u64)(u32)r2 & 0xFFFFull);
                    Fn_CInputStream_Skip(self, t2, (u64)(u32)r2);
                }
            }
            goto tail1;
            tail0:;
            {
                u64 v0 = At<u64>(frame, 0x0);
                u64 m9;
                u64 m10;
                if (m7 != 0) {
                    u64 v1 = At<u64>(frame, 0x8);  // cold
                    u64 t3 = (u64)(-m6);  // cold
                    u64 t4 = (u64)((v0 > m6) ? v0 : m6);  // cold
                    u64 t5 = (u64)(m6 + v1);  // cold
                    u64 t6 = (u64)(t5 - 0x1ull);  // cold
                    u64 t7 = (u64)(t6 & t3);  // cold
                    u64 t8 = (u64)(t7 + m7);  // cold
                    m9 = t4;  // cold
                    m10 = t8;  // cold
                } else {
                    u64 v2 = At<u64>(frame, 0x8);
                    m9 = v0;
                    m10 = v2;
                }
                At<u64>(frame, 0x0) = m9;
                At<u64>(frame, 0x8) = m10;
            }
            tail1:;
            u32 t9 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t9;
                continue;
            } else {
                break;
            }
        }
        u64 v3 = At<u64>(frame, 0x0);
        u64 v4 = At<u64>(frame, 0x8);
        m26 = v3;
        m24 = v4;
    }
    return Pair2{m26, m24};
}

