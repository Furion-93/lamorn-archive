// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_71004CC7D0(void*, void*) __asm__("Fn_71004CC7D0");

struct Obj4CC3A8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x88];
    u8 mUnk128;  // 0x128
};

u32 Fn_71004CC3A8(Obj4CC3A8* self, u8* a1) __asm__("Fn_71004CC3A8");

// 0x71004CC3A8
u32 Fn_71004CC3A8(Obj4CC3A8* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 r0 = Fn_71004CC7D0(self, a1);
    u32 m353;
    f32 m347;
    if ((((u32)r0 >> 0) & 1) != 0) {
        m353 = 0x0;  // cold
        m347 = 0.0f;  // cold
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v0 = At<u64>((void*)t0, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x20);
        u32 m345;
        u32 m346;
        f32 m312;
        f32 m328;
        if (v1 == 0) {
            m312 = 0.0f;
            goto tail0;
        }
        {
            u32 v2 = self->mUnk9C;
            u32 m311;
            f32 m295;
            if ((u32)(v2 + 0x1u) == 0) {
                goto tail1;
            }
            {
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v2);
                if (!ent0) {
                    goto tail1;
                } else {
                    u64 v3 = (u64)ent0;
                    u64 v6 = At<u64>((void*)v3, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64))v7)(v3);
                    u32 r1 = p1.x;
                    u64 y1 = p1.y;
                    if ((u32)r1 != 0xD5DCB013u) {
                        goto tail1;
                    }
                    u32 v8 = (u32)At<u8>((void*)v3, 0x23A);
                    u64 v9 = G_7101822E08;
                    f32 m266;
                    if (v8 != 0) {
                        goto tail6;
                    }
                    {
                        u32 v10 = (u32)At<u8>((void*)v3, 0xEC);
                        f32 m94;
                        if (v10 != 0) {
                            goto tail7;
                        } else {
                            goto tail6;
                        }
                        tail7:;
                        {
                            u32 v11 = At<u32>((void*)v3, 0x204);
                            u64 m16;
                            if ((u32)(v11 + 0x1u) != 0) {
                                m16 = (u64)v11;
                            } else {
                                u64 v12 = (u64)(s32)At<u32>((void*)v3, 0x108);
                                u64 m12;
                                if (!((u32)v12 != 0)) {
                                    goto tail9;
                                }
                                {
                                    u64 v13 = At<u64>((void*)v3, 0x1C8);
                                    u64 t5 = (u64)(v13 + (v12 << 5));
                                    u64 m2;
                                    u64 l0 = (u64)v11;
                                    u64 l1 = y1;
                                    u64 l2 = t5;
                                    for (;;) {
                                        u64 v14 = At<u64>((void*)v3, 0x1C8);
                                        if (l2 == v14) {
                                            goto tail9;
                                        } else {
                                            u64 v15 = At<u64>((void*)l2, -0x20);
                                            u64 v16 = At<u64>((void*)l2, -0x18);
                                            u64 v17 = At<u64>((void*)l2, -0x10);
                                            u64 t6 = (u64)(v15 + (u64)((s64)v17 >> 1));
                                            u64 m0;
                                            if ((((u32)v17 >> 0) & 1) == 0) {
                                                m0 = v16;
                                            } else {
                                                u64 v18 = At<u64>((void*)t6, 0x0);
                                                u64 t7 = (u64)((u8*)v18) + v16;
                                                u64 v19 = At<u64>((void*)t7, 0x0);
                                                m0 = v19;
                                            }
                                            Pair2 p2 = ((Pair2 (*)(u64, void*))m0)(t6, a1);
                                            u64 r2 = p2.x;
                                            u64 y2 = p2.y;
                                            if ((u32)((u32)r2 + 0x1u) != 0) {
                                                m2 = r2;
                                                break;
                                            } else {
                                                u64 nl0 = r2;
                                                u64 nl1 = y2;
                                                u64 nl2 = (u64)((u64)l2 - 0x20);
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            }
                                        }
                                    }
                                    m12 = m2;
                                    goto tail10;
                                }
                                tail9:;
                                {
                                    u32 v20 = At<u32>((void*)v3, 0xC0);
                                    u64 t8 = (u64)((u64)v20 & 0x1FFFFull);
                                    u64 t9 = (u64)(t8 << 4);
                                    u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
                                    u64 v21 = At<u64>((void*)t10, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0x10);
                                    ((void (*)(u64))v23)(v21);
                                    u32 v24 = At<u32>((void*)v21, 0x120);
                                    m12 = (u64)v24;
                                }
                                tail10:;
                                m16 = m12;
                            }
                            u32 v25 = At<u32>((void*)v1, 0x18);
                            if ((u32)m16 != v25) {
                                goto tail1;
                            }
                            u32 v26 = (u32)At<u8>((void*)v3, 0x23A);
                            f32 m84;
                            f32 m83;
                            if (v26 != 0) {
                                goto tail12;
                            }
                            {
                                u32 v27 = (u32)At<u8>((void*)v3, 0xEC);
                                if (!(v27 != 0)) {
                                    goto tail12;
                                }
                                f32 v28 = At<f32>((void*)v3, 0xE0);
                                f32 v29 = At<f32>((void*)v3, 0xE8);
                                m84 = v28;
                                m83 = v29;
                                goto tail13;
                            }
                            tail12:;
                            {
                                u32 v30 = At<u32>((void*)v3, 0xCC);
                                u64 m62;
                                f32 m57;
                                f32 m56;
                                if (((v30 >> 31) & 1) == 0) {
                                    u64 v31 = At<u64>((void*)v3, 0xA8);
                                    u64 t11 = (u64)(v31 + ((u64)v30 << 4));
                                    u64 v32 = At<u64>((void*)t11, 0x0);
                                    u64 v33 = At<u64>((void*)t11, 0x8);
                                    for (;;) {
                                        u32 t12 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t13 = (u32)(t12 + 0x1u);
                                        u32 t14 = t12;
                                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t15 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    f32 m41;
                                    f32 m40;
                                    if (v32 == 0) {
                                        m41 = 0.0f;
                                        m40 = 0.0f;
                                    } else {
                                        u32 v34 = At<u32>((void*)v3, 0xCC);
                                        u64 v35 = At<u64>((void*)v3, 0xA8);
                                        u64 t16 = (u64)(v35 + ((u64)v34 << 4));
                                        u64 v36 = At<u64>((void*)t16, 0x0);
                                        u64 v37 = At<u64>((void*)t16, 0x8);
                                        for (;;) {
                                            u32 t17 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t18 = (u32)(t17 + 0x1u);
                                            u32 t19 = t17;
                                            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t20 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v38 = At<u64>((void*)v36, 0x0);
                                        u64 v39 = At<u64>((void*)v38, 0x38);
                                        u64 r4 = ((u64 (*)(u64))v39)(v36);
                                        f32 v40 = At<f32>((void*)r4, 0x0);
                                        f32 v41 = At<f32>((void*)r4, 0x8);
                                        u32 m26;
                                        for (;;) {
                                            u32 t21 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t22 = (u32)(t21 - 0x1u);
                                            u32 t23 = t21;
                                            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t24 != 0) {
                                                continue;
                                            } else {
                                                m26 = t22;
                                                break;
                                            }
                                        }
                                        if (!((s32)m26 > (s32)0x0u)) {
                                            u64 v42 = At<u64>((void*)v37, 0x0);
                                            u64 v43 = At<u64>((void*)v42, 0x8);
                                            ((void (*)(u64))v43)(v37);
                                        }
                                        m41 = v40;
                                        m40 = v41;
                                    }
                                    m62 = v33;
                                    m57 = m41;
                                    m56 = m40;
                                } else {
                                    for (;;) {
                                        u32 t25 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t26 = (u32)(t25 + 0x1u);
                                        u32 t27 = t25;
                                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t28 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m62 = v9;
                                    m57 = 0.0f;
                                    m56 = 0.0f;
                                }
                                u32 m68;
                                for (;;) {
                                    u32 t29 = __atomic_load_n((u32*)((u8*)m62 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t30 = (u32)(t29 - 0x1u);
                                    u32 t31 = t29;
                                    u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m62 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t32 != 0) {
                                        continue;
                                    } else {
                                        m68 = t30;
                                        break;
                                    }
                                }
                                if ((s32)m68 <= (s32)0x0u) {
                                    u64 v44 = At<u64>((void*)m62, 0x0);
                                    u64 v45 = At<u64>((void*)v44, 0x8);
                                    ((void (*)(u64))v45)(m62);
                                }
                                m84 = m57;
                                m83 = m56;
                            }
                            tail13:;
                            u64 v46 = self->mUnk20;
                            u64 v47 = At<u64>((void*)v46, 0x38);
                            f32 v48 = At<f32>((void*)v47, 0x3C);
                            f32 v49 = At<f32>((void*)v47, 0x44);
                            f32 t33 = m84 - v48;
                            f32 t34 = m83 - v49;
                            f32 t35 = t34 * t34;
                            f32 t36 = __builtin_elementwise_fma(t33, t33, t35);
                            if (t36 <= 100.0f) {
                                goto tail14;
                            } else {
                                goto tail1;
                            }
                            tail14:;
                            {
                            }
                            m94 = t36;
                        }
                        m266 = m94;
                        goto tail16;
                    }
                    tail6:;
                    {
                        u32 v50 = At<u32>((void*)v3, 0xCC);
                        u64 m133;
                        u32 m138;
                        u64 m134;
                        u64 m137;
                        if (((v50 >> 31) & 1) == 0) {
                            u64 v51 = At<u64>((void*)v3, 0xA8);
                            u64 t37 = (u64)(v51 + ((u64)v50 << 4));
                            u64 v52 = At<u64>((void*)t37, 0x0);
                            u64 v53 = At<u64>((void*)t37, 0x8);
                            At<u64>(frame, 0x0) = v53;
                            At<void*>(frame, 0x8) = (u8*)a1 + 0x570160;
                            for (;;) {
                                u32 t38 = __atomic_load_n((u32*)((u8*)v53 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t39 = (u32)(t38 + 0x1u);
                                u32 t40 = t38;
                                u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v53 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t41 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m127;
                            u64 m123;
                            if (v52 == 0) {
                                m127 = 0x0;
                                m123 = y1;
                            } else {
                                u32 v54 = At<u32>((void*)v3, 0xCC);
                                u64 v55 = At<u64>((void*)v3, 0xA8);
                                u64 t42 = (u64)(v55 + ((u64)v54 << 4));
                                u64 v56 = At<u64>((void*)t42, 0x0);
                                u64 v57 = At<u64>((void*)t42, 0x8);
                                for (;;) {
                                    u32 t43 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t44 = (u32)(t43 + 0x1u);
                                    u32 t45 = t43;
                                    u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t46 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v58 = At<u64>((void*)v56, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x38);
                                Pair2 p7 = ((Pair2 (*)(u64))v59)(v56);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                u32 v60 = (u32)At<u8>((void*)r7, 0xC);
                                u32 m112;
                                for (;;) {
                                    u32 t47 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t48 = (u32)(t47 - 0x1u);
                                    u32 t49 = t47;
                                    u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t50 != 0) {
                                        continue;
                                    } else {
                                        m112 = t48;
                                        break;
                                    }
                                }
                                u64 m119;
                                if ((s32)m112 <= (s32)0x0u) {
                                    u64 v61 = At<u64>((void*)v57, 0x0);
                                    u64 v62 = At<u64>((void*)v61, 0x8);
                                    Pair2 p8 = ((Pair2 (*)(u64))v62)(v57);
                                    u32 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    m119 = y8;
                                } else {
                                    m119 = y7;
                                }
                                m127 = v60;
                                m123 = m119;
                            }
                            u64 v63 = At<u64>(frame, 0x0);
                            u64 v64 = At<u64>(frame, 0x8);
                            m133 = v63;
                            m138 = m127;
                            m134 = m123;
                            m137 = v64;
                        } else {
                            for (;;) {
                                u32 t51 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t52 = (u32)(t51 + 0x1u);
                                u32 t53 = t51;
                                u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t54 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m133 = v9;
                            m138 = 0x0;
                            m134 = y1;
                            m137 = (u64)((u64)a1 + 0x570160);
                        }
                        u32 m143;
                        for (;;) {
                            u32 t55 = __atomic_load_n((u32*)((u8*)m133 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t56 = (u32)(t55 - 0x1u);
                            u32 t57 = t55;
                            u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m133 + 0x8), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t58 != 0) {
                                continue;
                            } else {
                                m143 = t56;
                                break;
                            }
                        }
                        u64 m149;
                        if ((s32)m143 <= (s32)0x0u) {
                            u64 v65 = At<u64>((void*)m133, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x8);
                            Pair2 p9 = ((Pair2 (*)(u64))v66)(m133);
                            u32 r9 = p9.x;
                            u64 y9 = p9.y;
                            m149 = y9;
                        } else {
                            m149 = m134;
                        }
                        if (m138 == 0) {
                            goto tail1;
                        }
                        u32 v67 = At<u32>((void*)v3, 0x204);
                        u64 m185;
                        if ((u32)(v67 + 0x1u) != 0) {
                            m185 = (u64)v67;
                        } else {
                            u64 v68 = (u64)(s32)At<u32>((void*)v3, 0x108);
                            u64 m177;
                            if (!((u32)v68 != 0)) {
                                goto tail18;
                            }
                            {
                                u64 v69 = At<u64>((void*)v3, 0x1C8);
                                u64 t59 = (u64)(v69 + (v68 << 5));
                                u64 m160;
                                u64 l3 = (u64)v67;
                                u64 l4 = m149;
                                u64 l5 = t59;
                                for (;;) {
                                    u64 v70 = At<u64>((void*)v3, 0x1C8);
                                    if (l5 == v70) {
                                        goto tail18;
                                    } else {
                                        u64 v71 = At<u64>((void*)l5, -0x20);
                                        u64 v72 = At<u64>((void*)l5, -0x18);
                                        u64 v73 = At<u64>((void*)l5, -0x10);
                                        u64 t60 = (u64)(v71 + (u64)((s64)v73 >> 1));
                                        u64 m154;
                                        if ((((u32)v73 >> 0) & 1) == 0) {
                                            m154 = v72;
                                        } else {
                                            u64 v74 = At<u64>((void*)t60, 0x0);
                                            u64 t61 = (u64)((u8*)v74) + v72;
                                            u64 v75 = At<u64>((void*)t61, 0x0);
                                            m154 = v75;
                                        }
                                        Pair2 p10 = ((Pair2 (*)(u64, void*))m154)(t60, a1);
                                        u64 r10 = p10.x;
                                        u64 y10 = p10.y;
                                        if ((u32)((u32)r10 + 0x1u) != 0) {
                                            m160 = r10;
                                            break;
                                        } else {
                                            u64 nl3 = r10;
                                            u64 nl4 = y10;
                                            u64 nl5 = (u64)((u64)l5 - 0x20);
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m177 = m160;
                                goto tail19;
                            }
                            tail18:;
                            {
                                u32 v76 = At<u32>((void*)v3, 0xC0);
                                u64 t62 = (u64)((u64)v76 & 0x1FFFFull);
                                u64 t63 = (u64)(t62 << 4);
                                u64 t64 = (u64)((u8*)m137) + t63;
                                u64 v77 = At<u64>((void*)t64, 0x0);
                                u64 v78 = At<u64>((void*)v77, 0x0);
                                u64 v79 = At<u64>((void*)v78, 0x10);
                                ((void (*)(u64))v79)(v77);
                                u32 v80 = At<u32>((void*)v77, 0x120);
                                m177 = (u64)v80;
                            }
                            tail19:;
                            m185 = m177;
                        }
                        u32 v81 = At<u32>((void*)v1, 0x18);
                        if ((u32)m185 != v81) {
                            goto tail1;
                        }
                        u32 v82 = (u32)At<u8>((void*)v3, 0x23A);
                        f32 m256;
                        f32 m255;
                        if (v82 != 0) {
                            goto tail21;
                        }
                        {
                            u32 v83 = (u32)At<u8>((void*)v3, 0xEC);
                            if (!(v83 != 0)) {
                                goto tail21;
                            }
                            f32 v84 = At<f32>((void*)v3, 0xE0);
                            f32 v85 = At<f32>((void*)v3, 0xE8);
                            m256 = v84;
                            m255 = v85;
                            goto tail22;
                        }
                        tail21:;
                        {
                            u32 v86 = At<u32>((void*)v3, 0xCC);
                            u64 m234;
                            f32 m229;
                            f32 m228;
                            if (((v86 >> 31) & 1) == 0) {
                                u64 v87 = At<u64>((void*)v3, 0xA8);
                                u64 t65 = (u64)(v87 + ((u64)v86 << 4));
                                u64 v88 = At<u64>((void*)t65, 0x0);
                                u64 v89 = At<u64>((void*)t65, 0x8);
                                for (;;) {
                                    u32 t66 = __atomic_load_n((u32*)((u8*)v89 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t67 = (u32)(t66 + 0x1u);
                                    u32 t68 = t66;
                                    u32 t69 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v89 + 0x8), &t68, t67, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t69 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                f32 m213;
                                f32 m212;
                                if (v88 == 0) {
                                    m213 = 0.0f;
                                    m212 = 0.0f;
                                } else {
                                    u32 v90 = At<u32>((void*)v3, 0xCC);
                                    u64 v91 = At<u64>((void*)v3, 0xA8);
                                    u64 t70 = (u64)(v91 + ((u64)v90 << 4));
                                    u64 v92 = At<u64>((void*)t70, 0x0);
                                    u64 v93 = At<u64>((void*)t70, 0x8);
                                    for (;;) {
                                        u32 t71 = __atomic_load_n((u32*)((u8*)v93 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t72 = (u32)(t71 + 0x1u);
                                        u32 t73 = t71;
                                        u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v93 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t74 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v94 = At<u64>((void*)v92, 0x0);
                                    u64 v95 = At<u64>((void*)v94, 0x38);
                                    u64 r12 = ((u64 (*)(u64))v95)(v92);
                                    f32 v96 = At<f32>((void*)r12, 0x0);
                                    f32 v97 = At<f32>((void*)r12, 0x8);
                                    u32 m198;
                                    for (;;) {
                                        u32 t75 = __atomic_load_n((u32*)((u8*)v93 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t76 = (u32)(t75 - 0x1u);
                                        u32 t77 = t75;
                                        u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v93 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t78 != 0) {
                                            continue;
                                        } else {
                                            m198 = t76;
                                            break;
                                        }
                                    }
                                    if (!((s32)m198 > (s32)0x0u)) {
                                        u64 v98 = At<u64>((void*)v93, 0x0);
                                        u64 v99 = At<u64>((void*)v98, 0x8);
                                        ((void (*)(u64))v99)(v93);
                                    }
                                    m213 = v96;
                                    m212 = v97;
                                }
                                m234 = v89;
                                m229 = m213;
                                m228 = m212;
                            } else {
                                for (;;) {
                                    u32 t79 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t80 = (u32)(t79 + 0x1u);
                                    u32 t81 = t79;
                                    u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t82 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m234 = v9;
                                m229 = 0.0f;
                                m228 = 0.0f;
                            }
                            u32 m240;
                            for (;;) {
                                u32 t83 = __atomic_load_n((u32*)((u8*)m234 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t84 = (u32)(t83 - 0x1u);
                                u32 t85 = t83;
                                u32 t86 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m234 + 0x8), &t85, t84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t86 != 0) {
                                    continue;
                                } else {
                                    m240 = t84;
                                    break;
                                }
                            }
                            if ((s32)m240 <= (s32)0x0u) {
                                u64 v100 = At<u64>((void*)m234, 0x0);
                                u64 v101 = At<u64>((void*)v100, 0x8);
                                ((void (*)(u64))v101)(m234);
                            }
                            m256 = m229;
                            m255 = m228;
                        }
                        tail22:;
                        u64 v102 = self->mUnk20;
                        u64 v103 = At<u64>((void*)v102, 0x38);
                        f32 v104 = At<f32>((void*)v103, 0x3C);
                        f32 v105 = At<f32>((void*)v103, 0x44);
                        f32 t87 = m256 - v104;
                        f32 t88 = m255 - v105;
                        f32 t89 = t88 * t88;
                        f32 t90 = __builtin_elementwise_fma(t87, t87, t89);
                        if (t90 <= 100.0f) {
                            goto tail23;
                        } else {
                            goto tail1;
                        }
                        tail23:;
                        {
                        }
                        m266 = t90;
                    }
                    tail16:;
                    m311 = 0x1;
                    m295 = m266;
                    goto tail25;
                }
            }
            tail1:;
            {
                u64 v106 = self->mUnk20;
                u64 v107 = At<u64>((void*)v1, 0x38);
                u64 v108 = At<u64>((void*)v106, 0x38);
                f32 v109 = At<f32>((void*)v107, 0x3C);
                f32 v110 = At<f32>((void*)v108, 0x3C);
                f32 v111 = At<f32>((void*)v108, 0x44);
                f32 t91 = v109 - v110;
                f32 v112 = At<f32>((void*)v107, 0x44);
                u32 v113 = self->mUnk88;
                u64 t92 = (u64)((u64)v113 & 0x1FFFFull);
                u64 t93 = (u64)((u64)(u64)a1 + (t92 << 4));
                f32 t94 = v112 - v111;
                f32 t95 = t94 * t94;
                u64 t96 = (u64)((u8*)t93) + 0x570160ull;
                u64 v114 = At<u64>((void*)t96, 0x0);
                f32 t97 = __builtin_elementwise_fma(t91, t91, t95);
                u64 v115 = At<u64>((void*)v114, 0x0);
                u64 v116 = At<u64>((void*)v115, 0x10);
                ((void (*)(u64, f32, f32, f32))v116)(v114, t91, t94, t95);
                u32 v117 = (u32)At<u8>((void*)v114, 0x54F);
                void* m294;
                if (v117 == 0) {
                    u32 v118 = (u32)self->mUnk128;
                    void* m293;
                    if (v118 != 0) {
                        m293 = (u8*)self + 0x124;
                    } else {
                        u64 v119 = self->mUnk30;
                        m293 = (u8*)v119 + 0x170;
                    }
                    m294 = m293;
                } else {
                    u64 v120 = self->mUnk30;
                    m294 = (u8*)v120 + 0x16C;
                }
                f32 v121 = At<f32>((void*)m294, 0x0);
                f32 t98 = v121 * v121;
                if (!(t97 > t98)) {
                    m312 = t98;
                    goto tail0;
                }
                m311 = 0x0;
                m295 = t98;
            }
            tail25:;
            m345 = 0x0;
            m346 = m311;
            m328 = m295;
            goto tail26;
        }
        tail0:;
        {
            m345 = 0x1;
            m346 = 0x1;
            m328 = m312;
        }
        tail26:;
        u32 t99 = (u32)(m345 | m346);
        m353 = t99;
        m347 = m328;
    }
    return m353;
}
