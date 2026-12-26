// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71004260CC(void*, u64, u64) __asm__("Fn_71004260CC");
Pair2 Fn_71004264F0(void*, void*, u64) __asm__("Fn_71004264F0");
Pair2 Fn_7100A67290(void*, u64, u64) __asm__("Fn_7100A67290");
Pair2 Fn_7100A672E8(void*, u64, u64) __asm__("Fn_7100A672E8");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjA67144;

Pair2 Fn_7100A67144(ObjA67144* self) __asm__("Fn_7100A67144");

// 0x7100A67144
Pair2 Fn_7100A67144(ObjA67144* self) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u32 r0 = CInputStream_ReadShort(self);
    u32 t0 = r0 & 0xFFFFu;
    u64 m50;
    u64 m49;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m50 = 1;
        m49 = 0;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0xD4AEAE9Du) {
                if (r1 == 0xD4AEAE9Eu) {
                    Pair2 p3 = Fn_7100A67290(self, y2, (u64)(u32)r2);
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
                    if (r1 == 0xFF4ADED6u) {
                        Pair2 p4 = Fn_71004264F0(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p4.x;
                        At<u64>(frame, 0x8) = p4.y;
                    } else {
                        u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t7, (u64)(u32)r2);
                    }
                }
            } else {
                if (r1 == 0x9B23FE06u) {
                    Pair2 p6 = Fn_71004260CC(self, y2, (u64)(u32)r2);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v3 = At<u64>(frame, 0);
                    u64 m14;
                    u64 m15;
                    if (y6 != 0) {
                        u64 t13 = (((r6 + At<u64>(frame, 0x8)) - 1) & -r6) + y6;
                        m14 = (v3 > r6) ? v3 : r6;
                        m15 = t13;
                    } else {
                        u64 v5 = At<u64>(frame, 0x8);
                        m14 = v3;
                        m15 = v5;
                    }
                    At<u64>(frame, 0) = m14;
                    At<u64>(frame, 0x8) = m15;
                } else {
                    if (r1 != 0xD45901EDu) {
                        u64 t14 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t14, (u64)(u32)r2);
                    } else {
                        Pair2 p8 = Fn_7100A672E8(self, y2, (u64)(u32)r2);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v6 = At<u64>(frame, 0);
                        u64 m16;
                        u64 m17;
                        if (y8 != 0) {
                            u64 t20 = (((r8 + At<u64>(frame, 0x8)) - 1) & -r8) + y8;
                            m16 = (v6 > r8) ? v6 : r8;
                            m17 = t20;
                        } else {
                            u64 v8 = At<u64>(frame, 0x8);
                            m16 = v6;
                            m17 = v8;
                        }
                        At<u64>(frame, 0) = m16;
                        At<u64>(frame, 0x8) = m17;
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
        m49 = v10;
    }
    return Pair2{m50, m49};
}
