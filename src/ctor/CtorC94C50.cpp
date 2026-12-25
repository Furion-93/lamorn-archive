// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjC94C50 {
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

Pair2 InitC94C50(ObjC94C50* self);

// 0x7100C94C50
Pair2 InitC94C50(ObjC94C50* self) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x64];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc8, 0xC) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0xC), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0xC);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m61;
    u64 m62;
    if (t2 == 0) {
        m61 = 0x8;
        m62 = 0x170;
    } else {
        At<u64>(loc8, 0x0) = 0x1;
        u64 m58;
        u64 l0 = m4;
        u64 l1 = 0x224434CF;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc8, 0x10) = 0x0;
            u32 m9;
            u64 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc8 + 0x10), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc8, 0x10);  // warm 1
                m9 = v8;  // warm 1
                m8 = 0x224434CF;  // warm 1
                m7 = r1;  // warm 1
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m8 = l1;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);  // warm 1
                m10 = t4;  // warm 1
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            u64 m11;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);  // warm 1
                u32 v15 = (u32)At<u16>(loc1C, 0x0);  // warm 1
                u32 v16 = self->mUnk38;  // warm 1
                m14 = v16;  // warm 1
                m13 = v15;  // warm 1
                m12 = 0x224434CF;  // warm 1
                m11 = r2;  // warm 1
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m14 = v13;
                m13 = v19;
                m12 = m8;
                m11 = m7;
            }
            u32 m15;
            if (m14 == 0) {
                u32 t6 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));  // warm 1
                m15 = t6;  // warm 1
            } else {
                m15 = m13;
            }
            u64 m50;
            u64 m51;
            u64 m53;
            if ((s32)m10 <= (s32)0x2DE4203Cu) {
                u64 m34;
                u64 m35;
                u64 m37;
                if (m10 == 0xECF8D9Fu) {
                    Pair2 p3 = Fn_MeasureValueDescs(self);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m16;
                    if (y3 != 0) {
                        u64 v21 = At<u64>(loc8, 0x0);  // warm 1
                        u64 t7 = (u64)(-r3);  // warm 1
                        u64 t8 = (u64)((v21 > r3) ? v21 : r3);  // warm 1
                        At<u64>(loc8, 0x0) = t8;  // warm 1
                        u64 t9 = (u64)(l3 + r3);  // warm 1
                        u64 t10 = (u64)(t9 - 0x1ull);  // warm 1
                        u64 t11 = (u64)(t10 & t7);  // warm 1
                        u64 t12 = (u64)(t11 + y3);  // warm 1
                        m16 = t12;  // warm 1
                    } else {
                        m16 = l3;
                    }
                    m34 = r3;
                    m35 = 0x224434CF;
                    m37 = m16;
                } else {
                    u64 m30;
                    u64 m31;
                    u64 m33;
                    if (m10 == 0xD0AAEF07u) {
                        Pair2 p4 = Fn_MeasureValueDescs(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 m17;
                        if (y4 != 0) {
                            u64 v22 = At<u64>(loc8, 0x0);  // warm 1
                            u64 t13 = (u64)(-r4);  // warm 1
                            u64 t14 = (u64)((v22 > r4) ? v22 : r4);  // warm 1
                            At<u64>(loc8, 0x0) = t14;  // warm 1
                            u64 t15 = (u64)(l3 + r4);  // warm 1
                            u64 t16 = (u64)(t15 - 0x1ull);  // warm 1
                            u64 t17 = (u64)(t16 & t13);  // warm 1
                            u64 t18 = (u64)(t17 + y4);  // warm 1
                            m17 = t18;  // warm 1
                        } else {
                            m17 = l3;
                        }
                        m30 = r4;
                        m31 = 0x224434CF;
                        m33 = m17;
                    } else {
                        u64 m26;
                        u64 m27;
                        u64 m29;
                        if (m10 == (u32)m12) {
                            Pair2 p5 = Fn_MeasureValueDescs(self);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 m18;
                            if (y5 != 0) {
                                u64 v23 = At<u64>(loc8, 0x0);  // warm 1
                                u64 t19 = (u64)(-r5);  // warm 1
                                u64 t20 = (u64)((v23 > r5) ? v23 : r5);  // warm 1
                                At<u64>(loc8, 0x0) = t20;  // warm 1
                                u64 t21 = (u64)(l3 + r5);  // warm 1
                                u64 t22 = (u64)(t21 - 0x1ull);  // warm 1
                                u64 t23 = (u64)(t22 & t19);  // warm 1
                                u64 t24 = (u64)(t23 + y5);  // warm 1
                                m18 = t24;  // warm 1
                            } else {
                                m18 = l3;
                            }
                            m26 = r5;
                            m27 = 0x224434CF;
                            m29 = m18;
                        } else {
                            u64 v24 = At<u64>(self, 0x8);
                            u64 m23;
                            u64 m24;
                            if (m15 != 0) {
                                u64 v25 = self->mUnk10;
                                u64 m19;
                                u64 m21;
                                u64 l4 = (u64)m15;
                                u64 l5 = v24;
                                for (;;) {
                                    u64 t25 = (u64)(v25 - l5);
                                    u64 t26 = (u64)((l4 < t25) ? l4 : t25);
                                    if (t26 == 0) {
                                        u64 v26 = self->mUnk00;  // warm 1
                                        u64 v27 = At<u64>((void*)v26, 0x20);  // warm 1
                                        u64 r6 = ((u64 (*)(void*, u64))v27)(self, l4);  // warm 1
                                        if ((((u32)r6 >> 0) & 1) != 0) {  // warm 1
                                            u64 v28 = At<u64>(self, 0x30);  // warm 1
                                            At<u64>(self, 0x8) = l5;  // warm 1
                                            u64 t27 = (u64)(v28 + (u64)m15);  // warm 1
                                            At<u64>(self, 0x30) = t27;  // warm 1
                                            m19 = r6;  // warm 1
                                            m21 = 0x224434CF;  // warm 1
                                            break;
                                        } else {
                                            m19 = r6;  // warm 1
                                            m21 = 0x224434CF;  // warm 1
                                            break;
                                        }
                                    } else {
                                        u64 t28 = (u64)(t26 + l5);
                                        u64 t29 = (u64)(l4 - t26);
                                        if ((u8*)l4 == (u8*)t26) {
                                            u64 v29 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t28;
                                            u64 t30 = (u64)(v29 + (u64)m15);
                                            At<u64>(self, 0x30) = t30;
                                            m19 = m11;
                                            m21 = m12;
                                            break;
                                        } else {
                                            u64 nl4 = t29;
                                            u64 nl5 = t28;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m23 = m19;
                                m24 = m21;
                            } else {
                                u64 v30 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v24;
                                u64 t31 = (u64)(v30 + (u64)m15);
                                At<u64>(self, 0x30) = t31;
                                m23 = m11;
                                m24 = m12;
                            }
                            m26 = m23;
                            m27 = m24;
                            m29 = l3;
                        }
                        m30 = m26;
                        m31 = m27;
                        m33 = m29;
                    }
                    m34 = m30;
                    m35 = m31;
                    m37 = m33;
                }
                m50 = m34;
                m51 = m35;
                m53 = m37;
            } else {
                u64 m46;
                u64 m47;
                u64 m49;
                if (m10 != 0x2DE4203Du) {
                    u64 v31 = At<u64>(self, 0x8);
                    u64 m42;
                    u64 m43;
                    if (m15 != 0) {
                        u64 v32 = self->mUnk10;
                        u64 m38;
                        u64 m40;
                        u64 l6 = (u64)m15;
                        u64 l7 = v31;
                        for (;;) {
                            u64 t32 = (u64)(v32 - l7);
                            u64 t33 = (u64)((l6 < t32) ? l6 : t32);
                            if (t33 == 0) {
                                u64 v33 = self->mUnk00;  // warm 1
                                u64 v34 = At<u64>((void*)v33, 0x20);  // warm 1
                                u64 r7 = ((u64 (*)(void*, u64))v34)(self, l6);  // warm 1
                                if ((((u32)r7 >> 0) & 1) != 0) {  // warm 1
                                    u64 v35 = At<u64>(self, 0x30);  // warm 1
                                    At<u64>(self, 0x8) = l7;  // warm 1
                                    u64 t34 = (u64)(v35 + (u64)m15);  // warm 1
                                    At<u64>(self, 0x30) = t34;  // warm 1
                                    m38 = r7;  // warm 1
                                    m40 = 0x224434CF;  // warm 1
                                    break;
                                } else {
                                    m38 = r7;  // warm 1
                                    m40 = 0x224434CF;  // warm 1
                                    break;
                                }
                            } else {
                                u64 t35 = (u64)(t33 + l7);
                                u64 t36 = (u64)(l6 - t33);
                                if ((u8*)l6 == (u8*)t33) {
                                    u64 v36 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = t35;
                                    u64 t37 = (u64)(v36 + (u64)m15);
                                    At<u64>(self, 0x30) = t37;
                                    m38 = m11;
                                    m40 = m12;
                                    break;
                                } else {
                                    u64 nl6 = t36;
                                    u64 nl7 = t35;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                }
                            }
                        }
                        m42 = m38;
                        m43 = m40;
                    } else {
                        u64 v37 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v31;
                        u64 t38 = (u64)(v37 + (u64)m15);
                        At<u64>(self, 0x30) = t38;
                        m42 = m11;
                        m43 = m12;
                    }
                    m46 = m42;
                    m47 = m43;
                    m49 = l3;
                } else {
                    Pair2 p8 = Fn_MeasureValueDescs(self);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 m45;
                    if (y8 != 0) {
                        u64 v38 = At<u64>(loc8, 0x0);  // warm 1
                        u64 t39 = (u64)(-r8);  // warm 1
                        u64 t40 = (u64)((v38 > r8) ? v38 : r8);  // warm 1
                        At<u64>(loc8, 0x0) = t40;  // warm 1
                        u64 t41 = (u64)(l3 + r8);  // warm 1
                        u64 t42 = (u64)(t41 - 0x1ull);  // warm 1
                        u64 t43 = (u64)(t42 & t39);  // warm 1
                        u64 t44 = (u64)(t43 + y8);  // warm 1
                        m45 = t44;  // warm 1
                    } else {
                        m45 = l3;
                    }
                    m46 = r8;
                    m47 = 0x224434CF;
                    m49 = m45;
                }
                m50 = m46;
                m51 = m47;
                m53 = m49;
            }
            u32 t45 = (u32)((u32)l2 + 0x1u);
            if (t45 != t2) {
                u64 nl0 = m50;
                u64 nl1 = m51;
                u64 nl2 = (u64)t45;
                u64 nl3 = m53;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m58 = m53;
                break;
            }
        }
        u64 m59;
        u64 m60;
        if (m58 != 0) {
            u64 v39 = At<u64>(loc8, 0x0);  // warm 1
            u64 t46 = (u64)((v39 > 0x8ull) ? v39 : 0x8ull);  // warm 1
            u64 t47 = (u64)(-v39);  // warm 1
            u64 t48 = (u64)((u64)((u64)v39 + 0x16F) & t47);  // warm 1
            u64 t49 = (u64)(t48 + m58);  // warm 1
            m59 = t46;  // warm 1
            m60 = t49;  // warm 1
        } else {
            m59 = 0x8;
            m60 = 0x170;
        }
        m61 = m59;
        m62 = m60;
    }
    return Pair2{m61, m62};
}
