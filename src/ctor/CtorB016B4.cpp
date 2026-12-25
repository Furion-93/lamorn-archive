// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71004CDA68(void*, u64, u64) __asm__("Fn_71004CDA68");
Pair2 Fn_7100ADA4F0(void*, u64, u64) __asm__("Fn_7100ADA4F0");
Pair2 Fn_7100B018C0(void*, void*, u64) __asm__("Fn_7100B018C0");
Pair2 Fn_7100B01980(void*, void*, u64) __asm__("Fn_7100B01980");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_InitB01A40(void*, void*, u64) __asm__("_Z10InitB01A40P9ObjB01A40m");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjB016B4 {
    u8 mData[1];
};

Pair2 Fn_7100B016B4(ObjB016B4* self) __asm__("Fn_7100B016B4");

// 0x7100B016B4
Pair2 Fn_7100B016B4(ObjB016B4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u32 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)(r0 & 0xFFFFu);
    u64 m40;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m40 = 0x1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0x42634F22u) {
                if ((s32)r1 <= (s32)0x5905E0E7u) {
                    if (r1 == 0x42634F23u) {
                        Pair2 p3 = Fn_InitB01A40((frame + 0x0), self, (u64)(u32)r2);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        At<u64>(frame, 0x0) = r3;
                        At<u64>(frame, 0x8) = y3;
                    } else {
                        if (r1 != 0x53767582u) {
                            u64 t1 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t1, (u64)(u32)r2);
                        } else {
                            Pair2 p5 = Fn_7100ADA4F0(self, y2, (u64)(u32)r2);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 v0 = At<u64>(frame, 0x0);
                            u64 m0;
                            u64 m1;
                            if (y5 != 0) {
                                u64 v1 = At<u64>(frame, 0x8);  // cold
                                u64 t2 = (u64)(-r5);  // cold
                                u64 t3 = (u64)((v0 > r5) ? v0 : r5);  // cold
                                u64 t4 = (u64)(r5 + v1);  // cold
                                u64 t5 = (u64)(t4 - 0x1ull);  // cold
                                u64 t6 = (u64)(t5 & t2);  // cold
                                u64 t7 = (u64)(t6 + y5);  // cold
                                m0 = t3;  // cold
                                m1 = t7;  // cold
                            } else {
                                u64 v2 = At<u64>(frame, 0x8);
                                m0 = v0;
                                m1 = v2;
                            }
                            At<u64>(frame, 0x0) = m0;
                            At<u64>(frame, 0x8) = m1;
                        }
                    }
                } else {
                    if (r1 == 0x5905E0E8u) {
                        Pair2 p6 = Fn_7100B01980((frame + 0x0), self, (u64)(u32)r2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        At<u64>(frame, 0x0) = r6;
                        At<u64>(frame, 0x8) = y6;
                    } else {
                        if (r1 == 0x5D609EB3u) {
                            Pair2 p7 = Fn_71004CDA68(self, y2, (u64)(u32)r2);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 v3 = At<u64>(frame, 0x0);
                            u64 m6;
                            u64 m7;
                            if (y7 != 0) {
                                u64 v4 = At<u64>(frame, 0x8);  // cold
                                u64 t8 = (u64)(-r7);  // cold
                                u64 t9 = (u64)((v3 > r7) ? v3 : r7);  // cold
                                u64 t10 = (u64)(r7 + v4);  // cold
                                u64 t11 = (u64)(t10 - 0x1ull);  // cold
                                u64 t12 = (u64)(t11 & t8);  // cold
                                u64 t13 = (u64)(t12 + y7);  // cold
                                m6 = t9;  // cold
                                m7 = t13;  // cold
                            } else {
                                u64 v5 = At<u64>(frame, 0x8);
                                m6 = v3;
                                m7 = v5;
                            }
                            At<u64>(frame, 0x0) = m6;
                            At<u64>(frame, 0x8) = m7;
                        } else {
                            if (r1 != 0x5D9D0FFBu) {
                                u64 t14 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t14, (u64)(u32)r2);
                            } else {
                                Pair2 p9 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u64 v6 = At<u64>(frame, 0x0);
                                u64 m8;
                                u64 m9;
                                if (y9 != 0) {
                                    u64 v7 = At<u64>(frame, 0x8);  // cold
                                    u64 t15 = (u64)(-r9);  // cold
                                    u64 t16 = (u64)((v6 > r9) ? v6 : r9);  // cold
                                    u64 t17 = (u64)(r9 + v7);  // cold
                                    u64 t18 = (u64)(t17 - 0x1ull);  // cold
                                    u64 t19 = (u64)(t18 & t15);  // cold
                                    u64 t20 = (u64)(t19 + y9);  // cold
                                    m8 = t16;  // cold
                                    m9 = t20;  // cold
                                } else {
                                    u64 v8 = At<u64>(frame, 0x8);
                                    m8 = v6;
                                    m9 = v8;
                                }
                                At<u64>(frame, 0x0) = m8;
                                At<u64>(frame, 0x8) = m9;
                            }
                        }
                    }
                }
            } else {
                if ((s32)r1 <= (s32)0xD8B32F9Eu) {
                    if (r1 == 0x831E8AC6u) {
                        Pair2 p10 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        At<u64>(frame, 0x0) = r10;
                        At<u64>(frame, 0x8) = y10;
                    } else {
                        if (r1 == 0x9581D036u) {
                            Pair2 p11 = Fn_7100B018C0((frame + 0x0), self, (u64)(u32)r2);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            At<u64>(frame, 0x0) = r11;
                            At<u64>(frame, 0x8) = y11;
                        } else {
                            u64 t21 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t21, (u64)(u32)r2);
                        }
                    }
                } else {
                    if (r1 == 0xD8B32F9Fu) {
                        Pair2 p13 = Fn_7100ADA4F0(self, y2, (u64)(u32)r2);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        u64 v9 = At<u64>(frame, 0x0);
                        u64 m22;
                        u64 m23;
                        if (y13 != 0) {
                            u64 v10 = At<u64>(frame, 0x8);  // cold
                            u64 t22 = (u64)(-r13);  // cold
                            u64 t23 = (u64)((v9 > r13) ? v9 : r13);  // cold
                            u64 t24 = (u64)(r13 + v10);  // cold
                            u64 t25 = (u64)(t24 - 0x1ull);  // cold
                            u64 t26 = (u64)(t25 & t22);  // cold
                            u64 t27 = (u64)(t26 + y13);  // cold
                            m22 = t23;  // cold
                            m23 = t27;  // cold
                        } else {
                            u64 v11 = At<u64>(frame, 0x8);
                            m22 = v9;
                            m23 = v11;
                        }
                        At<u64>(frame, 0x0) = m22;
                        At<u64>(frame, 0x8) = m23;
                    } else {
                        if (r1 == 0xE5F26BA5u) {
                            Pair2 p14 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            At<u64>(frame, 0x0) = r14;
                            At<u64>(frame, 0x8) = y14;
                        } else {
                            if (r1 == 0x272C2A8Au) {
                                Pair2 p15 = Fn_7100B018C0((frame + 0x0), self, (u64)(u32)r2);
                                u64 r15 = p15.x;
                                u64 y15 = p15.y;
                                At<u64>(frame, 0x0) = r15;
                                At<u64>(frame, 0x8) = y15;
                            } else {
                                u64 t28 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t28, (u64)(u32)r2);
                            }
                        }
                    }
                }
            }
            u32 t29 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t29;
                continue;
            } else {
                break;
            }
        }
        u64 v12 = At<u64>(frame, 0x0);
        u64 v13 = At<u64>(frame, 0x8);
        m40 = v12;
    }
    return {m40, At<u64>(frame, 0x8)};
}
