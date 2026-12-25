// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_7100096780(void*, u64, void*) __asm__("Fn_7100096780");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj33F9D4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret33F9D4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x204];
    u32 mUnk208;  // 0x208
    u8 mUnk20C;  // 0x20C
    u8 mPad20D[0x3];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x24];
    u32 mUnk238;  // 0x238
    u32 mUnk23C;  // 0x23C
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mUnk254;  // 0x254
    u8 mPad255[0x3];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x904];
    u32 mUnkB60;  // 0xB60
    u32 mUnkB64;  // 0xB64
    u64 mUnkB68;  // 0xB68
    u64 mUnkB70;  // 0xB70
    u32 mUnkB78;  // 0xB78
    u8 mUnkB7C;  // 0xB7C
    u8 mPadB7D[0x3];
    u32 mUnkB80;  // 0xB80
    u8 mPadB84[0x244];
    u32 mUnkDC8;  // 0xDC8
    u32 mUnkDCC;  // 0xDCC
    u64 mUnkDD0;  // 0xDD0
    u64 mUnkDD8;  // 0xDD8
    u32 mUnkDE0;  // 0xDE0
    u8 mPadDE4[0x4];
    u8 mUnkDE8;  // 0xDE8
    u8 mPadDE9[0x7];
};

Ret33F9D4 Init33F9D4(Obj33F9D4* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710033F9D4
Ret33F9D4 Init33F9D4(Obj33F9D4* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x1C50];
    Ret33F9D4 ret;
    u64 v0 = self->mUnk08;
    u64 m373;
    if (v0 != 0) {
        At<u32>(frame, 0x19E4) = 0x0;
        At<u32>(frame, 0xE00) = 0x0;
        At<u8>(frame, 0xE04) = 0x0;
        At<void*>(frame, 0xE40) = (frame + 0xE0C);
        At<u32>(frame, 0x1770) = 0x0;
        At<void*>(frame, 0x19D0) = (frame + 0x177C);
        u64 v1 = (u64)(s32)At<u32>(a4, 0x0);
        At<void*>(frame, 0x1768) = (frame + 0xE54);
        At<u8>(frame, 0x1774) = 0x0;
        At<u32>(frame, 0xE08) = 0x0;
        At<u64>(frame, 0xE30) = 0x0;
        At<u64>(frame, 0xE38) = 0x0;
        At<u32>(frame, 0xE48) = 0x0;
        At<u8>(frame, 0xE4C) = 0x0;
        At<u32>(frame, 0xE50) = 0x0;
        At<u64>(frame, 0x1758) = 0x0;
        At<u64>(frame, 0x1760) = 0x0;
        At<u32>(frame, 0x1778) = 0x0;
        At<u64>(frame, 0x19C0) = 0x0;
        At<u64>(frame, 0x19C8) = 0x0;
        At<u32>(frame, 0x19D8) = 0xFFFFFFFF;
        u64 m123;
        u64 m130;
        if ((u32)v1 == 0) {
            At<u32>(frame, 0x18) = 0x0;
            m123 = (u64)(u64)self;
            m130 = 0x0;
        } else {
            u64 v2 = At<u64>(a4, 0x40);
            u32 v3 = At<u32>(a2, 0x0);
            u64 t0 = (u64)(v2 + (v1 << 3));
            At<void*>(frame, 0x0) = (frame + 0x19E8);
            At<u64>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x10) = t0;
            u64 m81;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)(u64)a2;
            u64 l10 = v2;
            u64 l11 = (u64)(u64)a3;
            u64 l12 = (u64)(u64)a4;
            u64 l13 = a5;
            u64 l14 = a6;
            u64 l15 = a7;
            for (;;) {
                u64 v4 = (u64)(s32)At<u32>((void*)l10, 0x0);
                u64 v5 = At<u64>(a4, 0x968);
                u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x90u);
                u32 v6 = At<u32>((void*)t1, 0x30);
                u32 m0;
                if (v6 == v3) {
                    u32 v7 = At<u32>((void*)t1, 0x78);
                    m0 = v7;
                } else {
                    m0 = v6;
                }
                f32 m31;
                f32 m55;
                f32 m32;
                f32 m56;
                f32 m33;
                f32 m57;
                f32 m34;
                f32 m58;
                u64 m35;
                u64 m59;
                u64 m38;
                u64 m62;
                u64 m42;
                u64 m66;
                u64 m43;
                u64 m67;
                u64 m44;
                u64 m68;
                u64 m45;
                u64 m69;
                u64 m46;
                u64 m70;
                if ((u32)((u32)v4 + 0x1u) == 0) {
                    m31 = l4;
                    m32 = l5;
                    m33 = l6;
                    m34 = l7;
                    m35 = l8;
                    m38 = l9;
                    m42 = l11;
                    m43 = l12;
                    m44 = l13;
                    m45 = l14;
                    m46 = l15;
                    goto tail0;
                }
                {
                    u32 v8 = At<u32>((void*)l10, 0x4);
                    u32 t2 = (u32)(v8 - (u32)v4);
                    if (t2 > 0x7FFFFFFEu) {
                        m31 = l4;
                        m32 = l5;
                        m33 = l6;
                        m34 = l7;
                        m35 = l8;
                        m38 = l9;
                        m42 = l11;
                        m43 = l12;
                        m44 = l13;
                        m45 = l14;
                        m46 = l15;
                        goto tail0;
                    }
                    u32 t3 = (u32)(m0 & 0x7FFu);
                    u64 m25;
                    f32 l16 = l0;
                    f32 l17 = l1;
                    f32 l18 = l2;
                    f32 l19 = l3;
                    f32 l20 = l4;
                    f32 l21 = l5;
                    f32 l22 = l6;
                    f32 l23 = l7;
                    u64 l24 = l8;
                    u64 l25 = l9;
                    u64 l26 = 0x0;
                    u64 l27 = l11;
                    u64 l28 = l12;
                    u64 l29 = l13;
                    u64 l30 = l14;
                    u64 l31 = l15;
                    u64 l32 = v4;
                    for (;;) {
                        u64 v9 = At<u64>(a4, 0x968);
                        u64 t4 = (u64)(l26 + (u64)(s32)(u32)l32);
                        u64 t5 = (u64)(v9 + t4 * 0x90ull);
                        u32 v10 = At<u32>((void*)t5, 0x30);
                        u64 t6 = (u64)(t5 + 0x48ull);
                        u64 t7 = (u64)((v10 != v3) ? t5 : t6);
                        f32 m5;
                        f32 m6;
                        f32 m7;
                        f32 m8;
                        u64 m9;
                        u64 m12;
                        u64 m14;
                        u64 m15;
                        u64 m16;
                        u64 m17;
                        u64 m18;
                        if ((u32)(m0 + 0x1u) == 0) {
                            m5 = l20;
                            m6 = l21;
                            m7 = l22;
                            m8 = l23;
                            m9 = l24;
                            m12 = l25;
                            m14 = l27;
                            m15 = l28;
                            m16 = l29;
                            m17 = l30;
                            m18 = l31;
                            goto tail2;
                        } else {
                            u64 t8 = (u64)((u8*)a1 + 0x10) + ((u64)t3 << 3);
                            u64 v11 = At<u64>((void*)t8, 0x0);
                            if (v11 == 0) {
                                m5 = l20;
                                m6 = l21;
                                m7 = l22;
                                m8 = l23;
                                m9 = l24;
                                m12 = l25;
                                m14 = l27;
                                m15 = l28;
                                m16 = l29;
                                m17 = l30;
                                m18 = l31;
                                goto tail2;
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x0);
                                if (v12 != m0) {
                                    m5 = l20;
                                    m6 = l21;
                                    m7 = l22;
                                    m8 = l23;
                                    m9 = l24;
                                    m12 = l25;
                                    m14 = l27;
                                    m15 = l28;
                                    m16 = l29;
                                    m17 = l30;
                                    m18 = l31;
                                    goto tail2;
                                } else {
                                    u64 v13 = At<u64>((void*)v11, 0x168);
                                    if (v13 == 0) {
                                        m5 = l20;
                                        m6 = l21;
                                        m7 = l22;
                                        m8 = l23;
                                        m9 = l24;
                                        m12 = l25;
                                        m14 = l27;
                                        m15 = l28;
                                        m16 = l29;
                                        m17 = l30;
                                        m18 = l31;
                                        goto tail2;
                                    } else {
                                        u32 v14 = (u32)At<u8>((void*)t7, 0x44);
                                        u64 t9 = (u64)(t7 + 0x1Cull);
                                        u64 t10 = (u64)(t7 + 0x38ull);
                                        u64 v15 = self->mUnk08;
                                        u64 t11 = (u64)(t7 + 0x8ull);
                                        u64 t12 = (u64)((v14 == 0x0u) ? t11 : t10);
                                        u32 v16 = (u32)At<u8>(a3, 0xC);
                                        u64 v17 = At<u64>((void*)v15, 0x0);
                                        if (v16 == 0) {
                                            u64 v18 = At<u64>((void*)v17, 0x18);
                                            u64 r0 = ((u64 (*)(u64, u64, u64, u64))v18)(v15, v13, t9, t12);
                                            if ((((u32)r0 >> 0) & 1) != 0) {
                                                m5 = 0.0f;
                                                m6 = 0.0f;
                                                m7 = 0.0f;
                                                m8 = 0.0f;
                                                m9 = r0;
                                                m12 = 0x0;
                                                m14 = 0x0;
                                                m15 = 0x0;
                                                m16 = 0x0;
                                                m17 = 0x0;
                                                m18 = 0x0;
                                                goto tail2;
                                            } else {
                                                u64 r1 = Fn_7100096780(a4, l10, (frame + 0xE00));
                                                m25 = r1;
                                                break;
                                            }
                                        } else {
                                            u64 v19 = At<u64>((void*)v17, 0x20);
                                            u64 r2 = ((u64 (*)(u64, u64, u64, u64, void*))v19)(v15, v13, t9, t12, a3);
                                            if ((((u32)r2 >> 0) & 1) == 0) {
                                                u64 r3 = Fn_7100096780(a4, l10, (frame + 0xE00));
                                                m25 = r3;
                                                break;
                                            } else {
                                                m5 = 0.0f;
                                                m6 = 0.0f;
                                                m7 = 0.0f;
                                                m8 = 0.0f;
                                                m9 = r2;
                                                m12 = 0x0;
                                                m14 = 0x0;
                                                m15 = 0x0;
                                                m16 = 0x0;
                                                m17 = 0x0;
                                                m18 = 0x0;
                                                goto tail2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        tail2:;
                        {
                            u32 v20 = At<u32>((void*)l10, 0x0);
                            if ((u32)(v20 + 0x1u) == 0) {
                                m31 = m5;
                                m32 = m6;
                                m33 = m7;
                                m34 = m8;
                                m35 = m9;
                                m38 = m12;
                                m42 = m14;
                                m43 = m15;
                                m44 = m16;
                                m45 = m17;
                                m46 = m18;
                                goto tail0;
                            } else {
                                u32 v21 = At<u32>((void*)l10, 0x4);
                                u32 t13 = (u32)(v21 - v20);
                                u32 t14 = (u32)(t13 + 0x1u);
                                if ((s32)t14 > (s32)(u32)(u64)(u64)(u8*)l26 + 0x1) {
                                    f32 nl20 = m5;
                                    f32 nl21 = m6;
                                    f32 nl22 = m7;
                                    f32 nl23 = m8;
                                    u64 nl24 = m9;
                                    u64 nl25 = m12;
                                    u64 nl26 = (u64)(u64)(u8*)l26 + 0x1;
                                    u64 nl27 = m14;
                                    u64 nl28 = m15;
                                    u64 nl29 = m16;
                                    u64 nl30 = m17;
                                    u64 nl31 = m18;
                                    u64 nl32 = (u64)v20;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    l23 = nl23;
                                    l24 = nl24;
                                    l25 = nl25;
                                    l26 = nl26;
                                    l27 = nl27;
                                    l28 = nl28;
                                    l29 = nl29;
                                    l30 = nl30;
                                    l31 = nl31;
                                    l32 = nl32;
                                    continue;
                                } else {
                                    m31 = m5;
                                    m32 = m6;
                                    m33 = m7;
                                    m34 = m8;
                                    m35 = m9;
                                    m38 = m12;
                                    m42 = m14;
                                    m43 = m15;
                                    m44 = m16;
                                    m45 = m17;
                                    m46 = m18;
                                    goto tail0;
                                }
                            }
                        }
                    }
                    m55 = 0.0f;
                    m56 = 0.0f;
                    m57 = 0.0f;
                    m58 = 0.0f;
                    m59 = m25;
                    m62 = 0x0;
                    m66 = 0x0;
                    m67 = 0x0;
                    m68 = 0x0;
                    m69 = 0x0;
                    m70 = 0x0;
                    goto tail8;
                }
                tail0:;
                {
                    u64 v22 = At<u64>(frame, 0x8);
                    if (!((s32)(u32)v22 > (s32)0x7Fu)) {
                        u64 v23 = At<u64>(frame, 0x0);
                        u64 t15 = (u64)((u8*)v23) + ((u64)(s32)(u32)v22 << 2);
                        At<u32>((void*)t15, 0x0) = m0;
                        u32 v24 = At<u32>(frame, 0x19E4);
                        u32 t16 = (u32)(v24 + 0x1u);
                        At<u64>(frame, 0x8) = (u64)t16;
                        At<u32>(frame, 0x19E4) = t16;
                    }
                    m55 = m31;
                    m56 = m32;
                    m57 = m33;
                    m58 = m34;
                    m59 = m35;
                    m62 = m38;
                    m66 = m42;
                    m67 = m43;
                    m68 = m44;
                    m69 = m45;
                    m70 = m46;
                }
                tail8:;
                u64 v25 = At<u64>(frame, 0x10);
                if ((u64)(u64)((u8*)l10 + 0x8) != v25) {
                    f32 nl4 = m55;
                    f32 nl5 = m56;
                    f32 nl6 = m57;
                    f32 nl7 = m58;
                    u64 nl8 = m59;
                    u64 nl9 = m62;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                    u64 nl11 = m66;
                    u64 nl12 = m67;
                    u64 nl13 = m68;
                    u64 nl14 = m69;
                    u64 nl15 = m70;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m81 = m59;
                    break;
                }
            }
            u64 v26 = At<u64>(frame, 0x8);
            At<u32>(frame, 0x18) = (u32)v26;
            u64 m104;
            if ((u32)v26 == 0) {
                m104 = m81;
            } else {
                u64 v27 = At<u64>(frame, 0x0);
                u64 t17 = (u64)((u64)((s64)(u64)(v26 << 32) >> 32) << 2);
                u64 t18 = (u64)((u64)(u64)((frame + 0x18)) | 0x4ull);
                u64 r4 = Fn_memcpy(t18, v27, t17);
                m104 = r4;
            }
            m123 = m104;
            m130 = v26;
        }
        u32 v28 = At<u32>(frame, 0xE00);
        At<u8>(frame, 0x224) = 0x0;
        At<u32>(frame, 0x228) = 0x0;
        At<u64>(frame, 0x250) = 0x0;
        At<u32>(frame, 0x220) = 0x0;
        At<u32>(frame, 0xB90) = 0x0;
        At<u64>(frame, 0x258) = 0x0;
        At<void*>(frame, 0x260) = (frame + 0x22C);
        At<u32>(frame, 0x268) = 0x0;
        At<u8>(frame, 0x26C) = 0x0;
        At<u32>(frame, 0x270) = 0x0;
        At<u64>(frame, 0xB78) = 0x0;
        At<u64>(frame, 0xB80) = 0x0;
        At<void*>(frame, 0xB88) = (frame + 0x274);
        At<u8>(frame, 0xB94) = 0x0;
        At<u32>(frame, 0xB98) = 0x0;
        At<u64>(frame, 0xDE0) = 0x0;
        At<u64>(frame, 0xDE8) = 0x0;
        At<u32>(frame, 0xDF8) = 0xFFFFFFFF;
        At<void*>(frame, 0xDF0) = (frame + 0xB9C);
        u64 m161;
        u64 m157;
        if (v28 != 0) {
            u64 v29 = At<u64>(frame, 0xE40);
            u64 m145;
            u64 l33 = m123;
            u64 l34 = v29;
            for (;;) {
                u64 r5 = Fn_7100096780((frame + 0xE00), l34, (frame + 0x220));
                u64 v30 = At<u64>(frame, 0xE40);
                u64 v31 = (u64)(s32)At<u32>(frame, 0xE00);
                u64 t19 = (u64)(v30 + (v31 << 3));
                if ((u64)(u64)((u8*)l34 + 0x8) != t19) {
                    u64 nl33 = r5;
                    u64 nl34 = (u64)(u64)(u8*)l34 + 0x8;
                    l33 = nl33;
                    l34 = nl34;
                    continue;
                } else {
                    m145 = r5;
                    break;
                }
            }
            u32 v32 = At<u32>(frame, 0x18);
            m161 = (u64)v32;
            m157 = m145;
        } else {
            m161 = m130;
            m157 = m123;
        }
        ret.mUnk00 = (u32)m161;
        ret.mUnkDE8 = 0x1;
        u64 m177;
        if ((s32)(u32)m161 >= (s32)0x1u) {
            u64 t20 = (u64)((u64)(u64)((frame + 0x18)) | 0x4ull);
            u64 t21 = (u64)(((u64)(u32)m161 & 0xFFFFFFFF) << 2);
            u64 r6 = Fn_memcpy((u64)(u64)(u8*)&ret + 0x4, t20, t21);
            m177 = r6;
        } else {
            m177 = m157;
        }
        u32 v33 = At<u32>(frame, 0x220);
        At<u32>(frame, 0x18) = 0x0;
        u32 v34 = (u32)At<u8>(frame, 0x224);
        At<u32>(frame, 0x220) = 0x0;
        At<u8>(frame, 0x224) = 0x0;
        ret.mUnk208 = v33;
        u32 v35 = At<u32>(frame, 0x228);
        ret.mUnk20C = (u8)v34;
        ret.mUnk210 = v35;
        u64 m196;
        if ((s32)v35 < (s32)0x1u) {
            m196 = m177;
        } else {
            u64 t22 = (u64)((u64)v35 << 3);
            u64 r7 = Fn_memcpy((u64)(u64)(u8*)&ret + 0x214, (u64)(u64)(frame + 0x22C), t22);
            m196 = r7;
        }
        u32 v36 = At<u32>(frame, 0x250);
        u64 v37 = At<u64>(frame, 0x258);
        At<u32>(frame, 0x228) = 0x0;
        ret.mUnk238 = v36;
        u32 v38 = At<u32>(frame, 0x254);
        ret.mUnk23C = v38;
        At<u64>(frame, 0x250) = 0x0;
        At<u64>(frame, 0x258) = 0x0;
        u32 v39 = (u32)At<u8>(frame, 0x26C);
        u64 t23 = (u64)((v34 == 0x0u) ? (u64)(u64)((u8*)&ret + 0x214) : v37);
        ret.mUnk240 = v37;
        ret.mUnk254 = (u8)v39;
        At<u8>(frame, 0x26C) = 0x0;
        ret.mUnk248 = t23;
        u32 v40 = At<u32>(frame, 0x268);
        At<u32>(frame, 0x268) = 0x0;
        ret.mUnk250 = v40;
        u32 v41 = At<u32>(frame, 0x270);
        ret.mUnk258 = v41;
        u64 m215;
        if ((s32)v41 < (s32)0x1u) {
            m215 = m196;
        } else {
            u64 t24 = (u64)((u64)v41 + ((u64)v41 << 3));
            u64 t25 = (u64)(t24 << 4);
            u64 r8 = Fn_memcpy((u64)(u64)(u8*)&ret + 0x25C, (u64)(u64)(frame + 0x274), t25);
            m215 = r8;
        }
        u32 v42 = At<u32>(frame, 0xB78);
        u64 v43 = At<u64>(frame, 0xB80);
        At<u32>(frame, 0x270) = 0x0;
        ret.mUnkB60 = v42;
        u32 v44 = At<u32>(frame, 0xB7C);
        ret.mUnkB64 = v44;
        At<u64>(frame, 0xB78) = 0x0;
        At<u64>(frame, 0xB80) = 0x0;
        u32 v45 = (u32)At<u8>(frame, 0xB94);
        u64 t26 = (u64)((v39 == 0x0u) ? (u64)(u64)((u8*)&ret + 0x25C) : v43);
        ret.mUnkB68 = v43;
        ret.mUnkB7C = (u8)v45;
        At<u8>(frame, 0xB94) = 0x0;
        ret.mUnkB70 = t26;
        u32 v46 = At<u32>(frame, 0xB90);
        At<u32>(frame, 0xB90) = 0x0;
        ret.mUnkB78 = v46;
        u32 v47 = At<u32>(frame, 0xB98);
        ret.mUnkB80 = v47;
        u64 m234;
        if ((s32)v47 < (s32)0x1u) {
            m234 = m215;
        } else {
            u64 t27 = (u64)((u64)v47 + ((u64)v47 << 1));
            u64 t28 = (u64)(t27 << 2);
            u64 r9 = Fn_memcpy((u64)(u64)(u8*)&ret + 0xB84, (u64)(u64)(frame + 0xB9C), t28);
            m234 = r9;
        }
        u64 v48 = At<u64>(frame, 0xDE8);
        u32 v49 = At<u32>(frame, 0xDE0);
        ret.mUnkDD0 = v48;
        u64 t29 = (u64)((v45 == 0x0u) ? (u64)(u64)((u8*)&ret + 0xB84) : v48);
        u32 v50 = At<u32>(frame, 0xDE4);
        u64 v51 = At<u64>(frame, 0x19C8);
        ret.mUnkDC8 = v49;
        At<u64>(frame, 0xDE0) = 0x0;
        At<u64>(frame, 0xDE8) = 0x0;
        ret.mUnkDCC = v50;
        ret.mUnkDD8 = t29;
        u32 v52 = At<u32>(frame, 0xDF8);
        ret.mUnkDE0 = v52;
        u64 m273;
        if (v51 != 0) {
            u64 v53 = At<u64>(G_710182C348, 0x10);
            u64 v54 = At<u64>(G_710182C348, 0);
            u64 t30 = (u64)(v51 - v54);
            u64 t31 = (u64)(t30 >> 17);
            u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
            u64 t33 = (u64)((u8*)v53) + t32;
            u64 v55 = At<u64>((void*)t33, 0x0);
            u64 v56 = At<u64>(G_710182C348, 0x20);
            u64 t34 = (u64)((v55 == 0x0ull) ? v56 : v55);
            u64 m253;
            if (t34 == 0) {
                m253 = t34;
            } else {
                u64 v57 = At<u64>((void*)t34, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x30);
                u64 r10 = ((u64 (*)(u64, u64))v58)(t34, v51);
                m253 = r10;
            }
            m273 = m253;
        } else {
            m273 = m234;
        }
        u64 v59 = At<u64>(frame, 0x1760);
        u64 m313;
        if (v59 != 0) {
            u64 v60 = At<u64>(G_710182C348, 0x10);
            u64 v61 = At<u64>(G_710182C348, 0);
            u64 t35 = (u64)(v59 - v61);
            u64 t36 = (u64)(t35 >> 17);
            u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
            u64 t38 = (u64)((u8*)v60) + t37;
            u64 v62 = At<u64>((void*)t38, 0x0);
            u64 v63 = At<u64>(G_710182C348, 0x20);
            u64 t39 = (u64)((v62 == 0x0ull) ? v63 : v62);
            u64 m293;
            if (t39 == 0) {
                m293 = t39;
            } else {
                u64 v64 = At<u64>((void*)t39, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x30);
                u64 r11 = ((u64 (*)(u64, u64))v65)(t39, v59);
                m293 = r11;
            }
            m313 = m293;
        } else {
            m313 = m273;
        }
        u64 v66 = At<u64>(frame, 0xE38);
        u64 m353;
        if (v66 == 0) {
            m353 = m313;
        } else {
            u64 v67 = At<u64>(G_710182C348, 0x10);
            u64 v68 = At<u64>(G_710182C348, 0);
            u64 t40 = (u64)(v66 - v68);
            u64 t41 = (u64)(t40 >> 17);
            u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
            u64 t43 = (u64)((u8*)v67) + t42;
            u64 v69 = At<u64>((void*)t43, 0x0);
            u64 v70 = At<u64>(G_710182C348, 0x20);
            u64 t44 = (u64)((v69 == 0x0ull) ? v70 : v69);
            u64 m333;
            if (t44 == 0) {
                m333 = t44;
            } else {
                u64 v71 = At<u64>((void*)t44, 0x0);
                u64 v72 = At<u64>((void*)v71, 0x30);
                u64 r12 = ((u64 (*)(u64, u64))v72)(t44, v66);
                m333 = r12;
            }
            m353 = m333;
        }
        m373 = m353;
    } else {
        ret.mUnkDE8 = 0x0;
        m373 = (u64)(u64)self;
    }
    return ret;
}
