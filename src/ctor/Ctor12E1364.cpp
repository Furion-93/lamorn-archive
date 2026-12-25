// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20F8[] __asm__("g_71013D20F8");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
void Fn_71002066A0(u64, u64) __asm__("Fn_71002066A0");
u64 Fn_Get12DC5A4(u64, void*, void*) __asm__("_Z10Get12DC5A4P10Obj12DC5A4PhS1_f");
void Fn_Init2064B4(void*, u64) __asm__("_Z10Init2064B4P9Obj2064B4m");
f32 Fn_ParamSize2A1930(void*, u64, u32, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj12E1364 {
    u8 mPad0[0x60];
    f32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
    u8 mUnk6D;  // 0x6D
    u8 mUnk6E;  // 0x6E
};

u64 Fn_71012E1364(Obj12E1364* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u64 a6) __asm__("Fn_71012E1364");

// 0x71012E1364
u64 Fn_71012E1364(Obj12E1364* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u64 a6) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk68;
    u64 m13;
    u64 m4;
    u64 m11;
    if ((u32)(v0 + 0x1u) == 0) {
        m4 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x351763D9u) {
            m4 = r0;
            goto tail0;
        }
        m13 = v1;
        m11 = r0;
        goto tail2;
    }
    tail0:;
    {
        m13 = 0x0;
        m11 = m4;
    }
    tail2:;
    u64 v6 = At<u64>((void*)m13, 0x20);
    u32 v7 = (u32)self->mUnk6C;
    u64 m15;
    u64 m189;
    if (v7 == 0) {
        m15 = m11;
        goto tail3;
    }
    {
        u64 r1 = Fn_71001CBC40(a1, v6);
        if (!((((u32)r1 >> 0) & 1) == 0)) {
            m15 = r1;
            goto tail3;
        }
        m189 = r1;
        goto tail4;
    }
    tail3:;
    {
        u64 v8 = At<u64>((void*)m13, 0x30);
        f32 v9 = At<f32>((void*)v8, 0x4C);
        f32 m17;
        void* m18;
        u64 m181;
        if (!(v9 > 0.0f)) {
            m17 = v9;
            m18 = a2;
            goto tail5;
        }
        {
            u64 v10 = At<u64>(a2, 0x38);
            f32 t4 = v9 * v9;
            u64 v11 = At<u64>((void*)v6, 0x38);
            f32 v12 = At<f32>((void*)v11, 0x3C);
            f32 v13 = At<f32>((void*)v11, 0x40);
            f32 v14 = At<f32>((void*)v10, 0x3C);
            f32 v15 = At<f32>((void*)v10, 0x40);
            f32 t5 = v13 - v15;
            f32 v16 = At<f32>((void*)v10, 0x44);
            f32 t6 = v12 - v14;
            f32 v17 = At<f32>((void*)v11, 0x44);
            [[gnu::nodebug]] f32 t7 = t5 * t5;
            f32 t8 = v17 - v16;
            f32 t9 = __builtin_elementwise_fma(t6, t6, t7);
            f32 t10 = __builtin_elementwise_fma(t8, t8, t9);
            if (!(!(t10 <= t4))) {
                m17 = t4;
                m18 = a2;
                goto tail5;
            }
            m181 = m15;
            goto tail6;
        }
        tail5:;
        {
            u32 v18 = (u32)self->mUnk6E;
            void* m62;
            u32 m64;
            if (!(v18 == 0)) {
                goto tail7;
            }
            {
                void* m47;
                void* m45;
                void* m51;
                u32 m53;
                if ((((u32)a6 >> 0) & 1) == 0) {
                    u64 v19 = At<u64>((void*)v6, 0xF0);
                    u64 v20 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                    u64 m22;
                    u64 m26;
                    if ((u32)v20 == 0) {
                        m22 = v19;
                        goto tail9;
                    }
                    {
                        u64 t11 = (u64)(v20 << 2);
                        u64 l0 = v19;
                        u64 l1 = t11;
                        for (;;) {
                            u32 v21 = At<u32>((void*)l0, 0x0);
                            if (v21 == 0xAFD50F72u) {
                                m22 = l0;
                                goto tail9;
                            } else {
                                u64 t12 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t12;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m26 = (u64)(u64)G_71013CE3C0;
                        goto tail10;
                    }
                    tail9:;
                    {
                        u64 t13 = (u64)&((f32*)(v19))[v20];
                        u64 m23;
                        if (m22 == t13) {
                            m23 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v22 = At<u64>((void*)v6, 0xB0);
                            u64 t14 = (u64)(m22 - v19);
                            u64 t15 = (u64)(v22 + t14);
                            m23 = t15;
                        }
                        m26 = m23;
                    }
                    tail10:;
                    u32 v23 = At<u32>((void*)m26, 0x0);
                    if ((u32)(v23 + 0x1u) == 0) {
                        goto tail7;
                    } else {
                        u64 t16 = (u64)((u64)v23 & 0x1FFFFull);
                        u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
                        u64 t18 = (u64)((u8*)t17) + 0x570160ull;
                        u64 v24 = At<u64>((void*)t18, 0x0);
                        if (v24 == 0) {
                            goto tail7;
                        } else {
                            u32 v25 = At<u32>((void*)v24, 0x18);
                            if (v25 != v23) {
                                goto tail7;
                            } else {
                                u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                u32 t19 = (u32)(v26 & 0x6u);
                                if (t19 != 0x2u) {
                                    goto tail7;
                                } else {
                                    u64 v27 = At<u64>((void*)v24, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x10);
                                    u32 r2 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32))v28)(v24, m17, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                                    if (r2 != 0xAFD50F72u) {
                                        goto tail7;
                                    } else {
                                        u64 v29 = At<u64>((void*)v24, 0x0);
                                        u64 v30 = At<u64>((void*)v29, 0x10);
                                        u32 r3 = ((u32 (*)(u64))v30)(v24);
                                        if (r3 != 0xAFD50F72u) {
                                            goto tail7;
                                        } else {
                                            m47 = (u8*)v24 + 0x38;
                                            m45 = a1;
                                            goto tail8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 t20 = (u64)(a1) + 0x6F0268ull;
                    u64 v31 = At<u64>((void*)t20, 0x0);
                    u32 v32 = At<u32>((void*)v31, 0x94);
                    u64 m30;
                    if (v32 == 0) {
                        m30 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v33 = At<u64>((void*)v31, 0x78);
                        u64 v34 = At<u64>((void*)v31, 0x80);
                        u64 v35 = (u64)(s32)At<u32>((void*)v31, 0x90);
                        u64 t21 = (u64)(v34 - v35);
                        u64 t22 = (u64)((v34 < v35) ? v34 : t21);
                        u64 t23 = (u64)(v33 + (t22 << 2));
                        m30 = t23;
                    }
                    u32 v36 = At<u32>((void*)m30, 0x0);
                    void* m41;
                    if ((u32)(v36 + 0x1u) == 0) {
                        goto tail12;
                    }
                    {
                        u64 t24 = (u64)((u64)v36 & 0x1FFFFull);
                        u64 t25 = (u64)((u64)(u64)a1 + (t24 << 4));
                        u64 t26 = (u64)((u8*)t25) + 0x570160ull;
                        u64 v37 = At<u64>((void*)t26, 0x0);
                        if (v37 == 0) {
                            goto tail12;
                        }
                        u32 v38 = At<u32>((void*)v37, 0x18);
                        if (v38 != v36) {
                            goto tail12;
                        }
                        u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                        u32 t27 = (u32)(v39 & 0x6u);
                        if (t27 != 0x2u) {
                            goto tail12;
                        }
                        u64 v40 = At<u64>((void*)v37, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x10);
                        u32 r4 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32))v41)(v37, m17, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                        if (r4 != 0x3BBBE401u) {
                            goto tail12;
                        }
                        u64 v42 = At<u64>((void*)v37, 0x30);
                        m41 = (u8*)v42 + 0x24;
                        goto tail15;
                    }
                    tail12:;
                    {
                        m41 = G_71013D20F8;
                    }
                    tail15:;
                    m47 = m41;
                    m45 = a1;
                    goto tail8;
                }
                tail8:;
                {
                    u32 v43 = At<u32>((void*)m47, 0x0);
                    m51 = m45;
                    m53 = v43;
                }
                m62 = m51;
                m64 = m53;
                goto tail17;
            }
            tail7:;
            {
                m62 = a1;
                m64 = 0x0;
            }
            tail17:;
            u32 v44 = (u32)At<u8>(a5, 0x4);
            u64 v45 = (u64)(s32)At<u32>(a5, 0x0);
            u32 v46 = At<u32>(a5, 0x314);
            u32 t28 = (u32)((v44 == 0x0u) ? 0x10u : v46);
            if ((u64)((u64)v45 + 0x1) > (u64)(s32)t28) {
                u32 t29 = (u32)(t28 << 1);
                u32 t30 = (u32)((t29 > 0x1u) ? t29 : 0x0u + 1);
                u64 t31 = (u64)(s32)t30;
                u64 l2 = t31;
                for (;;) {
                    u64 t32 = (u64)(l2 << 1);
                    if (l2 < (u64)((u64)v45 + 0x1)) {
                        l2 = t32;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_Init2064B4(a5, l2);
            }
            u64 v47 = At<u64>((void*)v6, 0x38);
            u32 v48 = (u32)self->mUnk6D;
            u64 m73;
            f32 m70;
            if (v48 == 0) {
                f32 r6 = Fn_ParamSize2A1930(m62, v6, 0x0, JUNK_S(0), JUNK_S(1));
                u64 v49 = At<u64>((void*)v6, 0x38);
                m73 = v49;
                m70 = r6;
            } else {
                f32 v50 = self->mUnk60;
                m73 = v47;
                m70 = v50;
            }
            u64 v51 = At<u64>((void*)m18, 0x38);
            u64 r7 = Fn_Get12DC5A4(m13, (u8*)m73 + 0x3C, (u8*)v51 + 0x3C);
            u64 v52 = At<u64>((void*)m13, 0x30);
            u32 v53 = (u32)At<u8>((void*)v52, 0x50);
            u32 m74;
            if (v53 == 0) {
                m74 = 0xFFFFFFFF;
            } else {
                u32 v54 = At<u32>((void*)v52, 0x48);
                m74 = v54;
            }
            u32 v55 = (u32)self->mUnk6E;
            u32 v56 = (u32)At<u8>((void*)m13, 0x81);
            u32 v57 = (u32)At<u8>(a5, 0x4);
            u64 m130;
            u64 m132;
            u32 m135;
            u32 m134;
            u32 m133;
            u64 m171;
            if (!(v57 == 0)) {
                m130 = r7;
                m132 = (u64)((u64)v47 + 0x3C);
                m135 = m64;
                m134 = v55;
                m133 = m74;
                goto tail18;
            }
            {
                u64 v58 = (u64)(s32)At<u32>(a5, 0x0);
                u32 m117;
                u64 m115;
                u32 m118;
                u64 m113;
                u32 m116;
                u64 m120;
                if ((u32)(u64)((u64)v58 + 0x1) >= 0x11u) {
                    At<u8>(a5, 0x4) = 0x1;
                    u32 v59 = At<u32>(a5, 0x314);
                    u64 m96;
                    u32 m100;
                    u64 m98;
                    u32 m101;
                    u32 m99;
                    if (v59 < (u32)(u64)((u64)v58 + 0x1)) {
                        u64 t33 = (u64)((u64)((u64)v58 + 0x1) + ((u64)((u64)v58 + 0x1) << 1));
                        At<u64>(frame, 0x18) = r7;
                        At<void*>(frame, 0x8) = (u8*)v47 + 0x3C;
                        u64 t34 = (u64)(t33 << 4);
                        At<u32>(frame, 0x4) = v55;
                        u64 r8 = Fn__ZnamPKcPv(t34, G_71013B3A56, 0x0);
                        u64 v60 = At<u64>(a5, 0x318);
                        u64 v61 = (u64)(s32)At<u32>(a5, 0x310);
                        u64 m89;
                        if ((u32)v61 != 0) {
                            u64 t35 = (u64)(v61 + (v61 << 1));
                            u64 t36 = (u64)(t35 << 4);
                            At<u64>(frame, 0x28) = t36;
                            u64 l3 = v60;
                            u64 l4 = r8;
                            for (;;) {
                                At<u64>(frame, 0x10) = l4;
                                Fn_memcpy(l4, l3, 0x30);
                                u64 v62 = At<u64>(frame, 0x10);
                                u64 v63 = At<u64>(frame, 0x28);
                                u64 t37 = (u64)(v63 - 0x30ull);
                                At<u64>(frame, 0x28) = t37;
                                if (v63 != 0x30ull) {
                                    u64 nl3 = (u64)((u64)l3 + 0x30);
                                    u64 nl4 = (u64)((u64)v62 + 0x30);
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v64 = At<u64>(a5, 0x318);
                            if (!(v64 == 0)) {
                                m89 = v64;
                                goto tail20;
                            }
                        } else {
                            if (v60 != 0) {
                                m89 = v60;
                                goto tail20;
                            }
                        }
                        goto tail21;
                        tail20:;
                        {
                            HeapFreeSel((void*)m89);  // inline HeapFreeSel
                        }
                        tail21:;
                        At<u32>(a5, 0x314) = (u32)(u64)((u64)v58 + 0x1);
                        u32 v71 = At<u32>(frame, 0x4);
                        u64 v72 = At<u64>(frame, 0x8);
                        At<u64>(a5, 0x318) = r8;
                        u64 v73 = At<u64>(frame, 0x18);
                        m96 = v73;
                        m100 = v71;
                        m98 = v72;
                        m101 = m64;
                        m99 = m74;
                    } else {
                        m96 = r7;
                        m100 = v55;
                        m98 = (u64)((u64)v47 + 0x3C);
                        m101 = m64;
                        m99 = m74;
                    }
                    u64 v74 = (u64)(s32)At<u32>(a5, 0x8);
                    u64 m110;
                    if ((u32)v74 != 0) {
                        u64 t43 = (u64)(v74 + (v74 << 1));
                        At<void*>(frame, 0x10) = (u8*)a5 + 0x310;
                        u64 t44 = (u64)(t43 << 4);
                        At<u64>(frame, 0x28) = t44;
                        u64 m106;
                        u64 l5 = m96;
                        u64 l6 = (u64)((u64)a5 + 0xC);
                        for (;;) {
                            At<u64>(frame, 0x18) = l5;
                            u64 v75 = At<u64>(frame, 0x10);
                            At<u64>(frame, 0x8) = l6;
                            Fn_71002066A0(v75, l6);
                            u64 v76 = At<u64>(frame, 0x8);
                            u64 v77 = At<u64>(frame, 0x28);
                            u64 v78 = At<u64>(frame, 0x18);
                            u64 t45 = (u64)(v77 - 0x30ull);
                            At<u64>(frame, 0x28) = t45;
                            if (v77 == 0x30ull) {
                                m106 = v78;
                                break;
                            } else {
                                u64 nl5 = v78;
                                u64 nl6 = (u64)((u64)v76 + 0x30);
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                        m110 = m106;
                    } else {
                        m110 = m96;
                    }
                    u64 v79 = At<u64>(a5, 0x318);
                    At<u64>(a5, 0x320) = v79;
                    u32 v80 = (u32)At<u8>(a5, 0x4);
                    if (v80 != 0) {
                        m130 = m110;
                        m132 = m98;
                        m135 = m101;
                        m134 = m100;
                        m133 = m99;
                        goto tail18;
                    } else {
                        m117 = m100;
                        m115 = m98;
                        m118 = m101;
                        m113 = m110;
                        m116 = m99;
                        goto tail19;
                    }
                } else {
                    m117 = v55;
                    m115 = (u64)((u64)v47 + 0x3C);
                    m118 = m64;
                    m113 = r7;
                    m116 = m74;
                    goto tail19;
                }
                tail19:;
                {
                    u32 v81 = At<u32>((void*)v6, 0x18);
                    u64 v82 = (u64)(s32)At<u32>(a5, 0x8);
                    u32 v83 = At<u32>((void*)m13, 0x18);
                    u64 t46 = (u64)((u64)((u64)a5 + 0x8) + (u64)(s64)(s32)(u32)v82 * (u64)(s64)(s32)0x30u);
                    u32 v84 = self->mUnk64;
                    At<u32>((void*)t46, 0x4) = v81;
                    At<u32>((void*)t46, 0x8) = v83;
                    At<u32>((void*)t46, 0xC) = 0xFFFFFFFF;
                    u32 v85 = At<u32>((void*)m115, 0x8);
                    u64 v86 = At<u64>((void*)m115, 0x0);
                    u32 t47 = (u32)((m117 == 0x0u) ? m118 : v84);
                    At<u8>((void*)t46, 0x30) = (u8)v56;
                    At<f32>((void*)t46, 0x1C) = m70;
                    At<u64>((void*)t46, 0x20) = m113;
                    At<u32>((void*)t46, 0x28) = t47;
                    At<u32>((void*)t46, 0x2C) = m116;
                    At<u64>((void*)t46, 0x10) = v86;
                    At<u32>((void*)t46, 0x18) = v85;
                    u32 v87 = At<u32>(a5, 0x8);
                    u32 t48 = (u32)(v87 + 0x1u);
                    At<u32>(a5, 0x8) = t48;
                    m120 = m113;
                }
                m171 = m120;
                goto tail23;
            }
            tail18:;
            {
                u32 v88 = At<u32>(a5, 0x310);
                u32 v89 = At<u32>(a5, 0x314);
                u32 m170;
                u32 m168;
                u64 m167;
                u64 m165;
                u32 m169;
                if ((s32)v88 < (s32)v89) {
                    m170 = v88;
                    m168 = m134;
                    m167 = m132;
                    m165 = m130;
                    m169 = m135;
                } else {
                    u32 t49 = (u32)(v89 << 1);
                    u32 t50 = (u32)((v89 == 0x0u) ? 0x4u : t49);
                    u32 m164;
                    u32 m162;
                    u64 m161;
                    u64 m157;
                    u32 m163;
                    if (v89 < t50) {
                        At<u64>(frame, 0x18) = m130;
                        u64 t51 = (u64)((u64)(s64)(s32)t50 * (u64)(s64)(s32)0x30u);
                        At<u32>(frame, 0x28) = t50;
                        u64 r12 = Fn__ZnamPKcPv(t51, G_71013B3A56, 0x0);
                        u64 v90 = At<u64>(a5, 0x318);
                        u64 v91 = (u64)(s32)At<u32>(a5, 0x310);
                        u64 m144;
                        u64 m145;
                        u32 m147;
                        u64 m146;
                        u32 m148;
                        if ((u32)v91 != 0) {
                            u64 t52 = (u64)(v91 + (v91 << 1));
                            At<u64>(frame, 0x8) = m132;
                            At<u64>(frame, 0x10) = r12;
                            At<u32>(frame, 0x4) = m134;
                            u64 t53 = (u64)(t52 << 4);
                            u8* l7 = (u8*)(v90);
                            u64 l8 = r12;
                            u8* e9 = (u8*)((u64)(l7 + (t53)));
                            for (;;) {
                                Fn_memcpy(l8, (u64)l7, 0x30);
                                u8* nl7 = l7 + 0x30;
                                if (nl7 != e9) {
                                    u64 nl8 = (u64)((u64)l8 + 0x30);
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v92 = At<u64>(a5, 0x318);
                            u32 v93 = At<u32>(frame, 0x4);
                            u64 v94 = At<u64>(frame, 0x8);
                            u64 v95 = At<u64>(frame, 0x10);
                            m144 = v92;
                            m145 = v95;
                            m147 = v93;
                            m146 = v94;
                            m148 = m135;
                        } else {
                            m144 = v90;
                            m145 = r12;
                            m147 = m134;
                            m146 = m132;
                            m148 = m135;
                        }
                        u32 v96 = At<u32>(frame, 0x28);
                        u64 m156;
                        u32 m155;
                        if (m144 != 0) {
                            u64 v97 = At<u64>(G_710182C348, 0x10);
                            u64 v98 = At<u64>(G_710182C348, 0);
                            u64 t55 = (u64)(m144 - v98);
                            u64 t56 = (u64)(t55 >> 17);
                            u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
                            u64 t58 = (u64)((u8*)v97) + t57;
                            u64 v99 = At<u64>((void*)t58, 0x0);
                            u64 v100 = At<u64>(G_710182C348, 0x20);
                            u64 t59 = (u64)((v99 == 0x0ull) ? v100 : v99);
                            u64 m152;
                            u32 m151;
                            if (t59 == 0) {
                                m152 = m145;
                                m151 = v96;
                            } else {
                                u64 v101 = At<u64>((void*)t59, 0x0);
                                At<u64>(frame, 0x10) = m145;
                                u64 v102 = At<u64>((void*)v101, 0x30);
                                ((void (*)(u64, u64))v102)(t59, m144);
                                u64 v103 = At<u64>(frame, 0x10);
                                u32 v104 = At<u32>(frame, 0x28);
                                m152 = v103;
                                m151 = v104;
                            }
                            m156 = m152;
                            m155 = m151;
                        } else {
                            m156 = m145;
                            m155 = v96;
                        }
                        u32 v105 = At<u32>(a5, 0x310);
                        At<u64>(a5, 0x318) = m156;
                        At<u32>(a5, 0x314) = m155;
                        u64 v106 = At<u64>(frame, 0x18);
                        m164 = v105;
                        m162 = m147;
                        m161 = m146;
                        m157 = v106;
                        m163 = m148;
                    } else {
                        m164 = v88;
                        m162 = m134;
                        m161 = m132;
                        m157 = m130;
                        m163 = m135;
                    }
                    m170 = m164;
                    m168 = m162;
                    m167 = m161;
                    m165 = m157;
                    m169 = m163;
                }
                u64 v107 = At<u64>(a5, 0x318);
                u32 t60 = (u32)(m170 + 0x1u);
                At<u32>(a5, 0x310) = t60;
                u32 v108 = self->mUnk64;
                u64 t61 = (u64)(v107 + (u64)(s64)(s32)m170 * (u64)(s64)(s32)0x30u);
                u32 v109 = At<u32>((void*)v6, 0x18);
                u32 v110 = At<u32>((void*)m13, 0x18);
                At<u32>((void*)t61, 0x8) = 0xFFFFFFFF;
                At<u32>((void*)t61, 0x0) = v109;
                At<u32>((void*)t61, 0x4) = v110;
                u64 v111 = At<u64>((void*)m167, 0x0);
                u32 v112 = At<u32>((void*)m167, 0x8);
                At<f32>((void*)t61, 0x18) = m70;
                At<u64>((void*)t61, 0x1C) = m165;
                At<u8>((void*)t61, 0x2C) = (u8)v56;
                At<u64>((void*)t61, 0xC) = v111;
                u32 t62 = (u32)((m168 == 0x0u) ? m169 : v108);
                At<u32>((void*)t61, 0x14) = v112;
                At<u32>((void*)t61, 0x24) = t62;
                At<u32>((void*)t61, 0x28) = m133;
                u64 v113 = At<u64>(a5, 0x318);
                At<u64>(a5, 0x320) = v113;
                m171 = m165;
            }
            tail23:;
            u32 v114 = At<u32>(a5, 0x0);
            u32 t63 = (u32)(v114 + 0x1u);
            At<u32>(a5, 0x0) = t63;
            m181 = m171;
        }
        tail6:;
        m189 = m181;
    }
    tail4:;
    return m189;
}
