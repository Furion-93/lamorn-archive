// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_Measure(void*, u64, u64) __asm__("Fn_7100154340");
Pair2 MeasureSub(void*, u64, u64) __asm__("Fn_71004CDA68");
Pair2 Fn_71007C5680(void*, void*, u64) __asm__("Fn_71007C5680");
Pair2 Fn_7100B3F220(void*, void*, u64) __asm__("Fn_7100B3F220");
Pair2 Fn_7100B3F2E0(void*, void*, u64) __asm__("Fn_7100B3F2E0");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 MeasurePeekedArray6E0A00(void*, void*, u32) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

struct ObjB3F024;

Pair2 Fn_7100B3F024(ObjB3F024* self) __asm__("Fn_7100B3F024");

// 0x7100B3F024
Pair2 Fn_7100B3F024(ObjB3F024* self) {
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
            if ((s32)(u32)r1 > (s32)0x331604F8u) {
                if ((s32)(u32)r1 <= (s32)0x5F3010BFu) {
                    if ((u32)r1 == 0x331604F9u) {
                        Pair2 p3 = Fn_7100B3F220(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p3.x;
                        At<u64>(frame, 0x8) = p3.y;
                    } else {
                        if ((u32)r1 == 0x3ABD6375u) {
                            Pair2 p4 = Fn_7100B3F220(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p4.x;
                            At<u64>(frame, 0x8) = p4.y;
                        } else {
                            u64 t1 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t1, (u64)(u32)r2);
                        }
                    }
                } else {
                    if ((u32)r1 == 0x5F3010C0u) {
                        Pair2 p6 = MeasureSub(self, y2, (u64)(u32)r2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v0 = At<u64>(frame, 0);
                        u64 m4;
                        u64 m5;
                        if (y6 != 0) {
                            u64 t7 = (((r6 + At<u64>(frame, 0x8)) - 1) & -r6) + y6;  // cold
                            m4 = (v0 > r6) ? v0 : r6;  // cold
                            m5 = t7;  // cold
                        } else {
                            u64 v2 = At<u64>(frame, 0x8);
                            m4 = v0;
                            m5 = v2;
                        }
                        At<u64>(frame, 0) = m4;
                        At<u64>(frame, 0x8) = m5;
                    } else {
                        if ((u32)r1 == 0x793AD396u) {
                            Pair2 p7 = Fn_Measure(self, y2, (u64)(u32)r2);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 v3 = At<u64>(frame, 0);
                            u64 m6;
                            u64 m7;
                            if (y7 != 0) {
                                u64 t13 = (((r7 + At<u64>(frame, 0x8)) - 1) & -r7) + y7;  // cold
                                m6 = (v3 > r7) ? v3 : r7;  // cold
                                m7 = t13;  // cold
                            } else {
                                u64 v5 = At<u64>(frame, 0x8);
                                m6 = v3;
                                m7 = v5;
                            }
                            At<u64>(frame, 0) = m6;
                            At<u64>(frame, 0x8) = m7;
                        } else {
                            if ((u32)r1 != 0x61A42879u) {
                                u64 t14 = (u64)(u32)r2 & 0xFFFFull;
                                CInputStream_Skip(self, t14, (u64)(u32)r2);
                            } else {
                                Pair2 p9 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                                At<u64>(frame, 0) = p9.x;
                                At<u64>(frame, 0x8) = p9.y;
                            }
                        }
                    }
                }
            } else {
                if ((s32)(u32)r1 <= (s32)0xE3D81C3Cu) {
                    if ((u32)r1 == 0xA1CFF692u) {
                        Pair2 p10 = Fn_7100B3F2E0(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p10.x;
                        At<u64>(frame, 0x8) = p10.y;
                    } else {
                        if ((u32)r1 == 0xC99C8A53u) {
                            Pair2 p11 = Fn_7100B3F220(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p11.x;
                            At<u64>(frame, 0x8) = p11.y;
                        } else {
                            u64 t15 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t15, (u64)(u32)r2);
                        }
                    }
                } else {
                    if ((u32)r1 == 0xE3D81C3Du) {
                        Pair2 p13 = MeasurePeekedArray6E0A00(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p13.x;
                        At<u64>(frame, 0x8) = p13.y;
                    } else {
                        if ((u32)r1 == 0xF1301B19u) {
                            Pair2 p14 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p14.x;
                            At<u64>(frame, 0x8) = p14.y;
                        } else {
                            if ((u32)r1 != 0x23037906u) {
                                u64 t16 = (u64)(u32)r2 & 0xFFFFull;
                                CInputStream_Skip(self, t16, (u64)(u32)r2);
                            } else {
                                Pair2 p16 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                                At<u64>(frame, 0) = p16.x;
                                At<u64>(frame, 0x8) = p16.y;
                            }
                        }
                    }
                }
            }
            u32 t17 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t17;
                continue;
            }
            break;
        }
        u64 v7 = At<u64>(frame, 0x8);
        m36 = At<u64>(frame, 0);
    }
    return {m36, At<u64>(frame, 8)};
}
