// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*,
                                  u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt") NOCAPTURE;
Pair2 MeasureSkipArrays3A6A28(void*, u64, u64) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
Pair2 MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjB5C4E4;

Pair2 Fn_7100B5C4E4(ObjB5C4E4* self) __asm__("Fn_7100B5C4E4");

// 0x7100B5C4E4
Pair2 Fn_7100B5C4E4(ObjB5C4E4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m58;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m58 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 <= (s32)0x30D135A1u) {
                if ((u32)r1 == 0xEB9CE6BEu) {
                    Pair2 p3 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v0 = At<u64>(frame, 0);
                    u64 m0;
                    u64 m1;
                    if (y3 != 0) {
                        u64 v1 = At<u64>(frame, 0x8);
                        u64 t1 = -r3;
                        u64 t2 = (v0 > r3) ? v0 : r3;
                        u64 t6 = (((r3 + v1) - 1) & t1) + y3;
                        m0 = t2;
                        m1 = t6;
                    } else {
                        u64 v2 = At<u64>(frame, 0x8);
                        m0 = v0;
                        m1 = v2;
                    }
                    At<u64>(frame, 0) = m0;
                    At<u64>(frame, 0x8) = m1;
                } else {
                    if ((u32)r1 != 0x25158E5Eu) {
                        u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t7, (u64)(u32)r2);
                    } else {
                        Pair2 p5 = Fn_MeasurePeekedArray6E0A00(frame, self, (u64)(u32)r2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        At<u64>(frame, 0) = r5;
                        At<u64>(frame, 0x8) = y5;
                    }
                }
            } else {
                if ((u32)r1 == 0x30D135A2u) {
                    Pair2 p6 = MeasureSkipArrays3A6A28(self, y2, (u64)(u32)r2);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v3 = At<u64>(frame, 0);
                    u64 m14;
                    u64 m15;
                    if (y6 != 0) {
                        u64 v4 = At<u64>(frame, 0x8);
                        u64 t8 = -r6;
                        u64 t9 = (v3 > r6) ? v3 : r6;
                        u64 t13 = (((r6 + v4) - 1) & t8) + y6;
                        m14 = t9;
                        m15 = t13;
                    } else {
                        u64 v5 = At<u64>(frame, 0x8);
                        m14 = v3;
                        m15 = v5;
                    }
                    At<u64>(frame, 0) = m14;
                    At<u64>(frame, 0x8) = m15;
                } else {
                    if ((u32)r1 == 0x4D9CDE29u) {
                        Pair2 p7 = MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 v6 = At<u64>(frame, 0);
                        u64 m16;
                        u64 m17;
                        if (y7 != 0) {
                            u64 t14 = -r7;
                            u64 t19 = (((r7 + At<u64>(frame, 0x8)) - 1) & t14) + y7;
                            m16 = (v6 > r7) ? v6 : r7;
                            m17 = t19;
                        } else {
                            u64 v8 = At<u64>(frame, 0x8);
                            m16 = v6;
                            m17 = v8;
                        }
                        At<u64>(frame, 0) = m16;
                        At<u64>(frame, 0x8) = m17;
                    } else {
                        if ((u32)r1 != 0x5731CBA6u) {
                            u64 t20 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t20, (u64)(u32)r2);
                        } else {
                            Pair2 p9 = MeasureSkipArrays3A6A28(self, y2, (u64)(u32)r2);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 v9 = At<u64>(frame, 0);
                            u64 m18;
                            u64 m19;
                            if (y9 != 0) {
                                u64 v10 = At<u64>(frame, 0x8);
                                u64 t21 = -r9;
                                u64 t22 = (v9 > r9) ? v9 : r9;
                                u64 t26 = (((r9 + v10) - 1) & t21) + y9;
                                m18 = t22;
                                m19 = t26;
                            } else {
                                u64 v11 = At<u64>(frame, 0x8);
                                m18 = v9;
                                m19 = v11;
                            }
                            At<u64>(frame, 0) = m18;
                            At<u64>(frame, 0x8) = m19;
                        }
                    }
                }
            }
            u32 t27 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t27;
                continue;
            }
            break;
        }
        u64 v12 = At<u64>(frame, 0);
        u64 v13 = At<u64>(frame, 0x8);
        m58 = v12;
    }
    return {m58, At<u64>(frame, 8)};
}
