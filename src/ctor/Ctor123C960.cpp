// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_710187C9A0 __asm__("g_710187C9A0");

struct Obj123C960 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xDC];
    u32 mUnk104;  // 0x104
    u8 mPad108[0xC];
    u32 mUnk114;  // 0x114
    u8 mPad118[0x14];
    u32 mUnk12C;  // 0x12C
};

u64 Init123C960(Obj123C960* self, u8* a1, u8* a2);

// 0x710123C960
u64 Init123C960(Obj123C960* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x1A0);
    u64 m154;
    if (v0 == 0) {
        m154 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk114;
        u32 v2 = self->mUnk12C;
        u64 m101;
        void* m103;
        void* m130;
        u64 m128;
        if (v1 != 0x3u) {
            m101 = (u64)(u64)self;
            m103 = a1;
            goto tail0;
        }
        {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
            u64 m2;
            u64 m7;
            if ((u32)v5 == 0) {
                m2 = v4;
                goto tail1;
            }
            {
                u64 t0 = (u64)(v5 << 2);
                u64 l0 = v4;
                u64 l1 = t0;
                for (;;) {
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0x3FFFCCB4u) {
                        m2 = l0;
                        goto tail1;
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
                goto tail2;
            }
            tail1:;
            {
                u64 t2 = (u64)&((f32*)(v4))[v5];
                u64 m3;
                if ((u8*)m2 == (u8*)t2) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v7 = At<u64>((void*)v3, 0xB0);
                    u64 t3 = (u64)(m2 - v4);
                    u64 t4 = (u64)(v7 + t3);
                    m3 = t4;
                }
                m7 = m3;
            }
            tail2:;
            u32 v8 = At<u32>((void*)m7, 0x0);
            u64 m69;
            u64 m67;
            u64 m95;
            if ((u32)(v8 + 0x1u) == 0) {
                m101 = (u64)(u64)self;
                m103 = a1;
                goto tail0;
            }
            {
                u64 t5 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                u64 v9 = At<u64>((void*)t7, 0x0);
                u64 m35;
                u64 m61;
                if (v9 == 0) {
                    m101 = v9;
                    m103 = a1;
                    goto tail0;
                }
                {
                    u32 v10 = At<u32>((void*)v9, 0x18);
                    if (v10 != v8) {
                        m101 = v9;
                        m103 = a1;
                        goto tail0;
                    }
                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t8 = (u32)(v11 & 0x6u);
                    if (t8 != 0x2u) {
                        m101 = v9;
                        m103 = a1;
                        goto tail0;
                    }
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 r0 = ((u64 (*)(u64))v13)(v9);
                    if ((u32)r0 != 0x3FFFCCB4u) {
                        m101 = r0;
                        m103 = a1;
                        goto tail0;
                    }
                    u64 t9 = (u64)(a1) + 0x6F0298ull;
                    u64 v14 = At<u64>((void*)t9, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    u64 v16 = At<u64>((void*)v15, 0x188);
                    if (v16 == 0) {
                        m69 = v16;
                        m67 = r0;
                        goto tail3;
                    }
                    u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x1D0);
                    if ((u32)v17 == 0) {
                        m101 = r0;
                        m103 = a1;
                        goto tail0;
                    }
                    u64 v18 = At<u64>((void*)v16, 0x1D8);
                    u64 t10 = (u64)(v17 << 4);
                    u64 m29;
                    u64 l2 = t10;
                    u64 l3 = v18;
                    for (;;) {
                        u64 v19 = At<u64>((void*)l3, 0x0);
                        u32 v20 = At<u32>((void*)v19, 0x8);
                        if (v20 == 0x4Eu) {
                            u32 v21 = (u32)At<u8>((void*)v19, 0x1A8);
                            u32 t11 = (u32)((v21 != 0x0u) ? 1 : 0);
                            u32 m14;
                            u32 m11;
                            u32 m13;
                            if (v2 != 0) {
                                m35 = r0;
                                goto tail4;
                            } else {
                                u32 t12 = (u32)(v1 - 0x1u);
                                u32 t13 = (u32)((v1 != 0x5u) ? t11 : 0x0u + 1);
                                u32 t14 = (u32)((t12 >= 0x2u) ? t13 : 0x0u + 1);
                                u32 v22 = At<u32>((void*)v0, 0x98);
                                u32 t15 = (u32)(t14 & 0x1u);
                                u32 t16 = (u32)(v22 & 0x80u);
                                if (t15 != (t16 >> 7)) {
                                    u32 t17 = (u32)(((u32)(t14 & 0x1u) != 0) ? 0x80u : 0x0u);
                                    m14 = v22;
                                    m11 = t17;
                                    m13 = t14;
                                    goto tail10;
                                } else {
                                    m29 = r0;
                                    break;
                                }
                            }
                            tail10:;
                            {
                                u64 v23 = At<u64>((void*)v0, 0x80);
                                u32 t18 = (u32)(m14 & 0xFFFFFF7Fu);
                                u32 t19 = (u32)(m11 | t18);
                                At<u32>((void*)v0, 0x98) = t19;
                                u32 m28;
                                u64 m24;
                                if (v23 == 0) {
                                    m28 = t19;
                                    m24 = r0;
                                } else {
                                    u32 t20 = (u32)(m13 & 0x1u);
                                    u64 m21;
                                    u64 l4 = v23;
                                    for (;;) {
                                        u64 v24 = At<u64>((void*)l4, 0x18);
                                        u64 v25 = At<u64>((void*)l4, 0x20);
                                        u64 v26 = At<u64>((void*)l4, 0x28);
                                        u64 t21 = (u64)(v24 + (u64)((s64)v26 >> 1));
                                        u64 m15;
                                        if ((((u32)v26 >> 0) & 1) == 0) {
                                            m15 = v25;
                                        } else {
                                            u64 v27 = At<u64>((void*)t21, 0x0);
                                            u64 t22 = (u64)((u8*)v27) + v25;
                                            u64 v28 = At<u64>((void*)t22, 0x0);
                                            m15 = v28;
                                        }
                                        u64 v29 = At<u64>((void*)l4, 0x10);
                                        u64 r1 = ((u64 (*)(u64, void*, u32, u32))m15)(t21, a1, 0x7, (u64)t20);
                                        if (v29 != 0) {
                                            l4 = v29;
                                            continue;
                                        } else {
                                            m21 = r1;
                                            break;
                                        }
                                    }
                                    u32 v30 = At<u32>((void*)v0, 0x98);
                                    m28 = v30;
                                    m24 = m21;
                                }
                                u64 v31 = G_710187C9A0;
                                if (v31 == 0) {
                                    m29 = m24;
                                    break;
                                } else {
                                    At<u32>((void*)v31, 0x2E4) = m28;
                                    m29 = m24;
                                    break;
                                }
                            }
                        } else {
                            u64 t23 = (u64)(l2 - 0x10ull);
                            if (l2 != 0x10ull) {
                                u64 nl2 = t23;
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m69 = 0x0;
                                m67 = r0;
                                goto tail3;
                            }
                        }
                    }
                    m61 = m29;
                    goto tail12;
                }
                tail4:;
                {
                    u32 v32 = At<u32>((void*)v0, 0x98);
                    u64 m55;
                    if (((v32 >> 7) & 1) == 0) {
                        m55 = m35;
                    } else {
                        u64 v33 = At<u64>((void*)v0, 0x80);
                        u32 t24 = (u32)(v32 & 0xFFFFFF7Fu);
                        u32 t25 = (u32)(0x0u | t24);
                        At<u32>((void*)v0, 0x98) = t25;
                        u32 m54;
                        u64 m50;
                        if (v33 == 0) {
                            m54 = t25;
                            m50 = m35;
                        } else {
                            u32 t26 = (u32)(0x0u & 0x1u);
                            u64 m47;
                            u64 l5 = m35;
                            u64 l6 = v33;
                            for (;;) {
                                u64 v34 = At<u64>((void*)l6, 0x18);
                                u64 v35 = At<u64>((void*)l6, 0x20);
                                u64 v36 = At<u64>((void*)l6, 0x28);
                                u64 t27 = (u64)(v34 + (u64)((s64)v36 >> 1));
                                u64 m41;
                                if ((((u32)v36 >> 0) & 1) == 0) {
                                    m41 = v35;
                                } else {
                                    u64 v37 = At<u64>((void*)t27, 0x0);
                                    u64 t28 = (u64)((u8*)v37) + v35;
                                    u64 v38 = At<u64>((void*)t28, 0x0);
                                    m41 = v38;
                                }
                                u64 v39 = At<u64>((void*)l6, 0x10);
                                u64 r2 = ((u64 (*)(u64, void*, u32, u64))m41)(t27, a1, 0x7, (u64)t26);
                                if (v39 != 0) {
                                    u64 nl5 = r2;
                                    u64 nl6 = v39;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m47 = r2;
                                    break;
                                }
                            }
                            u32 v40 = At<u32>((void*)v0, 0x98);
                            m54 = v40;
                            m50 = m47;
                        }
                        u64 v41 = G_710187C9A0;
                        if (!(v41 == 0)) {
                            At<u32>((void*)v41, 0x2E4) = m54;
                        }
                        m55 = m50;
                    }
                    m61 = m55;
                }
                tail12:;
                m95 = m61;
                goto tail13;
            }
            tail3:;
            {
                u32 m74;
                u32 m72;
                u32 m73;
                u64 m89;
                if (v2 == 0) {
                    u32 t29 = (u32)(v1 - 0x1u);
                    u32 t30 = (u32)((v1 != 0x5u) ? (u32)m69 : 0x0u + 1);
                    u32 t31 = (u32)((t29 >= 0x2u) ? t30 : 0x0u + 1);
                    u32 v42 = At<u32>((void*)v0, 0x98);
                    u32 t32 = (u32)(t31 & 0x1u);
                    u32 t33 = (u32)(v42 & 0x80u);
                    if (t32 != (t33 >> 7)) {
                        u32 t34 = (u32)(((u32)(t31 & 0x1u) != 0) ? 0x80u : 0x0u);
                        m74 = v42;
                        m72 = t34;
                        m73 = t31;
                        goto tail14;
                    }
                } else {
                    u32 v43 = At<u32>((void*)v0, 0x98);
                    if (!(((v43 >> 7) & 1) == 0)) {
                        m74 = v43;
                        m72 = 0x0;
                        m73 = 0x0;
                        goto tail14;
                    }
                }
                m89 = m67;
                goto tail15;
                tail14:;
                {
                    u64 v44 = At<u64>((void*)v0, 0x80);
                    u32 t35 = (u32)(m74 & 0xFFFFFF7Fu);
                    u32 t36 = (u32)(m72 | t35);
                    At<u32>((void*)v0, 0x98) = t36;
                    u32 m88;
                    u64 m84;
                    if (v44 == 0) {
                        m88 = t36;
                        m84 = m67;
                    } else {
                        u32 t37 = (u32)(m73 & 0x1u);
                        u64 m81;
                        u64 l7 = m67;
                        u64 l8 = v44;
                        for (;;) {
                            u64 v45 = At<u64>((void*)l8, 0x18);
                            u64 v46 = At<u64>((void*)l8, 0x20);
                            u64 v47 = At<u64>((void*)l8, 0x28);
                            u64 t38 = (u64)(v45 + (u64)((s64)v47 >> 1));
                            u64 m75;
                            if ((((u32)v47 >> 0) & 1) == 0) {
                                m75 = v46;
                            } else {
                                u64 v48 = At<u64>((void*)t38, 0x0);
                                u64 t39 = (u64)((u8*)v48) + v46;
                                u64 v49 = At<u64>((void*)t39, 0x0);
                                m75 = v49;
                            }
                            u64 v50 = At<u64>((void*)l8, 0x10);
                            u64 r3 = ((u64 (*)(u64, void*, u32, u32))m75)(t38, a1, 0x7, (u64)t37);
                            if (v50 != 0) {
                                u64 nl7 = r3;
                                u64 nl8 = v50;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m81 = r3;
                                break;
                            }
                        }
                        u32 v51 = At<u32>((void*)v0, 0x98);
                        m88 = v51;
                        m84 = m81;
                    }
                    u64 v52 = G_710187C9A0;
                    if (!(v52 == 0)) {
                        At<u32>((void*)v52, 0x2E4) = m88;
                    }
                    m89 = m84;
                }
                tail15:;
                m95 = m89;
            }
            tail13:;
            m130 = a1;
            m128 = m95;
            goto tail16;
        }
        tail0:;
        {
            u32 m108;
            u32 m106;
            u32 m107;
            u64 m123;
            if (v2 == 0) {
                u32 t40 = (u32)(v1 - 0x1u);
                u32 t41 = (u32)((v1 != 0x5u) ? 0x0u : 0x0u + 1);
                u32 t42 = (u32)((t40 >= 0x2u) ? t41 : 0x0u + 1);
                u32 v53 = At<u32>((void*)v0, 0x98);
                u32 t43 = (u32)(t42 & 0x1u);
                u32 t44 = (u32)(v53 & 0x80u);
                if (t43 != (t44 >> 7)) {
                    u32 t45 = (u32)(((u32)(t42 & 0x1u) != 0) ? 0x80u : 0x0u);
                    m108 = v53;
                    m106 = t45;
                    m107 = t42;
                    goto tail17;
                }
            } else {
                u32 v54 = At<u32>((void*)v0, 0x98);
                if (!(((v54 >> 7) & 1) == 0)) {
                    m108 = v54;
                    m106 = 0x0;
                    m107 = 0x0;
                    goto tail17;
                }
            }
            m123 = m101;
            goto tail18;
            tail17:;
            {
                u64 v55 = At<u64>((void*)v0, 0x80);
                u32 t46 = (u32)(m108 & 0xFFFFFF7Fu);
                u32 t47 = (u32)(m106 | t46);
                At<u32>((void*)v0, 0x98) = t47;
                u32 m122;
                u64 m118;
                if (v55 == 0) {
                    m122 = t47;
                    m118 = m101;
                } else {
                    u32 t48 = (u32)(m107 & 0x1u);
                    u64 m115;
                    u64 l9 = m101;
                    u64 l10 = v55;
                    for (;;) {
                        u64 v56 = At<u64>((void*)l10, 0x18);
                        u64 v57 = At<u64>((void*)l10, 0x20);
                        u64 v58 = At<u64>((void*)l10, 0x28);
                        u64 t49 = (u64)(v56 + (u64)((s64)v58 >> 1));
                        u64 m109;
                        if ((((u32)v58 >> 0) & 1) == 0) {
                            m109 = v57;
                        } else {
                            u64 v59 = At<u64>((void*)t49, 0x0);
                            u64 t50 = (u64)((u8*)v59) + v57;
                            u64 v60 = At<u64>((void*)t50, 0x0);
                            m109 = v60;
                        }
                        u64 v61 = At<u64>((void*)l10, 0x10);
                        u64 r4 = ((u64 (*)(u64, void*, u32, u32))m109)(t49, m103, 0x7, (u64)t48);
                        if (v61 != 0) {
                            u64 nl9 = r4;
                            u64 nl10 = v61;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m115 = r4;
                            break;
                        }
                    }
                    u32 v62 = At<u32>((void*)v0, 0x98);
                    m122 = v62;
                    m118 = m115;
                }
                u64 v63 = G_710187C9A0;
                if (!(v63 == 0)) {
                    At<u32>((void*)v63, 0x2E4) = m122;
                }
                m123 = m118;
            }
            tail18:;
            m130 = m103;
            m128 = m123;
        }
        tail16:;
        u32 v64 = self->mUnk114;
        void* m153;
        u64 m145;
        u64 m149;
        if ((u32)(v64 + 0x1u) == 0) {
            m145 = m128;
            goto tail19;
        }
        {
            u32 v65 = self->mUnk104;
            if ((u32)(v65 + 0x1u) == 0) {
                m145 = m128;
                goto tail19;
            }
            u64 t51 = (u64)((u64)v65 & 0x1FFFFull);
            u64 t53 = (u64)&((Elem10*)((u8*)m130 + 0x570160))[t51];
            u64 v66 = At<u64>((void*)t53, 0x0);
            if (v66 == 0) {
                m145 = m128;
                goto tail19;
            }
            u32 v67 = At<u32>((void*)v66, 0x18);
            if (v67 != v65) {
                m145 = m128;
                goto tail19;
            }
            u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
            u32 t54 = (u32)(v68 & 0x6u);
            if (t54 != 0x2u) {
                m145 = m128;
                goto tail19;
            }
            u64 v69 = At<u64>((void*)v66, 0x20);
            if (v69 == 0) {
                m145 = m128;
                goto tail19;
            }
            u64 v70 = At<u64>((void*)v69, 0xF0);
            u64 v71 = (u64)(s32)At<u32>((void*)v69, 0xE8);
            u64 m136;
            u64 m142;
            if ((u32)v71 == 0) {
                m136 = v70;
                goto tail21;
            }
            {
                u64 t55 = (u64)(v71 << 2);
                u64 l11 = v70;
                u64 l12 = t55;
                for (;;) {
                    u32 v72 = At<u32>((void*)l11, 0x0);
                    if (v72 == 0xC5CE49CAu) {
                        m136 = l11;
                        goto tail21;
                    } else {
                        u64 t56 = (u64)(l12 - 0x4ull);
                        if (l12 != 0x4ull) {
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            u64 nl12 = t56;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m142 = (u64)(u64)G_71013CE3C0;
                goto tail22;
            }
            tail21:;
            {
                u64 t57 = (u64)&((f32*)(v70))[v71];
                u64 m138;
                if (m136 == t57) {
                    m138 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v73 = At<u64>((void*)v69, 0xB0);
                    u64 t58 = (u64)(m136 - v70);
                    u64 t59 = (u64)(v73 + t58);
                    m138 = t59;
                }
                m142 = m138;
            }
            tail22:;
            u32 v74 = At<u32>((void*)m142, 0x0);
            if ((u32)(v74 + 0x1u) == 0) {
                m145 = m128;
                goto tail19;
            }
            u64 t60 = (u64)((u64)v74 & 0x1FFFFull);
            u64 t62 = (u64)&((Elem10*)((u8*)m130 + 0x570160))[t60];
            u64 v75 = At<u64>((void*)t62, 0x0);
            if (v75 == 0) {
                m145 = m128;
                goto tail19;
            }
            u32 v76 = At<u32>((void*)v75, 0x18);
            if (v76 != v74) {
                m145 = m128;
                goto tail19;
            }
            u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
            u32 t63 = (u32)(v77 & 0x6u);
            if (t63 != 0x2u) {
                m145 = m128;
                goto tail19;
            }
            u64 v78 = At<u64>((void*)v75, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x10);
            u64 r5 = ((u64 (*)(u64))v79)(v75);
            if ((u32)r5 != 0xC5CE49CAu) {
                m145 = r5;
                goto tail19;
            }
            u64 v80 = At<u64>((void*)v75, 0x0);
            u64 v81 = At<u64>((void*)v80, 0x10);
            u64 r6 = ((u64 (*)(u64))v81)(v75);
            if ((u32)r6 != 0xC5CE49CAu) {
                m145 = r6;
                goto tail19;
            }
            u64 v82 = At<u64>((void*)v75, 0x20);
            if (!(v82 != 0)) {
                m145 = r6;
                goto tail19;
            }
            m153 = (u8*)v82 + 0x18;
            m149 = r6;
            goto tail23;
        }
        tail19:;
        {
            m153 = G_71013CE3C0;
            m149 = m145;
        }
        tail23:;
        u32 v83 = At<u32>((void*)m153, 0x0);
        At<u32>((void*)v0, 0x20F8) = v83;
        m154 = m149;
    }
    return m154;
}
