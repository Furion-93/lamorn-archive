// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101A84F20 __asm__("g_7101A84F20");
extern u64 G_7101A84F28 __asm__("g_7101A84F28");
f32 Fn_710009D860(void*, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_71001A11A0");
f32 Fn_71001A3224(void*, void*, u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A3224");
Floats3f Fn_710020AA48(void*, f32, f32, f32) __asm__("Fn_710020AA48");
u64 Fn_71005A3E0C(void*, void*) __asm__("Fn_71005A3E0C");
u64 Fn_Init2DD124(void*, void*) __asm__("_Z10Init2DD124P9Obj2DD124Ph");

struct Obj5A38CC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x14];
    u32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u32 Fn_71005A38CC(Obj5A38CC* self, u8* a1) __asm__("Fn_71005A38CC");

// 0x71005A38CC
u32 Fn_71005A38CC(Obj5A38CC* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0xA0];
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk2C;
    u32 v2 = (u32)At<u8>((void*)v0, 0xCB);
    u64 m97;
    if ((v2 != 0x0u) ? v1 == 0x1u : 1) {
        goto tail0;  // cold
    }
    {
        u32 v3 = self->mUnk18;
        u64 m12;
        if ((u32)(v3 + 0x1u) == 0) {
            goto tail1;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v3, 0xD5DCB013u);
            if (!ent0) {
                goto tail1;
            } else {
                u64 v4 = (u64)ent0;
                m12 = v4;
                goto tail3;
            }
        }
        tail1:;
        {
            m12 = 0x0;
        }
        tail3:;
        u32 v9 = At<u32>((void*)m12, 0x204);
        u64 m21;
        u64 m92;
        if ((u32)(v9 + 0x1u) != 0) {
            m21 = (u64)v9;
            goto tail4;
        } else {
            u64 v10 = (u64)(s32)At<u32>((void*)m12, 0x108);
            if ((u32)v10 != 0) {
                u64 v11 = At<u64>((void*)m12, 0x1C8);
                u64 t4 = (u64)(v11 + (v10 << 5));
                u64 l0 = (u64)v9;
                u64 l1 = t4;
                for (;;) {
                    u64 v12 = At<u64>((void*)m12, 0x1C8);
                    if (l1 == v12) {
                        goto tail5;
                    } else {
                        u64 v13 = At<u64>((void*)l1, -0x20);
                        u64 v14 = At<u64>((void*)l1, -0x18);
                        u64 v15 = At<u64>((void*)l1, -0x10);
                        u64 t5 = (u64)(v13 + (u64)((s64)v15 >> 1));
                        u64 m13;
                        if ((((u32)v15 >> 0) & 1) == 0) {
                            m13 = v14;
                        } else {
                            u64 v16 = At<u64>((void*)t5, 0x0);
                            u64 t6 = (u64)((u8*)v16) + v14;
                            u64 v17 = At<u64>((void*)t6, 0x0);
                            m13 = v17;
                        }
                        u64 r1 = ((u64 (*)(u64, void*))m13)(t5, a1);
                        if ((u32)((u32)r1 + 0x1u) != 0) {
                            m21 = r1;
                            goto tail4;
                        } else {
                            u64 nl0 = r1;
                            u64 nl1 = (u64)((u64)l1 - 0x20);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
            } else {
                goto tail5;
            }
            tail5:;
            {
                u32 v18 = At<u32>((void*)m12, 0xC0);
                u64 t7 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                u64 v19 = At<u64>((void*)t9, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x10);
                ((void (*)(u64))v21)(v19);
                u32 v22 = At<u32>((void*)v19, 0x120);
                if ((u32)(v22 + 0x1u) == 0) {
                    goto tail0;
                } else {
                    m21 = (u64)v22;
                    goto tail4;
                }
            }
        }
        tail4:;
        {
            u32 t10 = (u32)((u32)m21 & 0x1FFFFu);
            u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
            u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
            u64 v23 = At<u64>((void*)t12, 0x0);
            if (v23 == 0) {
                goto tail0;
            }
            u32 v24 = At<u32>((void*)v23, 0x18);
            if (v24 != (u32)m21) {
                goto tail0;
            }
            u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
            u32 t13 = (u32)(v25 & 0x6u);
            if (t13 != 0x2u) {
                goto tail0;
            }
            u64 v26 = At<u64>((void*)v23, 0x20);
            if (v26 == 0) {
                goto tail0;
            }
            u32 v27 = self->mUnk18;
            u64 t14 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
            u64 v28 = At<u64>((void*)t16, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x10);
            ((void (*)(u64))v30)(v28);
            u64 t17 = (u64)(a1) + 0x6F0178ull;
            u64 v31 = At<u64>((void*)t17, 0x0);
            u64 v32 = (u64)(s32)At<u32>((void*)v31, 0xA0);
            u64 m84;
            if ((u32)v32 == 0) {
                goto tail8;
            } else {
                u64 v33 = self->mUnk08;
                u64 v34 = At<u64>((void*)v31, 0xA8);
                u64 t18 = (u64)(v34 + (v32 << 4));
                f32 v35 = At<f32>((void*)v33, 0xC4);
                u64 v36 = At<u64>((void*)v28, 0x20);
                u64 t19 = (u64)(v32 << 4);
                f32 t20 = v35 * v35;
                u64 l2 = v34;
                u64 l3 = t19;
                for (;;) {
                    u64 v37 = At<u64>((void*)l2, 0x0);
                    if (v37 == 0) {
                        goto tail9;
                    } else {
                        u64 v38 = At<u64>((void*)v37, 0x10);
                        if (v38 != 0) {
                            f32 l4 = v35;
                            u64 l5 = v38;
                            u64 l6 = (u64)((u64)v37 + 0x10);
                            u64 l7 = l2;
                            for (;;) {
                                u64 t21 = (u64)((l5 != 0x0ull) ? (u64)((u64)l5 + 0x40) : l6);
                                u64 v39 = At<u64>((void*)t21, 0x0);
                                u64 m28;
                                u64 m29;
                                u64 m30;
                                if (v39 == 0) {
                                    u64 m24;
                                    u64 m25;
                                    u64 m26;
                                    u64 l8 = l7;
                                    for (;;) {
                                        if ((u8*)((u64)l8 + 0x10) == (u8*)t18) {
                                            At<u32>(locC, 0x0) = 0x1;
                                            m24 = 0x0;
                                            m25 = l6;
                                            m26 = t18;
                                            break;
                                        } else {
                                            u64 v40 = At<u64>((void*)l8, 0x10);
                                            if (v40 == 0) {
                                                l8 = (u64)((u64)l8 + 0x10);
                                                continue;
                                            } else {
                                                u64 v41 = At<u64>((void*)v40, 0x10);
                                                if (v41 == 0) {
                                                    l8 = (u64)((u64)l8 + 0x10);
                                                    continue;
                                                } else {
                                                    At<u32>(locC, 0x0) = 0x0;
                                                    m24 = v41;
                                                    m25 = (u64)((u64)v40 + 0x10);
                                                    m26 = (u64)((u64)l8 + 0x10);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m28 = m24;
                                    m29 = m25;
                                    m30 = m26;
                                } else {
                                    At<u32>(locC, 0x0) = 0x0;
                                    m28 = v39;
                                    m29 = l6;
                                    m30 = l7;
                                }
                                u32 v42 = (u32)At<u8>((void*)l5, 0x1C);
                                u32 t22 = (u32)(v42 & 0xF8u);
                                if (t22 != 0xD8u) {
                                    goto tail10;
                                } else {
                                    u64 v43 = At<u64>((void*)l5, 0x0);
                                    u64 v44 = At<u64>((void*)v43, 0xB8);
                                    u64 r4 = ((u64 (*)(u64, f32))v44)(l5, l4);
                                    u64 v45 = At<u64>((void*)v26, 0x20);
                                    void* m32;
                                    if (v45 != 0) {
                                        m32 = (u8*)v45 + 0x18;
                                    } else {
                                        m32 = G_71013CE3C0;
                                    }
                                    u32 v46 = At<u32>((void*)m32, 0x0);
                                    if ((u32)r4 != v46) {
                                        goto tail10;
                                    } else {
                                        u64 v47 = At<u64>((void*)l5, 0x20);
                                        u64 v48 = At<u64>((void*)v36, 0x38);
                                        u64 v49 = At<u64>((void*)v47, 0x38);
                                        f32 v50 = At<f32>((void*)v48, 0x3C);
                                        f32 v51 = At<f32>((void*)v48, 0x40);
                                        f32 v52 = At<f32>((void*)v49, 0x3C);
                                        f32 v53 = At<f32>((void*)v49, 0x40);
                                        f32 t23 = v51 - v53;
                                        f32 v54 = At<f32>((void*)v49, 0x44);
                                        f32 t24 = v50 - v52;
                                        f32 v55 = At<f32>((void*)v48, 0x44);
                                        f32 t25 = t23 * t23;
                                        f32 t26 = v55 - v54;
                                        f32 t27 = __builtin_elementwise_fma(t24, t24, t25);
                                        f32 t28 = __builtin_elementwise_fma(t26, t26, t27);
                                        if (t28 <= t20) {
                                            goto tail0;
                                        } else {
                                            goto tail10;
                                        }
                                    }
                                }
                                tail10:;
                                {
                                    u32 v56 = At<u32>(locC, 0x0);
                                    if (v56 != 0) {
                                        goto tail8;
                                    } else {
                                        u64 nl5 = m28;
                                        u64 nl6 = m29;
                                        u64 nl7 = m30;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            goto tail9;
                        }
                    }
                    tail9:;
                    {
                        u64 t29 = (u64)(l3 - 0x10ull);
                        if (l3 != 0x10ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x10);
                            u64 nl3 = t29;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            goto tail8;
                        }
                    }
                }
            }
            tail8:;
            {
                u32 v57 = self->mUnk44;
                if ((u32)(v57 + 0x1u) == 0) {
                    goto tail0;
                }
                u64 t30 = (u64)((u64)v57 & 0x1FFFFull);
                u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                u64 v58 = At<u64>((void*)t32, 0x0);
                if (v58 == 0) {
                    goto tail0;
                }
                u32 v59 = At<u32>((void*)v58, 0x18);
                if (v59 != v57) {
                    goto tail0;
                }
                u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                u32 t33 = (u32)(v60 & 0x6u);
                if (t33 != 0x2u) {
                    goto tail0;
                }
                u64 v61 = At<u64>((void*)v58, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x10);
                u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v62)(v58, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                if ((u32)r5 != 0x9605AED4u) {
                    goto tail0;
                }
                u32 v63 = At<u32>((void*)v58, 0x90);
                if ((u32)(v63 + 0x1u) == 0) {
                    goto tail0;
                }
                u64 t34 = (u64)((u64)v63 & 0x1FFFFull);
                u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
                u64 v64 = At<u64>((void*)t36, 0x0);
                if (v64 == 0) {
                    goto tail0;
                }
                u32 v65 = At<u32>((void*)v64, 0x18);
                if (v65 != v63) {
                    goto tail0;
                }
                u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                u32 t37 = (u32)(v66 & 0x6u);
                if (t37 != 0x2u) {
                    goto tail0;
                }
                u64 v67 = At<u64>((void*)v64, 0x0);
                u64 v68 = At<u64>((void*)v67, 0x10);
                u64 r6 = ((u64 (*)(u64))v68)(v64);
                if ((u32)r6 != 0xF0240D23u) {
                    goto tail0;
                }
                f32 v69 = self->mUnk48;
                u64 v70 = G_7101A84F20;
                u64 v71 = G_7101A84F28;
                u64 v72 = At<u64>((void*)v26, 0x38);
                At<u64>(loc10, 0x10) = v70;
                At<u64>(loc10, 0x18) = v71;
                u32 v73 = At<u32>((void*)v64, 0x170);
                f32 m43;
                if (v73 == 0x2u) {
                    goto tail15;
                }
                {
                    f32 t38 = __builtin_bit_cast(f32, (u32)v70);
                    if (!(t38 > 0.0f)) {
                        goto tail15;
                    }
                    u32 v74 = At<u32>((void*)v64, 0x100);
                    u32 t39 = (u32)(v74 - 0x1u);
                    f32 r7 = Fn_71001A3224((u8*)v64 + 0xC0, (u8*)v72 + 0x3C, 0x0, (u64)t39, (loc10 + 0x10), v69, t38, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    m43 = r7;
                    goto tail16;
                }
                tail15:;
                {
                    u32 v75 = At<u32>((void*)v64, 0x100);
                    u32 t40 = (u32)(v75 - 0x1u);
                    f32 m37;
                    if (v73 == 0x3u) {
                        f32 r8 = Fn_71001A11A0((u8*)v64 + 0xC0, (u8*)v72 + 0x3C, 0x0, (u64)t40, (loc10 + 0x10), v69, JUNK_S(1), JUNK_S(2));
                        m37 = r8;
                    } else {
                        f32 r9 = Fn_710009D860((u8*)v64 + 0xC0, (u8*)v72 + 0x3C, 0x0, (u64)t40, (loc10 + 0x10), v69, JUNK_S(1), JUNK_S(2));
                        m37 = r9;
                    }
                    m43 = m37;
                }
                tail16:;
                u32 v76 = self->mUnk50;
                f32 m61;
                f32 m65;
                f32 m62;
                if (v76 == 0) {
                    m61 = 0.0f;
                    m65 = 0.0f;
                    m62 = 0.0f;
                } else {
                    u64 v77 = self->mUnk68;
                    At<void*>(loc10, 0x0) = (u8*)self + 0x50;
                    At<u64>(loc10, 0x8) = 0x0;
                    At<void*>(loc10, 0x10) = (u8*)self + 0x50;
                    At<u64>(loc10, 0x18) = v77;
                    u64 r10 = Fn_Init2DD124((loc10 + 0x0), (loc10 + 0x10));
                    u64 v78 = self->mUnk58;
                    u64 v79 = self->mUnk60;
                    f32 v80 = At<f32>((void*)v77, 0x0);
                    f32 v81 = At<f32>((void*)v77, 0x4);
                    f32 v82 = At<f32>((void*)v77, 0x8);
                    u64 t41 = (u64)(v79 + v78 * 0xCull);
                    u64 t42 = (u64)(0x1ull - v78);
                    u64 t43 = (u64)(t41 - v77);
                    u64 t44 = (u64)(((s64)t43 <= (s64)0xCull) ? t42 : 0x0ull + 1);
                    u64 t45 = (u64)(v77 + t44 * 0xCull);
                    u64 v83 = self->mUnk70;
                    f32 m57;
                    f32 m56;
                    f32 m55;
                    if (t45 == v83) {
                        m57 = v80;
                        m56 = v81;
                        m55 = v82;
                    } else {
                        f32 m51;
                        f32 m50;
                        f32 m49;
                        f32 l9 = v82;
                        f32 l10 = v81;
                        f32 l11 = v80;
                        u64 l12 = t45;
                        for (;;) {
                            f32 v84 = At<f32>((void*)l12, 0x0);
                            f32 v85 = At<f32>((void*)l12, 0x4);
                            f32 t46 = l10 + v85;
                            f32 t47 = l11 + v84;
                            f32 v86 = At<f32>((void*)l12, 0x8);
                            u64 t48 = (u64)(((u64)((u64)l12 + 0xC) == t41) ? v79 : (u64)((u64)l12 + 0xC));
                            f32 t49 = l9 + v86;
                            if ((t48 != v83) ? t48 != 0x0ull : 0) {
                                f32 nl9 = t49;
                                f32 nl10 = t46;
                                f32 nl11 = t47;
                                u64 nl12 = t48;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m51 = t47;
                                m50 = t46;
                                m49 = t49;
                                break;
                            }
                        }
                        m57 = m51;
                        m56 = m50;
                        m55 = m49;
                    }
                    f32 t50 = (f32)(s64)r10;
                    f32 t51 = 1.0f / t50;
                    f32 t52 = t51 * m57;
                    f32 t53 = t51 * m56;
                    f32 t54 = t51 * m55;
                    m61 = t53;
                    m65 = t52;
                    m62 = t54;
                }
                u64 v87 = self->mUnk08;
                u32 v88 = (u32)At<u8>((void*)v87, 0xCC);
                u64 m77;
                u64 m78;
                if (v88 != 0) {
                    m77 = v87;
                    goto tail17;
                } else {
                    Floats3f r11 = Fn_710020AA48((u8*)v64 + 0xC0, m43, JUNK_S(1), JUNK_S(2));
                    f32 t55 = m61 * r11.f1;
                    f32 t56 = __builtin_elementwise_fma(r11.f0, m65, t55);
                    f32 t57 = __builtin_elementwise_fma(r11.f2, m62, t56);
                    if (t57 < 0.0f) {
                        goto tail0;
                    } else {
                        u64 v89 = self->mUnk08;
                        m77 = v89;
                        goto tail17;
                    }
                }
                tail17:;
                {
                    f32 t58 = m61 * m61;
                    f32 t59 = __builtin_elementwise_fma(m65, m65, t58);
                    f32 v90 = At<f32>((void*)m77, 0xC0);
                    f32 t60 = __builtin_elementwise_fma(m62, m62, t59);
                    f32 t61 = v90 * v90;
                    if (t60 < t61) {
                        goto tail0;
                    }
                    u64 r12 = Fn_71005A3E0C(self, a1);
                    m78 = r12;
                }
                m84 = m78;
            }
            m92 = m84;
        }
        m97 = m92;
        goto tail19;
    }
    tail0:;
    {
        m97 = 0x0;
    }
    tail19:;
    u32 t62 = (u32)((u32)m97 & 0x1u);
    return t62;
}
