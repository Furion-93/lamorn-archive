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

struct ObjC9CE20 {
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

Pair2 InitC9CE20(ObjC9CE20* self);

// 0x7100C9CE20
Pair2 InitC9CE20(ObjC9CE20* self) {
    alignas(8) u8 loc8[0x8];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 loc14[0x6C];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc10, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc10 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc10, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m221;
    if (t2 == 0) {
        At<u64>(loc8, 0x0) = 0x1;
        m221 = 0x0;
    } else {
        At<u64>(loc8, 0x0) = 0x1;
        u64 m202;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc14, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc14, 0x0);  // warm 1
                m24 = v8;  // warm 1
                m22 = r1;  // warm 1
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc14, 0x4) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc14 + 0x4), 0x2, 0x0);  // warm 3
                u32 v15 = (u32)At<u16>(loc14, 0x4);  // warm 3
                u32 v16 = self->mUnk38;  // warm 3
                m36 = v16;  // warm 3
                m35 = v15;  // warm 3
                m32 = r2;  // warm 3
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m32 = m22;
            }
            u32 m38;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // warm 4
                m38 = t6;  // warm 4
            } else {
                m38 = m35;
            }
            u32 m139;
            u64 m186;
            u64 m190;
            u64 m131;
            u64 m135;
            if ((s32)m27 <= (s32)0x3D1DED82u) {
                u64 m57;
                u64 m59;
                if ((s32)m27 <= (s32)0x7689827u) {
                    if (!((s32)m27 <= (s32)0xDB159F54u)) {
                        m139 = 0xDB159F55;
                        goto tail0;
                    }
                    if (!((s32)m27 <= (s32)0x9DA2B768u)) {
                        m139 = 0x9DA2B769;
                        goto tail0;
                    }
                    u64 m43;
                    u64 m45;
                    if (m27 == 0x8436B44Au) {
                        goto tail4;
                    } else {
                        if (m27 == 0x9520CD9Bu) {
                            goto tail4;
                        } else {
                            m139 = 0x98F5F1D4;
                            goto tail0;
                        }
                    }
                    tail4:;
                    {
                        Pair2 p3 = Fn_MeasureValueDescs(self);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 m40;
                        if (y3 == 0) {
                            m40 = l1;
                        } else {
                            u64 v21 = At<u64>(loc8, 0x0);
                            u64 t7 = (u64)(-r3);
                            u64 t8 = (u64)((v21 > r3) ? v21 : r3);
                            At<u64>(loc8, 0x0) = t8;
                            u64 t9 = (u64)(l1 + r3);
                            u64 t10 = (u64)(t9 - 0x1ull);
                            u64 t11 = (u64)(t10 & t7);
                            u64 t12 = (u64)(t11 + y3);
                            m40 = t12;
                        }
                        m43 = r3;
                        m45 = m40;
                    }
                    m57 = m43;
                    m59 = m45;
                } else {
                    u64 m52;
                    u64 m54;
                    if (m27 == 0x7689828u) {
                        goto tail7;
                    } else {
                        if (m27 == 0x15825BA2u) {
                            goto tail7;
                        } else {
                            m139 = 0x13F9D298;
                            goto tail0;
                        }
                    }
                    tail7:;
                    {
                        Pair2 p4 = Fn_MeasureValueDescs(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 m49;
                        if (y4 == 0) {
                            m49 = l1;
                        } else {
                            u64 v22 = At<u64>(loc8, 0x0);
                            u64 t13 = (u64)(-r4);
                            u64 t14 = (u64)((v22 > r4) ? v22 : r4);
                            At<u64>(loc8, 0x0) = t14;
                            u64 t15 = (u64)(l1 + r4);
                            u64 t16 = (u64)(t15 - 0x1ull);
                            u64 t17 = (u64)(t16 & t13);
                            u64 t18 = (u64)(t17 + y4);
                            m49 = t18;
                        }
                        m52 = r4;
                        m54 = m49;
                    }
                    m57 = m52;
                    m59 = m54;
                }
                m131 = m57;
                m135 = m59;
            } else {
                u64 m119;
                u64 m123;
                if ((s32)m27 <= (s32)0x4943B49Cu) {
                    u64 m88;
                    u64 m90;
                    u64 m99;
                    u64 m91;
                    u64 m103;
                    if (!(m27 == 0x48E21E84u)) {
                        m139 = 0x3D1DED83;
                        goto tail0;
                    }
                    {
                        u32 v23 = (u32)self->mUnk29;
                        At<u32>(loc14, 0x8) = 0x0;
                        u64 m69;
                        u32 m70;
                        u64 m66;
                        if (v23 == 0) {
                            u64 r5 = Fn_CInputStream_Read(self, (loc14 + 0x8), 0x4, 0x1);  // warm 5
                            u32 v24 = self->mUnk38;  // warm 5
                            m69 = (u64)(u64)(loc14 + 0x8);  // warm 5
                            m70 = v24;  // warm 5
                            m66 = r5;  // warm 5
                        } else {
                            u64 v25 = self->mUnk20;
                            u64 v26 = At<u64>(self, 0x8);
                            u64 t19 = (u64)(v25 + v26);
                            m69 = t19;
                            m70 = m36;
                            m66 = m32;
                        }
                        u32 v27 = At<u32>((void*)m69, 0x0);
                        u32 m72;
                        if (m70 == 0) {
                            u32 t20 = (u32)((u32)(v27) >> 24 | ((u32)(v27) >> 8 & 0xFF00) | ((u32)(v27) << 8 & 0xFF0000) | (u32)(v27) << 24);  // cold
                            m72 = t20;  // cold
                        } else {
                            m72 = v27;
                        }
                        u64 m73;
                        if (m72 != 0) {
                            u64 v28 = At<u64>(loc8, 0x0);  // warm 7
                            u64 t21 = (u64)(l1 + (u64)(u32)m72);  // warm 7
                            u64 t22 = (u64)((v28 > 0x1ull) ? v28 : 0x0ull + 1);  // warm 7
                            At<u64>(loc8, 0x0) = t22;  // warm 7
                            m73 = t21;  // warm 7
                        } else {
                            m73 = l1;
                        }
                        u64 v29 = At<u64>(self, 0x8);
                        u64 m76;
                        if (m38 == 0) {
                            m76 = v29;
                            goto tail12;
                        } else {
                            u64 v30 = self->mUnk10;
                            u64 l3 = (u64)m38;
                            u64 l4 = v29;
                            for (;;) {
                                u64 t23 = (u64)(v30 - l4);
                                u64 t24 = (u64)((l3 < t23) ? l3 : t23);
                                if (t24 == 0) {
                                    m88 = l3;  // warm 8
                                    m90 = l4;  // warm 8
                                    m91 = m73;  // warm 8
                                    goto tail11;  // warm 8
                                } else {
                                    u64 t25 = (u64)(t24 + l4);
                                    u64 t26 = (u64)(l3 - t24);
                                    if ((u8*)l3 == (u8*)t24) {
                                        m76 = t25;
                                        goto tail12;
                                    } else {
                                        u64 nl3 = t26;
                                        u64 nl4 = t25;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail12:;
                        {
                            u64 v31 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m76;
                            u64 t27 = (u64)(v31 + (u64)m38);
                            At<u64>(self, 0x30) = t27;
                        }
                        m99 = m66;
                        m103 = m73;
                        goto tail14;
                    }
                    tail11:;
                    {
                        u64 v32 = self->mUnk00;
                        u64 v33 = At<u64>((void*)v32, 0x20);
                        u64 r6 = ((u64 (*)(void*, u64))v33)(self, m88);
                        if ((((u32)r6 >> 0) & 1) != 0) {
                            u64 v34 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m90;
                            u64 t28 = (u64)(v34 + (u64)m38);
                            At<u64>(self, 0x30) = t28;
                        }
                        m99 = r6;
                        m103 = m91;
                    }
                    tail14:;
                    m119 = m99;
                    m123 = m103;
                } else {
                    u64 m110;
                    u64 m112;
                    if (m27 == 0x4943B49Du) {
                        goto tail15;
                    } else {
                        if (m27 == 0x60F33C33u) {
                            goto tail15;
                        } else {
                            m139 = 0x7002D76F;
                            goto tail0;
                        }
                    }
                    tail15:;
                    {
                        Pair2 p7 = Fn_MeasureValueDescs(self);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 m107;
                        if (y7 == 0) {
                            m107 = l1;
                        } else {
                            u64 v35 = At<u64>(loc8, 0x0);
                            u64 t29 = (u64)(-r7);
                            u64 t30 = (u64)((v35 > r7) ? v35 : r7);
                            At<u64>(loc8, 0x0) = t30;
                            u64 t31 = (u64)(l1 + r7);
                            u64 t32 = (u64)(t31 - 0x1ull);
                            u64 t33 = (u64)(t32 & t29);
                            u64 t34 = (u64)(t33 + y7);
                            m107 = t34;
                        }
                        m110 = r7;
                        m112 = m107;
                    }
                    m119 = m110;
                    m123 = m112;
                }
                m131 = m119;
                m135 = m123;
            }
            m186 = m131;
            m190 = m135;
            goto tail18;
            tail0:;
            {
                u64 m174;
                u64 m178;
                if (m27 == m139) {
                    Pair2 p8 = Fn_MeasureValueDescs(self);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 m141;
                    if (y8 == 0) {
                        m141 = l1;
                    } else {
                        u64 v36 = At<u64>(loc8, 0x0);
                        u64 t35 = (u64)(-r8);
                        u64 t36 = (u64)((v36 > r8) ? v36 : r8);
                        At<u64>(loc8, 0x0) = t36;
                        u64 t37 = (u64)(l1 + r8);
                        u64 t38 = (u64)(t37 - 0x1ull);
                        u64 t39 = (u64)(t38 & t35);
                        u64 t40 = (u64)(t39 + y8);
                        m141 = t40;
                    }
                    m174 = r8;
                    m178 = m141;
                } else {
                    u64 v37 = At<u64>(self, 0x8);
                    u64 m157;
                    u64 m154;
                    u64 m164;
                    if (!(m38 != 0)) {
                        m157 = v37;
                        m154 = m32;
                        goto tail19;
                    }
                    {
                        u64 v38 = self->mUnk10;
                        u64 m148;
                        u64 l5 = (u64)m38;
                        u64 l6 = v37;
                        for (;;) {
                            u64 t41 = (u64)(v38 - l6);
                            u64 t42 = (u64)((l5 < t41) ? l5 : t41);
                            if (t42 == 0) {
                                u64 v39 = self->mUnk00;  // warm 9
                                u64 v40 = At<u64>((void*)v39, 0x20);  // warm 9
                                u64 r9 = ((u64 (*)(void*, u64))v40)(self, l5);  // warm 9
                                if ((((u32)r9 >> 0) & 1) != 0) {  // warm 9
                                    m157 = l6;  // warm 9
                                    m154 = r9;  // warm 9
                                    goto tail19;  // warm 9
                                } else {
                                    m148 = r9;  // warm 10
                                    break;
                                }
                            } else {
                                u64 t43 = (u64)(t42 + l6);
                                u64 t44 = (u64)(l5 - t42);
                                if ((u8*)l5 == (u8*)t42) {
                                    m157 = t43;
                                    m154 = m32;
                                    goto tail19;
                                } else {
                                    u64 nl5 = t44;
                                    u64 nl6 = t43;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                }
                            }
                        }
                        m164 = m148;
                        goto tail20;
                    }
                    tail19:;
                    {
                        u64 v41 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = m157;
                        u64 t45 = (u64)(v41 + (u64)m38);
                        At<u64>(self, 0x30) = t45;
                        m164 = m154;
                    }
                    tail20:;
                    m174 = m164;
                    m178 = l1;
                }
                m186 = m174;
                m190 = m178;
            }
            tail18:;
            u32 t46 = (u32)((u32)l2 + 0x1u);
            if (t46 != t2) {
                u64 nl0 = m186;
                u64 nl1 = m190;
                u64 nl2 = (u64)t46;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m202 = m190;
                break;
            }
        }
        m221 = m202;
    }
    u64 v42 = At<u64>(loc8, 0x0);
    return Pair2{v42, m221};
}
