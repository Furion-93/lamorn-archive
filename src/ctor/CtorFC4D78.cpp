// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FC4BC8(void*, u64, u64) __asm__("Fn_7100FC4BC8");
u64 Fn_InitFC5010(void*, u64, u64) __asm__("_Z10InitFC5010P9ObjFC5010PhS1_");

struct ObjFC4D78 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

u64 Fn_7100FC4D78(ObjFC4D78* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100FC4D78");

// 0x7100FC4D78
u64 Fn_7100FC4D78(ObjFC4D78* self, u64 a1, u8* a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk48;
    u64 m70;
    if ((u32)v0 == 0) {
        m70 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk50;
        u64 v2 = self->mUnk40;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0xCu);
        u64 t1 = (u64)((u64)a2 - v2);
        u64 t2 = (u64)(t1 >> 5);
        u64 m65;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        bool l3 = 0x0;
        for (;;) {
            u32 v3 = At<u32>((void*)l2, 0x0);
            bool m63;
            u64 m37;
            u64 m61;
            if (v3 != (u32)t2) {
                m37 = l1;
                goto tail0;
            }
            {
                u64 r0 = Fn_InitFC5010(self, a1, l2);
                u32 v4 = At<u32>((void*)l2, 0x0);
                u32 v5 = At<u32>((void*)l2, 0x4);
                u64 t3 = (u64)(s32)v4;
                u32 t4 = (u32)(v5 + 0x1u);
                At<u32>((void*)l2, 0x4) = t4;
                u64 v6 = self->mUnk40;
                u64 t5 = (u64)(v6 + (t3 << 5));
                u64 v7 = At<u64>((void*)t5, 0x8);
                u32 v8 = At<u32>((void*)v7, 0x10);
                bool m35;
                u64 m33;
                if ((s32)t4 >= (s32)v8) {
                    goto tail1;
                } else {
                    u32 v9 = At<u32>((void*)v7, 0x30);
                    if (((v9 >> 31) & 1) != 0) {
                        m37 = r0;
                        goto tail0;
                    } else {
                        if ((s32)t4 < (s32)v9) {
                            m37 = r0;
                            goto tail0;
                        } else {
                            goto tail1;
                        }
                    }
                }
                tail1:;
                {
                    u64 v10 = At<u64>(a2, 0x8);
                    u32 v11 = (u32)At<u8>((void*)v10, 0x3A);
                    bool m28;
                    u64 m26;
                    if (v11 == 0) {
                        At<u8>((void*)l2, 0x8) = 0x1;
                        goto tail5;
                    }
                    {
                        u32 v12 = At<u32>((void*)v10, 0x34);
                        At<u8>((void*)l2, 0x8) = 0x0;
                        At<u32>((void*)l2, 0x0) = v12;
                        At<u32>((void*)l2, 0x4) = 0x0;
                        if (l3) {
                            goto tail5;
                        }
                        m28 = 0x0;
                        m26 = r0;
                        goto tail6;
                    }
                    tail5:;
                    {
                        u64 v13 = self->mUnk50;
                        u32 v14 = self->mUnk48;
                        u64 t6 = (u64)(v13 + (u64)(s64)(s32)v14 * (u64)(s64)(s32)0xCu);
                        u32 m21;
                        u64 m20;
                        u64 m18;
                        if (v14 == 0) {
                            m21 = v14;
                            m20 = v13;
                            m18 = t6;
                        } else {
                            u64 t7 = (u64)(s32)v14;
                            u64 t8 = (u64)&((u16*)(t7))[t7];
                            u64 t9 = (u64)(t8 << 2);
                            u64 t10 = (u64)(t9 - 0xCull);
                            u32 m17;
                            u64 m16;
                            u64 m10;
                            u64 l4 = (u64)(u64)(u8*)v13 + 0x14;
                            u64 l5 = t10;
                            u64 l6 = 0x0;
                            for (;;) {
                                u64 t11 = (u64)(v13 + l6);
                                u32 v15 = (u32)At<u8>((void*)t11, 0x8);
                                if (v15 != 0) {
                                    if (t9 == l6) {
                                        goto tail7;
                                    } else {
                                        if (t10 == l6) {
                                            goto tail7;
                                        } else {
                                            u64 m7;
                                            u64 l7 = l4;
                                            u64 l8 = l5;
                                            u64 l9 = t11;
                                            for (;;) {
                                                u32 v16 = (u32)At<u8>((void*)l7, 0x0);
                                                u64 m3;
                                                if (v16 != 0) {
                                                    m3 = l9;
                                                } else {
                                                    u64 v17 = At<u64>((void*)l7, -0x8);
                                                    u32 v18 = (u32)At<u8>((void*)l7, 0x0);
                                                    At<u8>((void*)l9, 0x8) = (u8)v18;
                                                    At<u64>((void*)l9, 0x0) = v17;
                                                    m3 = (u64)(u64)(u8*)l9 + 0xC;
                                                }
                                                u64 t12 = (u64)(l8 - 0xCull);
                                                if (l8 != 0xCull) {
                                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0xC;
                                                    u64 nl8 = t12;
                                                    u64 nl9 = m3;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    m7 = m3;
                                                    break;
                                                }
                                            }
                                            u64 v19 = self->mUnk50;
                                            u32 v20 = self->mUnk48;
                                            m17 = v20;
                                            m16 = v19;
                                            m10 = m7;
                                            break;
                                        }
                                    }
                                    tail7:;
                                    {
                                        m17 = v14;
                                        m16 = v13;
                                        m10 = t11;
                                        break;
                                    }
                                } else {
                                    if (t9 != (u64)(u64)((u8*)l6 + 0xC)) {
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0xC;
                                        u64 nl5 = (u64)(u64)(u8*)l5 - 0xC;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0xC;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m17 = v14;
                                        m16 = v13;
                                        m10 = t6;
                                        break;
                                    }
                                }
                            }
                            m21 = m17;
                            m20 = m16;
                            m18 = m10;
                        }
                        u64 t13 = (u64)(m20 + (u64)(s64)(s32)m21 * (u64)(s64)(s32)0xCu);
                        u64 r1 = Fn_7100FC4BC8((u8*)self + 0x48, m18, t13);
                        m28 = 0x1;
                        m26 = r1;
                    }
                    tail6:;
                    m35 = m28;
                    m33 = m26;
                }
                m63 = m35;
                m61 = m33;
                goto tail9;
            }
            tail0:;
            {
                bool m59;
                u64 m58;
                if (!l3) {
                    m59 = 0x0;
                    m58 = m37;
                } else {
                    u64 v21 = self->mUnk50;
                    u32 v22 = self->mUnk48;
                    u64 t14 = (u64)(v21 + (u64)(s64)(s32)v22 * (u64)(s64)(s32)0xCu);
                    u32 m56;
                    u64 m55;
                    u64 m54;
                    if (v22 == 0) {
                        m56 = v22;
                        m55 = v21;
                        m54 = t14;
                    } else {
                        u64 t15 = (u64)(s32)v22;
                        u64 t16 = (u64)(t15 + (t15 << 1));
                        u64 t17 = (u64)(t16 << 2);
                        u64 t18 = (u64)(t17 - 0xCull);
                        u32 m53;
                        u64 m52;
                        u64 m46;
                        u64 l10 = (u64)(u64)(u8*)v21 + 0x14;
                        u64 l11 = t18;
                        u64 l12 = 0x0;
                        for (;;) {
                            u64 t19 = (u64)(v21 + l12);
                            u32 v23 = (u32)At<u8>((void*)t19, 0x8);
                            if (v23 != 0) {
                                if (t17 == l12) {
                                    goto tail10;
                                } else {
                                    if (t18 == l12) {
                                        goto tail10;
                                    } else {
                                        u64 m43;
                                        u64 l13 = l10;
                                        u64 l14 = l11;
                                        u64 l15 = t19;
                                        for (;;) {
                                            u32 v24 = (u32)At<u8>((void*)l13, 0x0);
                                            u64 m39;
                                            if (v24 != 0) {
                                                m39 = l15;
                                            } else {
                                                u64 v25 = At<u64>((void*)l13, -0x8);
                                                u32 v26 = (u32)At<u8>((void*)l13, 0x0);
                                                At<u8>((void*)l15, 0x8) = (u8)v26;
                                                At<u64>((void*)l15, 0x0) = v25;
                                                m39 = (u64)(u64)(u8*)l15 + 0xC;
                                            }
                                            u64 t20 = (u64)(l14 - 0xCull);
                                            if (l14 != 0xCull) {
                                                u64 nl13 = (u64)(u64)(u8*)l13 + 0xC;
                                                u64 nl14 = t20;
                                                u64 nl15 = m39;
                                                l13 = nl13;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                m43 = m39;
                                                break;
                                            }
                                        }
                                        u64 v27 = self->mUnk50;
                                        u32 v28 = self->mUnk48;
                                        m53 = v28;
                                        m52 = v27;
                                        m46 = m43;
                                        break;
                                    }
                                }
                                tail10:;
                                {
                                    m53 = v22;
                                    m52 = v21;
                                    m46 = t19;
                                    break;
                                }
                            } else {
                                if (t17 != (u64)(u64)((u8*)l12 + 0xC)) {
                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0xC;
                                    u64 nl11 = (u64)(u64)(u8*)l11 - 0xC;
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0xC;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m53 = v22;
                                    m52 = v21;
                                    m46 = t14;
                                    break;
                                }
                            }
                        }
                        m56 = m53;
                        m55 = m52;
                        m54 = m46;
                    }
                    u64 t21 = (u64)(m55 + (u64)(s64)(s32)m56 * (u64)(s64)(s32)0xCu);
                    u64 r2 = Fn_7100FC4BC8((u8*)self + 0x48, m54, t21);
                    m59 = 0x1;
                    m58 = r2;
                }
                m63 = m59;
                m61 = m58;
            }
            tail9:;
            if ((u64)(u64)((u8*)l2 + 0xC) != t0) {
                u64 nl1 = m61;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                bool nl3 = m63;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m65 = m61;
                break;
            }
        }
        m70 = m65;
    }
    return m70;
}
