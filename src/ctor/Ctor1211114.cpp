// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1211114 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x184];
    u32 mUnk1BC;  // 0x1BC
    u8 mPad1C0[0x78];
    u8 mUnk238;  // 0x238
};

bool Fn_7101211114(Obj1211114* self, u8* a1) __asm__("Fn_7101211114");

// 0x7101211114
bool Fn_7101211114(Obj1211114* self, u8* a1) {
    u32 v0 = self->mUnk1BC;
    if ((s32)v0 <= (s32)0x0u) {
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
                if (v4 == 0xE7D5ED8Bu) {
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
            if (m2 == t2) {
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
        u64 m21;
        bool m154;
        if ((u32)(v6 + 0x1u) == 0) {
            m21 = (u64)(u64)a1;
            goto tail2;
        }
        {
            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v6);
            if (!ent0) {
                m21 = (u64)(u64)a1;
                goto tail2;
            } else {
                u64 v7 = (u64)ent0;
                u64 v10 = At<u64>((void*)v7, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x10);
                Pair2 p0 = ((Pair2 (*)(u64))v11)(v7);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                if ((u32)r0 != 0xE7D5ED8Bu) {
                    m21 = y0;
                    goto tail2;
                }
                u64 v12 = At<u64>((void*)v7, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x10);
                Pair2 p1 = ((Pair2 (*)(u64))v13)(v7);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                if ((u32)r1 != 0xE7D5ED8Bu) {
                    m21 = y1;
                    goto tail2;
                }
                u64 v14 = At<u64>((void*)v7, 0x208);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                u64 v17 = At<u64>((void*)v16, 0x8);
                u64 v18 = At<u64>((void*)v17, 0x18);
                u64 v19 = At<u64>((void*)v18, 0x18);
                u64 v20 = At<u64>((void*)v19, 0x8);
                u32 v21 = (u32)At<u16>((void*)v20, 0x0);
                if ((u64)v21 == 0) {
                    m21 = y1;
                    goto tail2;
                }
                u64 l2 = (u64)v21;
                u64 l3 = (u64)((u64)v19 + 0x10);
                u64 l4 = (u64)((u64)v20 + 0x8);
                for (;;) {
                    u32 v22 = At<u32>((void*)l4, 0x0);
                    if (v22 == 0x3FA54E12u) {
                        u32 v23 = At<u32>((void*)l3, 0x0);
                        if ((u32)(v23 + 0x1u) == 0) {
                            m21 = y1;
                            goto tail2;
                        } else {
                            u32 v24 = (u32)At<u16>((void*)v16, 0x16);
                            u64 t9 = (u64)(v16 + (u64)v24);
                            u64 t10 = (u64)(((u64)v23 >> 21) & 0x7);
                            u64 t11 = (u64)&((u64*)(t9))[t10];
                            u64 v25 = At<u64>((void*)t11, 0x30);
                            if (v25 == 0) {
                                m21 = y1;
                                goto tail2;
                            } else {
                                u32 t12 = (u32)(v23 & 0x3Fu);
                                u64 t13 = (u64)(((u64)v23 >> 6) & 0x3FFFFFF);
                                u64 t14 = (u64)(((u64)v23 >> 11) & 0x1F);
                                u64 t15 = (u64)&((u64*)(v25))[(u64)(u32)t12];
                                u64 v26 = At<u64>((void*)t15, 0x0);
                                u64 t16 = (u64)&((f32*)(v26))[t14];
                                u32 v27 = At<u32>((void*)t16, 0x4);
                                u32 t17 = (u32)(v27 >> ((u32)t13 & 31));
                                if (((t17 >> 0) & 1) == 0) {
                                    m21 = y1;
                                    goto tail2;
                                } else {
                                    goto tail11;
                                }
                                tail11:;
                                {
                                    break;
                                }
                            }
                        }
                    } else {
                        u64 t18 = (u64)(l2 - 0x1ull);
                        if (l2 != 0x1ull) {
                            u64 nl2 = t18;
                            u64 nl3 = (u64)((u64)l3 + 0x4);
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m21 = y1;
                            goto tail2;
                        }
                    }
                }
                m154 = 0x0;
                goto tail13;
            }
        }
        tail2:;
        {
            u64 v28 = self->mUnk20;
            u64 v29 = At<u64>((void*)v28, 0xF0);
            u64 v30 = (u64)(s32)At<u32>((void*)v28, 0xE8);
            u64 m24;
            u64 m29;
            if ((u32)v30 == 0) {
                m24 = v29;
                goto tail14;
            }
            {
                u64 t19 = (u64)(v30 << 2);
                u64 l5 = v29;
                u64 l6 = t19;
                for (;;) {
                    u32 v31 = At<u32>((void*)l5, 0x0);
                    if (v31 == 0x50CAB14Du) {
                        m24 = l5;
                        goto tail14;
                    } else {
                        u64 t20 = (u64)(l6 - 0x4ull);
                        if (l6 != 0x4ull) {
                            u64 nl5 = (u64)((u64)l5 + 0x4);
                            u64 nl6 = t20;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m29 = (u64)(u64)G_71013CE3C0;
                goto tail15;
            }
            tail14:;
            {
                u64 t21 = (u64)&((f32*)(v29))[v30];
                u64 m25;
                if (m24 == t21) {
                    m25 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v32 = At<u64>((void*)v28, 0xB0);
                    u64 t22 = (u64)(m24 - v29);
                    u64 t23 = (u64)(v32 + t22);
                    m25 = t23;
                }
                m29 = m25;
            }
            tail15:;
            u32 v33 = At<u32>((void*)m29, 0x0);
            void* m66;
            u64 m65;
            bool m144;
            if ((u32)(v33 + 0x1u) == 0) {
                m66 = a1;
                m65 = m21;
                goto tail16;
            }
            {
                u64 t24 = (u64)((u64)v33 & 0x1FFFFull);
                u64 t25 = (u64)((Stride<16>*)(u64)a1 + t24);
                u64 t26 = (u64)((u8*)t25) + 0x570160ull;
                u64 v34 = At<u64>((void*)t26, 0x0);
                if (v34 == 0) {
                    m66 = a1;
                    m65 = m21;
                    goto tail16;
                }
                u32 v35 = At<u32>((void*)v34, 0x18);
                if (v35 != v33) {
                    m66 = a1;
                    m65 = m21;
                    goto tail16;
                }
                u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                u32 t27 = (u32)(v36 & 0x6u);
                if (t27 != 0x2u) {
                    m66 = a1;
                    m65 = m21;
                    goto tail16;
                }
                u64 v37 = At<u64>((void*)v34, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x10);
                Pair2 p2 = ((Pair2 (*)(u64))v38)(v34);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                if ((u32)r2 != 0x50CAB14Du) {
                    m66 = a1;
                    m65 = y2;
                    goto tail16;
                }
                u64 v39 = At<u64>((void*)v34, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x10);
                Pair2 p3 = ((Pair2 (*)(u64))v40)(v34);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if ((u32)r3 != 0x50CAB14Du) {
                    m66 = a1;
                    m65 = y3;
                    goto tail16;
                }
                u32 v41 = At<u32>((void*)v34, 0xCC);
                if ((u32)(v41 + 0x1u) == 0) {
                    m66 = a1;
                    m65 = y3;
                    goto tail16;
                }
                u64 v42 = self->mUnk30;
                u32 v43 = At<u32>((void*)v42, 0x174);
                void* m46;
                u64 m44;
                bool m54;
                if (v43 == 0x1344B4AAu) {
                    m46 = a1;
                    m44 = y3;
                    goto tail23;
                }
                {
                    u64 v44 = At<u64>(a1, 0x10);
                    u64 v45 = At<u64>((void*)v44, 0x8);
                    u64 t28 = (u64)((u8*)v45) + 0x7F5F0ull;
                    u64 v46 = At<u64>((void*)t28, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x50);
                    u64 v48 = (u64)(s32)At<u32>((void*)v46, 0x48);
                    u64 t29 = (u64)(v47 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x14u);
                    u64 m41;
                    u64 m40;
                    if ((s32)(u32)v48 < (s32)0x1u) {
                        m41 = v47;
                        m40 = y3;
                    } else {
                        u64 t30 = (u64)&((f32*)(v48))[v48];
                        u64 t31 = (u64)(t30 << 2);
                        u64 t32 = (u64)(((unsigned __int128)(u64)t31 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t33 = (u64)(t32 >> 4);
                        u64 m35;
                        u64 m34;
                        u64 l7 = v47;
                        u64 l8 = t33;
                        for (;;) {
                            u64 t34 = (u64)(l8 >> 1);
                            u64 t35 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                            u64 t36 = (u64)(l8 + t35);
                            u64 t37 = (u64)(l7 + t34 * 0x14ull);
                            u32 v49 = At<u32>((void*)t37, 0x0);
                            u64 t38 = (u64)((v49 < v43) ? t36 : t34);
                            u64 t39 = (u64)((v49 < v43) ? (u64)((u64)t37 + 0x14) : l7);
                            if ((s64)t38 > (s64)0x0ull) {
                                u64 nl7 = t39;
                                u64 nl8 = t38;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m35 = t39;
                                m34 = t35;
                                break;
                            }
                        }
                        m41 = m35;
                        m40 = m34;
                    }
                    if (t29 == m41) {
                        m46 = a1;
                        m44 = m40;
                        goto tail23;
                    }
                    u32 v50 = At<u32>((void*)m41, 0x0);
                    if (!(v43 >= v50)) {
                        m46 = a1;
                        m44 = m40;
                        goto tail23;
                    }
                    u64 v51 = At<u64>((void*)v46, 0x60);
                    if (v51 == 0) {
                        m46 = a1;
                        m44 = m40;
                        goto tail23;
                    }
                    u64 t40 = (u64)(m41 - v47);
                    u64 t41 = (u64)((s64)t40 >> 2);
                    u64 t42 = (u64)(t41 * 0x3333333333333338ull);
                    u64 t43 = (u64)((u8*)v51) + t42;
                    f32 v52 = At<f32>((void*)t43, 0x0);
                    u32 v53 = (u32)self->mUnk238;
                    if ((v52 > 0.0f) ? v53 != 0x0u : 0) {
                        goto tail27;
                    } else {
                        m46 = a1;
                        m44 = m40;
                        goto tail23;
                    }
                    tail27:;
                    {
                    }
                    m54 = 0x0;
                    goto tail29;
                }
                tail23:;
                {
                    u32 t44 = (u32)(v41 - 0x1u);
                    bool m50;
                    if (t44 < 0x2u) {
                        goto tail30;
                    }
                    {
                        if (v41 != 0) {
                            m66 = m46;
                            m65 = m44;
                            goto tail16;
                        }
                        u64 v54 = At<u64>((void*)v34, 0xE0);
                        if (v54 == 0) {
                            m66 = m46;
                            m65 = m44;
                            goto tail16;
                        }
                        f32 v55 = At<f32>((void*)v34, 0x108);
                        f32 v56 = At<f32>((void*)v54, 0x70);
                        bool t45 = (v55 >= v56);
                        m50 = t45;
                        goto tail32;
                    }
                    tail30:;
                    {
                        m50 = 0x0;
                    }
                    tail32:;
                    m54 = m50;
                }
                tail29:;
                m144 = m54;
                goto tail33;
            }
            tail16:;
            {
                u64 v57 = self->mUnk20;
                u64 v58 = At<u64>((void*)v57, 0xF0);
                u64 v59 = (u64)(s32)At<u32>((void*)v57, 0xE8);
                u64 m69;
                u64 m74;
                if ((u32)v59 == 0) {
                    m69 = v58;
                    goto tail34;
                }
                {
                    u64 t46 = (u64)(v59 << 2);
                    u64 l9 = v58;
                    u64 l10 = t46;
                    for (;;) {
                        u32 v60 = At<u32>((void*)l9, 0x0);
                        if (v60 == 0x4F1C9890u) {
                            m69 = l9;
                            goto tail34;
                        } else {
                            u64 t47 = (u64)(l10 - 0x4ull);
                            if (l10 != 0x4ull) {
                                u64 nl9 = (u64)((u64)l9 + 0x4);
                                u64 nl10 = t47;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m74 = (u64)(u64)G_71013CE3C0;
                    goto tail35;
                }
                tail34:;
                {
                    u64 t48 = (u64)&((f32*)(v58))[v59];
                    u64 m70;
                    if (m69 == t48) {
                        m70 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v61 = At<u64>((void*)v57, 0xB0);
                        u64 t49 = (u64)(m69 - v58);
                        u64 t50 = (u64)(v61 + t49);
                        m70 = t50;
                    }
                    m74 = m70;
                }
                tail35:;
                u32 v62 = At<u32>((void*)m74, 0x0);
                bool m134;
                if ((u32)(v62 + 0x1u) == 0) {
                    goto tail36;
                }
                {
                    u64 t51 = (u64)((u64)v62 & 0x1FFFFull);
                    u64 t53 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t51];
                    u64 v63 = At<u64>((void*)t53, 0x0);
                    if (v63 == 0) {
                        goto tail36;
                    }
                    u32 v64 = At<u32>((void*)v63, 0x18);
                    if (v64 != v62) {
                        goto tail36;
                    }
                    u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
                    u32 t54 = (u32)(v65 & 0x6u);
                    if (t54 != 0x2u) {
                        goto tail36;
                    }
                    u64 v66 = At<u64>((void*)v63, 0x0);
                    u64 v67 = At<u64>((void*)v66, 0x10);
                    u32 r4 = ((u32 (*)(u64, u64, f32))v67)(v63, m65, JUNK_S(0));
                    if (r4 != 0x4F1C9890u) {
                        goto tail36;
                    }
                    u64 v68 = At<u64>((void*)v63, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x10);
                    u32 r5 = ((u32 (*)(u64))v69)(v63);
                    if (r5 != 0x4F1C9890u) {
                        goto tail36;
                    }
                    u32 v70 = (u32)At<u8>((void*)v63, 0x12A);
                    if (v70 == 0) {
                        goto tail36;
                    }
                    u32 v71 = At<u32>((void*)v63, 0xF0);
                    if ((u32)(v71 + 0x1u) == 0) {
                        goto tail37;
                    } else {
                        u64 t55 = (u64)((u64)v71 & 0x1FFFFull);
                        u64 t57 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t55];
                        u64 v72 = At<u64>((void*)t57, 0x0);
                        if (v72 == 0) {
                            goto tail37;
                        } else {
                            u32 v73 = At<u32>((void*)v72, 0x18);
                            if (v73 != v71) {
                                goto tail37;
                            } else {
                                u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
                                u32 t58 = (u32)(v74 & 0x6u);
                                if (t58 != 0x2u) {
                                    goto tail37;
                                } else {
                                    u64 v75 = At<u64>((void*)v72, 0x0);
                                    u64 v76 = At<u64>((void*)v75, 0x10);
                                    u32 r6 = ((u32 (*)(u64))v76)(v72);
                                    if (r6 != 0xCEA32A41u) {
                                        goto tail37;
                                    } else {
                                        u64 v77 = At<u64>((void*)v72, 0x30);
                                        u32 v78 = (u32)At<u8>((void*)v77, 0xFF);
                                        if (v78 == 0) {
                                            goto tail37;
                                        } else {
                                            u64 v79 = self->mUnk20;
                                            u64 v80 = At<u64>((void*)v79, 0xF0);
                                            u64 v81 = (u64)(s32)At<u32>((void*)v79, 0xE8);
                                            u64 m80;
                                            u64 m85;
                                            if ((u32)v81 == 0) {
                                                m80 = v80;
                                                goto tail43;
                                            }
                                            {
                                                u64 t59 = (u64)(v81 << 2);
                                                u64 l11 = v80;
                                                u64 l12 = t59;
                                                for (;;) {
                                                    u32 v82 = At<u32>((void*)l11, 0x0);
                                                    if (v82 == 0x48DC4314u) {
                                                        m80 = l11;
                                                        goto tail43;
                                                    } else {
                                                        u64 t60 = (u64)(l12 - 0x4ull);
                                                        if (l12 != 0x4ull) {
                                                            u64 nl11 = (u64)((u64)l11 + 0x4);
                                                            u64 nl12 = t60;
                                                            l11 = nl11;
                                                            l12 = nl12;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m85 = (u64)(u64)G_71013CE3C0;
                                                goto tail44;
                                            }
                                            tail43:;
                                            {
                                                u64 t61 = (u64)&((f32*)(v80))[v81];
                                                u64 m81;
                                                if (m80 == t61) {
                                                    m81 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v83 = At<u64>((void*)v79, 0xB0);
                                                    u64 t62 = (u64)(m80 - v80);
                                                    u64 t63 = (u64)(v83 + t62);
                                                    m81 = t63;
                                                }
                                                m85 = m81;
                                            }
                                            tail44:;
                                            u32 v84 = At<u32>((void*)m85, 0x0);
                                            if ((u32)(v84 + 0x1u) == 0) {
                                                goto tail37;
                                            } else {
                                                u64 t64 = (u64)((u64)v84 & 0x1FFFFull);
                                                u64 t66 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t64];
                                                u64 v85 = At<u64>((void*)t66, 0x0);
                                                if (v85 == 0) {
                                                    goto tail37;
                                                } else {
                                                    u32 v86 = At<u32>((void*)v85, 0x18);
                                                    if (v86 != v84) {
                                                        goto tail37;
                                                    } else {
                                                        u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
                                                        u32 t67 = (u32)(v87 & 0x6u);
                                                        if (t67 != 0x2u) {
                                                            goto tail37;
                                                        } else {
                                                            u64 v88 = At<u64>((void*)v85, 0x0);
                                                            u64 v89 = At<u64>((void*)v88, 0x10);
                                                            u32 r7 = ((u32 (*)(u64))v89)(v85);
                                                            if (r7 != 0x48DC4314u) {
                                                                goto tail37;
                                                            } else {
                                                                u64 v90 = At<u64>((void*)v85, 0x0);
                                                                u64 v91 = At<u64>((void*)v90, 0x10);
                                                                u32 r8 = ((u32 (*)(u64))v91)(v85);
                                                                if (r8 != 0x48DC4314u) {
                                                                    goto tail37;
                                                                } else {
                                                                    u32 v92 = (u32)At<u8>((void*)v85, 0x3D6);
                                                                    if (v92 != 0) {
                                                                        goto tail36;
                                                                    } else {
                                                                        u32 v93 = (u32)At<u8>((void*)v85, 0x3D7);
                                                                        if (v93 != 0) {
                                                                            goto tail36;
                                                                        } else {
                                                                            goto tail37;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail37:;
                    {
                        u32 v94 = At<u32>((void*)v63, 0x130);
                        u32 t68 = (u32)(v94 - 0x1u);
                        if (t68 < 0x3u) {
                            goto tail52;
                        } else {
                            u32 v95 = At<u32>((void*)v63, 0x134);
                            if (v95 == 0x1u) {
                                goto tail36;
                            } else {
                                if (v95 == 0x2u) {
                                    goto tail52;
                                } else {
                                    u32 v96 = At<u32>((void*)v63, 0xF0);
                                    if ((u32)(v96 + 0x1u) == 0) {
                                        goto tail36;
                                    } else {
                                        u64 t69 = (u64)((u64)v96 & 0x1FFFFull);
                                        u64 t71 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t69];
                                        u64 v97 = At<u64>((void*)t71, 0x0);
                                        if (v97 == 0) {
                                            goto tail36;
                                        } else {
                                            u32 v98 = At<u32>((void*)v97, 0x18);
                                            if (v98 != v96) {
                                                goto tail36;
                                            } else {
                                                u32 v99 = (u32)At<u8>((void*)v97, 0x1C);
                                                u32 t72 = (u32)(v99 & 0x6u);
                                                if (t72 != 0x2u) {
                                                    goto tail36;
                                                } else {
                                                    u64 v100 = At<u64>((void*)v97, 0x0);
                                                    u64 v101 = At<u64>((void*)v100, 0x10);
                                                    u32 r9 = ((u32 (*)(u64))v101)(v97);
                                                    if (r9 != 0xCEA32A41u) {
                                                        goto tail36;
                                                    } else {
                                                        u64 v102 = At<u64>((void*)v97, 0x30);
                                                        u32 v103 = (u32)At<u8>((void*)v102, 0xFD);
                                                        if (v103 == 0) {
                                                            goto tail52;
                                                        } else {
                                                            goto tail36;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        tail52:;
                        {
                        }
                    }
                    m134 = 0x0;
                    goto tail55;
                }
                tail36:;
                {
                    m134 = 0x1;
                }
                tail55:;
                m144 = m134;
            }
            tail33:;
            m154 = m144;
        }
        tail13:;
        return m154;
    } else {
        return 0x0;
    }
}
