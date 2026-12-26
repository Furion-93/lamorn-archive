// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
Pair2 Fn_7100474874(void*, u64, u64) __asm__("Fn_7100474874");
Pair2 Fn_710081DE00(void*, void*, u64) __asm__("Fn_710081DE00");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjFB068C;

Pair2 Fn_7100FB068C(ObjFB068C* self) __asm__("Fn_7100FB068C");

// 0x7100FB068C
Pair2 Fn_7100FB068C(ObjFB068C* self) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m26;
    u64 m24;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m26 = 1;  // cold
        m24 = 0;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 m7;
            u64 m6;
            if ((s32)r1 > (s32)0xEEA33A0Au) {
                if (r1 == 0xEEA33A0Bu) {
                    Pair2 p3 = Fn_710081DE00(frame, self, (u64)(u32)r2);
                    At<u64>(frame, 0) = p3.x;
                    At<u64>(frame, 0x8) = p3.y;
                } else {
                    if (r1 == 0x7E6277BEu) {
                        Pair2 p5 = Fn_7100474874(self, y2, (u64)(u32)r2);
                        m7 = p5.y;
                        m6 = p5.x;
                        goto tail0;
                    }
                    u64 t1 = (u64)(u32)r2 & 0xFFFFull;
                    CInputStream_Skip(self, t1, (u64)(u32)r2);
                }
            } else {
                if (r1 == 0x8188A880u) {
                    Pair2 p6 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
                    m7 = p6.y;
                    m6 = p6.x;
                    goto tail0;
                }
                if (r1 == 0xE41B1616u) {
                    Pair2 p7 = Fn_710081DE00(frame, self, (u64)(u32)r2);
                    At<u64>(frame, 0) = p7.x;
                    At<u64>(frame, 0x8) = p7.y;
                } else {
                    u64 t2 = (u64)(u32)r2 & 0xFFFFull;
                    CInputStream_Skip(self, t2, (u64)(u32)r2);
                }
            }
            goto tail1;
            tail0:;
            {
                u64 v0 = At<u64>(frame, 0);
                u64 m9;
                u64 m10;
                if (m7 != 0) {
                    u64 t8 = (((m6 + At<u64>(frame, 0x8)) - 1) & -m6) + m7;  // cold
                    m9 = (v0 > m6) ? v0 : m6;  // cold
                    m10 = t8;  // cold
                } else {
                    u64 v2 = At<u64>(frame, 0x8);
                    m9 = v0;
                    m10 = v2;
                }
                At<u64>(frame, 0) = m9;
                At<u64>(frame, 0x8) = m10;
            }
            tail1:;
            u32 t9 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t9;
                continue;
            }
            break;
        }
        u64 v4 = At<u64>(frame, 0x8);
        m26 = At<u64>(frame, 0);
        m24 = v4;
    }
    return Pair2{m26, m24};
}
