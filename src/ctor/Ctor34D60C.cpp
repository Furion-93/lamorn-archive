// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 _ZN10SmallArrayIjLi32EE7ReserveEm(void*, u64) __asm__("_ZN10SmallArrayIjLi32EE7ReserveEm");
Pair2 Fn_710093F304(void*, u64) __asm__("Fn_710093F304");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj34D60C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u64 Fn_710034D60C(Obj34D60C* self, u8* a1) __asm__("Fn_710034D60C");

// 0x710034D60C
u64 Fn_710034D60C(Obj34D60C* self, u8* a1) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc8, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(loc8, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 v7 = (u64)(s32)self->mUnk00;
    u64 t3 = (u64)(v7 + (u64)(s32)t2);
    Pair2 p1 = _ZN10SmallArrayIjLi32EE7ReserveEm(self, t3);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 m48;
    if ((s32)t2 < (s32)0x1u) {
        m48 = r1;
    } else {
        u64 m43;
        u64 l0 = r1;
        u64 l1 = y1;
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v8 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // warm 1
                u64 r2 = p2.x;  // warm 1
                u64 y2 = p2.y;  // warm 1
                u32 v9 = At<u32>(locC, 0x0);  // warm 1
                m9 = v9;  // warm 1
                m7 = r2;  // warm 1
                m8 = y2;  // warm 1
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t4 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t4, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m9 = v12;
                m7 = l0;
                m8 = l1;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m10;
            if (v14 == 0) {
                u32 t5 = (u32)((u32)(m9) >> 24 | ((u32)(m9) >> 8 & 0xFF00) | ((u32)(m9) << 8 & 0xFF0000) | (u32)(m9) << 24);  // cold
                m10 = t5;  // cold
            } else {
                m10 = m9;
            }
            u32 v15 = (u32)self->mUnk04;
            u64 m40;
            u64 m41;
            if (v15 != 0) {
                u32 v16 = self->mUnk90;
                u32 v17 = self->mUnk94;
                u32 m13;
                u64 m11;
                u64 m12;
                if ((s32)v16 >= (s32)v17) {
                    u32 t6 = (u32)(v17 << 1);  // warm 3
                    u32 t7 = (u32)((v17 == 0x0u) ? 0x4u : t6);  // warm 3
                    u64 t8 = (u64)(s32)t7;  // warm 3
                    Pair2 p3 = Fn_ConfigArray_Reserve((u8*)self + 0x90, t8);  // warm 3
                    u64 r3 = p3.x;  // warm 3
                    u64 y3 = p3.y;  // warm 3
                    u32 v18 = self->mUnk90;  // warm 3
                    m13 = v18;  // warm 3
                    m11 = r3;  // warm 3
                    m12 = y3;  // warm 3
                } else {
                    m13 = v16;
                    m11 = m7;
                    m12 = m8;
                }
                u64 v19 = self->mUnk98;
                u32 t9 = (u32)(m13 + 0x1u);
                self->mUnk90 = t9;
                u64 t10 = (u64)((u8*)v19) + ((u64)(s32)m13 << 2);
                At<u32>((void*)t10, 0x0) = m10;
                u64 v20 = self->mUnk98;
                self->mUnkA0 = v20;
                m40 = m11;
                m41 = m12;
            } else {
                u64 v21 = (u64)(s32)self->mUnk00;
                u64 m36;
                u64 m37;
                if ((u32)(u64)((u64)v21 + 0x1) >= 0x21u) {
                    u32 v22 = self->mUnk94;  // warm 4
                    self->mUnk04 = 0x1;  // warm 4
                    u64 m18;  // warm 4
                    u64 m19;  // warm 4
                    if (v22 < (u32)(u64)((u64)v21 + 0x1)) {  // warm 4
                        u64 t11 = (u64)((u64)((u64)v21 + 0x1) << 2);  // warm 4
                        u64 r4 = Fn__ZnamPKcPv(t11, G_71013B3A56, 0x0);  // warm 4
                        u64 v23 = self->mUnk98;  // warm 4
                        u64 v24 = (u64)(s32)self->mUnk90;  // warm 4
                        u64 m16;  // warm 4
                        if ((u32)v24 == 0) {  // warm 4
                            m16 = v23;  // warm 4
                        } else {
                            u64 t12 = (u64)(v24 << 2);  // warm 5
                            u64 l3 = v23;  // warm 5
                            u64 l4 = t12;  // warm 5
                            u64 l5 = r4;  // warm 5
                            for (;;) {  // warm 5
                                u32 v25 = At<u32>((void*)l3, 0x0);  // warm 5
                                u64 t13 = (u64)(l4 - 0x4ull);  // warm 5
                                At<u32>((void*)l5, 0x0) = v25;  // warm 5
                                if (l4 != 0x4ull) {  // warm 5
                                    u64 nl3 = (u64)((u64)l3 + 0x4);  // warm 5
                                    u64 nl4 = t13;  // warm 5
                                    u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 5
                                    l3 = nl3;  // warm 5
                                    l4 = nl4;  // warm 5
                                    l5 = nl5;  // warm 5
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v26 = self->mUnk98;  // warm 6
                            m16 = v26;  // warm 6
                        }
                        Pair2 p5 = Fn_Free(m16);  // warm 7
                        u64 r5 = p5.x;  // warm 7
                        u64 y5 = p5.y;  // warm 7
                        self->mUnk98 = r4;  // warm 7
                        self->mUnk94 = (u32)(u64)((u64)v21 + 0x1);  // warm 7
                        m18 = r5;  // warm 7
                        m19 = y5;  // warm 7
                    } else {
                        m18 = m7;  // warm 8
                        m19 = m8;  // warm 8
                    }
                    u64 v27 = (u64)(s32)self->mUnk08;  // warm 9
                    u64 m27;  // warm 9
                    u64 m28;  // warm 9
                    if ((u32)v27 != 0) {  // warm 9
                        u64 t14 = (u64)(v27 << 2);  // warm 9
                        u64 m24;  // warm 9
                        u64 m25;  // warm 9
                        u64 l6 = m18;  // warm 9
                        u64 l7 = (u64)((u64)self + 0xC);  // warm 9
                        u64 l8 = t14;  // warm 9
                        for (;;) {  // warm 9
                            Pair2 p6 = Fn_710093F304((u8*)self + 0x90, l7);  // warm 9
                            u64 r6 = p6.x;  // warm 9
                            u64 y6 = p6.y;  // warm 9
                            u64 t15 = (u64)(l8 - 0x4ull);  // warm 9
                            if (l8 == 0x4ull) {  // warm 9
                                m24 = r6;  // warm 9
                                m25 = y6;  // warm 9
                                break;
                            } else {
                                u64 nl6 = r6;  // warm 10
                                u64 nl7 = (u64)((u64)l7 + 0x4);  // warm 10
                                u64 nl8 = t15;  // warm 10
                                l6 = nl6;  // warm 10
                                l7 = nl7;  // warm 10
                                l8 = nl8;  // warm 10
                                continue;
                            }
                        }
                        m27 = m24;  // warm 11
                        m28 = m25;  // warm 11
                    } else {
                        m27 = m18;  // warm 12
                        m28 = m19;  // warm 12
                    }
                    u64 v28 = self->mUnk98;  // warm 13
                    self->mUnkA0 = v28;  // warm 13
                    u32 v29 = (u32)self->mUnk04;  // warm 13
                    u64 m33;  // warm 13
                    u64 m34;  // warm 13
                    if (v29 != 0) {  // warm 13
                        u32 v30 = self->mUnk90;  // warm 13
                        u32 v31 = self->mUnk94;  // warm 13
                        u32 m32;  // warm 13
                        u64 m30;  // warm 13
                        u64 m31;  // warm 13
                        if ((s32)v30 >= (s32)v31) {  // warm 13
                            u32 t16 = (u32)(v31 << 1);  // warm 13
                            u32 t17 = (u32)((v31 == 0x0u) ? 0x4u : t16);  // warm 13
                            u64 t18 = (u64)(s32)t17;  // warm 13
                            Pair2 p7 = Fn_ConfigArray_Reserve((u8*)self + 0x90, t18);  // warm 13
                            u64 r7 = p7.x;  // warm 13
                            u64 y7 = p7.y;  // warm 13
                            u32 v32 = self->mUnk90;  // warm 13
                            m32 = v32;  // warm 13
                            m30 = r7;  // warm 13
                            m31 = y7;  // warm 13
                        } else {
                            m32 = v30;  // warm 14
                            m30 = m27;  // warm 14
                            m31 = m28;  // warm 14
                        }
                        u64 v33 = self->mUnk98;  // warm 15
                        u32 t19 = (u32)(m32 + 0x1u);  // warm 15
                        self->mUnk90 = t19;  // warm 15
                        u64 t20 = (u64)((u8*)v33) + ((u64)(s32)m32 << 2);  // warm 15
                        At<u32>((void*)t20, 0x0) = m10;  // warm 15
                        u64 v34 = self->mUnk98;  // warm 15
                        self->mUnkA0 = v34;  // warm 15
                        m33 = m30;  // warm 15
                        m34 = m31;  // warm 15
                    } else {
                        u64 v35 = (u64)(s32)self->mUnk08;  // warm 16
                        u64 t21 = (u64)((u8*)self + 0xC) + (v35 << 2);  // warm 16
                        At<u32>((void*)t21, 0x0) = m10;  // warm 16
                        u32 v36 = self->mUnk08;  // warm 16
                        u32 t22 = (u32)(v36 + 0x1u);  // warm 16
                        self->mUnk08 = t22;  // warm 16
                        m33 = m27;  // warm 16
                        m34 = m28;  // warm 16
                    }
                    m36 = m33;  // warm 17
                    m37 = m34;  // warm 17
                } else {
                    u64 v37 = (u64)(s32)self->mUnk08;
                    u64 t23 = (u64)((u8*)self + 0xC) + (v37 << 2);
                    At<u32>((void*)t23, 0x0) = m10;
                    u32 v38 = self->mUnk08;
                    u32 t24 = (u32)(v38 + 0x1u);
                    self->mUnk08 = t24;
                    m36 = m7;
                    m37 = m8;
                }
                m40 = m36;
                m41 = m37;
            }
            u32 v39 = self->mUnk00;
            u32 t25 = (u32)((u32)l2 + 0x1u);
            u32 t26 = (u32)(v39 + 0x1u);
            self->mUnk00 = t26;
            if (t25 != t2) {
                u64 nl0 = m40;
                u64 nl1 = m41;
                u64 nl2 = (u64)t25;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m43 = m40;
                break;
            }
        }
        m48 = m43;
    }
    return m48;
}
