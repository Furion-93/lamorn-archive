// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_IsObjectFlagSet1228(u64, void*) __asm__("_Z19IsObjectFlagSet1228PK18FlagQueryOwner1228P11ObjectTable");

struct Obj140190 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Pair2 Fn_7100140190(Obj140190* self, u8* a1) __asm__("Fn_7100140190");

// 0x7100140190: the entry found and its index, or 0 and -1. equiv EQUAL with MP4_EQUIV_STRICT_BYTES=1, 91 % / 91 %
Pair2 Fn_7100140190(Obj140190* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x1A0);
    u64 m144;
    u64 m142;
    if (v3 == 0) {
        goto tail0;
    }
    {
        u32 v4 = (u32)At<u8>((void*)v3, 0x98);
        if (!((u32)(v4 & 0x60u) != 0)) {
            goto tail0;
        }
        u64 v5 = At<u64>(a1, 0x6F0268);
        u64 v6 = At<u64>((void*)v5, 0x20);
        u64 m125;
        u64 m122;
        if (v6 == 0) {
            goto tail2;
        } else {
            u64 v7 = At<u64>((void*)v6, 0xF0);
            u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
            u64 m2;
            u64 m7;
            if ((u32)v8 == 0) {
                m2 = v7;
                goto tail3;
            }
            {
                u64 t1 = (u64)(v8 << 2);
                u64 l0 = v7;
                u64 l1 = t1;
                for (;;) {
                    u32 v9 = At<u32>((void*)l0, 0x0);
                    if (v9 == 0x387CD84Eu) {
                        m2 = l0;
                        goto tail3;
                    } else {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m7 = (u64)(u64)G_71013CE3C0;
                goto tail4;
            }
            tail3:;
            {
                u64 t3 = (u64)&((f32*)(v7))[v8];
                u64 m3;
                if (m2 == t3) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v10 = At<u64>((void*)v6, 0xB0);
                    u64 t4 = (u64)(m2 - v7);
                    u64 t5 = (u64)(v10 + t4);
                    m3 = t5;
                }
                m7 = m3;
            }
            tail4:;
            u32 v11 = At<u32>((void*)m7, 0x0);
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v11, 0x387CD84Eu);
            if (!ent0) {
                goto tail2;
            } else {
                u64 v12 = (u64)ent0;
                u32 v19 = At<u32>((void*)v12, 0x1B0);
                if (v19 == 0x2u) {
                    goto tail0;
                } else {
                    goto tail2;
                }
            }
        }
        tail2:;
        {
            u64 v20 = self->mUnk20;
            u64 v21 = At<u64>((void*)v20, 0xF0);
            u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
            u64 m19;
            u64 m24;
            if ((u32)v22 == 0) {
                m19 = v21;
                goto tail12;
            }
            {
                u64 t10 = (u64)(v22 << 2);
                u64 l2 = v21;
                u64 l3 = t10;
                for (;;) {
                    u32 v23 = At<u32>((void*)l2, 0x0);
                    if (v23 == 0x97EE0FEAu) {
                        m19 = l2;
                        goto tail12;
                    } else {
                        u64 t11 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m24 = (u64)(u64)G_71013CE3C0;
                goto tail13;
            }
            tail12:;
            {
                u64 t12 = (u64)&((f32*)(v21))[v22];
                u64 m20;
                if ((u8*)m19 == (u8*)t12) {
                    m20 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v24 = At<u64>((void*)v20, 0xB0);
                    u64 t13 = (u64)(m19 - v21);
                    u64 t14 = (u64)(v24 + t13);
                    m20 = t14;
                }
                m24 = m20;
            }
            tail13:;
            u32 v25 = At<u32>((void*)m24, 0x0);
            if ((u32)(v25 + 0x1u) == 0) {
                goto tail0;
            }
            u64 t15 = (u64)((u64)v25 & 0x1FFFFull);
            u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
            u64 v26 = At<u64>((void*)t17, 0x0);
            if (v26 == 0) {
                goto tail0;
            }
            u32 v27 = At<u32>((void*)v26, 0x18);
            if (v27 != v25) {
                goto tail0;
            }
            u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
            u32 t18 = (u32)(v28 & 0x6u);
            if (t18 != 0x2u) {
                goto tail0;
            }
            u64 v29 = At<u64>((void*)v26, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x10);
            u32 r2 = ((u32 (*)(u64))v30)(v26);
            if ((u32)r2 != 0x97EE0FEAu) {
                goto tail0;
            }
            u64 v31 = At<u64>((void*)v26, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x10);
            u64 r3 = ((u64 (*)(u64))v32)(v26);
            if ((u32)r3 != 0x97EE0FEAu) {
                goto tail0;
            }
            u64 v33 = At<u64>(a1, 0x6F0268);
            u64 v34 = At<u64>((void*)v33, 0x20);
            u32 m53;
            u64 m43;
            u64 m50;
            if (v34 == 0) {
                m43 = r3;
                goto tail14;
            }
            {
                u64 v35 = At<u64>((void*)v34, 0xF0);
                u64 v36 = (u64)(s32)At<u32>((void*)v34, 0xE8);
                u64 m30;
                u64 m35;
                if ((u32)v36 == 0) {
                    m30 = v35;
                    goto tail15;
                }
                {
                    u64 t19 = (u64)(v36 << 2);
                    u64 l4 = v35;
                    u64 l5 = t19;
                    for (;;) {
                        u32 v37 = At<u32>((void*)l4, 0x0);
                        if (v37 == 0x387CD84Eu) {
                            m30 = l4;
                            goto tail15;
                        } else {
                            u64 t20 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t20;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m35 = (u64)(u64)G_71013CE3C0;
                    goto tail16;
                }
                tail15:;
                {
                    u64 t21 = (u64)&((f32*)(v35))[v36];
                    u64 m31;
                    if (m30 == t21) {
                        m31 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v38 = At<u64>((void*)v34, 0xB0);
                        u64 t22 = (u64)(m30 - v35);
                        u64 t23 = (u64)(v38 + t22);
                        m31 = t23;
                    }
                    m35 = m31;
                }
                tail16:;
                u32 v39 = At<u32>((void*)m35, 0x0);
                if ((u32)(v39 + 0x1u) == 0) {
                    m43 = r3;
                    goto tail14;
                }
                u64 t24 = (u64)((u64)v39 & 0x1FFFFull);
                u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                u64 v40 = At<u64>((void*)t26, 0x0);
                if (v40 == 0) {
                    m43 = r3;
                    goto tail14;
                }
                u32 v41 = At<u32>((void*)v40, 0x18);
                if (v41 != v39) {
                    m43 = r3;
                    goto tail14;
                }
                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                u32 t27 = (u32)(v42 & 0x6u);
                if (t27 != 0x2u) {
                    m43 = r3;
                    goto tail14;
                }
                u64 v43 = At<u64>((void*)v40, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x10);
                u64 r4 = ((u64 (*)(u64))v44)(v40);
                if ((u32)r4 != 0x387CD84Eu) {
                    m43 = r4;
                    goto tail14;
                }
                u64 v45 = At<u64>((void*)v40, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x10);
                u64 r5 = ((u64 (*)(u64))v46)(v40);
                if ((u32)r5 != 0x387CD84Eu) {
                    m43 = r5;
                    goto tail14;
                }
                u32 v47 = At<u32>((void*)v40, 0x1B0);
                u32 t28 = (u32)((v47 == 0x0u) ? 1 : 0);
                m53 = t28;
                m50 = r5;
                goto tail18;
            }
            tail14:;
            {
                m53 = 0x0;
                m50 = m43;
            }
            tail18:;
            u64 v48 = self->mUnk20;
            u64 v49 = At<u64>((void*)v48, 0xF0);
            u64 v50 = (u64)(s32)At<u32>((void*)v48, 0xE8);
            u64 m56;
            u64 m61;
            if ((u32)v50 == 0) {
                m56 = v49;
                goto tail19;
            }
            {
                u64 t29 = (u64)(v50 << 2);
                u64 l6 = v49;
                u64 l7 = t29;
                for (;;) {
                    u32 v51 = At<u32>((void*)l6, 0x0);
                    if (v51 == 0x7C0C8199u) {
                        m56 = l6;
                        goto tail19;
                    } else {
                        u64 t30 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                            u64 nl7 = t30;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m61 = (u64)(u64)G_71013CE3C0;
                goto tail20;
            }
            tail19:;
            {
                u64 t31 = (u64)&((f32*)(v49))[v50];
                u64 m57;
                if ((u8*)m56 == (u8*)t31) {
                    m57 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v52 = At<u64>((void*)v48, 0xB0);
                    u64 t32 = (u64)(m56 - v49);
                    u64 t33 = (u64)(v52 + t32);
                    m57 = t33;
                }
                m61 = m57;
            }
            tail20:;
            u32 v53 = At<u32>((void*)m61, 0x0);
            u32 m79;
            u32 m80;
            u64 m69;
            u64 m76;
            if ((u32)(v53 + 0x1u) == 0) {
                m69 = m50;
                goto tail21;
            }
            {
                u64 t34 = (u64)((u64)v53 & 0x1FFFFull);
                u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
                u64 v54 = At<u64>((void*)t36, 0x0);
                if (v54 == 0) {
                    m69 = m50;
                    goto tail21;
                }
                u32 v55 = At<u32>((void*)v54, 0x18);
                if (v55 != v53) {
                    m69 = m50;
                    goto tail21;
                }
                u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                u32 t37 = (u32)(v56 & 0x6u);
                if (t37 != 0x2u) {
                    m69 = m50;
                    goto tail21;
                }
                u64 v57 = At<u64>((void*)v54, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x10);
                u64 r6 = ((u64 (*)(u64))v58)(v54);
                if ((u32)r6 != 0x7C0C8199u) {
                    m69 = r6;
                    goto tail21;
                }
                u64 v59 = At<u64>((void*)v54, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x10);
                u64 r7 = ((u64 (*)(u64))v60)(v54);
                if ((u32)r7 != 0x7C0C8199u) {
                    m69 = r7;
                    goto tail21;
                }
                u64 t38 = (u64)((u8*)v54) + 0x11E1ull;
                u32 v61 = (u32)At<u8>((void*)t38, 0x0);
                u32 t39 = (u32)((v61 != 0x0u) ? 1 : 0);
                u64 r8 = Fn_IsObjectFlagSet1228(v54, a1);
                m79 = t39;
                m80 = (u32)r8;
                m76 = r8;
                goto tail24;
            }
            tail21:;
            {
                m79 = 0x0;
                m80 = 0x0;
                m76 = m69;
            }
            tail24:;
            u64 v62 = self->mUnk30;
            u32 v63 = At<u32>((void*)v62, 0x18);
            u32 t40 = (u32)(v63 - 0x1u);
            if ((s32)v63 < (s32)0x1u) {
                goto tail0;
            }
            f32 v64 = At<f32>((void*)v26, 0x598);
            f32 v65 = At<f32>((void*)v26, 0x59C);
            [[gnu::nodebug]] f32 t41 = v65 * v65;
            f32 v66 = At<f32>((void*)v26, 0x5A0);
            f32 t42 = __builtin_elementwise_fma(v64, v64, t41);
            u64 v67 = At<u64>((void*)v62, 0x20);
            f32 t43 = __builtin_elementwise_fma(v66, v66, t42);
            u64 m110;
            u64 m114;
            u64 m113;
            if (m79 == 0) {
                if (((m80 >> 0) & 1) == 0) {
                    u64 t44 = (u64)(v67 + (u64)(u64)(u32)t40 * (u64)(u64)(u32)0x3A8u);
                    if (((m53 >> 0) & 1) == 0) {
                        u64 t45 = (u64)(t44 + 0x3A6ull);
                        f32 v68 = G_71013BEEAC;
                        u64 l8 = m76;
                        u64 l9 = t45;
                        u64 l10 = (u64)t40;
                        for (;;) {
                            f32 v69 = At<f32>((void*)l9, -0x6);
                            f32 t46 = v69 * v69;
                            if (t43 >= t46) {
                                goto tail28;
                            } else {
                                f32 t47 = __builtin_fabsf(t46 - t43);
                                if (!(t47 < v68)) {
                                    goto tail29;
                                } else {
                                    goto tail28;
                                }
                                tail29:;
                                {
                                    if ((s64)l10 > (s64)0x0ull) {
                                        u64 nl8 = 0x0;
                                        u64 nl9 = (u64)(u64)(u8*)l9 - 0x3A8;
                                        u64 nl10 = (u64)(u64)(u8*)l10 - 0x1;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            tail28:;
                            {
                                u32 v70 = (u32)At<u8>((void*)l9, -0x2);
                                if (v70 != 0) {
                                    goto tail32;
                                } else {
                                    u32 v71 = (u32)At<u8>((void*)l9, -0x1);
                                    if (v71 != 0) {
                                        goto tail32;
                                    } else {
                                        u32 v72 = (u32)At<u8>((void*)l9, 0x0);
                                        if (v72 == 0) {
                                            m110 = l10;
                                            goto tail25;
                                        } else {
                                            goto tail32;
                                        }
                                    }
                                }
                                tail32:;
                                {
                                    if ((s64)l10 > (s64)0x0ull) {
                                        u64 nl8 = 0x0;
                                        u64 nl9 = (u64)(u64)(u8*)l9 - 0x3A8;
                                        u64 nl10 = (u64)(u64)(u8*)l10 - 0x1;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t48 = (u64)(t44 + 0x3A5ull);
                        f32 v73 = G_71013BEEAC;
                        u64 l11 = m76;
                        u64 l12 = t48;
                        u64 l13 = (u64)t40;
                        for (;;) {
                            f32 v74 = At<f32>((void*)l12, -0x5);
                            f32 t49 = v74 * v74;
                            if (t43 >= t49) {
                                goto tail35;
                            } else {
                                f32 t50 = __builtin_fabsf(t49 - t43);
                                if (!(t50 < v73)) {
                                    goto tail36;
                                } else {
                                    goto tail35;
                                }
                                tail36:;
                                {
                                    if ((s64)l13 > (s64)0x0ull) {
                                        u64 nl11 = 0x0;
                                        u64 nl12 = (u64)(u64)(u8*)l12 - 0x3A8;
                                        u64 nl13 = (u64)(u64)(u8*)l13 - 0x1;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            tail35:;
                            {
                                u32 v75 = (u32)At<u8>((void*)l12, -0x1);
                                if (v75 != 0) {
                                    goto tail39;
                                } else {
                                    u32 v76 = (u32)At<u8>((void*)l12, 0x0);
                                    if (v76 == 0) {
                                        m110 = l13;
                                        goto tail25;
                                    } else {
                                        goto tail39;
                                    }
                                }
                                tail39:;
                                {
                                    if ((s64)l13 > (s64)0x0ull) {
                                        u64 nl11 = 0x0;
                                        u64 nl12 = (u64)(u64)(u8*)l12 - 0x3A8;
                                        u64 nl13 = (u64)(u64)(u8*)l13 - 0x1;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    f32 v77 = G_71013BEEAC;
                    u64 t51 = (u64)(v67 + (u64)(u64)(u32)t40 * (u64)(u64)(u32)0x3A8u);
                    u64 t52 = (u64)(t51 + 0x3A6ull);
                    u64 l14 = m76;
                    u64 l15 = t52;
                    u64 l16 = (u64)t40;
                    for (;;) {
                        f32 v78 = At<f32>((void*)l15, -0x6);
                        f32 t53 = v78 * v78;
                        if (t43 >= t53) {
                            goto tail41;
                        } else {
                            f32 t54 = __builtin_fabsf(t53 - t43);
                            if (!(t54 < v77)) {
                                goto tail42;
                            } else {
                                goto tail41;
                            }
                            tail42:;
                            {
                                if ((s64)l16 > (s64)0x0ull) {
                                    u64 nl14 = 0x0;
                                    u64 nl15 = (u64)(u64)(u8*)l15 - 0x3A8;
                                    u64 nl16 = (u64)(u64)(u8*)l16 - 0x1;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        tail41:;
                        {
                            u32 v79 = (u32)At<u8>((void*)l15, -0x2);
                            if (v79 != 0) {
                                goto tail45;
                            } else {
                                u32 v80 = (u32)At<u8>((void*)l15, 0x0);
                                u32 t55 = (u32)((v80 != 0x0u) ? m53 : 0x0u + 1);
                                if (((t55 >> 0) & 1) != 0) {
                                    m110 = l16;
                                    goto tail25;
                                } else {
                                    goto tail45;
                                }
                            }
                            tail45:;
                            {
                                if ((s64)l16 > (s64)0x0ull) {
                                    u64 nl14 = 0x0;
                                    u64 nl15 = (u64)(u64)(u8*)l15 - 0x3A8;
                                    u64 nl16 = (u64)(u64)(u8*)l16 - 0x1;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                f32 v81 = G_71013BEEAC;
                u64 t56 = (u64)(v67 + (u64)(u64)(u32)t40 * (u64)(u64)(u32)0x3A8u);
                u64 t57 = (u64)(t56 + 0x3A6ull);
                u64 l17 = m76;
                u64 l18 = t57;
                u64 l19 = (u64)t40;
                for (;;) {
                    f32 v82 = At<f32>((void*)l18, -0x6);
                    f32 t58 = v82 * v82;
                    if (t43 >= t58) {
                        goto tail47;
                    } else {
                        f32 t59 = __builtin_fabsf(t58 - t43);
                        if (!(t59 < v81)) {
                            goto tail48;
                        } else {
                            goto tail47;
                        }
                        tail48:;
                        {
                            if ((s64)l19 > (s64)0x0ull) {
                                u64 nl17 = 0x0;
                                u64 nl18 = (u64)(u64)(u8*)l18 - 0x3A8;
                                u64 nl19 = (u64)(u64)(u8*)l19 - 0x1;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    tail47:;
                    {
                        u32 v83 = (u32)At<u8>((void*)l18, -0x1);
                        u32 t60 = (u32)((v83 != 0x0u) ? 1 : 0);
                        u32 t61 = (u32)(t60 & ~ m80);
                        if (((t61 >> 0) & 1) != 0) {
                            goto tail51;
                        } else {
                            u32 v84 = (u32)At<u8>((void*)l18, 0x0);
                            u32 t62 = (u32)((v84 != 0x0u) ? m53 : 0x0u + 1);
                            if (((t62 >> 0) & 1) != 0) {
                                m110 = l19;
                                goto tail25;
                            } else {
                                goto tail51;
                            }
                        }
                        tail51:;
                        {
                            if ((s64)l19 > (s64)0x0ull) {
                                u64 nl17 = 0x0;
                                u64 nl18 = (u64)(u64)(u8*)l18 - 0x3A8;
                                u64 nl19 = (u64)(u64)(u8*)l19 - 0x1;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            m114 = 0xFFFFFFFF;
            m113 = 0x0;
            goto tail53;
            tail25:;
            {
                u64 t63 = (u64)(v67 + m110 * 0x3A8ull);
                m114 = m110;
                m113 = t63;
            }
            tail53:;
            m125 = m114;
            m122 = m113;
        }
        m144 = m125;
        m142 = m122;
        goto tail54;
    }
    tail0:;
    {
        m144 = 0xFFFFFFFF;
        m142 = 0x0;
    }
    tail54:;
    u64 t64 = (u64)(m144 & 0xFFFFFFFFull);
    return {m142, t64};
}
