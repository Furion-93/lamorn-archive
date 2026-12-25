// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710011C7A4(void*, u64) __asm__("Fn_710011C7A4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_InsertRecords2C(void*, u64, u64, u64) __asm__("_Z15InsertRecords2CP16HeapRecordVectorI8Record2CEPS0_lPKS0_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj11C2FC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x584];
    u32 mUnk590;  // 0x590
    u32 mUnk594;  // 0x594
    u64 mUnk598;  // 0x598
    u64 mUnk5A0;  // 0x5A0
};

u64 Fn_710011C2FC(Obj11C2FC* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710011C2FC");

// 0x710011C2FC
u64 Fn_710011C2FC(Obj11C2FC* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk5A0;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
    u64 t2 = (u64)((u64)a1 - v0);
    u64 t3 = (u64)(((__int128)(s64)t2 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
    u64 t4 = (u64)((s64)t3 >> 3);
    u64 t5 = (u64)(t4 + (t3 >> 63));
    u64 t6 = (u64)((s64)t1 >> 3);
    u64 t7 = (u64)(t6 + (t1 >> 63));
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t8 = (u64)(v1 + (u64)(s32)(u32)t7);
    u32 v2 = (u32)self->mUnk04;
    self->mUnk00 = (u32)t8;
    u64 m162;
    if (v2 != 0) {
        u64 v3 = self->mUnk598;
        u64 t9 = (u64)(v3 + t5 * 0x2Cull);
        u64 r0 = Fn_InsertRecords2C((u8*)self + 0x590, t9, t7, a2);
        u64 v4 = self->mUnk598;
        self->mUnk5A0 = v4;
        m162 = r0;
    } else {
        u64 m153;
        if ((u32)t8 >= 0x21u) {
            self->mUnk04 = 0x1;
            u32 v5 = self->mUnk594;
            u64 m19;
            if (v5 < (u32)t8) {
                u64 t10 = (u64)(t8 * 0x2Cull);
                u64 r1 = Fn__ZnamPKcPv(t10, G_71013B3A56, 0x0);
                u64 v6 = self->mUnk598;
                u64 v7 = (u64)(s32)self->mUnk590;
                u64 m13;
                if ((u32)v7 != 0) {
                    u64 t11 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2Cu);
                    At<u64>(frame, 0x8) = t11;
                    u64 l0 = v6;
                    u64 l1 = r1;
                    for (;;) {
                        Fn_memcpy(l1, l0, 0x2C);
                        u64 v8 = At<u64>(frame, 0x8);
                        u64 t12 = (u64)(v8 - 0x2Cull);
                        At<u64>(frame, 0x8) = t12;
                        if (v8 != 0x2Cull) {
                            u64 nl0 = (u64)((u64)l0 + 0x2C);
                            u64 nl1 = (u64)((u64)l1 + 0x2C);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = self->mUnk598;
                    m13 = v9;
                } else {
                    m13 = v6;
                }
                u64 r3 = Fn_Free(m13);
                self->mUnk598 = r1;
                self->mUnk594 = (u32)t8;
                m19 = r3;
            } else {
                m19 = (u64)(u64)self;
            }
            u64 v10 = (u64)(s32)self->mUnk08;
            u64 m32;
            if ((u32)v10 != 0) {
                u64 t13 = (u64)((u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x2Cu);
                u64 m25;
                u64 l2 = m19;
                u64 l3 = (u64)((u64)self + 0xC);
                u64 l4 = t13;
                for (;;) {
                    u64 r4 = Fn_710011C7A4((u8*)self + 0x590, l3);
                    u64 t14 = (u64)(l4 - 0x2Cull);
                    if (l4 == 0x2Cull) {
                        m25 = r4;
                        break;
                    } else {
                        u64 nl2 = r4;
                        u64 nl3 = (u64)((u64)l3 + 0x2C);
                        u64 nl4 = t14;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                }
                m32 = m25;
            } else {
                m32 = m19;
            }
            u64 v11 = self->mUnk598;
            self->mUnk5A0 = v11;
            u32 v12 = (u32)self->mUnk04;
            u64 m91;
            if (v12 == 0) {
                u64 m82;
                if (((t2 >> 63) & 1) != 0) {
                    m82 = m32;
                } else {
                    u64 m73;
                    if ((u64)a3 == (u64)a2) {
                        m73 = m32;
                    } else {
                        u64 v13 = (u64)(s32)self->mUnk08;
                        u64 m64;
                        if ((s64)t5 > (s64)v13) {
                            m64 = m32;
                        } else {
                            u64 m44;
                            if (t5 != v13) {
                                u64 t15 = (u64)(t5 * 0x2Cull);
                                u64 t16 = (u64)(t7 * 0x2Cull);
                                u64 t17 = (u64)(t15 - (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x2Cu);
                                u64 t18 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x2Cu);
                                u64 t19 = (u64)(t18 - 0x20ull);
                                u64 m38;
                                u64 l5 = m32;
                                u64 l6 = t19;
                                u64 l7 = t17;
                                for (;;) {
                                    u64 t20 = (u64)(l6 + t16);
                                    u64 r5 = Fn_memcpy(t20, l6, 0x2C);
                                    if ((u64)((u64)l7 + 0x2C) == 0) {
                                        m38 = r5;
                                        break;
                                    } else {
                                        u64 nl5 = r5;
                                        u64 nl6 = (u64)((u64)l6 - 0x2C);
                                        u64 nl7 = (u64)((u64)l7 + 0x2C);
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                                m44 = m38;
                            } else {
                                m44 = m32;
                            }
                            u64 m57;
                            if ((u64)a2 == (u64)a3) {
                                m57 = m44;
                            } else {
                                u64 t21 = (u64)((u64)(u64)self + t5 * 0x2Cull);
                                u64 t22 = (u64)(t21 + 0xCull);
                                u64 m51;
                                u64 l8 = m44;
                                u64 l9 = a2;
                                u64 l10 = t22;
                                for (;;) {
                                    u64 r6 = Fn_memcpy(l10, l9, 0x2C);
                                    if ((u64)((u64)l9 + 0x2C) != (u64)a3) {
                                        u64 nl8 = r6;
                                        u64 nl9 = (u64)((u64)l9 + 0x2C);
                                        u64 nl10 = (u64)((u64)l10 + 0x2C);
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        m51 = r6;
                                        break;
                                    }
                                }
                                m57 = m51;
                            }
                            u32 v14 = self->mUnk08;
                            u32 t23 = (u32)(v14 + (u32)t7);
                            self->mUnk08 = t23;
                            m64 = m57;
                        }
                        m73 = m64;
                    }
                    m82 = m73;
                }
                m91 = m82;
            } else {
                u64 t24 = (u64)(v11 + t5 * 0x2Cull);
                u64 r7 = Fn_InsertRecords2C((u8*)self + 0x590, t24, t7, a2);
                u64 v15 = self->mUnk598;
                self->mUnk5A0 = v15;
                m91 = r7;
            }
            m153 = m91;
        } else {
            u64 m144;
            if (((t2 >> 63) & 1) != 0) {
                m144 = (u64)(u64)self;
            } else {
                u64 m135;
                if ((u64)a3 == (u64)a2) {
                    m135 = (u64)(u64)self;
                } else {
                    u64 v16 = (u64)(s32)self->mUnk08;
                    u64 m126;
                    if ((s64)t5 > (s64)v16) {
                        m126 = (u64)(u64)self;
                    } else {
                        u64 m106;
                        if (t5 != v16) {
                            u64 t25 = (u64)(t5 * 0x2Cull);
                            u64 t26 = (u64)(t7 * 0x2Cull);
                            u64 t27 = (u64)(t25 - (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x2Cu);
                            u64 t28 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x2Cu);
                            u64 t29 = (u64)(t28 - 0x20ull);
                            u64 m100;
                            f32 l11 = f0;
                            u64 l12 = (u64)(u64)self;
                            u64 l13 = t29;
                            u64 l14 = t27;
                            for (;;) {
                                u64 t30 = (u64)(l13 + t26);
                                f32 r8 = ((f32 (*)(u64, u64, u64))Fn_memcpy)(t30, l13, 0x2C);
                                if ((u64)((u64)l14 + 0x2C) == 0) {
                                    m100 = 0x0;
                                    break;
                                } else {
                                    f32 nl11 = r8;
                                    u64 nl12 = 0x0;
                                    u64 nl13 = (u64)((u64)l13 - 0x2C);
                                    u64 nl14 = (u64)((u64)l14 + 0x2C);
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                }
                            }
                            m106 = m100;
                        } else {
                            m106 = (u64)(u64)self;
                        }
                        u64 m119;
                        if ((u64)a2 == (u64)a3) {
                            m119 = m106;
                        } else {
                            u64 t31 = (u64)((u64)(u64)self + t5 * 0x2Cull);
                            u64 t32 = (u64)(t31 + 0xCull);
                            u64 m113;
                            u64 l15 = m106;
                            u64 l16 = a2;
                            u64 l17 = t32;
                            for (;;) {
                                u64 r9 = Fn_memcpy(l17, l16, 0x2C);
                                if ((u64)((u64)l16 + 0x2C) != (u64)a3) {
                                    u64 nl15 = r9;
                                    u64 nl16 = (u64)((u64)l16 + 0x2C);
                                    u64 nl17 = (u64)((u64)l17 + 0x2C);
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    m113 = r9;
                                    break;
                                }
                            }
                            m119 = m113;
                        }
                        u32 v17 = self->mUnk08;
                        u32 t33 = (u32)(v17 + (u32)t7);
                        self->mUnk08 = t33;
                        m126 = m119;
                    }
                    m135 = m126;
                }
                m144 = m135;
            }
            m153 = m144;
        }
        m162 = m153;
    }
    return m162;
}
