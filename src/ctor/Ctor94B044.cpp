// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 MeasureProps94B1AC(void*, u64, u64) __asm__("_Z18MeasureProps94B1ACR12CInputStream");
Pair2 MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj94B044;

Pair2 Fn_710094B044(Obj94B044* self) __asm__("Fn_710094B044");

// 0x710094B044
Pair2 Fn_710094B044(Obj94B044* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u32 r0 = CInputStream_ReadShort(self);
    u32 t0 = r0 & 0xFFFFu;
    u64 m66;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m66 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0xE5EAEC7Fu) {
                if (r1 == 0xE5EAEC80u) {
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
                    if (r1 == 0x2AAD2B81u) {
                        Pair2 p4 = MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m2;
                        u64 m3;
                        if (y4 != 0) {
                            u64 t12 = (((r4 + At<u64>(frame, 0x8)) - 1) & -r4) + y4;
                            m2 = (v3 > r4) ? v3 : r4;
                            m3 = t12;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m2 = v3;
                            m3 = v5;
                        }
                        At<u64>(frame, 0) = m2;
                        At<u64>(frame, 0x8) = m3;
                    } else {
                        if (r1 == 0xF2E22D9Fu) {
                            Pair2 p5 = MeasurePeekedArray6E0A00(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p5.x;
                            At<u64>(frame, 0x8) = p5.y;
                        } else {
                            u64 t13 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t13, (u64)(u32)r2);
                        }
                    }
                }
            } else {
                if (r1 == 0x9B04F7DAu) {
                    Pair2 p7 = MeasureProps94B1AC(self, y2, (u64)(u32)r2);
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
                    if (r1 == 0xBABDE783u) {
                        Pair2 p8 = MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v9 = At<u64>(frame, 0);
                        u64 m24;
                        u64 m25;
                        if (y8 != 0) {
                            u64 t25 = (((r8 + At<u64>(frame, 0x8)) - 1) & -r8) + y8;
                            m24 = (v9 > r8) ? v9 : r8;
                            m25 = t25;
                        } else {
                            u64 v11 = At<u64>(frame, 0x8);
                            m24 = v9;
                            m25 = v11;
                        }
                        At<u64>(frame, 0) = m24;
                        At<u64>(frame, 0x8) = m25;
                    } else {
                        if (r1 != 0xE3DC9605u) {
                            u64 t26 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t26, (u64)(u32)r2);
                        } else {
                            Pair2 p10 = MeasureProps94B1AC(self, y2, (u64)(u32)r2);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 v12 = At<u64>(frame, 0);
                            u64 m26;
                            u64 m27;
                            if (y10 != 0) {
                                u64 t32 = (((r10 + At<u64>(frame, 0x8)) - 1) & -r10) + y10;
                                m26 = (v12 > r10) ? v12 : r10;
                                m27 = t32;
                            } else {
                                u64 v14 = At<u64>(frame, 0x8);
                                m26 = v12;
                                m27 = v14;
                            }
                            At<u64>(frame, 0) = m26;
                            At<u64>(frame, 0x8) = m27;
                        }
                    }
                }
            }
            u32 t33 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t33;
                continue;
            }
            break;
        }
        u64 v16 = At<u64>(frame, 0x8);
        m66 = At<u64>(frame, 0);
    }
    return {m66, At<u64>(frame, 8)};
}
