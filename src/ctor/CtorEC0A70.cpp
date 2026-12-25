// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
u64 Fn_Init268C(void*, u64) __asm__("_Z8Init268CP7Obj268Cm");
u64 Fn_Init57D2A8(void*, u64) __asm__("_Z10Init57D2A8P9Obj57D2A8mmmmmmmffffffff");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjEC0A70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u64 InitEC0A70(ObjEC0A70* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EC0A70
u64 InitEC0A70(ObjEC0A70* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk18;
    void* m44;
    u64 m42;
    u64 m43;
    if (v0 == 0) {
        m44 = a1;
        m42 = (u64)(u64)self;
        m43 = (u64)(u64)a1;
    } else {
        u64 v1 = self->mUnk20;
        u64 m34;
        u64 m35;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 v2 = At<u32>((void*)l11, 0x8);
            u64 m28;
            u64 m29;
            if ((u32)(v2 + 0x1u) == 0) {
                m28 = l8;
                m29 = l9;
            } else {
                u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                u64 v3 = At<u64>((void*)t2, 0x0);
                u64 m22;
                u64 m23;
                if (v3 == 0) {
                    m22 = l8;
                    m23 = l9;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m16;
                    u64 m17;
                    if (v4 != v2) {
                        m16 = l8;
                        m17 = l9;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t3 = (u32)(v5 & 0x6u);
                        u64 m10;
                        u64 m11;
                        if (t3 != 0x2u) {
                            m10 = l8;
                            m11 = l9;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x18);
                            Pair2 p0 = ((Pair2 (*)(u64))v7)(v3);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u64 m4;
                            u64 m5;
                            if ((u32)r0 != 0x79E2181u) {
                                m4 = r0;
                                m5 = y0;
                            } else {
                                u64 v8 = self->mUnk00;
                                u64 v9 = At<u64>((void*)v8, 0x40);
                                Pair2 p1 = ((Pair2 (*)(void*, u64, void*))v9)(self, v3, a1);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                m4 = r1;
                                m5 = y1;
                            }
                            m10 = m4;
                            m11 = m5;
                        }
                        m16 = m10;
                        m17 = m11;
                    }
                    m22 = m16;
                    m23 = m17;
                }
                m28 = m22;
                m29 = m23;
            }
            u64 v10 = self->mUnk20;
            u64 v11 = (u64)(s32)self->mUnk18;
            u64 t4 = (u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x68u);
            if ((u64)((u64)l11 + 0x68) != t4) {
                u64 nl8 = m28;
                u64 nl9 = m29;
                u64 nl11 = (u64)((u64)l11 + 0x68);
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m34 = m28;
                m35 = m29;
                break;
            }
        }
        m44 = a1;
        m42 = m34;
        m43 = m35;
    }
    u32 v12 = At<u32>(self, 0x28);
    u64 m135;
    if (v12 == 0) {
        u32 v13 = At<u32>(self, 0x2C);
        At<u32>(self, 0x28) = 0x0;
        u64 m69;
        if (v13 >= 0x9u) {
            u64 v14 = self->mUnk30;
            if (v14 != 0) {
                u64 v15 = At<u64>(G_710182C348, 0x10);
                u64 v16 = At<u64>(G_710182C348, 0);
                u64 t5 = (u64)(v14 - v16);
                u64 t6 = (u64)(t5 >> 17);
                u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                u64 t8 = (u64)((u8*)v15) + t7;
                u64 v17 = At<u64>((void*)t8, 0x0);
                u64 v18 = At<u64>(G_710182C368, 0);
                u64 t9 = (u64)((v17 == 0x0ull) ? v18 : v17);
                if (!(t9 == 0)) {
                    u64 v19 = At<u64>((void*)t9, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x30);
                    ((void (*)(u64, u64))v20)(t9, v14);
                }
            }
            At<u64>(self, 0x28) = 0x0;
            self->mUnk30 = 0x0;
            u64 r3 = Fn__ZnamPKcPv(0x40, G_71013B3A56, 0x0);
            u64 v21 = self->mUnk30;
            u64 v22 = (u64)(s32)At<u32>(self, 0x28);
            u64 m62;
            u64 m67;
            u64 m60;
            if ((u32)v22 != 0) {
                u64 t10 = (u64)(v22 << 3);
                u64 l17 = v21;
                u64 l18 = t10;
                u64 l19 = r3;
                for (;;) {
                    u64 v23 = At<u64>((void*)l17, 0x0);
                    u64 t11 = (u64)(l18 - 0x8ull);
                    At<u64>((void*)l19, 0x0) = v23;
                    if (l18 != 0x8ull) {
                        u64 nl17 = (u64)((u64)l17 + 0x8);
                        u64 nl18 = t11;
                        u64 nl19 = (u64)((u64)l19 + 0x8);
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v24 = self->mUnk30;
                if (!(v24 == 0)) {
                    m62 = v24;
                    goto tail0;
                }
                m60 = v24;
            } else {
                if (v21 != 0) {
                    m62 = v21;
                    goto tail0;
                }
                m60 = v21;
            }
            m67 = m60;
            goto tail1;
            tail0:;
            {
                u64 v25 = At<u64>(G_710182C348, 0x10);
                u64 v26 = At<u64>(G_710182C348, 0);
                u64 t12 = (u64)(m62 - v26);
                u64 t13 = (u64)(t12 >> 17);
                u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                u64 t15 = (u64)((u8*)v25) + t14;
                u64 v27 = At<u64>((void*)t15, 0x0);
                u64 v28 = At<u64>(G_710182C368, 0);
                u64 t16 = (u64)((v27 == 0x0ull) ? v28 : v27);
                u64 m65;
                if (t16 == 0) {
                    m65 = m62;
                } else {
                    u64 v29 = At<u64>((void*)t16, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x30);
                    Pair2 p4 = ((Pair2 (*)(u64, u64))v30)(t16, m62);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m65 = y4;
                }
                m67 = m65;
            }
            tail1:;
            self->mUnk30 = r3;
            At<u32>(self, 0x2C) = 0x8;
            m69 = m67;
        } else {
            m69 = m43;
        }
        m135 = m69;
    } else {
        u64 v31 = self->mUnk30;
        At<void*>(frame, 0x8) = (u8*)self + 0x28;
        u64 m112;
        u64 l20 = m42;
        u64 l21 = m43;
        u64 l22 = v31;
        for (;;) {
            u32 v32 = At<u32>((void*)l22, 0x0);
            u64 m72;
            u64 m74;
            u64 m76;
            if ((u32)(v32 + 0x1u) == 0) {
                m72 = l20;
                goto tail2;
            }
            {
                u64 t17 = (u64)((u64)v32 & 0x1FFFFull);
                u64 t19 = (u64)&((Elem10*)((u8*)m44 + 0x570160))[t17];
                u64 v33 = At<u64>((void*)t19, 0x0);
                if (v33 == 0) {
                    m72 = l20;
                    goto tail2;
                }
                u32 v34 = At<u32>((void*)v33, 0x18);
                if ((u64)v34 != (u64)v32) {
                    m72 = l20;
                    goto tail2;
                }
                u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                u32 t20 = (u32)(v35 & 0x6u);
                if (t20 != 0x2u) {
                    m72 = l20;
                    goto tail2;
                }
                u64 v36 = At<u64>((void*)v33, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x18);
                u64 r5 = ((u64 (*)(u64))v37)(v33);
                if ((u32)r5 != 0x79E2181u) {
                    m72 = r5;
                    goto tail2;
                }
                m74 = r5;
                m76 = v33;
                goto tail4;
            }
            tail2:;
            {
                m74 = m72;
                m76 = 0x0;
            }
            tail4:;
            u32 v38 = self->mUnk18;
            u64 m110;
            if (v38 == 0) {
                m110 = m74;
            } else {
                u64 v39 = self->mUnk20;
                u64 m106;
                u64 l23 = m74;
                u64 l24 = v39;
                u64 l25 = 0x0;
                u64 l26 = (u64)v38;
                u64 l27 = 0x0;
                for (;;) {
                    u64 t21 = (u64)(v39 + l25);
                    u32 v40 = At<u32>((void*)t21, 0x8);
                    u64 m79;
                    if ((u64)v40 != (u64)v32) {
                        if ((((u32)l27 >> 0) & 1) == 0) {
                            goto tail6;
                        } else {
                            m79 = (u64)((u64)t21 + 0x8);
                            goto tail5;
                        }
                        tail6:;
                        {
                            u64 t22 = (u64)(l24 + (u64)(s64)(s32)(u32)l26 * (u64)(s64)(s32)0x68u);
                            u64 t23 = (u64)(v39 + (u64)((u64)l25 + 0x68));
                            if (t23 != t22) {
                                u64 nl23 = (u64)((u64)t21 + 0x8);
                                u64 nl25 = (u64)((u64)l25 + 0x68);
                                u64 nl27 = 0x0;
                                l23 = nl23;
                                l25 = nl25;
                                l27 = nl27;
                                continue;
                            } else {
                                m106 = (u64)((u64)t21 + 0x8);
                                break;
                            }
                        }
                    } else {
                        u32 v41 = At<u32>((void*)t21, 0x14);
                        u32 m77;
                        u64 m78;
                        if (!(v41 != 0x1u)) {
                            u32 v42 = At<u32>((void*)l22, 0x4);
                            m77 = v42;
                            goto tail8;
                        }
                        {
                            if (!(v41 != 0)) {
                                m77 = v32;
                                goto tail8;
                            }
                            m78 = (u64)((u64)t21 + 0x8);
                            goto tail9;
                        }
                        tail8:;
                        {
                            u64 r6 = Fn_Init268C((u8*)t21 + 0x8, (u64)m77);
                            m78 = r6;
                        }
                        tail9:;
                        m79 = m78;
                        goto tail5;
                    }
                    tail5:;
                    {
                        u32 v43 = At<u32>((void*)t21, 0x18);
                        if (v43 == 0) {
                            u64 v44 = At<u64>((void*)t21, 0x50);
                            u64 m82;
                            if (v44 != 0) {
                                u64 v45 = At<u64>(G_710182C348, 0x10);
                                u64 v46 = At<u64>(G_710182C348, 0);
                                u64 t24 = (u64)(v44 - v46);
                                u64 t25 = (u64)(t24 >> 17);
                                u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                                u64 t27 = (u64)((u8*)v45) + t26;
                                u64 v47 = At<u64>((void*)t27, 0x0);
                                u64 v48 = At<u64>(G_710182C368, 0);
                                u64 t28 = (u64)((v47 == 0x0ull) ? v48 : v47);
                                u64 m80;
                                if (t28 == 0) {
                                    m80 = t28;
                                } else {
                                    u64 v49 = At<u64>((void*)t28, 0x0);
                                    u64 v50 = At<u64>((void*)v49, 0x30);
                                    u64 r7 = ((u64 (*)(u64, u64))v50)(t28, v44);
                                    m80 = r7;
                                }
                                m82 = m80;
                            } else {
                                m82 = m79;
                            }
                            u64 v51 = self->mUnk20;
                            u64 t29 = (u64)(t21 + 0x68ull);
                            u64 t30 = (u64)(t21 - v51);
                            u64 t31 = (u64)(((__int128)(s64)t30 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);
                            u64 t32 = (u64)((s64)t31 >> 5);
                            u64 t33 = (u64)(t32 + (t31 >> 63));
                            u64 v52 = (u64)(s32)self->mUnk18;
                            u64 t34 = (u64)(v51 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x68u);
                            u64 l28 = m82;
                            u64 l29 = t29;
                            u64 l30 = t33;
                            u64 l31 = t34;
                            for (;;) {
                                if (l29 == l31) {
                                    break;
                                } else {
                                    u64 t35 = (u64)(v51 + l30 * 0x68ull);
                                    u32 v53 = At<u32>((void*)l29, 0x0);
                                    At<u32>((void*)t35, 0x0) = v53;
                                    u64 v54 = At<u64>((void*)l29, 0x8);
                                    u64 v55 = At<u64>((void*)l29, 0x10);
                                    At<u64>((void*)t35, 0x8) = v54;
                                    At<u64>((void*)t35, 0x10) = v55;
                                    u32 v56 = At<u32>((void*)l29, 0x18);
                                    At<u32>((void*)t35, 0x18) = v56;
                                    u32 v57 = (u32)At<u8>((void*)l29, 0x1C);
                                    At<u8>((void*)t35, 0x1C) = (u8)v57;
                                    At<u32>((void*)l29, 0x18) = 0x0;
                                    At<u8>((void*)l29, 0x1C) = 0x0;
                                    u64 v58 = (u64)(s32)At<u32>((void*)l29, 0x20);
                                    At<u32>((void*)t35, 0x20) = (u32)v58;
                                    if ((s32)(u32)v58 >= (s32)0x1u) {
                                        u64 t36 = (u64)(v51 + l30 * 0x68ull);
                                        u64 t37 = (u64)(t36 + 0x24ull);
                                        u64 l32 = t37;
                                        u8* l33 = (u8*)l29 + 0x24;
                                        u8* e34 = (u8*)((u64)(l33 + (v58) * 0x4));
                                        for (;;) {
                                            u32 v59 = At<u32>(l33, 0x0);
                                            At<u32>((void*)l32, 0x0) = v59;
                                            u8* nl33 = l33 + 0x4;
                                            if (nl33 == e34) {
                                                break;
                                            } else {
                                                u64 nl32 = (u64)((u64)l32 + 0x4);
                                                l32 = nl32;
                                                l33 = nl33;
                                                continue;
                                            }
                                        }
                                    }
                                    u64 t39 = (u64)(v51 + l30 * 0x68ull);
                                    u32 v60 = At<u32>((void*)l29, 0x48);
                                    At<u32>((void*)l29, 0x20) = 0x0;
                                    At<u32>((void*)t39, 0x48) = v60;
                                    u32 v61 = At<u32>((void*)l29, 0x4C);
                                    At<u32>((void*)t39, 0x4C) = v61;
                                    u64 v62 = At<u64>((void*)l29, 0x50);
                                    At<u64>((void*)t39, 0x50) = v62;
                                    At<u64>((void*)l29, 0x48) = 0x0;
                                    At<u64>((void*)l29, 0x50) = 0x0;
                                    u32 v63 = (u32)At<u8>((void*)t35, 0x1C);
                                    u64 m88;
                                    if (v63 != 0) {
                                        u64 v64 = At<u64>((void*)t39, 0x50);
                                        m88 = v64;
                                    } else {
                                        u64 t40 = (u64)(v51 + l30 * 0x68ull);
                                        u64 t41 = (u64)(t40 + 0x24ull);
                                        m88 = t41;
                                    }
                                    u64 t42 = (u64)(v51 + l30 * 0x68ull);
                                    At<u64>((void*)t42, 0x58) = m88;
                                    u32 v65 = (u32)At<u8>((void*)l29, 0x60);
                                    At<u8>((void*)t42, 0x60) = (u8)v65;
                                    u64 v66 = At<u64>((void*)l29, 0x50);
                                    u64 m91;
                                    if (v66 != 0) {
                                        u64 v67 = At<u64>(G_710182C348, 0x10);
                                        u64 v68 = At<u64>(G_710182C348, 0);
                                        u64 t43 = (u64)(v66 - v68);
                                        u64 t44 = (u64)(t43 >> 17);
                                        u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                                        u64 t46 = (u64)((u8*)v67) + t45;
                                        u64 v69 = At<u64>((void*)t46, 0x0);
                                        u64 v70 = At<u64>(G_710182C368, 0);
                                        u64 t47 = (u64)((v69 == 0x0ull) ? v70 : v69);
                                        u64 m89;
                                        if (t47 == 0) {
                                            m89 = t47;
                                        } else {
                                            u64 v71 = At<u64>((void*)t47, 0x0);
                                            u64 v72 = At<u64>((void*)v71, 0x30);
                                            u64 r8 = ((u64 (*)(u64, u64))v72)(t47, v66);
                                            m89 = r8;
                                        }
                                        m91 = m89;
                                    } else {
                                        m91 = l28;
                                    }
                                    u64 v73 = self->mUnk20;
                                    u64 v74 = (u64)(s32)self->mUnk18;
                                    u64 t48 = (u64)(v73 + (u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0x68u);
                                    u64 nl28 = m91;
                                    u64 nl29 = (u64)((u64)l29 + 0x68);
                                    u64 nl30 = (u64)((u64)l30 + 0x1);
                                    u64 nl31 = t48;
                                    l28 = nl28;
                                    l29 = nl29;
                                    l30 = nl30;
                                    l31 = nl31;
                                    continue;
                                }
                            }
                            u32 v75 = At<u32>(self, 0xC);
                            self->mUnk18 = (u32)l30;
                            u64 v76 = self->mUnk00;
                            u64 t49 = (u64)(((u64)v32 == (u64)v75) ? 0x30ull : 0x40ull);
                            u64 t50 = (u64)((u8*)v76) + t49;
                            u64 v77 = At<u64>((void*)t50, 0x0);
                            u64 r9 = ((u64 (*)(void*, u64, void*))v77)(self, m76, m44);
                            m106 = r9;
                            break;
                        } else {
                            u32 v78 = (u32)At<u8>((void*)t21, 0x60);
                            if (v78 != 0) {
                                u64 v79 = At<u64>((void*)t21, 0x50);
                                u64 m95;
                                if (v79 != 0) {
                                    u64 v80 = At<u64>(G_710182C348, 0x10);
                                    u64 v81 = At<u64>(G_710182C348, 0);
                                    u64 t51 = (u64)(v79 - v81);
                                    u64 t52 = (u64)(t51 >> 17);
                                    u64 t53 = (u64)(t52 & 0x7FFFFFFFFFF8ull);
                                    u64 t54 = (u64)((u8*)v80) + t53;
                                    u64 v82 = At<u64>((void*)t54, 0x0);
                                    u64 v83 = At<u64>(G_710182C368, 0);
                                    u64 t55 = (u64)((v82 == 0x0ull) ? v83 : v82);
                                    u64 m93;
                                    if (t55 == 0) {
                                        m93 = t55;
                                    } else {
                                        u64 v84 = At<u64>((void*)t55, 0x0);
                                        u64 v85 = At<u64>((void*)v84, 0x30);
                                        u64 r10 = ((u64 (*)(u64, u64))v85)(t55, v79);
                                        m93 = r10;
                                    }
                                    m95 = m93;
                                } else {
                                    m95 = m79;
                                }
                                u64 v86 = self->mUnk20;
                                u64 t56 = (u64)(t21 + 0x68ull);
                                u64 t57 = (u64)(t21 - v86);
                                u64 t58 = (u64)(((__int128)(s64)t57 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);
                                u64 t59 = (u64)((s64)t58 >> 5);
                                u64 t60 = (u64)(t59 + (t58 >> 63));
                                u64 v87 = (u64)(s32)self->mUnk18;
                                u64 t61 = (u64)(v86 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0x68u);
                                u64 l35 = m95;
                                u64 l36 = t56;
                                u64 l37 = t60;
                                u64 l38 = t61;
                                for (;;) {
                                    if (l36 == l38) {
                                        break;
                                    } else {
                                        u64 t62 = (u64)(v86 + l37 * 0x68ull);
                                        u32 v88 = At<u32>((void*)l36, 0x0);
                                        At<u32>((void*)t62, 0x0) = v88;
                                        u64 v89 = At<u64>((void*)l36, 0x8);
                                        u64 v90 = At<u64>((void*)l36, 0x10);
                                        At<u64>((void*)t62, 0x8) = v89;
                                        At<u64>((void*)t62, 0x10) = v90;
                                        u32 v91 = At<u32>((void*)l36, 0x18);
                                        At<u32>((void*)t62, 0x18) = v91;
                                        u32 v92 = (u32)At<u8>((void*)l36, 0x1C);
                                        At<u8>((void*)t62, 0x1C) = (u8)v92;
                                        At<u32>((void*)l36, 0x18) = 0x0;
                                        At<u8>((void*)l36, 0x1C) = 0x0;
                                        u64 v93 = (u64)(s32)At<u32>((void*)l36, 0x20);
                                        At<u32>((void*)t62, 0x20) = (u32)v93;
                                        if ((s32)(u32)v93 >= (s32)0x1u) {
                                            u64 t63 = (u64)(v86 + l37 * 0x68ull);
                                            u64 t64 = (u64)(t63 + 0x24ull);
                                            u64 l39 = t64;
                                            u8* l40 = (u8*)l36 + 0x24;
                                            u8* e41 = (u8*)((u64)(l40 + (v93) * 0x4));
                                            for (;;) {
                                                u32 v94 = At<u32>(l40, 0x0);
                                                At<u32>((void*)l39, 0x0) = v94;
                                                u8* nl40 = l40 + 0x4;
                                                if (nl40 == e41) {
                                                    break;
                                                } else {
                                                    u64 nl39 = (u64)((u64)l39 + 0x4);
                                                    l39 = nl39;
                                                    l40 = nl40;
                                                    continue;
                                                }
                                            }
                                        }
                                        u64 t66 = (u64)(v86 + l37 * 0x68ull);
                                        u32 v95 = At<u32>((void*)l36, 0x48);
                                        At<u32>((void*)l36, 0x20) = 0x0;
                                        At<u32>((void*)t66, 0x48) = v95;
                                        u32 v96 = At<u32>((void*)l36, 0x4C);
                                        At<u32>((void*)t66, 0x4C) = v96;
                                        u64 v97 = At<u64>((void*)l36, 0x50);
                                        At<u64>((void*)t66, 0x50) = v97;
                                        At<u64>((void*)l36, 0x48) = 0x0;
                                        At<u64>((void*)l36, 0x50) = 0x0;
                                        u32 v98 = (u32)At<u8>((void*)t62, 0x1C);
                                        u64 m101;
                                        if (v98 != 0) {
                                            u64 v99 = At<u64>((void*)t66, 0x50);
                                            m101 = v99;
                                        } else {
                                            u64 t67 = (u64)(v86 + l37 * 0x68ull);
                                            u64 t68 = (u64)(t67 + 0x24ull);
                                            m101 = t68;
                                        }
                                        u64 t69 = (u64)(v86 + l37 * 0x68ull);
                                        At<u64>((void*)t69, 0x58) = m101;
                                        u32 v100 = (u32)At<u8>((void*)l36, 0x60);
                                        At<u8>((void*)t69, 0x60) = (u8)v100;
                                        u64 v101 = At<u64>((void*)l36, 0x50);
                                        u64 m104;
                                        if (v101 != 0) {
                                            u64 v102 = At<u64>(G_710182C348, 0x10);
                                            u64 v103 = At<u64>(G_710182C348, 0);
                                            u64 t70 = (u64)(v101 - v103);
                                            u64 t71 = (u64)(t70 >> 17);
                                            u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
                                            u64 t73 = (u64)((u8*)v102) + t72;
                                            u64 v104 = At<u64>((void*)t73, 0x0);
                                            u64 v105 = At<u64>(G_710182C368, 0);
                                            u64 t74 = (u64)((v104 == 0x0ull) ? v105 : v104);
                                            u64 m102;
                                            if (t74 == 0) {
                                                m102 = t74;
                                            } else {
                                                u64 v106 = At<u64>((void*)t74, 0x0);
                                                u64 v107 = At<u64>((void*)v106, 0x30);
                                                u64 r11 = ((u64 (*)(u64, u64))v107)(t74, v101);
                                                m102 = r11;
                                            }
                                            m104 = m102;
                                        } else {
                                            m104 = l35;
                                        }
                                        u64 v108 = self->mUnk20;
                                        u64 v109 = (u64)(s32)self->mUnk18;
                                        u64 t75 = (u64)(v108 + (u64)(s64)(s32)(u32)v109 * (u64)(s64)(s32)0x68u);
                                        u64 nl35 = m104;
                                        u64 nl36 = (u64)((u64)l36 + 0x68);
                                        u64 nl37 = (u64)((u64)l37 + 0x1);
                                        u64 nl38 = t75;
                                        l35 = nl35;
                                        l36 = nl36;
                                        l37 = nl37;
                                        l38 = nl38;
                                        continue;
                                    }
                                }
                                u32 v110 = At<u32>(self, 0xC);
                                self->mUnk18 = (u32)l37;
                                u64 v111 = self->mUnk00;
                                u64 t76 = (u64)(((u64)v32 == (u64)v110) ? 0x30ull : 0x40ull);
                                u64 t77 = (u64)((u8*)v111) + t76;
                                u64 v112 = At<u64>((void*)t77, 0x0);
                                u64 r12 = ((u64 (*)(void*, u64, void*))v112)(self, m76, m44);
                                m106 = r12;
                                break;
                            } else {
                                u64 v113 = self->mUnk20;
                                u32 v114 = self->mUnk18;
                                u64 t78 = (u64)(v113 + (u64)(s64)(s32)v114 * (u64)(s64)(s32)0x68u);
                                u64 t79 = (u64)(v39 + (u64)((u64)l25 + 0x68));
                                if (t79 != t78) {
                                    u64 nl23 = m79;
                                    u64 nl24 = v113;
                                    u64 nl25 = (u64)((u64)l25 + 0x68);
                                    u64 nl26 = (u64)v114;
                                    u64 nl27 = 0x1;
                                    l23 = nl23;
                                    l24 = nl24;
                                    l25 = nl25;
                                    l26 = nl26;
                                    l27 = nl27;
                                    continue;
                                } else {
                                    m106 = m79;
                                    break;
                                }
                            }
                        }
                    }
                }
                m110 = m106;
            }
            u64 v115 = self->mUnk30;
            u64 v116 = (u64)(s32)At<u32>(self, 0x28);
            u64 t80 = (u64)(v115 + (v116 << 3));
            if ((u64)((u64)l22 + 0x8) != t80) {
                u64 nl20 = m110;
                u64 nl21 = v115;
                u64 nl22 = (u64)((u64)l22 + 0x8);
                l20 = nl20;
                l21 = nl21;
                l22 = nl22;
                continue;
            } else {
                m112 = v115;
                break;
            }
        }
        u32 v117 = At<u32>(self, 0x2C);
        At<u32>(self, 0x28) = 0x0;
        u64 m131;
        if (v117 >= 0x9u) {
            if (m112 != 0) {
                u64 v118 = At<u64>(G_710182C348, 0x10);
                u64 v119 = At<u64>(G_710182C348, 0);
                u64 t81 = (u64)(m112 - v119);
                u64 t82 = (u64)(t81 >> 17);
                u64 t83 = (u64)(t82 & 0x7FFFFFFFFFF8ull);
                u64 t84 = (u64)((u8*)v118) + t83;
                u64 v120 = At<u64>((void*)t84, 0x0);
                u64 v121 = At<u64>(G_710182C368, 0);
                u64 t85 = (u64)((v120 == 0x0ull) ? v121 : v120);
                if (!(t85 == 0)) {
                    u64 v122 = At<u64>((void*)t85, 0x0);
                    u64 v123 = At<u64>((void*)v122, 0x30);
                    ((void (*)(u64, u64))v123)(t85, m112);
                }
            }
            u64 v124 = At<u64>(frame, 0x8);
            At<u64>((void*)v124, 0x0) = 0x0;
            At<u64>((void*)v124, 0x8) = 0x0;
            u64 r14 = Fn__ZnamPKcPv(0x40, G_71013B3A56, 0x0);
            u64 v125 = self->mUnk30;
            u64 v126 = (u64)(s32)At<u32>(self, 0x28);
            u64 m124;
            u64 m129;
            u64 m122;
            u64 t86 = (u64)(v126 << 3);
            u8* e43 = (u8*)((u64)((u8*)v125 + (t86)));
            if ((u8*)v125 != e43) {
                u8* l42 = (u8*)(v125);
                u64 l44 = r14;
                for (;;) {
                    u64 v127 = At<u64>(l42, 0x0);
                    At<u64>((void*)l44, 0x0) = v127;
                    u8* nl42 = l42 + 0x8;
                    if (nl42 != e43) {
                        u64 nl44 = (u64)((u64)l44 + 0x8);
                        l42 = nl42;
                        l44 = nl44;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v128 = self->mUnk30;
                if (!(v128 == 0)) {
                    m124 = v128;
                    goto tail11;
                }
                m122 = v128;
            } else {
                if (v125 != 0) {
                    m124 = v125;
                    goto tail11;
                }
                m122 = v125;
            }
            m129 = m122;
            goto tail12;
            tail11:;
            {
                u64 v129 = At<u64>(G_710182C348, 0x10);
                u64 v130 = At<u64>(G_710182C348, 0);
                u64 t88 = (u64)(m124 - v130);
                u64 t89 = (u64)(t88 >> 17);
                u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
                u64 t91 = (u64)((u8*)v129) + t90;
                u64 v131 = At<u64>((void*)t91, 0x0);
                u64 v132 = At<u64>(G_710182C368, 0);
                u64 t92 = (u64)((v131 == 0x0ull) ? v132 : v131);
                u64 m127;
                if (t92 == 0) {
                    m127 = m124;
                } else {
                    u64 v133 = At<u64>((void*)t92, 0x0);
                    u64 v134 = At<u64>((void*)v133, 0x30);
                    Pair2 p15 = ((Pair2 (*)(u64, u64))v134)(t92, m124);
                    u64 r15 = p15.x;
                    u64 y15 = p15.y;
                    m127 = y15;
                }
                m129 = m127;
            }
            tail12:;
            self->mUnk30 = r14;
            At<u32>(self, 0x2C) = 0x8;
            m131 = m129;
        } else {
            m131 = m112;
        }
        u64 v135 = At<u64>(frame, 0x8);
        At<u32>((void*)v135, 0x0) = 0x0;
        m135 = m131;
    }
    u64 r16 = Fn_Init57D2A8(self, m135);
    At<u32>(self, 0x38) = 0x0;
    u32 v136 = At<u32>(self, 0x3C);
    u64 m160;
    if (v136 >= 0x9u) {
        u64 v137 = self->mUnk40;
        if (v137 != 0) {
            u64 v138 = At<u64>(G_710182C348, 0x10);
            u64 v139 = At<u64>(G_710182C348, 0);
            u64 t93 = (u64)(v137 - v139);
            u64 t94 = (u64)(t93 >> 17);
            u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
            u64 t96 = (u64)((u8*)v138) + t95;
            u64 v140 = At<u64>((void*)t96, 0x0);
            u64 v141 = At<u64>(G_710182C368, 0);
            u64 t97 = (u64)((v140 == 0x0ull) ? v141 : v140);
            if (!(t97 == 0)) {
                u64 v142 = At<u64>((void*)t97, 0x0);
                u64 v143 = At<u64>((void*)v142, 0x30);
                ((void (*)(u64, u64))v143)(t97, v137);
            }
        }
        At<u64>(self, 0x38) = 0x0;
        self->mUnk40 = 0x0;
        u64 r18 = Fn__ZnamPKcPv(0x40, G_71013B3A56, 0x0);
        u64 v144 = self->mUnk40;
        u64 v145 = (u64)(s32)At<u32>(self, 0x38);
        u64 m154;
        u64 m158;
        if ((u32)v145 != 0) {
            u64 t98 = (u64)(v145 << 3);
            u64 l45 = v144;
            u64 l46 = t98;
            u64 l47 = r18;
            for (;;) {
                u64 v146 = At<u64>((void*)l45, 0x0);
                u64 t99 = (u64)(l46 - 0x8ull);
                At<u64>((void*)l47, 0x0) = v146;
                if (l46 != 0x8ull) {
                    u64 nl45 = (u64)((u64)l45 + 0x8);
                    u64 nl46 = t99;
                    u64 nl47 = (u64)((u64)l47 + 0x8);
                    l45 = nl45;
                    l46 = nl46;
                    l47 = nl47;
                    continue;
                } else {
                    break;
                }
            }
            u64 v147 = self->mUnk40;
            if (!(v147 == 0)) {
                m154 = v147;
                goto tail13;
            }
        } else {
            if (v144 != 0) {
                m154 = v144;
                goto tail13;
            }
        }
        m158 = r18;
        goto tail14;
        tail13:;
        {
            u64 v148 = At<u64>(G_710182C348, 0x10);
            u64 v149 = At<u64>(G_710182C348, 0);
            u64 t100 = (u64)(m154 - v149);
            u64 t101 = (u64)(t100 >> 17);
            u64 t102 = (u64)(t101 & 0x7FFFFFFFFFF8ull);
            u64 t103 = (u64)((u8*)v148) + t102;
            u64 v150 = At<u64>((void*)t103, 0x0);
            u64 v151 = At<u64>(G_710182C368, 0);
            u64 t104 = (u64)((v150 == 0x0ull) ? v151 : v150);
            u64 m156;
            if (t104 == 0) {
                m156 = t104;
            } else {
                u64 v152 = At<u64>((void*)t104, 0x0);
                u64 v153 = At<u64>((void*)v152, 0x30);
                u64 r19 = ((u64 (*)(u64, u64))v153)(t104, m154);
                m156 = r19;
            }
            m158 = m156;
        }
        tail14:;
        self->mUnk40 = r18;
        At<u32>(self, 0x3C) = 0x8;
        m160 = m158;
    } else {
        m160 = r16;
    }
    At<u64>(self, 0xC) = 0xFFFFFFFFFFFFFFFF;
    return m160;
}
