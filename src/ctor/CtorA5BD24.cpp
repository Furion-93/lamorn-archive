// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_Measure(void*, u64, u64) __asm__("Fn_7100154340");
Pair2 MeasureSub(void*, u64, u64) __asm__("Fn_71004CDA68");
Pair2 Fn_71007C5680(void*, void*, u64) __asm__("Fn_71007C5680");
Pair2 Fn_7100A5BEE0(void*, u64, u64) __asm__("Fn_7100A5BEE0");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjA5BD24;

Pair2 Fn_7100A5BD24(ObjA5BD24* self) __asm__("Fn_7100A5BD24");

// 0x7100A5BD24
Pair2 Fn_7100A5BD24(ObjA5BD24* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m36;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m36 = 1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 <= (s32)0x480D3EEAu) {
                if ((s32)(u32)r1 > (s32)0x29E183F0u) {
                    if ((u32)r1 == 0x29E183F1u) {
                        Pair2 p3 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p3.x;
                        At<u64>(frame, 0x8) = p3.y;
                    } else {
                        if ((u32)r1 != 0x3A5077C7u) {
                            u64 t1 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t1, (u64)(u32)r2);
                        } else {
                            Pair2 p5 = Fn_7100A5BEE0(self, y2, (u64)(u32)r2);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 v0 = At<u64>(frame, 0);
                            u64 m0;
                            u64 m1;
                            if (y5 != 0) {
                                u64 t7 = (((r5 + At<u64>(frame, 0x8)) - 1) & -r5) + y5;  // cold
                                m0 = (v0 > r5) ? v0 : r5;  // cold
                                m1 = t7;  // cold
                            } else {
                                u64 v2 = At<u64>(frame, 0x8);
                                m0 = v0;
                                m1 = v2;
                            }
                            At<u64>(frame, 0) = m0;
                            At<u64>(frame, 0x8) = m1;
                        }
                    }
                } else {
                    if ((u32)r1 == 0x916BD25Bu) {
                        Pair2 p6 = Fn_Measure(self, y2, (u64)(u32)r2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m6;
                        u64 m7;
                        if (y6 != 0) {
                            u64 t13 = (((r6 + At<u64>(frame, 0x8)) - 1) & -r6) + y6;  // cold
                            m6 = (v3 > r6) ? v3 : r6;  // cold
                            m7 = t13;  // cold
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m6 = v3;
                            m7 = v5;
                        }
                        At<u64>(frame, 0) = m6;
                        At<u64>(frame, 0x8) = m7;
                    } else {
                        if ((u32)r1 == 0xDDA5DB34u) {
                            Pair2 p7 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p7.x;
                            At<u64>(frame, 0x8) = p7.y;
                        } else {
                            u64 t14 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t14, (u64)(u32)r2);
                        }
                    }
                }
            } else {
                if ((s32)(u32)r1 <= (s32)0x61AE0376u) {
                    if ((u32)r1 == 0x480D3EEBu) {
                        Pair2 p9 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p9.x;
                        At<u64>(frame, 0x8) = p9.y;
                    } else {
                        if ((u32)r1 == 0x50595F54u) {
                            Pair2 p10 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p10.x;
                            At<u64>(frame, 0x8) = p10.y;
                        } else {
                            u64 t15 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t15, (u64)(u32)r2);
                        }
                    }
                } else {
                    if ((u32)r1 == 0x61AE0377u) {
                        Pair2 p12 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p12.x;
                        At<u64>(frame, 0x8) = p12.y;
                    } else {
                        if ((u32)r1 == 0x661D573Bu) {
                            Pair2 p13 = MeasureSub(self, y2, (u64)(u32)r2);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            u64 v6 = At<u64>(frame, 0);
                            u64 m18;
                            u64 m19;
                            if (y13 != 0) {
                                u64 t21 = (((r13 + At<u64>(frame, 0x8)) - 1) & -r13) + y13;  // cold
                                m18 = (v6 > r13) ? v6 : r13;  // cold
                                m19 = t21;  // cold
                            } else {
                                u64 v8 = At<u64>(frame, 0x8);
                                m18 = v6;
                                m19 = v8;
                            }
                            At<u64>(frame, 0) = m18;
                            At<u64>(frame, 0x8) = m19;
                        } else {
                            if ((u32)r1 == 0x66BD2F1Du) {
                                Pair2 p14 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                                At<u64>(frame, 0) = p14.x;
                                At<u64>(frame, 0x8) = p14.y;
                            } else {
                                u64 t22 = (u64)(u32)r2 & 0xFFFFull;
                                CInputStream_Skip(self, t22, (u64)(u32)r2);
                            }
                        }
                    }
                }
            }
            u32 t23 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t23;
                continue;
            }
            break;
        }
        u64 v10 = At<u64>(frame, 0x8);
        m36 = At<u64>(frame, 0);
    }
    return {m36, At<u64>(frame, 8)};
}
