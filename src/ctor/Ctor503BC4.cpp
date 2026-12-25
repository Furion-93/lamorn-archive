// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100503EEC(void*) __asm__("Fn_7100503EEC");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj503BC4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100503BC4(Obj503BC4* self) __asm__("Fn_7100503BC4");

// 0x7100503BC4
Pair2 Fn_7100503BC4(Obj503BC4* self) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc0[0x4];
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
    u64 m70;
    u64 m71;
    if (t2 == 0) {
        m70 = 0x1;
        m71 = 0x0;
    } else {
        u64 m65;
        u64 m66;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0xDBE10078;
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
            u32 m13;
            u32 m11;
            u32 m14;
            u64 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = self->mUnk38;
                m13 = v16;
                m11 = v15;
                m14 = m9;
                m12 = (u64)(u32)l4;
                m10 = r2;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m13 = v13;
                m11 = v19;
                m14 = m9;
                m12 = l4;
                m10 = m7;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m11;
            }
            u64 m60;
            u64 m61;
            u64 m62;
            u64 m63;
            if (m14 == 0xB7BF28FDu) {
                Pair2 p3 = Fn_7100503EEC(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m16;
                u64 m17;
                if (y3 == 0) {
                    m16 = l1;
                    m17 = l2;
                } else {
                    u64 t7 = (u64)(l2 + r3);
                    u64 t8 = (u64)(-r3);
                    u64 t9 = (u64)(t7 - 0x1ull);
                    u64 t10 = (u64)((l1 > r3) ? l1 : r3);
                    u64 t11 = (u64)(t9 & t8);
                    u64 t12 = (u64)(t11 + y3);
                    m16 = t10;
                    m17 = t12;
                }
                m60 = r3;
                m61 = m16;
                m62 = m17;
                m63 = m12;
            } else {
                u64 m56;
                u64 m57;
                u64 m58;
                u64 m59;
                if (m14 == 0x34D88FEFu) {
                    Pair2 p4 = Fn_MeasureValueDescs(self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m18;
                    u64 m19;
                    if (y4 == 0) {
                        m18 = l1;
                        m19 = l2;
                    } else {
                        u64 t13 = (u64)(l2 + r4);
                        u64 t14 = (u64)(-r4);
                        u64 t15 = (u64)(t13 - 0x1ull);
                        u64 t16 = (u64)((l1 > r4) ? l1 : r4);
                        u64 t17 = (u64)(t15 & t14);
                        u64 t18 = (u64)(t17 + y4);
                        m18 = t16;
                        m19 = t18;
                    }
                    m56 = r4;
                    m57 = m18;
                    m58 = m19;
                    m59 = m12;
                } else {
                    u64 m51;
                    u64 m52;
                    u64 m53;
                    u64 m54;
                    if (m14 == (u32)m12) {
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(locC, 0x0) = 0x0;
                        u32 m22;
                        u32 m21;
                        u64 m20;
                        if (v21 == 0) {
                            u64 r5 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                            u32 v22 = At<u32>(locC, 0x0);
                            u32 v23 = self->mUnk38;
                            m22 = v23;
                            m21 = v22;
                            m20 = r5;
                        } else {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>(self, 0x8);
                            u64 t19 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t19, 0x0);
                            At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                            m22 = m13;
                            m21 = v26;
                            m20 = m10;
                        }
                        u32 m23;
                        if (m22 == 0) {
                            u32 t20 = (u32)__builtin_bswap32(m21);
                            m23 = t20;
                        } else {
                            m23 = m21;
                        }
                        u64 m40;
                        u64 m41;
                        u64 m42;
                        if ((s32)m23 < (s32)0x1u) {
                            m40 = m20;
                            m41 = l1;
                            m42 = l2;
                        } else {
                            u64 m33;
                            u64 m31;
                            u64 m28;
                            u64 l5 = m20;
                            u64 l6 = 0x1;
                            u64 l7 = (u64)m23;
                            u64 l8 = 0x0;
                            for (;;) {
                                Pair2 p6 = Fn_MeasureValueDescs(self);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                u64 t21 = (u64)(l8 + r6);
                                u64 t22 = (u64)(-r6);
                                u64 t23 = (u64)(t21 - 0x1ull);
                                u64 t24 = (u64)((l6 > r6) ? l6 : r6);
                                u64 t25 = (u64)(t23 & t22);
                                u64 t26 = (u64)((y6 == 0x0ull) ? l6 : t24);
                                u64 t27 = (u64)(t25 + y6);
                                u64 t28 = (u64)((y6 == 0x0ull) ? l8 : t27);
                                u32 t29 = (u32)((u32)l7 - 0x1u);
                                if ((u32)l7 != 0x1u) {
                                    u64 nl5 = r6;
                                    u64 nl6 = t26;
                                    u64 nl7 = (u64)t29;
                                    u64 nl8 = t28;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m33 = t28;
                                    m31 = t26;
                                    m28 = r6;
                                    break;
                                }
                            }
                            u64 m36;
                            u64 m37;
                            if (m33 != 0) {
                                u64 t30 = (u64)(l2 + m31);
                                u64 t31 = (u64)(-m31);
                                u64 t32 = (u64)(t30 - 0x1ull);
                                u64 t33 = (u64)((l1 > m31) ? l1 : m31);
                                u64 t34 = (u64)(t32 & t31);
                                u64 t35 = (u64)(t34 + m33);
                                m36 = t33;
                                m37 = t35;
                            } else {
                                m36 = l1;
                                m37 = l2;
                            }
                            m40 = m28;
                            m41 = m36;
                            m42 = m37;
                        }
                        m51 = m40;
                        m52 = m41;
                        m53 = m42;
                        m54 = 0xDBE10078;
                    } else {
                        u64 v28 = At<u64>(self, 0x8);
                        u64 m49;
                        if (m15 != 0) {
                            u64 v29 = self->mUnk10;
                            u64 m46;
                            u64 l9 = (u64)m15;
                            u64 l10 = v28;
                            for (;;) {
                                u64 t36 = (u64)(v29 - l10);
                                u64 t37 = (u64)((l9 < t36) ? l9 : t36);
                                if (t37 == 0) {
                                    u64 v30 = self->mUnk00;
                                    u64 v31 = At<u64>((void*)v30, 0x20);
                                    u64 r7 = ((u64 (*)(void*, u64))v31)(self, l9);
                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                        u64 v32 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = l10;
                                        u64 t38 = (u64)(v32 + (u64)m15);
                                        At<u64>(self, 0x30) = t38;
                                        m46 = r7;
                                        break;
                                    } else {
                                        m46 = r7;
                                        break;
                                    }
                                } else {
                                    u64 t39 = (u64)(t37 + l10);
                                    u64 t40 = (u64)(l9 - t37);
                                    if (l9 == t37) {
                                        u64 v33 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = t39;
                                        u64 t41 = (u64)(v33 + (u64)m15);
                                        At<u64>(self, 0x30) = t41;
                                        m46 = m10;
                                        break;
                                    } else {
                                        u64 nl9 = t40;
                                        u64 nl10 = t39;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    }
                                }
                            }
                            m49 = m46;
                        } else {
                            u64 v34 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = v28;
                            u64 t42 = (u64)(v34 + (u64)m15);
                            At<u64>(self, 0x30) = t42;
                            m49 = m10;
                        }
                        m51 = m49;
                        m52 = l1;
                        m53 = l2;
                        m54 = m12;
                    }
                    m56 = m51;
                    m57 = m52;
                    m58 = m53;
                    m59 = m54;
                }
                m60 = m56;
                m61 = m57;
                m62 = m58;
                m63 = m59;
            }
            u32 t43 = (u32)((u32)l3 + 0x1u);
            if (t43 != t2) {
                u64 nl0 = m60;
                u64 nl1 = m61;
                u64 nl2 = m62;
                u64 nl3 = (u64)t43;
                u64 nl4 = m63;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m65 = m61;
                m66 = m62;
                break;
            }
        }
        m70 = m65;
        m71 = m66;
    }
    return Pair2{m70, m71};
}
