// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100A5793C(void*, u64, u64) __asm__("Fn_7100A5793C");
void Fn_7100A57B70(void*, void*, u64) __asm__("Fn_7100A57B70");
Pair2 Fn_7100A57C20(void*, void*, u64) __asm__("Fn_7100A57C20");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 MeasurePropsA57994(void*, u64, u64) __asm__("_Z18MeasurePropsA57994R12CInputStream");

struct ObjA577B4;

Pair2 Fn_7100A577B4(ObjA577B4* self) __asm__("Fn_7100A577B4");

// 0x7100A577B4
Pair2 Fn_7100A577B4(ObjA577B4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u32 r0 = CInputStream_ReadShort(self);
    u32 t0 = r0 & 0xFFFFu;
    u64 m62;
    u64 m61;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m62 = 1;
        m61 = 0;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0x25C7B3A0u) {
                if (r1 == 0x25C7B3A1u) {
                    Fn_7100A57B70(frame, self, (u64)(u32)r2);
                } else {
                    if (r1 == 0x34F8C2C2u) {
                        Pair2 p4 = MeasurePropsA57994(self, y2, (u64)(u32)r2);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v0 = At<u64>(frame, 0);
                        u64 m0;
                        u64 m1;
                        if (y4 != 0) {
                            u64 t6 = (((r4 + At<u64>(frame, 0x8)) - 1) & -r4) + y4;
                            m0 = (v0 > r4) ? v0 : r4;
                            m1 = t6;
                        } else {
                            u64 v2 = At<u64>(frame, 0x8);
                            m0 = v0;
                            m1 = v2;
                        }
                        At<u64>(frame, 0) = m0;
                        At<u64>(frame, 0x8) = m1;
                    } else {
                        if (r1 != 0x63EF5634u) {
                            u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t7, (u64)(u32)r2);
                        } else {
                            Pair2 p6 = Fn_7100A5793C(self, y2, (u64)(u32)r2);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u64 v3 = At<u64>(frame, 0);
                            u64 m2;
                            u64 m3;
                            if (y6 != 0) {
                                u64 t13 = (((r6 + At<u64>(frame, 0x8)) - 1) & -r6) + y6;
                                m2 = (v3 > r6) ? v3 : r6;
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
                }
            } else {
                if (r1 == 0xB7AEF83Cu) {
                    Pair2 p7 = MeasurePropsA57994(self, y2, (u64)(u32)r2);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 v6 = At<u64>(frame, 0);
                    u64 m22;
                    u64 m23;
                    if (y7 != 0) {
                        u64 t19 = (((r7 + At<u64>(frame, 0x8)) - 1) & -r7) + y7;
                        m22 = (v6 > r7) ? v6 : r7;
                        m23 = t19;
                    } else {
                        u64 v8 = At<u64>(frame, 0x8);
                        m22 = v6;
                        m23 = v8;
                    }
                    At<u64>(frame, 0) = m22;
                    At<u64>(frame, 0x8) = m23;
                } else {
                    if (r1 == 0xFEBA9702u) {
                        Pair2 p8 = MeasurePeekedArray6E0A00(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p8.x;
                        At<u64>(frame, 0x8) = p8.y;
                    } else {
                        if (r1 != 0x56C06Eu) {
                            u64 t20 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t20, (u64)(u32)r2);
                        } else {
                            Pair2 p10 = Fn_7100A57C20(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p10.x;
                            At<u64>(frame, 0x8) = p10.y;
                        }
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
        m62 = At<u64>(frame, 0);
        m61 = v10;
    }
    return Pair2{m62, m61};
}
