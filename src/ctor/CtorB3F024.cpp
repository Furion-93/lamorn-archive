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
Pair2 Fn_7100B3F220(void*, void*, u64) __asm__("Fn_7100B3F220");
Pair2 Fn_7100B3F2E0(void*, void*, u64) __asm__("Fn_7100B3F2E0");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u32) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

struct ObjB3F024 {
    u8 mData[1];
};

Pair2 Fn_7100B3F024(ObjB3F024* self) __asm__("Fn_7100B3F024");

// 0x7100B3F024
Pair2 Fn_7100B3F024(ObjB3F024* self) {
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
            if ((s32)(u32)r1 > (s32)0x331604F8u) {
                if ((s32)(u32)r1 <= (s32)0x5F3010BFu) {
                    if ((u32)r1 == 0x331604F9u) {
                        Pair2 p3 = Fn_7100B3F220((frame + 0x0), self, (u64)(u32)r2);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        At<u64>(frame, 0x0) = r3;
                        At<u64>(frame, 0x8) = y3;
                    } else {
                        if ((u32)r1 == 0x3ABD6375u) {
                            Pair2 p4 = Fn_7100B3F220((frame + 0x0), self, (u64)(u32)r2);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            At<u64>(frame, 0x0) = r4;
                            At<u64>(frame, 0x8) = y4;
                        } else {
                            u64 t1 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t1, (u64)(u32)r2);
                        }
                    }
                } else {
                    if ((u32)r1 == 0x5F3010C0u) {
                        Pair2 p6 = Fn_71004CDA68(self, y2, (u64)(u32)r2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v0 = At<u64>(frame, 0x0);
                        u64 m4;
                        u64 m5;
                        if (y6 != 0) {
                            u64 v1 = At<u64>(frame, 0x8);  // cold
                            u64 t2 = (u64)(-r6);  // cold
                            u64 t3 = (u64)((v0 > r6) ? v0 : r6);  // cold
                            u64 t4 = (u64)(r6 + v1);  // cold
                            u64 t5 = (u64)(t4 - 0x1ull);  // cold
                            u64 t6 = (u64)(t5 & t2);  // cold
                            u64 t7 = (u64)(t6 + y6);  // cold
                            m4 = t3;  // cold
                            m5 = t7;  // cold
                        } else {
                            u64 v2 = At<u64>(frame, 0x8);
                            m4 = v0;
                            m5 = v2;
                        }
                        At<u64>(frame, 0x0) = m4;
                        At<u64>(frame, 0x8) = m5;
                    } else {
                        if ((u32)r1 == 0x793AD396u) {
                            Pair2 p7 = Fn_7100154340(self, y2, (u64)(u32)r2);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 v3 = At<u64>(frame, 0x0);
                            u64 m6;
                            u64 m7;
                            if (y7 != 0) {
                                u64 v4 = At<u64>(frame, 0x8);  // cold
                                u64 t8 = (u64)(-r7);  // cold
                                u64 t9 = (u64)((v3 > r7) ? v3 : r7);  // cold
                                u64 t10 = (u64)(r7 + v4);  // cold
                                u64 t11 = (u64)(t10 - 0x1ull);  // cold
                                u64 t12 = (u64)(t11 & t8);  // cold
                                u64 t13 = (u64)(t12 + y7);  // cold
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
                            if ((u32)r1 != 0x61A42879u) {
                                u64 t14 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t14, (u64)(u32)r2);
                            } else {
                                Pair2 p9 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                At<u64>(frame, 0x0) = r9;
                                At<u64>(frame, 0x8) = y9;
                            }
                        }
                    }
                }
            } else {
                if ((s32)(u32)r1 <= (s32)0xE3D81C3Cu) {
                    if ((u32)r1 == 0xA1CFF692u) {
                        Pair2 p10 = Fn_7100B3F2E0((frame + 0x0), self, (u64)(u32)r2);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        At<u64>(frame, 0x0) = r10;
                        At<u64>(frame, 0x8) = y10;
                    } else {
                        if ((u32)r1 == 0xC99C8A53u) {
                            Pair2 p11 = Fn_7100B3F220((frame + 0x0), self, (u64)(u32)r2);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            At<u64>(frame, 0x0) = r11;
                            At<u64>(frame, 0x8) = y11;
                        } else {
                            u64 t15 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t15, (u64)(u32)r2);
                        }
                    }
                } else {
                    if ((u32)r1 == 0xE3D81C3Du) {
                        Pair2 p13 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        At<u64>(frame, 0x0) = r13;
                        At<u64>(frame, 0x8) = y13;
                    } else {
                        if ((u32)r1 == 0xF1301B19u) {
                            Pair2 p14 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            At<u64>(frame, 0x0) = r14;
                            At<u64>(frame, 0x8) = y14;
                        } else {
                            if ((u32)r1 != 0x23037906u) {
                                u64 t16 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t16, (u64)(u32)r2);
                            } else {
                                Pair2 p16 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                                u64 r16 = p16.x;
                                u64 y16 = p16.y;
                                At<u64>(frame, 0x0) = r16;
                                At<u64>(frame, 0x8) = y16;
                            }
                        }
                    }
                }
            }
            u32 t17 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t17;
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
