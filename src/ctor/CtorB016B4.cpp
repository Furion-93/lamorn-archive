// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 MeasureSub(void*, u64, u64) __asm__("Fn_71004CDA68");
Pair2 Fn_7100ADA4F0(void*, u64, u64) __asm__("Fn_7100ADA4F0");
Pair2 Fn_7100B018C0(void*, void*, u64) __asm__("Fn_7100B018C0");
Pair2 Fn_7100B01980(void*, void*, u64) __asm__("Fn_7100B01980");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 InitB01A40(void*, void*, u64) __asm__("_Z10InitB01A40P9ObjB01A40m");
Pair2 MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjB016B4;

Pair2 Fn_7100B016B4(ObjB016B4* self) __asm__("Fn_7100B016B4");

// 0x7100B016B4
Pair2 Fn_7100B016B4(ObjB016B4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u32 r0 = CInputStream_ReadShort(self);
    u32 t0 = r0 & 0xFFFFu;
    u64 m40;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m40 = 1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0x42634F22u) {
                if ((s32)r1 <= (s32)0x5905E0E7u) {
                    if (r1 == 0x42634F23u) {
                        Pair2 p3 = InitB01A40(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p3.x;
                        At<u64>(frame, 0x8) = p3.y;
                    } else {
                        if (r1 != 0x53767582u) {
                            u64 t1 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t1, (u64)(u32)r2);
                        } else {
                            Pair2 p5 = Fn_7100ADA4F0(self, y2, (u64)(u32)r2);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 v0 = At<u64>(frame, 0);
                            u64 m0;
                            u64 m1;
                            if (y5 != 0) {
                                u64 t7 = (((r5 + At<u64>(frame, 0x8)) - 1) & -r5) + y5;  // cold
                                m0 = (v0 > r5) ? v0 : r5;  // cold
                                m1 = t7;  // cold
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
                    if (r1 == 0x5905E0E8u) {
                        Pair2 p6 = Fn_7100B01980(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p6.x;
                        At<u64>(frame, 0x8) = p6.y;
                    } else {
                        if (r1 == 0x5D609EB3u) {
                            Pair2 p7 = MeasureSub(self, y2, (u64)(u32)r2);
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
                            if (r1 != 0x5D9D0FFBu) {
                                u64 t14 = (u64)(u32)r2 & 0xFFFFull;
                                CInputStream_Skip(self, t14, (u64)(u32)r2);
                            } else {
                                Pair2 p9 = MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u64 v6 = At<u64>(frame, 0);
                                u64 m8;
                                u64 m9;
                                if (y9 != 0) {
                                    u64 t20 = (((r9 + At<u64>(frame, 0x8)) - 1) & -r9) + y9;  // cold
                                    m8 = (v6 > r9) ? v6 : r9;  // cold
                                    m9 = t20;  // cold
                                } else {
                                    u64 v8 = At<u64>(frame, 0x8);
                                    m8 = v6;
                                    m9 = v8;
                                }
                                At<u64>(frame, 0) = m8;
                                At<u64>(frame, 0x8) = m9;
                            }
                        }
                    }
                }
            } else {
                if ((s32)r1 <= (s32)0xD8B32F9Eu) {
                    if (r1 == 0x831E8AC6u) {
                        Pair2 p10 = MeasurePeekedArray6E0A00(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p10.x;
                        At<u64>(frame, 0x8) = p10.y;
                    } else {
                        if (r1 == 0x9581D036u) {
                            Pair2 p11 = Fn_7100B018C0(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p11.x;
                            At<u64>(frame, 0x8) = p11.y;
                        } else {
                            u64 t21 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t21, (u64)(u32)r2);
                        }
                    }
                } else {
                    if (r1 == 0xD8B32F9Fu) {
                        Pair2 p13 = Fn_7100ADA4F0(self, y2, (u64)(u32)r2);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        u64 v9 = At<u64>(frame, 0);
                        u64 m22;
                        u64 m23;
                        if (y13 != 0) {
                            u64 t27 = (((r13 + At<u64>(frame, 0x8)) - 1) & -r13) + y13;  // cold
                            m22 = (v9 > r13) ? v9 : r13;  // cold
                            m23 = t27;  // cold
                        } else {
                            u64 v11 = At<u64>(frame, 0x8);
                            m22 = v9;
                            m23 = v11;
                        }
                        At<u64>(frame, 0) = m22;
                        At<u64>(frame, 0x8) = m23;
                    } else {
                        if (r1 == 0xE5F26BA5u) {
                            Pair2 p14 = MeasurePeekedArray6E0A00(frame, self, (u64)(u32)r2);
                            At<u64>(frame, 0) = p14.x;
                            At<u64>(frame, 0x8) = p14.y;
                        } else {
                            if (r1 == 0x272C2A8Au) {
                                Pair2 p15 = Fn_7100B018C0(frame, self, (u64)(u32)r2);
                                At<u64>(frame, 0) = p15.x;
                                At<u64>(frame, 0x8) = p15.y;
                            } else {
                                u64 t28 = (u64)(u32)r2 & 0xFFFFull;
                                CInputStream_Skip(self, t28, (u64)(u32)r2);
                            }
                        }
                    }
                }
            }
            u32 t29 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t29;
                continue;
            }
            break;
        }
        u64 v13 = At<u64>(frame, 0x8);
        m40 = At<u64>(frame, 0);
    }
    return {m40, At<u64>(frame, 8)};
}
