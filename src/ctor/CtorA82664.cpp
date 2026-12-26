// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 MeasureBlock(void*, u64, u64) __asm__("Fn_710055F60C");
Pair2 Fn_7100747378(void*, u64, u64) __asm__("Fn_7100747378");
Pair2 Fn_71007C5680(void*, void*, u64) __asm__("Fn_71007C5680");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjA82664;

Pair2 Fn_7100A82664(ObjA82664* self) __asm__("Fn_7100A82664");

// 0x7100A82664
Pair2 Fn_7100A82664(ObjA82664* self) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u32 r0 = CInputStream_ReadShort(self);
    u32 t0 = r0 & 0xFFFFu;
    u64 m50;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m50 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0x4A66AFDu) {
                if (r1 == 0x4A66AFEu) {
                    Pair2 p3 = MeasureValueDescs(self, y2, (u64)(u32)r2);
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
                    if (r1 != 0x49FA2657u) {
                        u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t7, (u64)(u32)r2);
                    } else {
                        Pair2 p5 = Fn_7100747378(self, y2, (u64)(u32)r2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m2;
                        u64 m3;
                        if (y5 != 0) {
                            u64 t13 = (((r5 + At<u64>(frame, 0x8)) - 1) & -r5) + y5;
                            m2 = (v3 > r5) ? v3 : r5;
                            m3 = t13;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m2 = v3;
                            m3 = v5;
                        }
                        At<u64>(frame, 0) = m2;
                        At<u64>(frame, 0x8) = m3;
                    }
                }
            } else {
                if (r1 == 0xC3D3A682u) {
                    Pair2 p6 = MeasureBlock(self, y2, (u64)(u32)r2);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v6 = At<u64>(frame, 0);
                    u64 m16;
                    u64 m17;
                    if (y6 != 0) {
                        u64 t19 = (((r6 + At<u64>(frame, 0x8)) - 1) & -r6) + y6;
                        m16 = (v6 > r6) ? v6 : r6;
                        m17 = t19;
                    } else {
                        u64 v8 = At<u64>(frame, 0x8);
                        m16 = v6;
                        m17 = v8;
                    }
                    At<u64>(frame, 0) = m16;
                    At<u64>(frame, 0x8) = m17;
                } else {
                    if (r1 != 0xF6DE719Cu) {
                        u64 t20 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t20, (u64)(u32)r2);
                    } else {
                        Pair2 p8 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p8.x;
                        At<u64>(frame, 0x8) = p8.y;
                    }
                }
            }
            u32 t21 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t21;
                continue;
            }
            break;
        }
        u64 v10 = At<u64>(frame, 0x8);
        m50 = At<u64>(frame, 0);
    }
    return {m50, At<u64>(frame, 8)};
}
