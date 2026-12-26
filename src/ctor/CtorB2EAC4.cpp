// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_Measure(void*, u64, u64) __asm__("Fn_7100154340");
Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
void Fn_7100731EF0(void*, void*, u64) __asm__("Fn_7100731EF0");
void Fn_710081E5C0(void*, void*, u64) __asm__("Fn_710081E5C0");
void Fn_7100832AD0(void*, void*, u64) __asm__("Fn_7100832AD0");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjB2EAC4;

Pair2 Fn_7100B2EAC4(ObjB2EAC4* self) __asm__("Fn_7100B2EAC4");

// 0x7100B2EAC4
Pair2 Fn_7100B2EAC4(ObjB2EAC4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m22;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m22 = 1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0xC1301FA0u) {
                if (r1 == 0x3B78BB5Fu) {
                    Pair2 p3 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v0 = At<u64>(frame, 0);
                    u64 m0;
                    u64 m1;
                    if (y3 != 0) {
                        u64 t6 = (((r3 + At<u64>(frame, 0x8)) - 1) & -r3) + y3;  // cold
                        m0 = (v0 > r3) ? v0 : r3;  // cold
                        m1 = t6;  // cold
                    } else {
                        u64 v2 = At<u64>(frame, 0x8);
                        m0 = v0;
                        m1 = v2;
                    }
                    At<u64>(frame, 0) = m0;
                    At<u64>(frame, 0x8) = m1;
                } else {
                    if (r1 == 0xC1301FA1u) {
                        Fn_7100832AD0(frame, self, (u64)(u32)r2);
                    } else {
                        if (r1 == 0xDD9F1C2Au) {
                            Fn_710081E5C0(frame, self, (u64)(u32)r2);
                        } else {
                            u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t7, (u64)(u32)r2);
                        }
                    }
                }
            } else {
                if (r1 == 0x9713D375u) {
                    Fn_7100731EF0(frame, self, (u64)(u32)r2);
                } else {
                    if (r1 != 0xB5CA9210u) {
                        u64 t8 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t8, (u64)(u32)r2);
                    } else {
                        Pair2 p9 = Fn_Measure(self, y2, (u64)(u32)r2);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m8;
                        u64 m9;
                        if (y9 != 0) {
                            u64 t14 = (((r9 + At<u64>(frame, 0x8)) - 1) & -r9) + y9;  // cold
                            m8 = (v3 > r9) ? v3 : r9;  // cold
                            m9 = t14;  // cold
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m8 = v3;
                            m9 = v5;
                        }
                        At<u64>(frame, 0) = m8;
                        At<u64>(frame, 0x8) = m9;
                    }
                }
            }
            u32 t15 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t15;
                continue;
            }
            break;
        }
        u64 v7 = At<u64>(frame, 0x8);
        m22 = At<u64>(frame, 0);
    }
    return {m22, At<u64>(frame, 8)};
}
