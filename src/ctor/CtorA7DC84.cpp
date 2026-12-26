// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
Pair2 Fn_71005A0D10(void*, void*, u64) __asm__("Fn_71005A0D10");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjA7DC84;

Pair2 Fn_7100A7DC84(ObjA7DC84* self) __asm__("Fn_7100A7DC84");

// 0x7100A7DC84
Pair2 Fn_7100A7DC84(ObjA7DC84* self) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u32 r0 = CInputStream_ReadShort(self);
    u32 t0 = r0 & 0xFFFFu;
    u64 m48;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m48 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0x4CB11FD6u) {
                if (r1 == 0x4CB11FD7u) {
                    Pair2 p3 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v0 = At<u64>(frame, 0);
                    u64 m0;
                    u64 m1;
                    if (y3 != 0) {
                        u64 t6 = (((r3 + At<u64>(frame, 0x8)) - 1) & -r3) + y3;
                        m0 = (v0 > r3) ? v0 : r3;
                        m1 = t6;
                    } else {
                        u64 v2 = At<u64>(frame, 0x8);
                        m0 = v0;
                        m1 = v2;
                    }
                    At<u64>(frame, 0) = m0;
                    At<u64>(frame, 0x8) = m1;
                } else {
                    if (r1 == 0x619892EEu) {
                        Pair2 p4 = MeasurePeekedArray6E0A00(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p4.x;
                        At<u64>(frame, 0x8) = p4.y;
                    } else {
                        u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t7, (u64)(u32)r2);
                    }
                }
            } else {
                if (r1 == 0x89473BA5u) {
                    Pair2 p6 = Fn_71005A0D10(frame, self, (u64)(u32)r2);
                    At<u64>(frame, 0) = p6.x;
                    At<u64>(frame, 0x8) = p6.y;
                } else {
                    if (r1 != 0xDE77905Cu) {
                        u64 t8 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t8, (u64)(u32)r2);
                    } else {
                        Pair2 p8 = MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m14;
                        u64 m15;
                        if (y8 != 0) {
                            u64 t14 = (((r8 + At<u64>(frame, 0x8)) - 1) & -r8) + y8;
                            m14 = (v3 > r8) ? v3 : r8;
                            m15 = t14;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m14 = v3;
                            m15 = v5;
                        }
                        At<u64>(frame, 0) = m14;
                        At<u64>(frame, 0x8) = m15;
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
        m48 = At<u64>(frame, 0);
    }
    return {m48, At<u64>(frame, 8)};
}
