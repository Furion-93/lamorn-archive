// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710182C7F0 __asm__("g_710182C7F0");

struct ObjECB058 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x14];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

u32 Fn_7100ECB058(ObjECB058* self, f32 f0) __asm__("Fn_7100ECB058");

// 0x7100ECB058
u32 Fn_7100ECB058(ObjECB058* self, f32 f0) {
    u32 v0 = self->mUnk08;
    u32 m151;
    if (v0 == 0) {
        m151 = v0;
    } else {
        u32 v1 = self->mUnk20;
        u32 v2 = self->mUnk30;
        u32 m81;
        u32 m82;
        u32 m80;
        u64 m83;
        u32 m147;
        u32 m78;
        if ((s32)v2 >= (s32)v1) {
            u32 m32;
            if (0x0u == 0) {
                m81 = v0;
                m82 = v1;
                m80 = v2;
                m83 = 0x0;
                goto tail0;
            } else {
                goto tail1;
            }
            tail1:;
            {
                u32 m28;
                if (0x0u != 0) {
                    m28 = v0;
                } else {
                    if (!(v1 == 0)) {
                        u64 v3 = self->mUnk28;
                        u64 t0 = (u64)&((Stride<16>*)(v3))[(u64)(s32)v1];
                        f32 l0 = f0;
                        u64 l1 = (u64)(u64)self;
                        u64 l2 = t0;
                        u64 l3 = v3;
                        for (;;) {
                            u32 v4 = (u32)At<u8>((void*)l2, -0x8);
                            u64 m19;
                            u64 m18;
                            if (v4 == 0) {
                                m19 = l3;
                                m18 = l1;
                            } else {
                                u64 v5 = At<u64>((void*)l2, -0x10);
                                u32 m2;
                                for (;;) {
                                    u32 t1 = __atomic_load_n((u32*)((u8*)v5 + 0x4), __ATOMIC_ACQUIRE);
                                    u32 t2 = (u32)(t1 - 0x1u);
                                    u32 t3 = t1;
                                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x4), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t4 != 0) {
                                        continue;
                                    } else {
                                        m2 = (u32)(t1 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m16;
                                if (m2 != 0) {
                                    u64 t5 = __atomic_load_n((u64*)((u8*)v5 + 0x38), __ATOMIC_ACQUIRE);
                                    u64 m14;
                                    if (t5 == 0) {
                                        m14 = l1;
                                    } else {
                                        u64 m4;
                                        for (;;) {
                                            u64 t6 = __atomic_load_n((u64*)((u8*)v5 + 0x38), __ATOMIC_ACQUIRE);
                                            u64 t7 = t6;
                                            u32 t8 = (u32)!__atomic_compare_exchange_n((u64*)((u8*)v5 + 0x38), &t7, 0x0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t8 != 0) {
                                                continue;
                                            } else {
                                                m4 = t6;
                                                break;
                                            }
                                        }
                                        u64 m12;
                                        if (m4 == 0) {
                                            m12 = l1;
                                        } else {
                                            u32 v6 = At<u32>((void*)v5, 0x40);
                                            u64 m10;
                                            if ((s32)v6 < (s32)0x1u) {
                                                u64 v7 = At<u64>((void*)m4, 0x0);
                                                if (!(v7 == 0)) {
                                                    u64 v8 = At<u64>((void*)v7, 0x0);
                                                    u64 v9 = At<u64>((void*)v8, 0x8);
                                                    ((void (*)(u64, u64, u64))v9)(v7, JUNK_X(1), (u64)v6);
                                                }
                                                u64 v10 = G_710182C348;
                                                u64 t9 = (u64)(m4 - v10);
                                                u64 v11 = G_710182C358;
                                                u64 t10 = (u64)(t9 >> 17);
                                                u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                                                u64 t12 = (u64)((u8*)v11) + t11;
                                                u64 v12 = At<u64>((void*)t12, 0x0);
                                                u64 v13 = G_710182C368;
                                                u64 t13 = (u64)((v12 == 0x0ull) ? v13 : v12);
                                                u64 m8;
                                                if (t13 == 0) {
                                                    m8 = t13;
                                                } else {
                                                    u64 v14 = At<u64>((void*)t13, 0x0);
                                                    u64 v15 = At<u64>((void*)v14, 0x30);
                                                    u64 r1 = ((u64 (*)(u64, u64, u64))v15)(t13, m4, JUNK_X(2));
                                                    m8 = r1;
                                                }
                                                m10 = m8;
                                            } else {
                                                u64 v16 = G_710182C7F0;
                                                u64 v17 = At<u64>((void*)v16, 0x0);
                                                u64 v18 = At<u64>((void*)v17, 0x18);
                                                u64 r2 = ((u64 (*)(u64, void*, u64, u64))v18)(v16, (u8*)v5 + 0x8, (u64)v6, m4);
                                                m10 = r2;
                                            }
                                            m12 = m10;
                                        }
                                        m14 = m12;
                                    }
                                    m16 = m14;
                                } else {
                                    m16 = l1;
                                }
                                At<u8>((void*)l2, -0x8) = 0x0;
                                u64 v19 = self->mUnk28;
                                m19 = v19;
                                m18 = m16;
                            }
                            if ((u64)((u64)l2 - 0x10) != m19) {
                                u64 nl1 = m18;
                                u64 nl2 = (u64)((u64)l2 - 0x10);
                                u64 nl3 = m19;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk08 = 0x0;
                    m28 = 0x0;
                }
                m32 = m28;
            }
            m78 = m32;
        } else {
            u64 v20 = self->mUnk28;
            u64 t14 = (u64)(s32)v2;
            u64 t15 = (u64)&((Stride<16>*)(v20))[t14];
            u64 t16 = (u64)(t15 + 0x8ull);
            u64 m41;
            u64 l4 = (u64)v2;
            u64 l5 = t16;
            u64 l6 = 0x0;
            for (;;) {
                u32 v21 = (u32)At<u8>((void*)l5, 0x0);
                if (v21 == 0) {
                    m41 = l6;
                    break;
                } else {
                    u64 v22 = At<u64>((void*)l5, -0x8);
                    u64 t17 = __atomic_load_n((u64*)((u8*)v22 + 0x38), __ATOMIC_ACQUIRE);
                    u64 m37;
                    if (t17 == 0) {
                        goto tail3;
                    }
                    {
                        u64 t18 = __atomic_load_n((u64*)((u8*)v22 + 0x38), __ATOMIC_ACQUIRE);
                        u32 v23 = (u32)At<u8>((void*)t18, 0xA);
                        if (!(v23 == 0)) {
                            goto tail3;
                        }
                        u32 t19 = (u32)((u32)l6 + 0x1u);
                        m37 = (u64)t19;
                        goto tail4;
                    }
                    tail3:;
                    {
                        u32 v24 = self->mUnk30;
                        if ((u32)l4 == v24) {
                            u32 t20 = (u32)(v24 + 0x1u);
                            self->mUnk30 = t20;
                        }
                        m37 = l6;
                    }
                    tail4:;
                    u32 t21 = (u32)((u32)l4 + 0x1u);
                    if (v1 != t21) {
                        u64 nl4 = (u64)t21;
                        u64 nl5 = (u64)((u64)l5 + 0x10);
                        u64 nl6 = m37;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m41 = m37;
                        break;
                    }
                }
            }
            u32 v25 = self->mUnk20;
            u32 v26 = self->mUnk30;
            u32 v27 = self->mUnk08;
            u32 m74;
            if ((u32)m41 != 0) {
                goto tail5;
            } else {
                m81 = v27;
                m82 = v25;
                m80 = v26;
                m83 = m41;
                goto tail0;
            }
            tail5:;
            {
                u32 m70;
                if ((u32)m41 != 0) {
                    m70 = v27;
                } else {
                    if (!(v25 == 0)) {
                        u64 v28 = self->mUnk28;
                        u64 t22 = (u64)&((Stride<16>*)(v28))[(u64)(s32)v25];
                        f32 l7 = f0;
                        u64 l8 = (u64)(u64)self;
                        u64 l9 = t22;
                        u64 l10 = v28;
                        for (;;) {
                            u32 v29 = (u32)At<u8>((void*)l9, -0x8);
                            u64 m61;
                            u64 m60;
                            if (v29 == 0) {
                                m61 = l10;
                                m60 = l8;
                            } else {
                                u64 v30 = At<u64>((void*)l9, -0x10);
                                u32 m44;
                                for (;;) {
                                    u32 t23 = __atomic_load_n((u32*)((u8*)v30 + 0x4), __ATOMIC_ACQUIRE);
                                    u32 t24 = (u32)(t23 - 0x1u);
                                    u32 t25 = t23;
                                    u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x4), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t26 != 0) {
                                        continue;
                                    } else {
                                        m44 = (u32)(t23 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m58;
                                if (m44 != 0) {
                                    u64 t27 = __atomic_load_n((u64*)((u8*)v30 + 0x38), __ATOMIC_ACQUIRE);
                                    u64 m56;
                                    if (t27 == 0) {
                                        m56 = l8;
                                    } else {
                                        u64 m46;
                                        for (;;) {
                                            u64 t28 = __atomic_load_n((u64*)((u8*)v30 + 0x38), __ATOMIC_ACQUIRE);
                                            u64 t29 = t28;
                                            u32 t30 = (u32)!__atomic_compare_exchange_n((u64*)((u8*)v30 + 0x38), &t29, 0x0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t30 != 0) {
                                                continue;
                                            } else {
                                                m46 = t28;
                                                break;
                                            }
                                        }
                                        u64 m54;
                                        if (m46 == 0) {
                                            m54 = l8;
                                        } else {
                                            u32 v31 = At<u32>((void*)v30, 0x40);
                                            u64 m52;
                                            if ((s32)v31 < (s32)0x1u) {
                                                u64 v32 = At<u64>((void*)m46, 0x0);
                                                if (!(v32 == 0)) {
                                                    u64 v33 = At<u64>((void*)v32, 0x0);
                                                    u64 v34 = At<u64>((void*)v33, 0x8);
                                                    ((void (*)(u64, u64, u64))v34)(v32, JUNK_X(1), (u64)v31);
                                                }
                                                u64 v35 = G_710182C348;
                                                u64 t31 = (u64)(m46 - v35);
                                                u64 v36 = G_710182C358;
                                                u64 t32 = (u64)(t31 >> 17);
                                                u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
                                                u64 t34 = (u64)((u8*)v36) + t33;
                                                u64 v37 = At<u64>((void*)t34, 0x0);
                                                u64 v38 = G_710182C368;
                                                u64 t35 = (u64)((v37 == 0x0ull) ? v38 : v37);
                                                u64 m50;
                                                if (t35 == 0) {
                                                    m50 = t35;
                                                } else {
                                                    u64 v39 = At<u64>((void*)t35, 0x0);
                                                    u64 v40 = At<u64>((void*)v39, 0x30);
                                                    u64 r4 = ((u64 (*)(u64, u64, u64))v40)(t35, m46, JUNK_X(2));
                                                    m50 = r4;
                                                }
                                                m52 = m50;
                                            } else {
                                                u64 v41 = G_710182C7F0;
                                                u64 v42 = At<u64>((void*)v41, 0x0);
                                                u64 v43 = At<u64>((void*)v42, 0x18);
                                                u64 r5 = ((u64 (*)(u64, void*, u64, u64))v43)(v41, (u8*)v30 + 0x8, (u64)v31, m46);
                                                m52 = r5;
                                            }
                                            m54 = m52;
                                        }
                                        m56 = m54;
                                    }
                                    m58 = m56;
                                } else {
                                    m58 = l8;
                                }
                                At<u8>((void*)l9, -0x8) = 0x0;
                                u64 v44 = self->mUnk28;
                                m61 = v44;
                                m60 = m58;
                            }
                            if ((u64)((u64)l9 - 0x10) != m61) {
                                u64 nl8 = m60;
                                u64 nl9 = (u64)((u64)l9 - 0x10);
                                u64 nl10 = m61;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk08 = 0x0;
                    m70 = 0x0;
                }
                m74 = m70;
            }
            m78 = m74;
        }
        m147 = m78;
        goto tail7;
        tail0:;
        {
            u32 m143;
            if (m81 != 0x2u) {
                goto tail8;
            }
            {
                u32 t36 = (u32)(m82 - m80);
                u32 t37 = (u32)(t36 - (u32)m83);
                if (!((s32)t37 <= (s32)0x0u)) {
                    goto tail8;
                }
                {
                    self->mUnk08 = 0x3;
                    if (m82 != 0) {
                        goto tail9;
                    }
                    self->mUnk08 = 0x0;
                    goto tail10;
                }
                tail9:;
                {
                    u64 v45 = self->mUnk28;
                    u64 t38 = (u64)&((Stride<16>*)(v45))[(u64)(s32)m82];
                    f32 l11 = f0;
                    u64 l12 = (u64)(u64)self;
                    u64 l13 = t38;
                    u64 l14 = v45;
                    for (;;) {
                        u32 v46 = (u32)At<u8>((void*)l13, -0x8);
                        u64 m103;
                        u64 m102;
                        if (v46 == 0) {
                            m103 = l14;
                            m102 = l12;
                        } else {
                            u64 v47 = At<u64>((void*)l13, -0x10);
                            u32 m86;
                            for (;;) {
                                u32 t39 = __atomic_load_n((u32*)((u8*)v47 + 0x4), __ATOMIC_ACQUIRE);
                                u32 t40 = (u32)(t39 - 0x1u);
                                u32 t41 = t39;
                                u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x4), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t42 != 0) {
                                    continue;
                                } else {
                                    m86 = (u32)(t39 == 0x1u);
                                    break;
                                }
                            }
                            u64 m100;
                            if (m86 != 0) {
                                u64 t43 = __atomic_load_n((u64*)((u8*)v47 + 0x38), __ATOMIC_ACQUIRE);
                                u64 m98;
                                if (t43 == 0) {
                                    m98 = l12;
                                } else {
                                    u64 m88;
                                    for (;;) {
                                        u64 t44 = __atomic_load_n((u64*)((u8*)v47 + 0x38), __ATOMIC_ACQUIRE);
                                        u64 t45 = t44;
                                        u32 t46 = (u32)!__atomic_compare_exchange_n((u64*)((u8*)v47 + 0x38), &t45, 0x0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t46 != 0) {
                                            continue;
                                        } else {
                                            m88 = t44;
                                            break;
                                        }
                                    }
                                    u64 m96;
                                    if (m88 == 0) {
                                        m96 = l12;
                                    } else {
                                        u32 v48 = At<u32>((void*)v47, 0x40);
                                        u64 m94;
                                        if ((s32)v48 < (s32)0x1u) {
                                            u64 v49 = At<u64>((void*)m88, 0x0);
                                            if (!(v49 == 0)) {
                                                u64 v50 = At<u64>((void*)v49, 0x0);
                                                u64 v51 = At<u64>((void*)v50, 0x8);
                                                ((void (*)(u64, u64, u64))v51)(v49, JUNK_X(1), (u64)v48);
                                            }
                                            u64 v52 = G_710182C348;
                                            u64 t47 = (u64)(m88 - v52);
                                            u64 v53 = G_710182C358;
                                            u64 t48 = (u64)(t47 >> 17);
                                            u64 t49 = (u64)(t48 & 0x7FFFFFFFFFF8ull);
                                            u64 t50 = (u64)((u8*)v53) + t49;
                                            u64 v54 = At<u64>((void*)t50, 0x0);
                                            u64 v55 = G_710182C368;
                                            u64 t51 = (u64)((v54 == 0x0ull) ? v55 : v54);
                                            u64 m92;
                                            if (t51 == 0) {
                                                m92 = t51;
                                            } else {
                                                u64 v56 = At<u64>((void*)t51, 0x0);
                                                u64 v57 = At<u64>((void*)v56, 0x30);
                                                u64 r7 = ((u64 (*)(u64, u64, u64))v57)(t51, m88, JUNK_X(2));
                                                m92 = r7;
                                            }
                                            m94 = m92;
                                        } else {
                                            u64 v58 = G_710182C7F0;
                                            u64 v59 = At<u64>((void*)v58, 0x0);
                                            u64 v60 = At<u64>((void*)v59, 0x18);
                                            u64 r8 = ((u64 (*)(u64, void*, u64, u64))v60)(v58, (u8*)v47 + 0x8, (u64)v48, m88);
                                            m94 = r8;
                                        }
                                        m96 = m94;
                                    }
                                    m98 = m96;
                                }
                                m100 = m98;
                            } else {
                                m100 = l12;
                            }
                            At<u8>((void*)l13, -0x8) = 0x0;
                            u64 v61 = self->mUnk28;
                            m103 = v61;
                            m102 = m100;
                        }
                        if ((u64)((u64)l13 - 0x10) != m103) {
                            u64 nl12 = m102;
                            u64 nl13 = (u64)((u64)l13 - 0x10);
                            u64 nl14 = m103;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    self->mUnk08 = 0x0;
                }
                tail10:;
                m143 = 0x0;
                goto tail11;
            }
            tail8:;
            {
                u32 m139;
                if ((u32)m83 != 0) {
                    m139 = m81;
                } else {
                    if (!(m82 == 0)) {
                        u64 v62 = self->mUnk28;
                        u64 t52 = (u64)&((Stride<16>*)(v62))[(u64)(s32)m82];
                        f32 l15 = f0;
                        u64 l16 = (u64)(u64)self;
                        u64 l17 = t52;
                        u64 l18 = v62;
                        for (;;) {
                            u32 v63 = (u32)At<u8>((void*)l17, -0x8);
                            u64 m130;
                            u64 m129;
                            if (v63 == 0) {
                                m130 = l18;
                                m129 = l16;
                            } else {
                                u64 v64 = At<u64>((void*)l17, -0x10);
                                u32 m113;
                                for (;;) {
                                    u32 t53 = __atomic_load_n((u32*)((u8*)v64 + 0x4), __ATOMIC_ACQUIRE);
                                    u32 t54 = (u32)(t53 - 0x1u);
                                    u32 t55 = t53;
                                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v64 + 0x4), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t56 != 0) {
                                        continue;
                                    } else {
                                        m113 = (u32)(t53 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m127;
                                if (m113 != 0) {
                                    u64 t57 = __atomic_load_n((u64*)((u8*)v64 + 0x38), __ATOMIC_ACQUIRE);
                                    u64 m125;
                                    if (t57 == 0) {
                                        m125 = l16;
                                    } else {
                                        u64 m115;
                                        for (;;) {
                                            u64 t58 = __atomic_load_n((u64*)((u8*)v64 + 0x38), __ATOMIC_ACQUIRE);
                                            u64 t59 = t58;
                                            u32 t60 = (u32)!__atomic_compare_exchange_n((u64*)((u8*)v64 + 0x38), &t59, 0x0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t60 != 0) {
                                                continue;
                                            } else {
                                                m115 = t58;
                                                break;
                                            }
                                        }
                                        u64 m123;
                                        if (m115 == 0) {
                                            m123 = l16;
                                        } else {
                                            u32 v65 = At<u32>((void*)v64, 0x40);
                                            u64 m121;
                                            if ((s32)v65 < (s32)0x1u) {
                                                u64 v66 = At<u64>((void*)m115, 0x0);
                                                if (!(v66 == 0)) {
                                                    u64 v67 = At<u64>((void*)v66, 0x0);
                                                    u64 v68 = At<u64>((void*)v67, 0x8);
                                                    ((void (*)(u64, u64, u64))v68)(v66, JUNK_X(1), (u64)v65);
                                                }
                                                u64 v69 = G_710182C348;
                                                u64 t61 = (u64)(m115 - v69);
                                                u64 v70 = G_710182C358;
                                                u64 t62 = (u64)(t61 >> 17);
                                                u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
                                                u64 t64 = (u64)((u8*)v70) + t63;
                                                u64 v71 = At<u64>((void*)t64, 0x0);
                                                u64 v72 = G_710182C368;
                                                u64 t65 = (u64)((v71 == 0x0ull) ? v72 : v71);
                                                u64 m119;
                                                if (t65 == 0) {
                                                    m119 = t65;
                                                } else {
                                                    u64 v73 = At<u64>((void*)t65, 0x0);
                                                    u64 v74 = At<u64>((void*)v73, 0x30);
                                                    u64 r10 = ((u64 (*)(u64, u64, u64))v74)(t65, m115, JUNK_X(2));
                                                    m119 = r10;
                                                }
                                                m121 = m119;
                                            } else {
                                                u64 v75 = G_710182C7F0;
                                                u64 v76 = At<u64>((void*)v75, 0x0);
                                                u64 v77 = At<u64>((void*)v76, 0x18);
                                                u64 r11 = ((u64 (*)(u64, void*, u64, u64))v77)(v75, (u8*)v64 + 0x8, (u64)v65, m115);
                                                m121 = r11;
                                            }
                                            m123 = m121;
                                        }
                                        m125 = m123;
                                    }
                                    m127 = m125;
                                } else {
                                    m127 = l16;
                                }
                                At<u8>((void*)l17, -0x8) = 0x0;
                                u64 v78 = self->mUnk28;
                                m130 = v78;
                                m129 = m127;
                            }
                            if ((u64)((u64)l17 - 0x10) != m130) {
                                u64 nl16 = m129;
                                u64 nl17 = (u64)((u64)l17 - 0x10);
                                u64 nl18 = m130;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk08 = 0x0;
                    m139 = 0x0;
                }
                m143 = m139;
            }
            tail11:;
            m147 = m143;
        }
        tail7:;
        m151 = m147;
    }
    u32 t66 = (u32)((m151 == 0x0u) ? 1 : 0);
    return t66;
}
