// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71019FF780[] __asm__("g_71019FF780");
Result Fn_710022245C(u64, u64, u64, u64) __asm__("Fn_710022245C");
u64 Fn_710023A600(u64, void*) __asm__("Fn_710023A600");
void Fn_71002C813C(void*, u64, void*) __asm__("Fn_71002C813C");
void Fn_71003FE758(void*, u64) __asm__("Fn_71003FE758");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats3f Fn_GetF42A8(void*, void*) __asm__("_Z8GetF42A8P8ObjF42A8Ph");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3FF060 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x148];
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u32 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
    u8 mPad190[0x148];
    u16 mUnk2D8;  // 0x2D8
};

void Fn_71003FF060(Obj3FF060* self, u64 a1, u8* a2, u32 a3, u32 a4) __asm__("Fn_71003FF060");

// 0x71003FF060
void Fn_71003FF060(Obj3FF060* self, u64 a1, u8* a2, u32 a3, u32 a4) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0xB0];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x90);
        u64 v3 = At<u64>((void*)v2, 0x4038);
        u64 v4 = At<u64>((void*)v2, 0x4030);
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 + 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                break;
            }
        }
        for (;;) {
            u32 t5 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t6 = (u32)(t5 + 0x1u);
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m4;
        for (;;) {
            u32 t9 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = (u32)(t9 - 0x1u);
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 != 0) {
                continue;
            } else {
                m4 = t10;
                break;
            }
        }
        u64 m12;
        u64 m14;
        u64 m13;
        if ((s32)m4 <= (s32)0x0u) {
            u64 v5 = At<u64>(G_7101825338, 0);
            At<void*>(loc8, 0x0) = (u8*)v3 + 0x8;
            At<u64>(loc8, 0x8) = v4;
            At<u64>(loc8, 0x10) = v2;
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(void*))v6)(G_7101825338);
            u64 v7 = At<u64>(loc8, 0x0);
            u64 v8 = At<u64>(loc8, 0x8);
            u64 v9 = At<u64>(loc8, 0x10);
            m12 = v8;
            m14 = v7;
            m13 = v9;
        } else {
            m12 = v4;
            m14 = (u64)(u64)(u8*)v3 + 0x8;
            m13 = v2;
        }
        u32 v10 = (u32)At<u8>((void*)m12, 0x15);
        u32 m15;
        for (;;) {
            u32 t13 = __atomic_load_n((u32*)((u8*)m14), __ATOMIC_ACQUIRE);
            u32 t14 = (u32)(t13 - 0x1u);
            u32 t15 = t13;
            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m14), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t16 != 0) {
                continue;
            } else {
                m15 = t14;
                break;
            }
        }
        u64 m24;
        if ((s32)m15 <= (s32)0x0u) {
            u64 v11 = At<u64>((void*)v3, 0x0);
            At<u64>(loc8, 0x10) = m13;
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v3);
            u64 v13 = At<u64>(loc8, 0x10);
            m24 = v13;
        } else {
            m24 = m13;
        }
        u64 t17 = (u64)((u8*)m24) + 0x3ECEull;
        u32 v14 = (u32)At<u8>((void*)t17, 0x0);
        u64 v15 = self->mUnk30;
        u32 t18 = (u32)(v14 | v10);
        if (t18 != 0) {
            goto tail0;
        }
        {
            u32 v16 = (u32)At<u8>((void*)v15, 0x7F);
            if (v16 != 0) {
                goto tail0;
            }
            u32 v17 = (u32)self->mUnk2D8;
            if (((v17 >> 6) & 1) != 0) {
                goto tail0;
            }
            {
                u32 m25;
                if (((v17 >> 4) & 1) != 0) {
                    goto tail2;
                }
                {
                    u32 t19 = (u32)(v17 & 0xFFFFFFEFu);
                    u32 t20 = (u32)(0x10u | t19);
                    self->mUnk2D8 = (u16)t20;
                    if ((((u32)a4 >> 0) & 1) != 0) {
                        m25 = t20;
                        goto tail3;
                    }
                    goto tail4;
                }
                tail3:;
                {
                    u32 t21 = (u32)(m25 & 0x30u);
                    if (t21 != 0x20u) {
                        goto tail5;
                    }
                    {
                        u32 v18 = (u32)self->mUnk1C;
                        u32 t22 = (u32)(v18 & 0xF8u);
                        if (!(t22 == 0xD8u)) {
                            goto tail5;
                        }
                        u32 t23 = (u32)(m25 & 0xFFFFFBFFu);
                        At<u8>(loc20, 0x0) = 0x0;
                        At<u8>(loc20, 0x1) = 0x0;
                        At<u32>(loc20, 0x4) = 0x0;
                        self->mUnk2D8 = (u16)t23;
                        Fn_71002C813C(self, a1, (loc20 + 0x0));
                        goto tail6;
                    }
                    tail5:;
                    {
                        Fn_71003FE758(self, a1);
                    }
                    tail6:;
                }
                tail4:;
                goto tail7;
            }
            tail2:;
            {
                if (!((((u32)a4 >> 0) & 1) == 0)) {
                    u32 t24 = (u32)(v17 & 0x30u);
                    if (t24 != 0x20u) {
                        goto tail8;
                    }
                    {
                        u32 v19 = (u32)self->mUnk1C;
                        u32 t25 = (u32)(v19 & 0xF8u);
                        if (!(t25 == 0xD8u)) {
                            goto tail8;
                        }
                        u32 t26 = (u32)(v17 & 0xFFFFFBFFu);
                        At<u8>(loc20, 0x0) = 0x0;
                        At<u8>(loc20, 0x1) = 0x0;
                        At<u32>(loc20, 0x4) = 0x0;
                        self->mUnk2D8 = (u16)t26;
                        Fn_71002C813C(self, a1, (loc20 + 0x0));
                        goto tail9;
                    }
                    tail8:;
                    {
                        Fn_71003FE758(self, a1);
                    }
                    tail9:;
                }
            }
            tail7:;
            goto tail10;
        }
        tail0:;
        {
            u32 v20 = (u32)At<u8>((void*)v15, 0x85);
            void* m122;
            void* m128;
            f32 m127;
            f32 m126;
            f32 m125;
            if (!(v20 == 0)) {
                m122 = a2;
                goto tail11;
            }
            {
                u32 v21 = self->mUnk188;
                f32 m118;
                f32 m117;
                f32 m114;
                if ((u32)(v21 + 0x1u) == 0) {
                    goto tail12;
                }
                {
                    u64 t27 = (u64)((u64)v21 & 0x1FFFFull);
                    u64 t28 = (u64)((Stride<16>*)(u64)a1 + t27);
                    u64 t29 = (u64)((u8*)t28) + 0x570160ull;
                    u64 v22 = At<u64>((void*)t29, 0x0);
                    if (v22 == 0) {
                        goto tail12;
                    }
                    u32 v23 = At<u32>((void*)v22, 0x18);
                    if (v23 != v21) {
                        goto tail12;
                    }
                    u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                    u32 t30 = (u32)(v24 & 0x6u);
                    if (t30 != 0x2u) {
                        goto tail12;
                    }
                    u64 v25 = At<u64>((void*)v22, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x10);
                    u64 r6 = ((u64 (*)(u64))v26)(v22);
                    if ((u32)r6 != 0x451740EBu) {
                        goto tail12;
                    }
                    u64 v27 = self->mUnk30;
                    u64 v28 = At<u64>((void*)v27, 0x20);
                    u64 v29 = At<u64>((void*)v27, 0x28);
                    u32 v30 = At<u32>((void*)v27, 0x30);
                    u32 v31 = At<u32>((void*)v27, 0x44);
                    u64 v32 = At<u64>((void*)v27, 0x3C);
                    At<u32>(loc20, 0x10) = v30;
                    u64 v33 = At<u64>((void*)v27, 0x34);
                    At<u64>(loc20, 0x0) = v28;
                    At<u64>(loc20, 0x8) = v29;
                    At<u32>(loc20, 0x24) = v31;
                    At<u64>(loc20, 0x1C) = v32;
                    At<u64>(loc20, 0x14) = v33;
                    u64 r7 = Fn_710023A600(v22, (loc20 + 0x0));
                    if (r7 == 0) {
                        goto tail12;
                    }
                    u64 v34 = At<u64>((void*)v22, 0x1C0);
                    u64 v35 = (u64)(s32)At<u32>((void*)v22, 0x1B8);
                    u64 t31 = (u64)(v34 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x28u);
                    u64 m69;
                    if ((s32)(u32)v35 < (s32)0x1u) {
                        m69 = v34;
                    } else {
                        u64 t32 = (u64)&((f32*)(v35))[v35];
                        u32 v36 = At<u32>(loc20, 0x14);
                        u64 t33 = (u64)(t32 << 3);
                        u64 t34 = (u64)(((unsigned __int128)(u64)t33 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u32 v37 = At<u32>(loc20, 0x0);
                        u64 t35 = (u64)(t34 >> 5);
                        u64 m68;
                        u64 l0 = t35;
                        u64 l1 = v34;
                        for (;;) {
                            u64 t36 = (u64)(l0 >> 1);
                            u64 t37 = (u64)(l1 + t36 * 0x28ull);
                            u32 v38 = At<u32>((void*)t37, 0x0);
                            u64 m61;
                            u64 m63;
                            if (v38 < v37) {
                                goto tail17;
                            }
                            {
                                if (!(v38 != v37)) {
                                    u64 t38 = (u64)(l1 + t36 * 0x28ull);
                                    u32 v39 = At<u32>((void*)t38, 0x14);
                                    if (!(v39 >= v36)) {
                                        goto tail17;
                                    }
                                }
                                m61 = t36;
                                m63 = l1;
                                goto tail18;
                            }
                            tail17:;
                            {
                                u64 t39 = (u64)(~t36);
                                u64 t40 = (u64)(t37 + 0x28ull);
                                u64 t41 = (u64)(l0 + t39);
                                m61 = t41;
                                m63 = t40;
                            }
                            tail18:;
                            if ((s64)m61 > (s64)0x0ull) {
                                u64 nl0 = m61;
                                u64 nl1 = m63;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m68 = m63;
                                break;
                            }
                        }
                        m69 = m68;
                    }
                    u64 m76;
                    if (m69 == t31) {
                        goto tail19;
                    }
                    {
                        u32 v40 = At<u32>(loc20, 0x0);
                        u32 v41 = At<u32>((void*)m69, 0x0);
                        if (v40 < v41) {
                            goto tail19;
                        }
                        u64 m73;
                        if (v40 != v41) {
                            goto tail21;
                        } else {
                            u32 v42 = At<u32>(loc20, 0x14);
                            u32 v43 = At<u32>((void*)m69, 0x14);
                            if (v42 >= v43) {
                                goto tail21;
                            } else {
                                goto tail19;
                            }
                        }
                        tail21:;
                        {
                            u64 v44 = At<u64>((void*)v22, 0x1D0);
                            u64 t42 = (u64)(m69 - v34);
                            u64 t43 = (u64)((s64)t42 >> 3);
                            u64 t44 = (u64)(v44 + t43 * 0x3333333333333338ull);
                            u64 t45 = (u64)((v44 == 0x0ull) ? (u64)(u64)G_71013C2E70 : t44);
                            m73 = t45;
                        }
                        m76 = m73;
                        goto tail23;
                    }
                    tail19:;
                    {
                        m76 = (u64)(u64)G_71013C2E70;
                    }
                    tail23:;
                    u64 v45 = At<u64>(a2, 0x38);
                    f32 v46 = At<f32>((void*)m76, 0x0);
                    f32 v47 = At<f32>((void*)m76, 0x4);
                    f32 v48 = At<f32>((void*)m76, 0x8);
                    f32 v49 = At<f32>((void*)m76, 0xC);
                    f32 v50 = At<f32>((void*)v45, 0x3C);
                    f32 v51 = At<f32>((void*)v45, 0x40);
                    f32 t46 = v46 - v50;
                    f32 v52 = At<f32>((void*)m76, 0x10);
                    f32 v53 = At<f32>((void*)m76, 0x14);
                    f32 t47 = (t46 >= 0.0f) ? v46 : v50;
                    f32 t48 = t47 - v49;
                    f32 t49 = (t48 >= 0.0f) ? v49 : t47;
                    f32 t50 = v47 - v51;
                    f32 t51 = (t50 >= 0.0f) ? v47 : v51;
                    f32 t52 = t51 - v52;
                    f32 t53 = (t52 >= 0.0f) ? v52 : t51;
                    f32 v54 = At<f32>((void*)v45, 0x44);
                    f32 t54 = v48 - v54;
                    f32 t55 = (t54 >= 0.0f) ? v48 : v54;
                    f32 t56 = t55 - v53;
                    f32 t57 = (t56 >= 0.0f) ? v53 : t55;
                    m118 = t53;
                    m117 = t49;
                    m114 = t57;
                    goto tail24;
                }
                tail12:;
                {
                    u32 v55 = self->mUnk184;
                    f32 m108;
                    f32 m107;
                    f32 m104;
                    if ((u32)(v55 + 0x1u) == 0) {
                        goto tail25;
                    }
                    {
                        u64 t58 = (u64)((u64)v55 & 0x1FFFFull);
                        u64 t59 = (u64)((Stride<16>*)(u64)a1 + t58);
                        u64 t60 = (u64)((u8*)t59) + 0x570160ull;
                        u64 v56 = At<u64>((void*)t60, 0x0);
                        if (v56 == 0) {
                            goto tail25;
                        }
                        u32 v57 = At<u32>((void*)v56, 0x18);
                        if (v57 != v55) {
                            goto tail25;
                        }
                        u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                        u32 t61 = (u32)(v58 & 0x6u);
                        if (t61 != 0x2u) {
                            goto tail25;
                        }
                        u64 v59 = At<u64>((void*)v56, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x10);
                        u64 r8 = ((u64 (*)(u64))v60)(v56);
                        if ((u32)r8 != 0x7240E1B9u) {
                            goto tail25;
                        }
                        u64 v61 = (u64)(s32)At<u32>((void*)v56, 0x1C0);
                        if ((u32)v61 == 0) {
                            m122 = a2;
                            goto tail11;
                        }
                        u64 v62 = At<u64>(a2, 0x38);
                        u64 t62 = (u64)(v61 << 1);
                        u64 v63 = At<u64>((void*)v56, 0x1C8);
                        u64 v64 = At<u64>((void*)v56, 0x1B8);
                        f32 v65 = At<f32>((void*)v62, 0x44);
                        f32 v66 = At<f32>((void*)v62, 0x3C);
                        f32 v67 = At<f32>((void*)v62, 0x40);
                        u32 m93;
                        f32 l2 = 3.4028234663852886e+38f;
                        u64 l3 = v63;
                        u64 l4 = t62;
                        u64 l5 = 0xFFFF;
                        for (;;) {
                            u32 v68 = (u32)At<u16>((void*)l3, 0x0);
                            u64 t63 = (u64)(v64 + (u64)(u64)(u32)v68 * (u64)(u64)(u32)0x30u);
                            f32 v69 = At<f32>((void*)t63, 0xC);
                            f32 v70 = At<f32>((void*)t63, 0x1C);
                            f32 v71 = At<f32>((void*)t63, 0x2C);
                            f32 t64 = v66 - v69;
                            f32 t65 = v67 - v70;
                            f32 t66 = v65 - v71;
                            f32 t67 = t65 * t65;
                            f32 t68 = __builtin_elementwise_fma(t64, t64, t67);
                            f32 t69 = __builtin_elementwise_fma(t66, t66, t68);
                            f32 t70 = (t69 < l2) ? t69 : l2;
                            u32 t71 = (u32)((t69 < l2) ? v68 : (u32)l5);
                            u64 t72 = (u64)(l4 - 0x2ull);
                            if (l4 != 0x2ull) {
                                f32 nl2 = t70;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x2;
                                u64 nl4 = t72;
                                u64 nl5 = (u64)t71;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m93 = t71;
                                break;
                            }
                        }
                        if ((u32)(0xFFFFu & (u32)~m93) == 0) {
                            m122 = a2;
                            goto tail11;
                        }
                        u32 v72 = At<u32>((void*)v56, 0x190);
                        u64 t73 = (u64)((u64)m93 & 0xFFFFull);
                        u64 t74 = (u64)(v64 + (u64)(u64)(u32)(u32)t73 * (u64)(u64)(u32)0x30u);
                        u64 t75 = (u64)(((s32)v72 > (s32)(u32)(u16)m93) ? t74 : (u64)(u64)G_71013C0168);
                        f32 v73 = At<f32>((void*)t75, 0xC);
                        f32 v74 = At<f32>((void*)t75, 0x1C);
                        f32 v75 = At<f32>((void*)t75, 0x2C);
                        m108 = v74;
                        m107 = v73;
                        m104 = v75;
                        goto tail31;
                    }
                    tail25:;
                    {
                        u32 v76 = self->mUnk180;
                        if ((u32)(v76 + 0x1u) == 0) {
                            m122 = a2;
                            goto tail11;
                        }
                        u64 t76 = (u64)((u64)v76 & 0x1FFFFull);
                        u64 t77 = (u64)((Stride<16>*)(u64)a1 + t76);
                        u64 t78 = (u64)((u8*)t77) + 0x570160ull;
                        u64 v77 = At<u64>((void*)t78, 0x0);
                        if (v77 == 0) {
                            m122 = a2;
                            goto tail11;
                        }
                        u32 v78 = At<u32>((void*)v77, 0x18);
                        if (v78 != v76) {
                            m122 = a2;
                            goto tail11;
                        }
                        u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
                        u32 t79 = (u32)(v79 & 0x6u);
                        if (t79 != 0x2u) {
                            m122 = a2;
                            goto tail11;
                        }
                        u64 v80 = At<u64>((void*)v77, 0x0);
                        u64 v81 = At<u64>((void*)v80, 0x10);
                        u64 r9 = ((u64 (*)(u64))v81)(v77);
                        if ((u32)r9 != 0xCEAFD99Cu) {
                            m122 = a2;
                            goto tail11;
                        }
                        u32 v82 = self->mUnk18C;
                        new ((loc20 + 0x0)) Result(Fn_710022245C(v77, a1, 0xFFFFFFFF, (u64)v82));
                        u32 v83 = (u32)At<u8>(loc20, 0x3C);
                        if (v83 == 0) {
                            m122 = a2;
                            goto tail11;
                        }
                        u64 v84 = At<u64>(a2, 0x38);
                        Floats3f r11 = Fn_GetF42A8((loc20 + 0x0), (u8*)v84 + 0x3C);
                        m108 = r11.f1;
                        m107 = r11.f0;
                        m104 = r11.f2;
                    }
                    tail31:;
                    m118 = m108;
                    m117 = m107;
                    m114 = m104;
                }
                tail24:;
                m128 = a2;
                m127 = m118;
                m126 = m117;
                m125 = m114;
                goto tail36;
            }
            tail11:;
            {
                u64 v85 = self->mUnk20;
                u64 v86 = At<u64>((void*)v85, 0x38);
                f32 v87 = At<f32>((void*)v86, 0x44);
                f32 v88 = At<f32>((void*)v86, 0x3C);
                f32 v89 = At<f32>((void*)v86, 0x40);
                m128 = m122;
                m127 = v89;
                m126 = v88;
                m125 = v87;
            }
            tail36:;
            u64 v90 = At<u64>((void*)m128, 0x38);
            u64 v91 = self->mUnk30;
            u32 v92 = (u32)self->mUnk2D8;
            f32 v93 = At<f32>((void*)v90, 0x3C);
            f32 v94 = At<f32>((void*)v90, 0x40);
            f32 v95 = At<f32>((void*)v90, 0x44);
            f32 t80 = m127 - v94;
            f32 v96 = At<f32>((void*)v91, 0x68);
            f32 t81 = m126 - v93;
            f32 t82 = m125 - v95;
            f32 t83 = t80 * t80;
            f32 t84 = __builtin_elementwise_fma(t81, t81, t83);
            f32 t85 = __builtin_elementwise_fma(t82, t82, t84);
            u64 m177;
            u32 m180;
            u32 m176;
            if (((v92 >> 2) & 1) != 0) {
                f32 t86 = v96 * v96;
                if (!(t85 > t86)) {
                    goto tail37;
                }
            } else {
                f32 v97 = At<f32>((void*)v91, 0x6C);
                f32 t87 = v96 + v97;
                f32 t88 = t87 * t87;
                if (t85 > t88) {
                    goto tail37;
                }
            }
            m177 = v91;
            m180 = v92;
            m176 = 0x1;
            goto tail38;
            tail37:;
            {
                u32 v98 = (u32)self->mUnk1C;
                u32 t89 = (u32)(v92 ^ 0x4u);
                self->mUnk2D8 = (u16)t89;
                u32 t90 = (u32)(v98 & 0xF8u);
                u64 m168;
                u32 m171;
                if (t90 != 0xD8u) {
                    m168 = v91;
                    m171 = t89;
                } else {
                    u64 t91 = (u64)(((u32)(v92 & 0x4u) == 0) ? (u64)(u64)(G_71019FF780 + 0x4) : (u64)(u64)G_71019FF780);
                    u64 v99 = self->mUnk20;
                    u32 v100 = At<u32>((void*)t91, 0x0);
                    u32 v101 = self->mUnk18;
                    u64 v102 = At<u64>((void*)v99, 0x38);
                    At<u32>(loc20, 0x0) = v101;
                    At<u8>(loc20, 0x34) = 0x1;
                    Floats4f r12 = Fn_memcpy((loc20 + 0x4), v102, 0x30);
                    At<u64>(loc20, 0x40) = 0x0;
                    At<void*>(loc20, 0x48) = G_7101825338;
                    for (;;) {
                        u32 t92 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t93 = (u32)(t92 + 0x1u);
                        u32 t94 = t92;
                        u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t95 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v103 = self->mUnk10;
                    u64 v104 = (u64)(s32)At<u32>((void*)v103, 0x30);
                    if (!((u32)v104 == 0)) {
                        u64 v105 = At<u64>((void*)v103, 0x38);
                        u64 t96 = (u64)(v104 << 6);
                        f32 l6 = r12.f0;
                        f32 l7 = r12.f1;
                        f32 l8 = r12.f2;
                        f32 l9 = r12.f3;
                        u64 l10 = 0x0;
                        u64 l11 = v105;
                        u64 l12 = (u64)v100;
                        u64 l13 = t96;
                        for (;;) {
                            u32 v106 = At<u32>((void*)l11, 0x0);
                            u64 m140;
                            u64 m141;
                            if (v106 != (u32)l12) {
                                m140 = l10;
                                m141 = l12;
                            } else {
                                At<u32>(loc8, 0x10) = (u32)l12;
                                Pair2 p13 = Fn_FireConnection(self, a1, l11, (loc20 + 0x40), (loc20 + 0x0));
                                u64 r13 = p13.x;
                                u64 y13 = p13.y;
                                u32 v107 = At<u32>(loc8, 0x10);
                                m140 = y13;
                                m141 = (u64)v107;
                            }
                            u64 t97 = (u64)(l13 - 0x40ull);
                            if (l13 != 0x40ull) {
                                u64 nl10 = m140;
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x40;
                                u64 nl12 = m141;
                                u64 nl13 = t97;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v108 = At<u64>(loc20, 0x48);
                    u32 m158;
                    for (;;) {
                        u32 t98 = __atomic_load_n((u32*)((u8*)v108 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t99 = (u32)(t98 - 0x1u);
                        u32 t100 = t98;
                        u32 t101 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v108 + 0x8), &t100, t99, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t101 != 0) {
                            continue;
                        } else {
                            m158 = t99;
                            break;
                        }
                    }
                    if ((s32)m158 <= (s32)0x0u) {
                        u64 v109 = At<u64>(loc20, 0x48);
                        u64 v110 = At<u64>((void*)v109, 0x0);
                        u64 v111 = At<u64>((void*)v110, 0x8);
                        ((void (*)(u64))v111)(v109);
                    }
                    u32 v112 = (u32)self->mUnk2D8;
                    u64 v113 = self->mUnk30;
                    m168 = v113;
                    m171 = v112;
                }
                m177 = m168;
                m180 = m171;
                m176 = 0x0;
            }
            tail38:;
            u64 v114 = At<u64>((void*)m128, 0x38);
            f32 v115 = At<f32>((void*)m177, 0x74);
            f32 t102 = v115 * v115;
            f32 v116 = At<f32>((void*)v114, 0x3C);
            f32 v117 = At<f32>((void*)v114, 0x40);
            f32 v118 = At<f32>((void*)v114, 0x44);
            f32 t103 = m127 - v117;
            f32 t104 = m126 - v116;
            f32 t105 = m125 - v118;
            f32 t106 = t103 * t103;
            f32 t107 = __builtin_elementwise_fma(t104, t104, t106);
            f32 t108 = __builtin_elementwise_fma(t105, t105, t107);
            u32 m198;
            u32 m189;
            if (t108 < t102) {
                if (!(((m180 >> 3) & 1) != 0)) {
                    goto tail39;
                }
                m189 = m180;
            } else {
                f32 v119 = At<f32>((void*)m177, 0x70);
                u32 t109 = (u32)(((u32)(m180 & 0x8u) == 0) ? 1 : 0);
                f32 m181;
                if (((m180 >> 3) & 1) != 0) {
                    m181 = v119;
                } else {
                    f32 v120 = At<f32>((void*)m177, 0x6C);
                    f32 t110 = v119 + v120;
                    m181 = t110;
                }
                f32 t111 = m181 * m181;
                u32 t112 = (u32)((t108 > t111) ? 1 : 0);
                u32 t113 = (u32)(t112 ^ t109);
                u32 m184;
                if (((t113 >> 0) & 1) == 0) {
                    if (!(((t112 >> 0) & 1) == 0)) {
                        goto tail39;
                    }
                    u32 t114 = (u32)(m180 & 0xFFFFFFF7u);
                    u32 t115 = (u32)(t114 | 0x0u);
                    self->mUnk2D8 = (u16)t115;
                    m184 = t115;
                } else {
                    m184 = m180;
                }
                m189 = m184;
            }
            m198 = m189;
            goto tail40;
            tail39:;
            {
                u32 t116 = (u32)(m180 & 0xFFFFFFF7u);
                u32 t117 = (u32)(t116 | 0x8u);
                self->mUnk2D8 = (u16)t117;
                m198 = t117;
            }
            tail40:;
            u32 t118 = (u32)(((u32)(m198 & 0x2u) == 0) ? 1 : 0);
            u32 t119 = (u32)(t118 ^ (u32)a3);
            u32 m200;
            if (((t119 >> 0) & 1) == 0) {
                u32 t120 = (u32)(m198 & 0xFFFFFFFDu);
                u32 t121 = (u32)(((u32)((u32)a3 & 0x1u) != 0) ? 0x2u : 0x0u);
                u32 t122 = (u32)(t120 | t121);
                self->mUnk2D8 = (u16)t122;
                m200 = t122;
            } else {
                m200 = m198;
            }
            u32 t123 = (u32)(m176 & t119);
            u32 t124 = (u32)(m200 & 0x8u);
            u32 t125 = (u32)(((u32)(m200 & 0x10u) == 0) ? 1 : 0);
            u32 t126 = (u32)(t125 ^ (t124 >> 3));
            u32 t127 = (u32)(t123 ^ 0x1u);
            u32 m205;
            if (((t126 >> 0) & 1) == 0) {
                u32 m201;
                if (((m200 >> 3) & 1) == 0) {
                    m201 = 0x0;
                } else {
                    m201 = 0x10;
                }
                u32 t128 = (u32)(m200 & 0xFFFFFFEFu);
                u32 t129 = (u32)(m201 | t128);
                self->mUnk2D8 = (u16)t129;
                if ((((u32)a4 >> 0) & 1) != 0) {
                    m205 = t129;
                    goto tail41;
                }
            } else {
                if (!((((u32)a4 >> 0) & 1) == 0)) {
                    m205 = m200;
                    goto tail41;
                }
            }
            goto tail42;
            tail41:;
            {
                u32 t130 = (u32)(m205 & 0x30u);
                if (t130 != 0x20u) {
                    goto tail43;
                }
                {
                    u32 v121 = (u32)self->mUnk1C;
                    u32 t131 = (u32)(v121 & 0xF8u);
                    if (!(t131 == 0xD8u)) {
                        goto tail43;
                    }
                    u32 t132 = (u32)(m205 & 0xFFFFFBFFu);
                    At<u8>(loc20, 0x0) = (u8)t127;
                    At<u8>(loc20, 0x1) = 0x0;
                    At<u32>(loc20, 0x4) = 0x0;
                    self->mUnk2D8 = (u16)t132;
                    Fn_71002C813C(self, a1, (loc20 + 0x0));
                    goto tail44;
                }
                tail43:;
                {
                    Fn_71003FE758(self, a1);
                }
                tail44:;
            }
            tail42:;
        }
        tail10:;
    }
}
