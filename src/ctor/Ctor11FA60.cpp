// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C4ACE8[] __asm__("g_7100C4ACE8");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100120170(void*, void*, void*, u64, void*) __asm__("Fn_7100120170");
u64 Fn_71001205B0(void*, void*, void*) __asm__("Fn_71001205B0");
u64 Fn_710012075C(u64) __asm__("Fn_710012075C");
u64 Fn_HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");

struct Obj11FA60 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xB0];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x30];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x10];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x10];
    u64 mUnk1B0;  // 0x1B0
};

u64 Fn_710011FA60(Obj11FA60* self, u8* a1, f32 f0) __asm__("Fn_710011FA60");

// 0x710011FA60
u64 Fn_710011FA60(Obj11FA60* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x74];
    u32 v0 = self->mUnk140;
    u64 m203;
    if (v0 == 0) {
        m203 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk148;
        u64 m196;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            f32 v2 = At<f32>((void*)l2, 0x10);
            f32 t0 = v2 + f0;
            At<f32>((void*)l2, 0x10) = t0;
            u32 v3 = At<u32>((void*)l2, 0x0);
            u32 v4 = At<u32>((void*)l2, 0x4);
            u32 m28;
            u64 m26;
            u64 m27;
            u32 m23;
            u64 m20;
            if (v3 == 0x2u) {
                u64 t1 = (u64)(a1) + 0x6F0298ull;
                u64 v5 = At<u64>((void*)t1, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                u64 v7 = At<u64>((void*)v6, 0x188);
                u64 m0;
                if (v7 != 0) {
                    m0 = (u64)((u64)v7 + 0x18);
                } else {
                    u64 v8 = At<u64>((void*)v6, 0x190);
                    u64 t2 = (u64)((v8 == 0x0ull) ? (u64)((u64)v6 + 0x8) : (u64)((u64)v8 + 0x18));
                    m0 = t2;
                }
                u32 v9 = At<u32>((void*)m0, 0x0);
                u32 v10 = At<u32>((void*)l2, 0x8);
                if (!(v9 != v10)) {
                    m26 = l1;
                    goto tail0;
                }
                u64 t3 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
                u64 v11 = At<u64>((void*)t5, 0x0);
                At<u32>((void*)l2, 0x8) = v9;
                u64 v12 = At<u64>((void*)v11, 0xD0);
                u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xC8);
                u64 m4;
                u64 m9;
                if ((u32)v13 == 0) {
                    m4 = v12;
                    goto tail1;
                }
                {
                    u64 t6 = (u64)(v13 << 2);
                    u64 l3 = v12;
                    u64 l4 = t6;
                    for (;;) {
                        u32 v14 = At<u32>((void*)l3, 0x0);
                        if (v14 == 0x3F069BE4u) {
                            m4 = l3;
                            goto tail1;
                        } else {
                            u64 t7 = (u64)(l4 - 0x4ull);
                            if (l4 != 0x4ull) {
                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                u64 nl4 = t7;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m9 = (u64)(u64)G_71013CE3C0;
                    goto tail2;
                }
                tail1:;
                {
                    u64 t8 = (u64)&((f32*)(v12))[v13];
                    u64 m5;
                    if (m4 == t8) {
                        m5 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v15 = At<u64>((void*)v11, 0xB0);
                        u64 t9 = (u64)(m4 - v12);
                        u64 t10 = (u64)(v15 + t9);
                        m5 = t10;
                    }
                    m9 = m5;
                }
                tail2:;
                u32 v16 = At<u32>((void*)m9, 0x0);
                At<u32>((void*)l2, 0x4) = v16;
                m23 = v16;
                m20 = l1;
            } else {
                if (v3 != 0x1u) {
                    m26 = l1;
                    goto tail0;
                }
                u64 t11 = (u64)(a1) + 0x6F0298ull;
                u64 v17 = At<u64>((void*)t11, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x8);
                u64 r0 = Fn_HandleSource120764_Resolve(v18, a1);
                u64 r1 = Fn_710012075C(r0);
                if ((u32)((u32)r1 + 0x1u) == 0) {
                    m26 = r1;
                    goto tail0;
                }
                u32 t12 = (u32)((u32)r1 & 0x1FFFFu);
                u64 t13 = (u64)(((u64)t12 & 0xFFFFFFFF) << 4);
                u64 t14 = (u64)((u8*)a1 + 0x570160) + t13;
                u64 v19 = At<u64>((void*)t14, 0x0);
                if (v19 == 0) {
                    m26 = r1;
                    goto tail0;
                }
                u32 v20 = At<u32>((void*)v19, 0x18);
                if (v20 != (u32)r1) {
                    m26 = r1;
                    goto tail0;
                }
                u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                u32 t15 = (u32)(v21 & 0x6u);
                if (t15 != 0x2u) {
                    m26 = r1;
                    goto tail0;
                }
                u64 v22 = At<u64>((void*)v19, 0x20);
                if (v22 == 0) {
                    m26 = r1;
                    goto tail0;
                }
                u32 v23 = At<u32>((void*)v22, 0x18);
                u32 v24 = At<u32>((void*)l2, 0x8);
                if (v23 == v24) {
                    m26 = r1;
                    goto tail0;
                }
                At<u32>((void*)l2, 0x8) = v23;
                u64 v25 = At<u64>((void*)v22, 0xD0);
                u64 v26 = (u64)(s32)At<u32>((void*)v22, 0xC8);
                u64 m13;
                u64 m18;
                if ((u32)v26 == 0) {
                    m13 = v25;
                    goto tail3;
                }
                {
                    u64 t16 = (u64)(v26 << 2);
                    u64 l5 = v25;
                    u64 l6 = t16;
                    for (;;) {
                        u32 v27 = At<u32>((void*)l5, 0x0);
                        if (v27 == 0x3F069BE4u) {
                            m13 = l5;
                            goto tail3;
                        } else {
                            u64 t17 = (u64)(l6 - 0x4ull);
                            if (l6 != 0x4ull) {
                                u64 nl5 = (u64)((u64)l5 + 0x4);
                                u64 nl6 = t17;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m18 = (u64)(u64)G_71013CE3C0;
                    goto tail4;
                }
                tail3:;
                {
                    u64 t18 = (u64)&((f32*)(v25))[v26];
                    u64 m14;
                    if ((u8*)m13 == (u8*)t18) {
                        m14 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v28 = At<u64>((void*)v22, 0xB0);
                        u64 t19 = (u64)(m13 - v25);
                        u64 t20 = (u64)(v28 + t19);
                        m14 = t20;
                    }
                    m18 = m14;
                }
                tail4:;
                u32 v29 = At<u32>((void*)m18, 0x0);
                At<u32>((void*)l2, 0x4) = v29;
                m23 = v29;
                m20 = r1;
            }
            m28 = m23;
            m27 = m20;
            goto tail5;
            tail0:;
            {
                u32 v30 = At<u32>((void*)l2, 0x4);
                m28 = v30;
                m27 = m26;
            }
            tail5:;
            At<u32>(locC, 0x0) = m28;
            u32 m61;
            if ((u64)v4 != (u64)m28) {
                u64 m38;
                if ((u64)m28 == 0xFFFFFFFFull) {
                    m38 = m27;
                } else {
                    u64 t21 = (u64)((u64)m28 & 0x1FFFFull);
                    u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
                    u64 v31 = At<u64>((void*)t23, 0x0);
                    u64 m37;
                    if (v31 == 0) {
                        m37 = m27;
                    } else {
                        u32 v32 = At<u32>((void*)v31, 0x18);
                        u64 m36;
                        if ((u64)v32 != (u64)m28) {
                            m36 = m27;
                        } else {
                            u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                            u32 t24 = (u32)(v33 & 0x6u);
                            u64 m35;
                            if (t24 != 0x2u) {
                                m35 = m27;
                            } else {
                                u64 v34 = At<u64>((void*)v31, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x18);
                                u64 r2 = ((u64 (*)(u64, f32))v35)(v31, JUNK_S(0));
                                u64 m33;
                                if ((u32)r2 != 0x3F069BE4u) {
                                    m33 = r2;
                                } else {
                                    u64 v36 = self->mUnk30;
                                    u64 v37 = At<u64>((void*)v31, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0xF0);
                                    u64 r3 = ((u64 (*)(u64, void*, void*, u32, void*))v38)(v31, a1, self, 0x0, (u8*)v36 + 0x3C);
                                    m33 = r3;
                                }
                                m35 = m33;
                            }
                            m36 = m35;
                        }
                        m37 = m36;
                    }
                    m38 = m37;
                }
                u64 m48;
                if ((u64)v4 == 0xFFFFFFFFull) {
                    m48 = m38;
                } else {
                    u64 t25 = (u64)((u64)v4 & 0x1FFFFull);
                    u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                    u64 v39 = At<u64>((void*)t27, 0x0);
                    u64 m47;
                    if (v39 == 0) {
                        m47 = m38;
                    } else {
                        u32 v40 = At<u32>((void*)v39, 0x18);
                        u64 m46;
                        if ((u64)v40 != (u64)v4) {
                            m46 = m38;
                        } else {
                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                            u32 t28 = (u32)(v41 & 0x6u);
                            u64 m45;
                            if (t28 != 0x2u) {
                                m45 = m38;
                            } else {
                                u64 v42 = At<u64>((void*)v39, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x18);
                                u64 r4 = ((u64 (*)(u64, f32))v43)(v39, JUNK_S(0));
                                u64 m43;
                                if ((u32)r4 != 0x3F069BE4u) {
                                    m43 = r4;
                                } else {
                                    u64 v44 = self->mUnk30;
                                    u64 v45 = At<u64>((void*)v39, 0x0);
                                    u64 v46 = At<u64>((void*)v45, 0xF0);
                                    u64 r5 = ((u64 (*)(u64, void*, void*, u32, void*))v46)(v39, a1, self, 0x1, (u8*)v44 + 0x3C);
                                    m43 = r5;
                                }
                                m45 = m43;
                            }
                            m46 = m45;
                        }
                        m47 = m46;
                    }
                    m48 = m47;
                }
                u64 v47 = self->mUnk198;
                if (v47 != 0) {
                    u64 l7 = m48;
                    u64 l8 = v47;
                    for (;;) {
                        u64 v48 = At<u64>((void*)l8, 0x18);
                        u64 v49 = At<u64>((void*)l8, 0x20);
                        u64 v50 = At<u64>((void*)l8, 0x28);
                        u64 t29 = (u64)(v48 + (u64)((s64)v50 >> 1));
                        u64 m49;
                        if ((((u32)v50 >> 0) & 1) == 0) {
                            m49 = v49;
                        } else {
                            u64 v51 = At<u64>((void*)t29, 0x0);
                            u64 t30 = (u64)((u8*)v51) + v49;
                            u64 v52 = At<u64>((void*)t30, 0x0);
                            m49 = v52;
                        }
                        u64 v53 = At<u64>((void*)l8, 0x10);
                        u64 r6 = ((u64 (*)(u64, void*, u32, u32, f32))m49)(t29, a1, (u64)v4, (u64)m28, JUNK_S(0));
                        if (v53 == 0) {
                            break;
                        } else {
                            u64 nl7 = r6;
                            u64 nl8 = v53;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        }
                    }
                }
                u32 v54 = At<u32>(locC, 0x0);
                m61 = v54;
            } else {
                m61 = v4;
            }
            u64 m195;
            u64 m191;
            if ((u64)m61 == 0xFFFFFFFFull) {
                goto tail6;
            }
            {
                u64 t31 = (u64)((u64)m61 & 0x1FFFFull);
                u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
                u64 v55 = At<u64>((void*)t33, 0x0);
                if (v55 == 0) {
                    goto tail6;
                }
                u32 v56 = At<u32>((void*)v55, 0x18);
                if ((u64)v56 != (u64)m61) {
                    goto tail6;
                }
                u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                u32 t34 = (u32)(v57 & 0x6u);
                if (t34 != 0x2u) {
                    goto tail6;
                }
                u64 v58 = At<u64>((void*)v55, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x18);
                u32 r7 = ((u32 (*)(u64, f32))v59)(v55, JUNK_S(0));
                if (r7 != 0x3F069BE4u) {
                    goto tail6;
                }
                u32 v60 = (u32)At<u8>((void*)v55, 0x1C);
                u32 t35 = (u32)(v60 & 0xF8u);
                if (t35 != 0xD8u) {
                    goto tail6;
                }
                u64 v61 = self->mUnk30;
                u64 v62 = self->mUnk1B0;
                u64 m75;
                u64 m88;
                if (v62 == 0) {
                    m75 = v61;
                    goto tail12;
                } else {
                    u64 l9 = v62;
                    for (;;) {
                        u64 v63 = At<u64>((void*)l9, 0x10);
                        if (v63 != 0) {
                            u64 v64 = At<u64>((void*)l9, 0x18);
                            u64 v65 = At<u64>((void*)l9, 0x20);
                            u64 v66 = At<u64>((void*)l9, 0x28);
                            u64 t36 = (u64)(v64 + (u64)((s64)v66 >> 1));
                            u64 m62;
                            if ((((u32)v66 >> 0) & 1) == 0) {
                                m62 = v65;
                            } else {
                                u64 v67 = At<u64>((void*)t36, 0x0);
                                u64 t37 = (u64)((u8*)v67) + v65;
                                u64 v68 = At<u64>((void*)t37, 0x0);
                                m62 = v68;
                            }
                            ((void (*)(u64, void*, u64, void*, u32))m62)(t36, a1, v55, (u8*)v61 + 0x3C, 0x1);
                            l9 = v63;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v69 = At<u64>((void*)l9, 0x18);
                    u64 v70 = At<u64>((void*)l9, 0x20);
                    u64 v71 = At<u64>((void*)l9, 0x28);
                    u64 t38 = (u64)(v69 + (u64)((s64)v71 >> 1));
                    u64 m65;
                    if ((((u32)v71 >> 0) & 1) == 0) {
                        m65 = v70;
                    } else {
                        u64 v72 = At<u64>((void*)t38, 0x0);
                        u64 t39 = (u64)((u8*)v72) + v70;
                        u64 v73 = At<u64>((void*)t39, 0x0);
                        m65 = v73;
                    }
                    u32 r9 = ((u32 (*)(u64, void*, u64, void*, u32))m65)(t38, a1, v55, (u8*)v61 + 0x3C, 0x1);
                    if ((u32)(r9 + 0x1u) == 0) {
                        goto tail6;
                    } else {
                        u64 v74 = self->mUnk30;
                        m75 = v74;
                        goto tail12;
                    }
                }
                tail12:;
                {
                    u64 r10 = Fn_7100120170(a1, self, (u8*)m75 + 0x30, v55, G_71013BFA7C);
                    if ((((u32)r10 >> 0) & 1) == 0) {
                        goto tail6;
                    }
                    u64 v75 = self->mUnk180;
                    u64 m85;
                    if (v75 != 0) {
                        f32 v76 = At<f32>((void*)l2, 0x10);
                        u64 m82;
                        u64 l10 = v75;
                        for (;;) {
                            u64 v77 = At<u64>((void*)l10, 0x18);
                            u64 v78 = At<u64>((void*)l10, 0x20);
                            u64 v79 = At<u64>((void*)l10, 0x28);
                            u64 t40 = (u64)(v77 + (u64)((s64)v79 >> 1));
                            u64 m76;
                            if ((((u32)v79 >> 0) & 1) == 0) {
                                m76 = v78;
                            } else {
                                u64 v80 = At<u64>((void*)t40, 0x0);
                                u64 t41 = (u64)((u8*)v80) + v78;
                                u64 v81 = At<u64>((void*)t41, 0x0);
                                m76 = v81;
                            }
                            u64 v82 = At<u64>((void*)l10, 0x10);
                            u64 r11 = ((u64 (*)(u64, void*, void*, void*, f32))m76)(t40, a1, (locC + 0x0), self, v76);
                            if (v82 == 0) {
                                m82 = r11;
                                break;
                            } else {
                                l10 = v82;
                                continue;
                            }
                        }
                        m85 = m82;
                    } else {
                        m85 = r10;
                    }
                    m88 = m85;
                }
                m195 = (u64)((u64)l2 + 0x14);
                m191 = m88;
                goto tail15;
            }
            tail6:;
            {
                u32 v83 = At<u32>((void*)l2, 0x8);
                if (!((u32)(v83 + 0x1u) == 0)) {
                    u64 t42 = (u64)((u64)v83 & 0x1FFFFull);
                    u64 t44 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t42];
                    u64 v84 = At<u64>((void*)t44, 0x0);
                    if (!(v84 == 0)) {
                        u32 v85 = At<u32>((void*)v84, 0x18);
                        if (!(v85 != v83)) {
                            u32 v86 = (u32)At<u8>((void*)v84, 0x1C);
                            u32 t45 = (u32)(v86 & 0x6u);
                            if (!(t45 != 0x2u)) {
                                u64 v87 = At<u64>((void*)v84, 0x0);
                                u64 v88 = At<u64>((void*)v87, 0x10);
                                u32 r12 = ((u32 (*)(u64, f32))v88)(v84, JUNK_S(0));
                                if (r12 == 0x749749F1u) {
                                    u64 v89 = At<u64>((void*)v84, 0xF0);
                                    u64 v90 = (u64)(s32)At<u32>((void*)v84, 0xE8);
                                    u64 m97;
                                    u64 m101;
                                    if ((u32)v90 == 0) {
                                        m97 = v89;
                                        goto tail16;
                                    }
                                    {
                                        u64 t46 = (u64)(v90 << 2);
                                        u64 l11 = v89;
                                        u64 l12 = t46;
                                        for (;;) {
                                            u32 v91 = At<u32>((void*)l11, 0x0);
                                            if (v91 == 0x7DB10F4Cu) {
                                                m97 = l11;
                                                goto tail16;
                                            } else {
                                                u64 t47 = (u64)(l12 - 0x4ull);
                                                if (l12 != 0x4ull) {
                                                    u64 nl11 = (u64)((u64)l11 + 0x4);
                                                    u64 nl12 = t47;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m101 = (u64)(u64)G_71013CE3C0;
                                        goto tail17;
                                    }
                                    tail16:;
                                    {
                                        u64 t48 = (u64)&((f32*)(v89))[v90];
                                        u64 m98;
                                        if (m97 == t48) {
                                            m98 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v92 = At<u64>((void*)v84, 0xB0);
                                            u64 t49 = (u64)(m97 - v89);
                                            u64 t50 = (u64)(v92 + t49);
                                            m98 = t50;
                                        }
                                        m101 = m98;
                                    }
                                    tail17:;
                                    u32 v93 = At<u32>((void*)m101, 0x0);
                                    if (!((u32)(v93 + 0x1u) == 0)) {
                                        u64 t51 = (u64)((u64)v93 & 0x1FFFFull);
                                        u64 t53 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t51];
                                        u64 v94 = At<u64>((void*)t53, 0x0);
                                        if (!(v94 == 0)) {
                                            u32 v95 = At<u32>((void*)v94, 0x18);
                                            if (!(v95 != v93)) {
                                                u32 v96 = (u32)At<u8>((void*)v94, 0x1C);
                                                u32 t54 = (u32)(v96 & 0x6u);
                                                if (!(t54 != 0x2u)) {
                                                    u64 v97 = At<u64>((void*)v94, 0x0);
                                                    u64 v98 = At<u64>((void*)v97, 0x10);
                                                    u32 r13 = ((u32 (*)(u64))v98)(v94);
                                                    if (!(r13 != 0x7DB10F4Cu)) {
                                                        u64 v99 = (u64)(s32)At<u32>((void*)v94, 0x48);
                                                        if (!((u32)v99 == 0)) {
                                                            u64 v100 = At<u64>((void*)v94, 0x50);
                                                            u64 t55 = (u64)(v99 << 5);
                                                            u64 l13 = 0x0;
                                                            for (;;) {
                                                                u64 t56 = (u64)(v100 + l13);
                                                                u64 v101 = At<u64>((void*)t56, 0x8);
                                                                u64 v102 = At<u64>((void*)t56, 0x10);
                                                                u64 t57 = (u64)(v102 & 0x1ull);
                                                                u64 t58 = (u64)(t57 | v101);
                                                                u32 t59 = (u32)(((v102 != 0x0ull) ? t58 != 0x0ull : 0) ? 1 : 0);
                                                                if (v101 != (u64)(u64)G_7100C4ACE8) {
                                                                    goto tail18;
                                                                } else {
                                                                    if (((t59 >> 0) & 1) != 0) {
                                                                        goto tail18;
                                                                    } else {
                                                                        u64 v103 = At<u64>((void*)t56, 0x18);
                                                                        if (v103 != 0) {
                                                                            goto tail18;
                                                                        } else {
                                                                            u64 v104 = At<u64>((void*)t56, 0x0);
                                                                            if (v104 != (u64)(u64)self) {
                                                                                goto tail18;
                                                                            } else {
                                                                                u64 t60 = (u64)(t55 - 0x20ull);
                                                                                u64 t61 = (u64)((s64)l13 >> 5);
                                                                                u64 m107;
                                                                                if (t60 != l13) {
                                                                                    u64 t62 = (u64)(t61 << 5);
                                                                                    u64 l14 = t61;
                                                                                    u64 l15 = v100;
                                                                                    for (;;) {
                                                                                        u64 t63 = (u64)(l15 + t62);
                                                                                        u64 t64 = (u64)(l15 + l13);
                                                                                        At<u64>((void*)t63, 0x10) = 0x0;
                                                                                        At<u64>((void*)t63, 0x18) = 0x0;
                                                                                        At<u64>((void*)t63, 0x0) = 0x0;
                                                                                        At<u64>((void*)t63, 0x8) = 0x0;
                                                                                        u64 v105 = At<u64>((void*)t64, 0x20);
                                                                                        At<u64>((void*)t63, 0x0) = v105;
                                                                                        u64 v106 = At<u64>((void*)t64, 0x28);
                                                                                        u64 v107 = At<u64>((void*)t64, 0x30);
                                                                                        At<u64>((void*)t63, 0x8) = v106;
                                                                                        At<u64>((void*)t63, 0x10) = v107;
                                                                                        u64 v108 = At<u64>((void*)t64, 0x38);
                                                                                        At<u64>((void*)t63, 0x18) = v108;
                                                                                        if (v108 != 0) {
                                                                                            At<u64>((void*)t63, 0x0) = t63;
                                                                                        }
                                                                                        u64 v109 = At<u64>((void*)v94, 0x50);
                                                                                        u64 v110 = (u64)(s32)At<u32>((void*)v94, 0x48);
                                                                                        u64 t65 = (u64)(v109 + (v110 << 5));
                                                                                        if ((u64)((u64)t64 + 0x40) == t65) {
                                                                                            break;
                                                                                        } else {
                                                                                            u64 nl14 = (u64)((u64)l14 + 0x1);
                                                                                            u64 nl15 = (u64)((u64)l15 + 0x20);
                                                                                            l14 = nl14;
                                                                                            l15 = nl15;
                                                                                            continue;
                                                                                        }
                                                                                    }
                                                                                    m107 = (u64)((u64)l14 + 0x1);
                                                                                } else {
                                                                                    m107 = t61;
                                                                                }
                                                                                At<u32>((void*)v94, 0x48) = (u32)m107;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                tail18:;
                                                                {
                                                                    if (t55 == (u64)((u64)l13 + 0x20)) {
                                                                        break;
                                                                    } else {
                                                                        l13 = (u64)((u64)l13 + 0x20);
                                                                        continue;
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
                u64 v111 = self->mUnk148;
                u64 t66 = (u64)(l2 - v111);
                u64 t67 = (u64)(((__int128)(s64)t66 * (__int128)(s64)0x6666666666666667ull) >> 64);
                u64 t68 = (u64)((s64)t67 >> 3);
                u64 t69 = (u64)(t68 + (t67 >> 63));
                u64 v112 = (u64)(s32)self->mUnk140;
                u64 t70 = (u64)(v111 + (u64)(s64)(s32)(u32)v112 * (u64)(s64)(s32)0x14u);
                u64 m177;
                if (t70 != (u64)((u64)l2 + 0x14)) {
                    u64 t71 = (u64)(v111 + t69 * 0x14ull);
                    u64 l16 = t71;
                    u64 l17 = t69;
                    u64 l18 = (u64)((u64)l2 + 0x14);
                    for (;;) {
                        u64 v113 = At<u64>((void*)l18, 0x0);
                        u64 v114 = At<u64>((void*)l18, 0x8);
                        u32 v115 = At<u32>((void*)l18, 0x10);
                        At<u32>((void*)l16, 0x10) = v115;
                        At<u64>((void*)l16, 0x0) = v113;
                        At<u64>((void*)l16, 0x8) = v114;
                        u64 v116 = self->mUnk148;
                        u64 v117 = (u64)(s32)self->mUnk140;
                        u64 t72 = (u64)(v116 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0x14u);
                        if ((u64)((u64)l18 + 0x14) == t72) {
                            break;
                        } else {
                            u64 nl16 = (u64)((u64)l16 + 0x14);
                            u64 nl17 = (u64)((u64)l17 + 0x1);
                            u64 nl18 = (u64)((u64)l18 + 0x14);
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        }
                    }
                    m177 = (u64)((u64)l17 + 0x1);
                } else {
                    m177 = t69;
                }
                self->mUnk140 = (u32)m177;
                u64 r14 = Fn_71001205B0(self, a1, (locC + 0x0));
                u32 v118 = self->mUnk140;
                u64 m189;
                if (v118 != 0) {
                    m189 = r14;
                } else {
                    u64 v119 = self->mUnk88;
                    u64 m183;
                    if (v119 == 0) {
                        m183 = v119;
                    } else {
                        u64 v120 = At<u64>((void*)v119, 0x0);
                        u64 v121 = At<u64>((void*)v120, 0x10);
                        u64 r15 = ((u64 (*)(u64, void*, u32))v121)(v119, (u8*)self + 0x80, 0x0);
                        m183 = r15;
                    }
                    m189 = m183;
                }
                m195 = l2;
                m191 = m189;
            }
            tail15:;
            u64 v122 = self->mUnk148;
            u64 v123 = (u64)(s32)self->mUnk140;
            u64 t73 = (u64)(v122 + (u64)(s64)(s32)(u32)v123 * (u64)(s64)(s32)0x14u);
            if (m195 != t73) {
                u64 nl1 = m191;
                u64 nl2 = m195;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m196 = m191;
                break;
            }
        }
        m203 = m196;
    }
    return m203;
}
