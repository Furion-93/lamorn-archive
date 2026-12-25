// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*, u64, u64) __asm__("Fn_7100154340");
Pair2 Fn_71004CDA68(void*, u64, u64) __asm__("Fn_71004CDA68");
Pair2 Fn_71007C5680(void*, void*, u64) __asm__("Fn_71007C5680");
Pair2 Fn_7100A5BEE0(void*, u64, u64) __asm__("Fn_7100A5BEE0");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjA5BD24 {
    u8 mData[1];
};

Pair2 Fn_7100A5BD24(ObjA5BD24* self) __asm__("Fn_7100A5BD24");

// 0x7100A5BD24
Pair2 Fn_7100A5BD24(ObjA5BD24* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m36;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m36 = 0x1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 <= (s32)0x480D3EEAu) {
                if ((s32)(u32)r1 > (s32)0x29E183F0u) {
                    if ((u32)r1 == 0x29E183F1u) {
                        Pair2 p3 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        At<u64>(frame, 0x0) = r3;
                        At<u64>(frame, 0x8) = y3;
                    } else {
                        if ((u32)r1 != 0x3A5077C7u) {
                            u64 t1 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t1, (u64)(u32)r2);
                        } else {
                            Pair2 p5 = Fn_7100A5BEE0(self, y2, (u64)(u32)r2);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 v0 = At<u64>(frame, 0x0);
                            u64 m0;
                            u64 m1;
                            if (y5 != 0) {
                                u64 v1 = At<u64>(frame, 0x8);  // cold
                                u64 t2 = (u64)(-r5);  // cold
                                u64 t3 = (u64)((v0 > r5) ? v0 : r5);  // cold
                                u64 t4 = (u64)(r5 + v1);  // cold
                                u64 t5 = (u64)(t4 - 0x1ull);  // cold
                                u64 t6 = (u64)(t5 & t2);  // cold
                                u64 t7 = (u64)(t6 + y5);  // cold
                                m0 = t3;  // cold
                                m1 = t7;  // cold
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
                    if ((u32)r1 == 0x916BD25Bu) {
                        Pair2 p6 = Fn_7100154340(self, y2, (u64)(u32)r2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v3 = At<u64>(frame, 0x0);
                        u64 m6;
                        u64 m7;
                        if (y6 != 0) {
                            u64 v4 = At<u64>(frame, 0x8);  // cold
                            u64 t8 = (u64)(-r6);  // cold
                            u64 t9 = (u64)((v3 > r6) ? v3 : r6);  // cold
                            u64 t10 = (u64)(r6 + v4);  // cold
                            u64 t11 = (u64)(t10 - 0x1ull);  // cold
                            u64 t12 = (u64)(t11 & t8);  // cold
                            u64 t13 = (u64)(t12 + y6);  // cold
                            m6 = t9;  // cold
                            m7 = t13;  // cold
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m6 = v3;
                            m7 = v5;
                        }
                        At<u64>(frame, 0x0) = m6;
                        At<u64>(frame, 0x8) = m7;
                    } else {
                        if ((u32)r1 == 0xDDA5DB34u) {
                            Pair2 p7 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            At<u64>(frame, 0x0) = r7;
                            At<u64>(frame, 0x8) = y7;
                        } else {
                            u64 t14 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t14, (u64)(u32)r2);
                        }
                    }
                }
            } else {
                if ((s32)(u32)r1 <= (s32)0x61AE0376u) {
                    if ((u32)r1 == 0x480D3EEBu) {
                        Pair2 p9 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        At<u64>(frame, 0x0) = r9;
                        At<u64>(frame, 0x8) = y9;
                    } else {
                        if ((u32)r1 == 0x50595F54u) {
                            Pair2 p10 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            At<u64>(frame, 0x0) = r10;
                            At<u64>(frame, 0x8) = y10;
                        } else {
                            u64 t15 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t15, (u64)(u32)r2);
                        }
                    }
                } else {
                    if ((u32)r1 == 0x61AE0377u) {
                        Pair2 p12 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        At<u64>(frame, 0x0) = r12;
                        At<u64>(frame, 0x8) = y12;
                    } else {
                        if ((u32)r1 == 0x661D573Bu) {
                            Pair2 p13 = Fn_71004CDA68(self, y2, (u64)(u32)r2);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            u64 v6 = At<u64>(frame, 0x0);
                            u64 m18;
                            u64 m19;
                            if (y13 != 0) {
                                u64 v7 = At<u64>(frame, 0x8);  // cold
                                u64 t16 = (u64)(-r13);  // cold
                                u64 t17 = (u64)((v6 > r13) ? v6 : r13);  // cold
                                u64 t18 = (u64)(r13 + v7);  // cold
                                u64 t19 = (u64)(t18 - 0x1ull);  // cold
                                u64 t20 = (u64)(t19 & t16);  // cold
                                u64 t21 = (u64)(t20 + y13);  // cold
                                m18 = t17;  // cold
                                m19 = t21;  // cold
                            } else {
                                u64 v8 = At<u64>(frame, 0x8);
                                m18 = v6;
                                m19 = v8;
                            }
                            At<u64>(frame, 0x0) = m18;
                            At<u64>(frame, 0x8) = m19;
                        } else {
                            if ((u32)r1 == 0x66BD2F1Du) {
                                Pair2 p14 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                At<u64>(frame, 0x0) = r14;
                                At<u64>(frame, 0x8) = y14;
                            } else {
                                u64 t22 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t22, (u64)(u32)r2);
                            }
                        }
                    }
                }
            }
            u32 t23 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t23;
                continue;
            } else {
                break;
            }
        }
        u64 v9 = At<u64>(frame, 0x0);
        u64 v10 = At<u64>(frame, 0x8);
        m36 = v9;
    }
    return {m36, At<u64>(frame, 0x8)};
}
