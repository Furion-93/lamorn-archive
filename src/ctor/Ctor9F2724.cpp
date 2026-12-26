// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_710044C324(void*) __asm__("Fn_710044C324");
Pair2 Fn_71009F285C(void*) __asm__("Fn_71009F285C");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Init9F28B0(void*, void*) __asm__("_Z10Init9F28B0P9Obj9F28B0Ph");

struct Obj9F2724;

Pair2 Fn_71009F2724(Obj9F2724* self) __asm__("Fn_71009F2724");

// 0x71009F2724
Pair2 Fn_71009F2724(Obj9F2724* self) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m48;
    u64 m47;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m48 = 1;
        m47 = 0;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            u64 r2 = CInputStream_ReadShort(self);
            if ((s32)r1 > (s32)0x125DB924u) {
                if (r1 == 0x125DB925u) {
                    Init9F28B0(frame, self);
                } else {
                    if (r1 != 0x75E2BEE1u) {
                        CInputStream_Skip(self, r2 & 0xFFFFull);
                    } else {
                        Pair2 p5 = Fn_710044C324(self);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v0 = At<u64>(frame, 0);
                        u64 m0;
                        u64 m1;
                        if (y5 != 0) {
                            u64 t7 = (((r5 + At<u64>(frame, 0x8)) - 1) & -r5) + y5;
                            m0 = (v0 > r5) ? v0 : r5;
                            m1 = t7;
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
                if (r1 == 0xA638514Au) {
                    Pair2 p6 = Fn_71009F285C(self);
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
                    if (r1 == 0xF2F60EDBu) {
                        Init9F28B0(frame, self);
                    } else {
                        CInputStream_Skip(self, r2 & 0xFFFFull);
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
        m47 = v7;
    }
    return Pair2{m48, m47};
}
