// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710057DAF0(void*) __asm__("Fn_710057DAF0");
Pair2 Fn_71006123D4(void*) __asm__("Fn_71006123D4");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasureProperties578CC4(void*) __asm__("_Z23MeasureProperties578CC4R12CInputStream");
Pair2 Fn_MeasureProps612484(void*) __asm__("_Z18MeasureProps612484R12CInputStream");
Pair2 Fn_MeasureProps6125B4(void*) __asm__("_Z18MeasureProps6125B4R12CInputStream");

struct Obj6120D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71006120D4(Obj6120D4* self) __asm__("Fn_71006120D4");

// 0x71006120D4
Pair2 Fn_71006120D4(Obj6120D4* self) {
    alignas(4) u8 loc0[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc0 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc0, 0x0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m89;
    u64 m90;
    if (t2 == 0) {
        m89 = 0x1;
        m90 = 0x0;
    } else {
        u64 m84;
        u64 m85;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc4, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc4 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc4, 0x0);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = self->mUnk38;
                m11 = v16;
                m12 = v15;
                m10 = r2;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m11 = v13;
                m12 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            u64 m79;
            u64 m80;
            u64 m81;
            if ((s32)m9 <= (s32)0x6B059F2Fu) {
                u64 m30;
                u64 m32;
                u64 m33;
                if (m9 == 0x2E2D1FE9u) {
                    Pair2 p3 = Fn_71006123D4(self);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m14;
                    u64 m15;
                    if (y3 != 0) {
                        u64 t7 = (u64)(l2 + r3);
                        u64 t8 = (u64)(-r3);
                        u64 t9 = (u64)(t7 - 0x1ull);
                        u64 t10 = (u64)((l1 > r3) ? l1 : r3);
                        u64 t11 = (u64)(t9 & t8);
                        u64 t12 = (u64)(t11 + y3);
                        m14 = t10;
                        m15 = t12;
                    } else {
                        m14 = l1;
                        m15 = l2;
                    }
                    m30 = r3;
                    m32 = m14;
                    m33 = m15;
                } else {
                    u64 m22;
                    u64 m24;
                    u64 m25;
                    if (m9 != 0x6326B06Fu) {
                        u64 r4 = Fn_CInputStream_Skip(self, (u64)m13);
                        m22 = r4;
                        m24 = l1;
                        m25 = l2;
                    } else {
                        Pair2 p5 = Fn_MeasureProperties578CC4(self);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 m16;
                        u64 m17;
                        if (y5 == 0) {
                            m16 = l1;
                            m17 = l2;
                        } else {
                            u64 t13 = (u64)(l2 + r5);
                            u64 t14 = (u64)(-r5);
                            u64 t15 = (u64)(t13 - 0x1ull);
                            u64 t16 = (u64)((l1 > r5) ? l1 : r5);
                            u64 t17 = (u64)(t15 & t14);
                            u64 t18 = (u64)(t17 + y5);
                            m16 = t16;
                            m17 = t18;
                        }
                        m22 = r5;
                        m24 = m16;
                        m25 = m17;
                    }
                    m30 = m22;
                    m32 = m24;
                    m33 = m25;
                }
                m79 = m30;
                m80 = m32;
                m81 = m33;
            } else {
                u64 m75;
                u64 m76;
                u64 m77;
                if (m9 == 0x6B059F30u) {
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m36;
                    u32 m35;
                    u64 m34;
                    if (v21 == 0) {
                        u64 r6 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                        u32 v22 = At<u32>(locC, 0x0);
                        u32 v23 = self->mUnk38;
                        m36 = v23;
                        m35 = v22;
                        m34 = r6;
                    } else {
                        u64 v24 = self->mUnk20;
                        u64 v25 = At<u64>(self, 0x8);
                        u64 t19 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t19, 0x0);
                        At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                        m36 = m11;
                        m35 = v26;
                        m34 = m10;
                    }
                    u32 m37;
                    if (m36 == 0) {
                        u32 t20 = (u32)__builtin_bswap32(m35);
                        m37 = t20;
                    } else {
                        m37 = m35;
                    }
                    u64 m50;
                    u64 m51;
                    u64 m52;
                    if (m37 == 0) {
                        m50 = m34;
                        m51 = l1;
                        m52 = l2;
                    } else {
                        u64 t21 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 t22 = (u64)((u64)(u64)((u8*)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t23 = (u64)(t22 + (u64)(u64)(u32)m37 * (u64)(u64)(u32)0x760u);
                        u64 m42;
                        u64 m45;
                        u64 m46;
                        u64 l4 = m34;
                        u64 l5 = t21;
                        u64 l6 = t23;
                        u64 l7 = (u64)m37;
                        for (;;) {
                            Pair2 p7 = Fn_710057DAF0(self);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 t24 = (u64)(l6 + r7);
                            u64 t25 = (u64)(-r7);
                            u64 t26 = (u64)(t24 - 0x1ull);
                            u64 t27 = (u64)((l5 > r7) ? l5 : r7);
                            u64 t28 = (u64)(t26 & t25);
                            u64 t29 = (u64)((y7 == 0x0ull) ? l5 : t27);
                            u64 t30 = (u64)(t28 + y7);
                            u64 t31 = (u64)((y7 == 0x0ull) ? l6 : t30);
                            u32 t32 = (u32)((u32)l7 - 0x1u);
                            if ((u32)l7 != 0x1u) {
                                u64 nl4 = r7;
                                u64 nl5 = t29;
                                u64 nl6 = t31;
                                u64 nl7 = (u64)t32;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m42 = r7;
                                m45 = t29;
                                m46 = t31;
                                break;
                            }
                        }
                        m50 = m42;
                        m51 = m45;
                        m52 = m46;
                    }
                    m75 = m50;
                    m76 = m51;
                    m77 = m52;
                } else {
                    u64 m71;
                    u64 m73;
                    u64 m74;
                    if (m9 == 0x7D2E9DCBu) {
                        Pair2 p8 = Fn_MeasureProps612484(self);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 m55;
                        u64 m56;
                        if (y8 == 0) {
                            m55 = l1;
                            m56 = l2;
                        } else {
                            u64 t33 = (u64)(l2 + r8);
                            u64 t34 = (u64)(-r8);
                            u64 t35 = (u64)(t33 - 0x1ull);
                            u64 t36 = (u64)((l1 > r8) ? l1 : r8);
                            u64 t37 = (u64)(t35 & t34);
                            u64 t38 = (u64)(t37 + y8);
                            m55 = t36;
                            m56 = t38;
                        }
                        m71 = r8;
                        m73 = m55;
                        m74 = m56;
                    } else {
                        u64 m63;
                        u64 m65;
                        u64 m66;
                        if (m9 != 0x77FB9701u) {
                            u64 r9 = Fn_CInputStream_Skip(self, (u64)m13);
                            m63 = r9;
                            m65 = l1;
                            m66 = l2;
                        } else {
                            Pair2 p10 = Fn_MeasureProps6125B4(self);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 m57;
                            u64 m58;
                            if (y10 == 0) {
                                m57 = l1;
                                m58 = l2;
                            } else {
                                u64 t39 = (u64)(l2 + r10);
                                u64 t40 = (u64)(-r10);
                                u64 t41 = (u64)(t39 - 0x1ull);
                                u64 t42 = (u64)((l1 > r10) ? l1 : r10);
                                u64 t43 = (u64)(t41 & t40);
                                u64 t44 = (u64)(t43 + y10);
                                m57 = t42;
                                m58 = t44;
                            }
                            m63 = r10;
                            m65 = m57;
                            m66 = m58;
                        }
                        m71 = m63;
                        m73 = m65;
                        m74 = m66;
                    }
                    m75 = m71;
                    m76 = m73;
                    m77 = m74;
                }
                m79 = m75;
                m80 = m76;
                m81 = m77;
            }
            u32 t45 = (u32)((u32)l3 + 0x1u);
            if (t45 != t2) {
                u64 nl0 = m79;
                u64 nl1 = m80;
                u64 nl2 = m81;
                u64 nl3 = (u64)t45;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m84 = m80;
                m85 = m81;
                break;
            }
        }
        m89 = m84;
        m90 = m85;
    }
    return Pair2{m89, m90};
}
