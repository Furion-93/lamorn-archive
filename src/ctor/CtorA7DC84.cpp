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
Pair2 Fn_71005A0D10(void*, void*, u64) __asm__("Fn_71005A0D10");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjA7DC84 {
    u8 mData[1];
};

Pair2 Fn_7100A7DC84(ObjA7DC84* self) __asm__("Fn_7100A7DC84");

// 0x7100A7DC84
Pair2 Fn_7100A7DC84(ObjA7DC84* self) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u32 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)(r0 & 0xFFFFu);
    u64 m48;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m48 = 0x1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0x4CB11FD6u) {
                if (r1 == 0x4CB11FD7u) {
                    Pair2 p3 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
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
                    if (r1 == 0x619892EEu) {
                        Pair2 p4 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        At<u64>(frame, 0x0) = r4;
                        At<u64>(frame, 0x8) = y4;
                    } else {
                        u64 t7 = (u64)((u64)(u32)r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t7, (u64)(u32)r2);
                    }
                }
            } else {
                if (r1 == 0x89473BA5u) {
                    Pair2 p6 = Fn_71005A0D10((frame + 0x0), self, (u64)(u32)r2);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    At<u64>(frame, 0x0) = r6;
                    At<u64>(frame, 0x8) = y6;
                } else {
                    if (r1 != 0xDE77905Cu) {
                        u64 t8 = (u64)((u64)(u32)r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t8, (u64)(u32)r2);
                    } else {
                        Pair2 p8 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v3 = At<u64>(frame, 0x0);
                        u64 m14;
                        u64 m15;
                        if (y8 != 0) {
                            u64 v4 = At<u64>(frame, 0x8);
                            u64 t9 = (u64)(-r8);
                            u64 t10 = (u64)((v3 > r8) ? v3 : r8);
                            u64 t11 = (u64)(r8 + v4);
                            u64 t12 = (u64)(t11 - 0x1ull);
                            u64 t13 = (u64)(t12 & t9);
                            u64 t14 = (u64)(t13 + y8);
                            m14 = t10;
                            m15 = t14;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m14 = v3;
                            m15 = v5;
                        }
                        At<u64>(frame, 0x0) = m14;
                        At<u64>(frame, 0x8) = m15;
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
    }
    return {m48, At<u64>(frame, 0x8)};
}
