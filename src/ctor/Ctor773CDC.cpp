// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj773CDC {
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

Pair2 Fn_7100773CDC(Obj773CDC* self) __asm__("Fn_7100773CDC");

// 0x7100773CDC
Pair2 Fn_7100773CDC(Obj773CDC* self) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc14[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc14, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc14, 0x0);  // cold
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
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    if (t2 == 0) {
        At<u64>(loc0, 0x0) = 0x0;
        At<u64>(loc0, 0x8) = 0x1;
    } else {
        At<u32>(loc0, 0x10) = t2;
        At<u64>(loc0, 0x0) = 0x0;
        At<u64>(loc0, 0x8) = 0x1;
        u64 l0 = m8;
        u64 l1 = (u64)t2;
        u64 l2 = 0x0;
        u64 l3 = 0x26C4BCE7;
        u64 l4 = 0xD2896CD0;
        u64 l5 = 0xEA9272E8;
        u64 l6 = 0xCBD03953;
        u64 l7 = 0xD2896CD1;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc18, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc18, 0x0);
                m24 = v8;
                m22 = r1;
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
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m44;
            u32 m53;
            u64 m41;
            u64 m50;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc1C, 0x0);
                u32 v16 = self->mUnk38;
                if (!(v16 != 0)) {
                    m44 = v15;
                    m41 = r2;
                    goto tail0;
                }
                m35 = v15;
                m32 = r2;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m44 = v19;
                    m41 = m22;
                    goto tail0;
                }
                m35 = v19;
                m32 = m22;
            }
            m53 = m35;
            m50 = m32;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m44 >> 8) & 0x00FF00FF) | ((m44 & 0x00FF00FF) << 8));
                m53 = t6;
                m50 = m41;
            }
            tail1:;
            u32 m103;
            u64 m157;
            u64 m153;
            u64 m158;
            u64 m159;
            u64 m160;
            u64 m161;
            u64 m162;
            u64 m98;
            if ((s32)m27 > (s32)(u32)l3) {
                u64 m72;
                if ((s32)m27 <= (s32)0x425671DFu) {
                    u64 m58;
                    if (m27 == 0x26C4BCE8u) {
                        goto tail4;
                    } else {
                        m103 = 0x2C6F22FC;
                        goto tail2;
                    }
                    tail4:;
                    {
                        Pair2 p3 = Fn_MeasureValueDescs(self);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        if (y3 != 0) {
                            u64 v21 = At<u64>(loc0, 0x8);
                            u64 t7 = (u64)(-r3);
                            u64 t8 = (u64)((v21 > r3) ? v21 : r3);
                            u64 v22 = At<u64>(loc0, 0x0);
                            u64 t9 = (u64)(v22 + r3);
                            u64 t10 = (u64)(t9 - 0x1ull);
                            u64 t11 = (u64)(t10 & t7);
                            u64 t12 = (u64)(t11 + y3);
                            At<u64>(loc0, 0x0) = t12;
                            At<u64>(loc0, 0x8) = t8;
                        }
                        m58 = r3;
                    }
                    m72 = m58;
                } else {
                    u64 m67;
                    if (m27 == 0x425671E0u) {
                        goto tail6;
                    } else {
                        if (m27 == 0x45FC01A5u) {
                            goto tail6;
                        } else {
                            m103 = 0x5E255091;
                            goto tail2;
                        }
                    }
                    tail6:;
                    {
                        Pair2 p4 = Fn_MeasureValueDescs(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        if (y4 != 0) {
                            u64 v23 = At<u64>(loc0, 0x8);
                            u64 t13 = (u64)(-r4);
                            u64 t14 = (u64)((v23 > r4) ? v23 : r4);
                            u64 v24 = At<u64>(loc0, 0x0);
                            u64 t15 = (u64)(v24 + r4);
                            u64 t16 = (u64)(t15 - 0x1ull);
                            u64 t17 = (u64)(t16 & t13);
                            u64 t18 = (u64)(t17 + y4);
                            At<u64>(loc0, 0x0) = t18;
                            At<u64>(loc0, 0x8) = t14;
                        }
                        m67 = r4;
                    }
                    m72 = m67;
                }
                m98 = m72;
            } else {
                u64 m93;
                if ((s32)m27 <= (s32)(u32)l4) {
                    u64 m80;
                    if (m27 == (u32)l6) {
                        goto tail10;
                    } else {
                        m103 = 0xD21492A5;
                        goto tail2;
                    }
                    tail10:;
                    {
                        Pair2 p5 = Fn_MeasureValueDescs(self);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        if (y5 != 0) {
                            u64 v25 = At<u64>(loc0, 0x8);
                            u64 t19 = (u64)(-r5);
                            u64 t20 = (u64)((v25 > r5) ? v25 : r5);
                            u64 v26 = At<u64>(loc0, 0x0);
                            u64 t21 = (u64)(v26 + r5);
                            u64 t22 = (u64)(t21 - 0x1ull);
                            u64 t23 = (u64)(t22 & t19);
                            u64 t24 = (u64)(t23 + y5);
                            At<u64>(loc0, 0x0) = t24;
                            At<u64>(loc0, 0x8) = t20;
                        }
                        m80 = r5;
                    }
                    m93 = m80;
                } else {
                    u64 m88;
                    if (m27 == (u32)l7) {
                        goto tail12;
                    } else {
                        if (m27 == (u32)l5) {
                            goto tail12;
                        } else {
                            m103 = 0x93D69F3;
                            goto tail2;
                        }
                    }
                    tail12:;
                    {
                        Pair2 p6 = Fn_MeasureValueDescs(self);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        if (y6 != 0) {
                            u64 v27 = At<u64>(loc0, 0x8);
                            u64 t25 = (u64)(-r6);
                            u64 t26 = (u64)((v27 > r6) ? v27 : r6);
                            u64 v28 = At<u64>(loc0, 0x0);
                            u64 t27 = (u64)(v28 + r6);
                            u64 t28 = (u64)(t27 - 0x1ull);
                            u64 t29 = (u64)(t28 & t25);
                            u64 t30 = (u64)(t29 + y6);
                            At<u64>(loc0, 0x0) = t30;
                            At<u64>(loc0, 0x8) = t26;
                        }
                        m88 = r6;
                    }
                    m93 = m88;
                }
                m98 = m93;
            }
            m157 = l1;
            m153 = m98;
            m158 = l3;
            m159 = l4;
            m160 = l5;
            m161 = l6;
            m162 = l7;
            goto tail15;
            tail2:;
            {
                u64 m141;
                u64 m137;
                u64 m142;
                u64 m143;
                u64 m144;
                u64 m145;
                u64 m146;
                if (m27 != m103) {
                    u64 v29 = At<u64>(self, 0x8);
                    u64 m117;
                    u64 m114;
                    u64 m124;
                    if (m53 == 0) {
                        m117 = v29;
                        m114 = m50;
                        goto tail16;
                    }
                    {
                        u64 v30 = self->mUnk10;
                        u64 m108;
                        u64 l8 = (u64)m53;
                        u64 l9 = v29;
                        for (;;) {
                            u64 t31 = (u64)(v30 - l9);
                            u64 t32 = (u64)((l8 < t31) ? l8 : t31);
                            if (t32 == 0) {
                                u64 v31 = self->mUnk00;
                                u64 v32 = At<u64>((void*)v31, 0x20);
                                u64 r7 = ((u64 (*)(void*, u64))v32)(self, l8);
                                if ((((u32)r7 >> 0) & 1) != 0) {
                                    m117 = l9;
                                    m114 = r7;
                                    goto tail16;
                                } else {
                                    m108 = r7;
                                    break;
                                }
                            } else {
                                u64 t33 = (u64)(t32 + l9);
                                u64 t34 = (u64)(l8 - t32);
                                if ((u8*)l8 != (u8*)t32) {
                                    u64 nl8 = t34;
                                    u64 nl9 = t33;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m117 = t33;
                                    m114 = m50;
                                    goto tail16;
                                }
                            }
                        }
                        m124 = m108;
                        goto tail17;
                    }
                    tail16:;
                    {
                        u64 v33 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = m117;
                        u64 t35 = (u64)(v33 + (u64)m53);
                        At<u64>(self, 0x30) = t35;
                        m124 = m114;
                    }
                    tail17:;
                    u32 v34 = At<u32>(loc0, 0x10);
                    m141 = (u64)v34;
                    m137 = m124;
                    m142 = (u64)(u32)l3;
                    m143 = (u64)(u32)l4;
                    m144 = (u64)(u32)l5;
                    m145 = (u64)(u32)l6;
                    m146 = (u64)(u32)l7;
                } else {
                    Pair2 p8 = Fn_MeasureValueDescs(self);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    if (y8 != 0) {
                        u64 v35 = At<u64>(loc0, 0x8);
                        u64 t36 = (u64)(-r8);
                        u64 t37 = (u64)((v35 > r8) ? v35 : r8);
                        u64 v36 = At<u64>(loc0, 0x0);
                        u64 t38 = (u64)(v36 + r8);
                        u64 t39 = (u64)(t38 - 0x1ull);
                        u64 t40 = (u64)(t39 & t36);
                        u64 t41 = (u64)(t40 + y8);
                        At<u64>(loc0, 0x0) = t41;
                        At<u64>(loc0, 0x8) = t37;
                    }
                    m141 = l1;
                    m137 = r8;
                    m142 = l3;
                    m143 = l4;
                    m144 = l5;
                    m145 = l6;
                    m146 = l7;
                }
                m157 = m141;
                m153 = m137;
                m158 = m142;
                m159 = m143;
                m160 = m144;
                m161 = m145;
                m162 = m146;
            }
            tail15:;
            u32 t42 = (u32)((u32)l2 + 0x1u);
            if (t42 != (u32)m157) {
                u64 nl0 = m153;
                u64 nl1 = m157;
                u64 nl2 = (u64)t42;
                u64 nl3 = m158;
                u64 nl4 = m159;
                u64 nl5 = m160;
                u64 nl6 = m161;
                u64 nl7 = m162;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v37 = At<u64>(loc0, 0x0);
    u64 v38 = At<u64>(loc0, 0x8);
    return Pair2{v38, v37};
}
