// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDA4110 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x84];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x44];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x44];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u8 mUnk148;  // 0x148
    u8 mPad149[0x7];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u32 mUnk160;  // 0x160
};

u32 GetDA4110(ObjDA4110* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DA4110
u32 GetDA4110(ObjDA4110* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(a1, 0x8);
    u32 m109;
    if (!(v0 != 0)) {
        goto tail0;
    }
    {
        u64 v1 = At<u64>(a1, 0x0);
        u64 t0 = (u64)(v0 << 4);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            if (v2 == 0) {
                break;
            } else {
                u32 v3 = At<u32>((void*)v2, 0xC);
                if (v3 != 0x10u) {
                    u32 t1 = (u32)(v3 - 0x14u);
                    if (((u32)(t1 + 0x3u) < t1)) {
                        break;
                    } else {
                        u64 t2 = (u64)(l1 - 0x10ull);
                        if (l1 == 0x10ull) {
                            goto tail0;
                        } else {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                } else {
                    break;
                }
            }
        }
        m109 = 0x0;
        goto tail1;
    }
    tail0:;
    {
        u64 v4 = At<u64>(a2, 0x0);
        u32 m104;
        if (!(v4 != 0)) {
            goto tail2;
        }
        {
            u32 v5 = At<u32>((void*)v4, 0xC);
            if (v5 == 0x10u) {
                goto tail2;
            }
            u32 t3 = (u32)(v5 - 0x11u);
            if (t3 > 0x2u) {
                goto tail4;
            } else {
                goto tail2;
            }
            tail4:;
            {
            }
            m104 = 0x0;
            goto tail6;
        }
        tail2:;
        {
            u32 v6 = self->mUnk20;
            u64 m22;
            u64 m23;
            if ((s32)v6 >= (s32)0x1u) {
                u64 m15;
                u64 m16;
                f32 l2 = f0;
                f32 l3 = f1;
                f32 l4 = f2;
                f32 l5 = f3;
                f32 l6 = f4;
                f32 l7 = f5;
                f32 l8 = f6;
                f32 l9 = f7;
                u64 l10 = (u64)(u64)self;
                u64 l11 = (u64)(u64)a1;
                u64 l12 = (u64)(u64)a2;
                u64 l13 = 0x0;
                u64 l14 = a3;
                u64 l15 = a4;
                u64 l16 = a5;
                u64 l17 = a6;
                u64 l18 = a7;
                for (;;) {
                    u64 t4 = (u64)((u64)(u64)((u8*)self + 0x28) + (l13 << 4));
                    u64 v7 = At<u64>((void*)t4, 0x8);
                    u32 m3;
                    for (;;) {
                        u32 t5 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = (u32)(t5 - 0x1u);
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 != 0) {
                            continue;
                        } else {
                            m3 = t6;
                            break;
                        }
                    }
                    u64 m9;
                    u64 m10;
                    if ((s32)m3 <= (s32)0x0u) {
                        u64 v8 = At<u64>((void*)t4, 0x8);
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        Pair2 p0 = ((Pair2 (*)(u64))v10)(v8);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        m9 = r0;
                        m10 = y0;
                    } else {
                        m9 = l10;
                        m10 = l11;
                    }
                    u64 v11 = (u64)(s32)self->mUnk20;
                    if ((s64)(u64)(u64)((u8*)l13 + 0x1) >= (s64)v11) {
                        m15 = m9;
                        m16 = m10;
                        break;
                    } else {
                        u64 nl10 = m9;
                        u64 nl11 = m10;
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                        l10 = nl10;
                        l11 = nl11;
                        l13 = nl13;
                        continue;
                    }
                }
                m22 = m15;
                m23 = m16;
            } else {
                m22 = (u64)(u64)self;
                m23 = (u64)(u64)a1;
            }
            u32 v12 = (u32)self->mUnk148;
            self->mUnk20 = 0x0;
            self->mUnkA8 = 0x0;
            self->mUnkF0 = 0x0;
            u64 m37;
            u64 m38;
            if (v12 != 0) {
                u64 v13 = self->mUnk140;
                u32 m26;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m26 = t10;
                        break;
                    }
                }
                u64 m31;
                u64 m32;
                if ((s32)m26 > (s32)0x0u) {
                    m31 = m22;
                    m32 = m23;
                } else {
                    u64 v14 = self->mUnk140;
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v16)(v14);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m31 = r1;
                    m32 = y1;
                }
                m37 = m31;
                m38 = m32;
            } else {
                m37 = m22;
                m38 = m23;
            }
            u32 v17 = self->mUnk160;
            self->mUnk148 = 0x0;
            self->mUnk18 = 0x0;
            u32 t13 = (u32)(v17 + 0x1u);
            self->mUnk150 = 0x0;
            At<u64>(self, 0x158) = 0x0;
            At<u64>(self, 0x8) = 0x0;
            At<u64>(self, 0x10) = 0x0;
            self->mUnk160 = t13;
            u64 v18 = At<u64>(a1, 0x8);
            u32 m99;
            if (!(v18 != 0)) {
                goto tail7;
            }
            {
                u64 v19 = At<u64>(a1, 0x0);
                u64 t14 = (u64)&((Stride<16>*)(v19))[v18];
                u64 l19 = m37;
                u64 l20 = m38;
                u64 l21 = v19;
                for (;;) {
                    u64 v20 = At<u64>((void*)l21, 0x0);
                    u64 v21 = At<u64>((void*)l21, 0x8);
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 + 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v22 = At<u64>((void*)v20, 0x38);
                    if (v22 == 0) {
                        u32 m42;
                        for (;;) {
                            u32 t19 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t20 = (u32)(t19 - 0x1u);
                            u32 t21 = t19;
                            u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t22 != 0) {
                                continue;
                            } else {
                                m42 = t20;
                                break;
                            }
                        }
                        if (!((s32)m42 > (s32)0x0u)) {
                            u64 v23 = At<u64>((void*)v21, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x8);
                            ((void (*)(u64))v24)(v21);
                        }
                        break;
                    } else {
                        u64 v25 = (u64)(s32)self->mUnk20;
                        u64 t23 = (u64)((u64)(u64)((u8*)self + 0x28) + (v25 << 4));
                        At<u64>((void*)t23, 0x0) = v20;
                        At<u64>((void*)t23, 0x8) = v21;
                        for (;;) {
                            u32 t24 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t25 = (u32)(t24 + 0x1u);
                            u32 t26 = t24;
                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t27 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v26 = self->mUnk20;
                        u32 t28 = (u32)(v26 + 0x1u);
                        u64 v27 = (u64)(s32)self->mUnkA8;
                        self->mUnk20 = t28;
                        u64 v28 = At<u64>((void*)v20, 0x38);
                        u64 t29 = (u64)&((u64*)((u8*)self + 0xB0))[v27];
                        At<u64>((void*)t29, 0x0) = v28;
                        u32 v29 = self->mUnkA8;
                        u32 t30 = (u32)(v29 + 0x1u);
                        self->mUnkA8 = t30;
                        u64 v30 = (u64)(s32)self->mUnkF0;
                        u64 t31 = (u64)&((u64*)((u8*)self + 0xF8))[v30];
                        At<void*>((void*)t31, 0x0) = (u8*)v20 + 0x48;
                        u32 v31 = self->mUnkF0;
                        u32 t32 = (u32)(v31 + 0x1u);
                        self->mUnkF0 = t32;
                        u32 m48;
                        for (;;) {
                            u32 t33 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t34 = (u32)(t33 - 0x1u);
                            u32 t35 = t33;
                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t36 != 0) {
                                continue;
                            } else {
                                m48 = t34;
                                break;
                            }
                        }
                        u64 m49;
                        u64 m50;
                        if ((s32)m48 <= (s32)0x0u) {
                            u64 v32 = At<u64>((void*)v21, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x8);
                            Pair2 p3 = ((Pair2 (*)(u64))v33)(v21);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            m49 = r3;
                            m50 = y3;
                        } else {
                            m49 = v21;
                            m50 = l20;
                        }
                        if ((u64)(u64)((u8*)l21 + 0x10) == t14) {
                            goto tail7;
                        } else {
                            u64 nl19 = m49;
                            u64 nl20 = m50;
                            u64 nl21 = (u64)(u64)(u8*)l21 + 0x10;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        }
                    }
                }
                m99 = 0x0;
                goto tail8;
            }
            tail7:;
            {
                u64 v34 = At<u64>(a2, 0x0);
                u32 m94;
                if (!(v34 != 0)) {
                    goto tail9;
                }
                {
                    u64 v35 = At<u64>(a2, 0x8);
                    for (;;) {
                        u32 t37 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t38 = (u32)(t37 + 0x1u);
                        u32 t39 = t37;
                        u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t40 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v36 = At<u64>((void*)v34, 0x38);
                    if (!(v36 == 0)) {
                        u32 v37 = (u32)self->mUnk148;
                        if (v37 != 0) {
                            u64 v38 = self->mUnk138;
                            if (!(v38 == v34)) {
                                u64 v39 = self->mUnk140;
                                u32 m58;
                                for (;;) {
                                    u32 t41 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t42 = (u32)(t41 - 0x1u);
                                    u32 t43 = t41;
                                    u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t44 != 0) {
                                        continue;
                                    } else {
                                        m58 = t42;
                                        break;
                                    }
                                }
                                if ((s32)m58 <= (s32)0x0u) {
                                    u64 v40 = self->mUnk140;
                                    u64 v41 = At<u64>((void*)v40, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x8);
                                    ((void (*)(u64))v42)(v40);
                                }
                                self->mUnk138 = v34;
                                self->mUnk140 = v35;
                                for (;;) {
                                    u32 t45 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t46 = (u32)(t45 + 0x1u);
                                    u32 t47 = t45;
                                    u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t48 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            self->mUnk138 = v34;
                            self->mUnk140 = v35;
                            for (;;) {
                                u32 t49 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t50 = (u32)(t49 + 0x1u);
                                u32 t51 = t49;
                                u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t52 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            self->mUnk148 = 0x1;
                        }
                        u64 v43 = At<u64>((void*)v34, 0x38);
                        self->mUnk150 = v43;
                        At<void*>(self, 0x158) = (u8*)v34 + 0x48;
                    }
                    u32 m78;
                    for (;;) {
                        u32 t53 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t54 = (u32)(t53 - 0x1u);
                        u32 t55 = t53;
                        u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t56 != 0) {
                            continue;
                        } else {
                            m78 = t54;
                            break;
                        }
                    }
                    if ((s32)m78 <= (s32)0x0u) {
                        u64 v44 = At<u64>((void*)v35, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x8);
                        ((void (*)(u64))v45)(v35);
                    }
                    if (v36 != 0) {
                        goto tail9;
                    }
                    m94 = 0x0;
                    goto tail10;
                }
                tail9:;
                {
                    u64 v46 = (u64)(s32)self->mUnk20;
                    u32 m91;
                    u32 m93;
                    u32 m92;
                    u32 m87;
                    u32 m89;
                    u32 m88;
                    if ((u32)v46 != 0) {
                        u32 v47 = (u32)self->mUnk148;
                        if (v47 != 0) {
                            goto tail11;
                        }
                        u64 t57 = (u64)((u64)(u64)self + (v46 << 4));
                        u64 v48 = At<u64>((void*)t57, 0x18);
                        u32 v49 = At<u32>((void*)v48, 0x14);
                        u32 v50 = At<u32>((void*)v48, 0x18);
                        u32 v51 = At<u32>((void*)v48, 0x10);
                        m87 = v51;
                        m89 = v49;
                        m88 = v50;
                    } else {
                        u32 v52 = (u32)self->mUnk148;
                        if (v52 != 0) {
                            goto tail11;
                        }
                        m87 = 0x0;
                        m89 = 0x0;
                        m88 = v52;
                    }
                    m91 = m87;
                    m93 = m89;
                    m92 = m88;
                    goto tail12;
                    tail11:;
                    {
                        u64 v53 = self->mUnk138;
                        u32 v54 = At<u32>((void*)v53, 0x14);
                        u32 v55 = At<u32>((void*)v53, 0x18);
                        u32 v56 = At<u32>((void*)v53, 0x10);
                        m91 = v56;
                        m93 = v54;
                        m92 = v55;
                    }
                    tail12:;
                    At<u32>(self, 0x8) = m91;
                    At<u64>(self, 0xC) = 0x0;
                    At<u32>(self, 0x14) = m93;
                    self->mUnk18 = m92;
                    m94 = 0x1;
                }
                tail10:;
                m99 = m94;
            }
            tail8:;
            m104 = m99;
        }
        tail6:;
        m109 = m104;
    }
    tail1:;
    return m109;
}
