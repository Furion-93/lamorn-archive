// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*, u64, u64) __asm__("Fn_7100154340");
Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
void Fn_7100731EF0(void*, void*, u64) __asm__("Fn_7100731EF0");
void Fn_710081E5C0(void*, void*, u64) __asm__("Fn_710081E5C0");
void Fn_7100832AD0(void*, void*, u64) __asm__("Fn_7100832AD0");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjB2EAC4 {
    u8 mData[1];
};

Pair2 Fn_7100B2EAC4(ObjB2EAC4* self) __asm__("Fn_7100B2EAC4");

// 0x7100B2EAC4
Pair2 Fn_7100B2EAC4(ObjB2EAC4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m22;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m22 = 0x1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0xC1301FA0u) {
                if (r1 == 0x3B78BB5Fu) {
                    Pair2 p3 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v0 = At<u64>(frame, 0x0);
                    u64 m0;
                    u64 m1;
                    if (y3 != 0) {
                        u64 v1 = At<u64>(frame, 0x8);  // cold
                        u64 t1 = (u64)(-r3);  // cold
                        u64 t2 = (u64)((v0 > r3) ? v0 : r3);  // cold
                        u64 t3 = (u64)(r3 + v1);  // cold
                        u64 t4 = (u64)(t3 - 0x1ull);  // cold
                        u64 t5 = (u64)(t4 & t1);  // cold
                        u64 t6 = (u64)(t5 + y3);  // cold
                        m0 = t2;  // cold
                        m1 = t6;  // cold
                    } else {
                        u64 v2 = At<u64>(frame, 0x8);
                        m0 = v0;
                        m1 = v2;
                    }
                    At<u64>(frame, 0x0) = m0;
                    At<u64>(frame, 0x8) = m1;
                } else {
                    if (r1 == 0xC1301FA1u) {
                        Fn_7100832AD0((frame + 0x0), self, (u64)(u32)r2);
                    } else {
                        if (r1 == 0xDD9F1C2Au) {
                            Fn_710081E5C0((frame + 0x0), self, (u64)(u32)r2);
                        } else {
                            u64 t7 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t7, (u64)(u32)r2);
                        }
                    }
                }
            } else {
                if (r1 == 0x9713D375u) {
                    Fn_7100731EF0((frame + 0x0), self, (u64)(u32)r2);
                } else {
                    if (r1 != 0xB5CA9210u) {
                        u64 t8 = (u64)((u64)(u32)r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t8, (u64)(u32)r2);
                    } else {
                        Pair2 p9 = Fn_7100154340(self, y2, (u64)(u32)r2);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u64 v3 = At<u64>(frame, 0x0);
                        u64 m8;
                        u64 m9;
                        if (y9 != 0) {
                            u64 v4 = At<u64>(frame, 0x8);  // cold
                            u64 t9 = (u64)(-r9);  // cold
                            u64 t10 = (u64)((v3 > r9) ? v3 : r9);  // cold
                            u64 t11 = (u64)(r9 + v4);  // cold
                            u64 t12 = (u64)(t11 - 0x1ull);  // cold
                            u64 t13 = (u64)(t12 & t9);  // cold
                            u64 t14 = (u64)(t13 + y9);  // cold
                            m8 = t10;  // cold
                            m9 = t14;  // cold
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m8 = v3;
                            m9 = v5;
                        }
                        At<u64>(frame, 0x0) = m8;
                        At<u64>(frame, 0x8) = m9;
                    }
                }
            }
            u32 t15 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t15;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = At<u64>(frame, 0x0);
        u64 v7 = At<u64>(frame, 0x8);
        m22 = v6;
    }
    return {m22, At<u64>(frame, 0x8)};
}
