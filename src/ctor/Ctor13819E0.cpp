// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101403804[] __asm__("g_7101403804");
extern u8 G_7101403884[] __asm__("g_7101403884");
extern u8 G_71014038A4[] __asm__("g_71014038A4");
extern u8 G_7101403978[] __asm__("g_7101403978");
extern u8 G_71014039B0[] __asm__("g_71014039B0");
extern u8 G_7101403A40[] __asm__("g_7101403A40");
u64 Fn_7101382850(u64, void*, void*, void*, u32, u32) __asm__("Fn_7101382850");
u64 Fn_7101387530(void*, void*, void*, u64, u64) __asm__("Fn_7101387530");
void Fn_Init1388AC0(u64, void*, u32, void*, void*, u32, u64, u32) __asm__("_Z11Init1388AC0P10Obj1388AC0PhjS1_S1_jS1_");

struct Obj13819E0 {
    u8 mData[1];
};

u64 Init13819E0(Obj13819E0* self, u8* a1, u8* a2);

// 0x71013819E0
u64 Init13819E0(Obj13819E0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0xE];
    alignas(2) u8 locE[0x72];
    if ((u64)a2 >= 0x9ull) {
        u64 t0 = (u64)((u64)(u64)self + 0x2818ull);
        u64 r0 = Fn_7101382850(t0, (u8*)a1 + 0x8, (u8*)a2 - 0x8, self, 0x2818, 0x0);
        u64 m87;
        if ((((u64)(r0 + 0x78ull) < r0) && (u64)(r0 + 0x78ull) != 0)) {
            m87 = 0xFFFFFFFFFFFFFFE2;
        } else {
            u64 t1 = (u64)((u64)(u64)a1 + (u64)(u64)a2);
            u64 t2 = (u64)((u64)(u64)((u8*)a1 + 0x8) + r0);
            u64 t3 = (u64)(t1 - t2);
            At<u32>(locE, 0x6E) = 0x1F;
            u64 r1 = Fn_7101387530((locE + 0x0), (locE + 0x6E), (locE + 0x6A), t2, t3);
            u64 m79;
            if ((((u64)(r1 + 0x78ull) < r1) && (u64)(r1 + 0x78ull) != 0)) {
                m79 = 0xFFFFFFFFFFFFFFE2;
            } else {
                u32 v0 = At<u32>(locE, 0x6E);
                u64 m71;
                if (v0 > 0x1Fu) {
                    m71 = 0xFFFFFFFFFFFFFFE2;
                } else {
                    u32 v1 = At<u32>(locE, 0x6A);
                    u64 m63;
                    if (v1 >= 0x9u) {
                        m63 = 0xFFFFFFFFFFFFFFE2;
                    } else {
                        At<u32>(loc0, 0x0) = 0x0;
                        u64 t4 = (u64)((u64)(u64)self + 0x1008ull);
                        u64 t5 = (u64)((u64)(u64)self + 0x6828ull);
                        Fn_Init1388AC0(t4, (locE + 0x0), (u64)v0, G_7101403804, G_7101403884, (u64)v1, t5, 0x274);
                        u64 t6 = (u64)(t2 + r1);
                        At<u32>(locE, 0x6E) = 0x34;
                        u64 t7 = (u64)(t1 - t6);
                        u64 r3 = Fn_7101387530((locE + 0x0), (locE + 0x6E), (locE + 0x6A), t6, t7);
                        u64 m55;
                        if ((((u64)(r3 + 0x78ull) < r3) && (u64)(r3 + 0x78ull) != 0)) {
                            m55 = 0xFFFFFFFFFFFFFFE2;
                        } else {
                            u32 v2 = At<u32>(locE, 0x6E);
                            u64 m47;
                            if (v2 > 0x34u) {
                                m47 = 0xFFFFFFFFFFFFFFE2;
                            } else {
                                u32 v3 = At<u32>(locE, 0x6A);
                                u64 m39;
                                if (v3 >= 0xAu) {
                                    m39 = 0xFFFFFFFFFFFFFFE2;
                                } else {
                                    At<u32>(loc0, 0x0) = 0x0;
                                    u64 t8 = (u64)((u64)(u64)self + 0x1810ull);
                                    Fn_Init1388AC0(t8, (locE + 0x0), (u64)v2, G_71014038A4, G_7101403978, (u64)v3, t5, 0x274);
                                    u64 t9 = (u64)(t6 + r3);
                                    At<u32>(locE, 0x6E) = 0x23;
                                    u64 t10 = (u64)(t1 - t9);
                                    u64 r5 = Fn_7101387530((locE + 0x0), (locE + 0x6E), (locE + 0x6A), t9, t10);
                                    u64 m32;
                                    if ((((u64)(r5 + 0x78ull) < r5) && (u64)(r5 + 0x78ull) != 0)) {
                                        m32 = 0xFFFFFFFFFFFFFFE2;
                                    } else {
                                        u32 v4 = At<u32>(locE, 0x6E);
                                        u64 m25;
                                        if (v4 > 0x23u) {
                                            m25 = 0xFFFFFFFFFFFFFFE2;
                                        } else {
                                            u32 v5 = At<u32>(locE, 0x6A);
                                            u64 m18;
                                            if (v5 >= 0xAu) {
                                                m18 = 0xFFFFFFFFFFFFFFE2;
                                            } else {
                                                At<u32>(loc0, 0x0) = 0x0;
                                                Fn_Init1388AC0((u64)(u64)self, (locE + 0x0), (u64)v4, G_71014039B0, G_7101403A40, (u64)v5, t5, 0x274);
                                                u64 t11 = (u64)(t9 + r5);
                                                u64 t12 = (u64)(t11 + 0xCull);
                                                u64 m12;
                                                if (t12 <= t1) {
                                                    u32 v6 = At<u32>((void*)t11, 0x0);
                                                    u64 m9;
                                                    if (v6 == 0) {
                                                        m9 = 0xFFFFFFFFFFFFFFE2;
                                                    } else {
                                                        u64 t13 = (u64)(t1 - t12);
                                                        u64 m6;
                                                        if (t13 < (u64)v6) {
                                                            m6 = 0xFFFFFFFFFFFFFFE2;
                                                        } else {
                                                            u64 t14 = (u64)((u64)(u64)self + 0x681Cull);
                                                            At<u32>((void*)t14, 0x0) = v6;
                                                            u32 v7 = At<u32>((void*)t11, 0x4);
                                                            u64 m4;
                                                            if (v7 == 0) {
                                                                m4 = 0xFFFFFFFFFFFFFFE2;
                                                            } else {
                                                                u64 m2;
                                                                if (t13 < (u64)v7) {
                                                                    m2 = 0xFFFFFFFFFFFFFFE2;
                                                                } else {
                                                                    At<u32>((void*)t14, 0x4) = v7;
                                                                    u32 v8 = At<u32>((void*)t11, 0x8);
                                                                    u64 m1;
                                                                    if (v8 == 0) {
                                                                        m1 = 0xFFFFFFFFFFFFFFE2;
                                                                    } else {
                                                                        u64 m0;
                                                                        if (t13 < (u64)v8) {
                                                                            m0 = 0xFFFFFFFFFFFFFFE2;
                                                                        } else {
                                                                            u64 t15 = (u64)(t12 - (u64)(u64)a1);
                                                                            At<u32>((void*)t14, 0x8) = v8;
                                                                            m0 = t15;
                                                                        }
                                                                        m1 = m0;
                                                                    }
                                                                    m2 = m1;
                                                                }
                                                                m4 = m2;
                                                            }
                                                            m6 = m4;
                                                        }
                                                        m9 = m6;
                                                    }
                                                    m12 = m9;
                                                } else {
                                                    m12 = 0xFFFFFFFFFFFFFFE2;
                                                }
                                                m18 = m12;
                                            }
                                            m25 = m18;
                                        }
                                        m32 = m25;
                                    }
                                    m39 = m32;
                                }
                                m47 = m39;
                            }
                            m55 = m47;
                        }
                        m63 = m55;
                    }
                    m71 = m63;
                }
                m79 = m71;
            }
            m87 = m79;
        }
        return m87;
    } else {
        return 0xFFFFFFFFFFFFFFE2;
    }
}
