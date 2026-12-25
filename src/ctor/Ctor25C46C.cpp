// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_71000EDDA0(u64, u64) __asm__("Fn_71000EDDA0");
u32 Fn_Get25C96C(u64, u64) __asm__("_Z9Get25C96CP9Obj25C96CPh");

struct Obj25C46C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1D4];
    u32 mUnk1FC;  // 0x1FC
    u8 mPad200[0x84];
    f32 mUnk284;  // 0x284
};

u32 Fn_710025C46C(Obj25C46C* self, u64 a1) __asm__("Fn_710025C46C");

// 0x710025C46C
u32 Fn_710025C46C(Obj25C46C* self, u64 a1) {
    u32 v0 = self->mUnk1FC;
    if ((s32)v0 > (s32)0x0u) {
        return 0x1;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m7;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x9007569Fu) {
                    m2 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if ((u8*)m2 == (u8*)t2) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m2 - v2);
                u64 t4 = (u64)(v5 + t3);
                m3 = t4;
            }
            m7 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m7, 0x0);
        u32 m79;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                goto tail2;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                goto tail2;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u32 r0 = ((u32 (*)(u64))v11)(v7);
            if (r0 != 0x9007569Fu) {
                goto tail2;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u32 r1 = ((u32 (*)(u64))v13)(v7);
            if (r1 != 0x9007569Fu) {
                goto tail2;
            }
            u64 t9 = (u64)((u8*)v7) + 0x266Cull;
            u32 v14 = (u32)At<u8>((void*)t9, 0x0);
            if (v14 != 0) {
                goto tail8;
            } else {
                u32 r2 = Fn_71000EDDA0(v7, a1);
                if (((r2 >> 0) & 1) == 0) {
                    goto tail8;
                } else {
                    goto tail2;
                }
            }
            tail8:;
            {
            }
            m79 = 0x1;
            goto tail11;
        }
        tail2:;
        {
            u64 v15 = self->mUnk20;
            u64 v16 = At<u64>((void*)v15, 0xF0);
            u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
            u64 m18;
            u64 m23;
            if ((u32)v17 == 0) {
                m18 = v16;
                goto tail12;
            }
            {
                u64 t10 = (u64)(v17 << 2);
                u64 l2 = v16;
                u64 l3 = t10;
                for (;;) {
                    u32 v18 = At<u32>((void*)l2, 0x0);
                    if (v18 == 0xF29B7124u) {
                        m18 = l2;
                        goto tail12;
                    } else {
                        u64 t11 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m23 = (u64)(u64)G_71013CE3C0;
                goto tail13;
            }
            tail12:;
            {
                u64 t12 = (u64)&((f32*)(v16))[v17];
                u64 m19;
                if ((u8*)m18 == (u8*)t12) {
                    m19 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v19 = At<u64>((void*)v15, 0xB0);
                    u64 t13 = (u64)(m18 - v16);
                    u64 t14 = (u64)(v19 + t13);
                    m19 = t14;
                }
                m23 = m19;
            }
            tail13:;
            u32 v20 = At<u32>((void*)m23, 0x0);
            u32 m76;
            if ((u32)(v20 + 0x1u) == 0) {
                goto tail14;
            }
            {
                u64 t15 = (u64)((u64)v20 & 0x1FFFFull);
                u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
                u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                u64 v21 = At<u64>((void*)t17, 0x0);
                if (v21 == 0) {
                    goto tail14;
                }
                u32 v22 = At<u32>((void*)v21, 0x18);
                if (v22 != v20) {
                    goto tail14;
                }
                u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                u32 t18 = (u32)(v23 & 0x6u);
                if (t18 != 0x2u) {
                    goto tail14;
                }
                u64 v24 = At<u64>((void*)v21, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x10);
                u32 r3 = ((u32 (*)(u64))v25)(v21);
                if (r3 != 0xF29B7124u) {
                    goto tail14;
                }
                u64 v26 = At<u64>((void*)v21, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x10);
                u32 r4 = ((u32 (*)(u64))v27)(v21);
                if (r4 != 0xF29B7124u) {
                    goto tail14;
                }
                u32 v28 = (u32)At<u8>((void*)v21, 0x1DE);
                if (v28 != 0) {
                    goto tail20;
                } else {
                    goto tail14;
                }
                tail20:;
                {
                }
                m76 = 0x1;
                goto tail22;
            }
            tail14:;
            {
                u64 v29 = self->mUnk20;
                u64 v30 = At<u64>((void*)v29, 0xF0);
                u64 v31 = (u64)(s32)At<u32>((void*)v29, 0xE8);
                u64 m31;
                u64 m36;
                if ((u32)v31 == 0) {
                    m31 = v30;
                    goto tail23;
                }
                {
                    u64 t19 = (u64)(v31 << 2);
                    u64 l4 = v30;
                    u64 l5 = t19;
                    for (;;) {
                        u32 v32 = At<u32>((void*)l4, 0x0);
                        if (v32 == 0x91E6BDC4u) {
                            m31 = l4;
                            goto tail23;
                        } else {
                            u64 t20 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t20;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m36 = (u64)(u64)G_71013CE3C0;
                    goto tail24;
                }
                tail23:;
                {
                    u64 t21 = (u64)&((f32*)(v30))[v31];
                    u64 m32;
                    if ((u8*)m31 == (u8*)t21) {
                        m32 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v33 = At<u64>((void*)v29, 0xB0);
                        u64 t22 = (u64)(m31 - v30);
                        u64 t23 = (u64)(v33 + t22);
                        m32 = t23;
                    }
                    m36 = m32;
                }
                tail24:;
                u32 v34 = At<u32>((void*)m36, 0x0);
                u32 m73;
                if ((u32)(v34 + 0x1u) == 0) {
                    goto tail25;
                }
                {
                    u64 t24 = (u64)((u64)v34 & 0x1FFFFull);
                    u64 t25 = (u64)((Stride<16>*)(u64)a1 + t24);
                    u64 t26 = (u64)((u8*)t25) + 0x570160ull;
                    u64 v35 = At<u64>((void*)t26, 0x0);
                    if (v35 == 0) {
                        goto tail25;
                    }
                    u32 v36 = At<u32>((void*)v35, 0x18);
                    if (v36 != v34) {
                        goto tail25;
                    }
                    u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                    u32 t27 = (u32)(v37 & 0x6u);
                    if (t27 != 0x2u) {
                        goto tail25;
                    }
                    u64 v38 = At<u64>((void*)v35, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x10);
                    u32 r5 = ((u32 (*)(u64))v39)(v35);
                    if (r5 != 0x91E6BDC4u) {
                        goto tail25;
                    }
                    u64 v40 = At<u64>((void*)v35, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x10);
                    u32 r6 = ((u32 (*)(u64))v41)(v35);
                    if (r6 != 0x91E6BDC4u) {
                        goto tail25;
                    }
                    u64 v42 = At<u64>((void*)v35, 0x88);
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x78);
                    f32 r7 = ((f32 (*)(u64, u64))v44)(v42, a1);
                    f32 t28 = __builtin_fabsf(r7);
                    f32 v45 = G_71013BEEAC;
                    if (t28 < v45) {
                        goto tail31;
                    } else {
                        goto tail25;
                    }
                    tail31:;
                    {
                    }
                    m73 = 0x1;
                    goto tail33;
                }
                tail25:;
                {
                    u64 v46 = self->mUnk20;
                    u64 v47 = At<u64>((void*)v46, 0xF0);
                    u64 v48 = (u64)(s32)At<u32>((void*)v46, 0xE8);
                    u64 m44;
                    u64 m49;
                    if ((u32)v48 == 0) {
                        m44 = v47;
                        goto tail34;
                    }
                    {
                        u64 t29 = (u64)(v48 << 2);
                        u64 l6 = v47;
                        u64 l7 = t29;
                        for (;;) {
                            u32 v49 = At<u32>((void*)l6, 0x0);
                            if (v49 == 0x12616225u) {
                                m44 = l6;
                                goto tail34;
                            } else {
                                u64 t30 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                    u64 nl7 = t30;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m49 = (u64)(u64)G_71013CE3C0;
                        goto tail35;
                    }
                    tail34:;
                    {
                        u64 t31 = (u64)&((f32*)(v47))[v48];
                        u64 m45;
                        if ((u8*)m44 == (u8*)t31) {
                            m45 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v50 = At<u64>((void*)v46, 0xB0);
                            u64 t32 = (u64)(m44 - v47);
                            u64 t33 = (u64)(v50 + t32);
                            m45 = t33;
                        }
                        m49 = m45;
                    }
                    tail35:;
                    u32 v51 = At<u32>((void*)m49, 0x0);
                    u32 m70;
                    if ((u32)(v51 + 0x1u) == 0) {
                        goto tail36;
                    }
                    {
                        u64 t34 = (u64)((u64)v51 & 0x1FFFFull);
                        u64 t35 = (u64)((Stride<16>*)(u64)a1 + t34);
                        u64 t36 = (u64)((u8*)t35) + 0x570160ull;
                        u64 v52 = At<u64>((void*)t36, 0x0);
                        if (v52 == 0) {
                            goto tail36;
                        }
                        u32 v53 = At<u32>((void*)v52, 0x18);
                        if (v53 != v51) {
                            goto tail36;
                        }
                        u32 v54 = (u32)At<u8>((void*)v52, 0x1C);
                        u32 t37 = (u32)(v54 & 0x6u);
                        if (t37 != 0x2u) {
                            goto tail36;
                        }
                        u64 v55 = At<u64>((void*)v52, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x10);
                        u32 r8 = ((u32 (*)(u64, f32, f32))v56)(v52, JUNK_S(0), JUNK_S(1));
                        if (r8 != 0x12616225u) {
                            goto tail36;
                        }
                        u64 v57 = At<u64>((void*)v52, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x10);
                        u32 r9 = ((u32 (*)(u64))v58)(v52);
                        if (r9 != 0x12616225u) {
                            goto tail36;
                        }
                        u32 v59 = (u32)At<u8>((void*)v52, 0xC5C);
                        if (v59 != 0) {
                            goto tail42;
                        } else {
                            goto tail36;
                        }
                        tail42:;
                        {
                        }
                        m70 = 0x1;
                        goto tail44;
                    }
                    tail36:;
                    {
                        u64 v60 = self->mUnk20;
                        u64 v61 = At<u64>((void*)v60, 0xF0);
                        u64 v62 = (u64)(s32)At<u32>((void*)v60, 0xE8);
                        u64 m57;
                        u64 m62;
                        if ((u32)v62 == 0) {
                            m57 = v61;
                            goto tail45;
                        }
                        {
                            u64 t38 = (u64)(v62 << 2);
                            u64 l8 = v61;
                            u64 l9 = t38;
                            for (;;) {
                                u32 v63 = At<u32>((void*)l8, 0x0);
                                if (v63 == 0xAD5E5963u) {
                                    m57 = l8;
                                    goto tail45;
                                } else {
                                    u64 t39 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = t39;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m62 = (u64)(u64)G_71013CE3C0;
                            goto tail46;
                        }
                        tail45:;
                        {
                            u64 t40 = (u64)&((f32*)(v61))[v62];
                            u64 m58;
                            if ((u8*)m57 == (u8*)t40) {
                                m58 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v64 = At<u64>((void*)v60, 0xB0);
                                u64 t41 = (u64)(m57 - v61);
                                u64 t42 = (u64)(v64 + t41);
                                m58 = t42;
                            }
                            m62 = m58;
                        }
                        tail46:;
                        u32 v65 = At<u32>((void*)m62, 0x0);
                        u32 m68;
                        if ((u32)(v65 + 0x1u) == 0) {
                            goto tail47;
                        }
                        {
                            u64 t43 = (u64)((u64)v65 & 0x1FFFFull);
                            u64 t44 = (u64)((Stride<16>*)(u64)a1 + t43);
                            u64 t45 = (u64)((u8*)t44) + 0x570160ull;
                            u64 v66 = At<u64>((void*)t45, 0x0);
                            if (v66 == 0) {
                                goto tail47;
                            }
                            u32 v67 = At<u32>((void*)v66, 0x18);
                            if (v67 != v65) {
                                goto tail47;
                            }
                            u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
                            u32 t46 = (u32)(v68 & 0x6u);
                            if (t46 != 0x2u) {
                                goto tail47;
                            }
                            u64 v69 = At<u64>((void*)v66, 0x0);
                            u64 v70 = At<u64>((void*)v69, 0x10);
                            u32 r10 = ((u32 (*)(u64, f32, f32))v70)(v66, JUNK_S(0), JUNK_S(1));
                            if (r10 != 0xAD5E5963u) {
                                goto tail47;
                            }
                            u64 v71 = At<u64>((void*)v66, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x10);
                            u32 r11 = ((u32 (*)(u64))v72)(v66);
                            if (r11 != 0xAD5E5963u) {
                                goto tail47;
                            }
                            u32 r12 = Fn_Get25C96C(v66, a1);
                            if (!(((r12 >> 0) & 1) != 0)) {
                                goto tail47;
                            }
                            m68 = 0x1;
                            goto tail50;
                        }
                        tail47:;
                        {
                            f32 v73 = self->mUnk284;
                            u32 t47 = (u32)((v73 > 0.0f) ? 1 : 0);
                            m68 = t47;
                        }
                        tail50:;
                        m70 = m68;
                    }
                    tail44:;
                    m73 = m70;
                }
                tail33:;
                m76 = m73;
            }
            tail22:;
            m79 = m76;
        }
        tail11:;
        return m79;
    }
}
