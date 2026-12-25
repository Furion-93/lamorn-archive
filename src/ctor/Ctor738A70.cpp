// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C6048[] __asm__("g_71017C6048");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_710067D6F0(u64, void*) __asm__("Fn_710067D6F0");
u64 Fn_7100738E30(u64) __asm__("Fn_7100738E30");
u64 _ZN16CHealthComponent12RecordRecentEv(u64) __asm__("_ZN16CHealthComponent12RecordRecentEv");
u64 Fn_CastEntity3ED408(u64) __asm__("_Z16CastEntity3ED408P10EntityBase");
u64 Fn_Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
u64 Fn_Get67DCCC(u64, u32) __asm__("_Z9Get67DCCCP9Obj67DCCCj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj738A70 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u64 Get738A70(Obj738A70* self, u64 a1, u8* a2);

// 0x7100738A70
u64 Get738A70(Obj738A70* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = At<u64>(a2, 0xF0);
    u32 v1 = At<u32>(a2, 0xE8);
    u64 t0 = (u64)(s32)v1;
    u64 m2;
    u64 m5;
    if (v1 == 0) {
        m2 = v0;
        goto tail0;
    }
    {
        u64 t1 = (u64)(t0 << 2);
        u64 l0 = v0;
        u64 l1 = t1;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0xBDE4AB05u) {
                m2 = l0;
                goto tail0;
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
        m5 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v0))[(u64)(s32)v1];
        u64 m3;
        if (m2 == t3) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 t4 = (u64)(m2 - v0);
            u64 v3 = At<u64>(a2, 0xB0);
            u64 t5 = (u64)(v3 + t4);
            m3 = t5;
        }
        m5 = m3;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m5, 0x0);
    u64 m18;
    u32 m16;
    u64 m19;
    u64 m17;
    u64 m14;
    if ((u32)(v4 + 0x1u) != 0) {
        u64 t6 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v5 = At<u64>((void*)t8, 0x0);
        u64 m8;
        if (v5 == 0) {
            goto tail2;
        }
        {
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != v4) {
                goto tail2;
            }
            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
            u32 t9 = (u32)(v7 & 0x6u);
            if (t9 != 0x2u) {
                goto tail2;
            }
            m8 = v5;
            goto tail4;
        }
        tail2:;
        {
            m8 = 0x0;
        }
        tail4:;
        u64 r0 = Fn_CastEntity3ED408(m8);
        u32 v8 = At<u32>(a2, 0xE8);
        u64 t10 = (u64)(s32)v8;
        u64 v9 = At<u64>(a2, 0xF0);
        m18 = v9;
        m16 = v8;
        m19 = t10;
        m17 = r0;
        m14 = r0;
    } else {
        m18 = v0;
        m16 = v1;
        m19 = t0;
        m17 = 0x0;
        m14 = (u64)(u64)self;
    }
    u64 m23;
    u64 m27;
    if (m16 == 0) {
        m23 = m18;
        goto tail5;
    }
    {
        u64 t11 = (u64)(m19 << 2);
        u64 l2 = m18;
        u64 l3 = t11;
        for (;;) {
            u32 v10 = At<u32>((void*)l2, 0x0);
            if (v10 == 0xE860F513u) {
                m23 = l2;
                goto tail5;
            } else {
                u64 t12 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t12;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m27 = (u64)(u64)G_71013CE3C0;
        goto tail6;
    }
    tail5:;
    {
        u64 t13 = (u64)&((f32*)(m18))[m19];
        u64 m24;
        if (m23 == t13) {
            m24 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v11 = At<u64>(a2, 0xB0);
            u64 t14 = (u64)(m23 - m18);
            u64 t15 = (u64)(v11 + t14);
            m24 = t15;
        }
        m27 = m24;
    }
    tail6:;
    u32 v12 = At<u32>((void*)m27, 0x0);
    u64 m186;
    u64 m242;
    if ((u32)(v12 + 0x1u) == 0) {
        m186 = m14;
        goto tail7;
    }
    {
        u64 t16 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
        u64 t18 = (u64)((u8*)t17) + 0x570160ull;
        u64 v13 = At<u64>((void*)t18, 0x0);
        u64 m177;
        if (v13 == 0) {
            m186 = m14;
            goto tail7;
        }
        {
            u32 v14 = At<u32>((void*)v13, 0x18);
            if (v14 != v12) {
                m186 = m14;
                goto tail7;
            }
            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
            u32 t19 = (u32)(v15 & 0x6u);
            if (t19 != 0x2u) {
                m186 = m14;
                goto tail7;
            }
            u64 v16 = At<u64>((void*)v13, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x10);
            u64 r1 = ((u64 (*)(u64))v17)(v13);
            u64 m70;
            u64 m120;
            if ((u32)r1 != 0xE860F513u) {
                m186 = r1;
                goto tail7;
            } else {
                if (m17 != 0) {
                    goto tail8;
                }
                u64 v18 = At<u64>((void*)v13, 0x960);
                u64 m62;
                if (v18 == 0) {
                    u64 r2 = Fn__ZnwmPKcPv(0x6138, G_71013B3A56, 0x0);
                    At<u32>((void*)r2, 0x8) = 0x1;
                    At<void*>((void*)r2, 0x0) = G_71017C6048;
                    At<void*>((void*)r2, 0x6118) = (u8*)r2 + 0x14;
                    At<u32>((void*)r2, 0x10) = 0x0;
                    At<void*>((void*)r2, 0x6120) = (u8*)r2 + 0x14;
                    At<u64>((void*)r2, 0x6128) = 0x0;
                    At<u64>((void*)r2, 0x6130) = 0x0;
                    u64 v19 = At<u64>((void*)v13, 0x960);
                    u64 m47;
                    u64 m45;
                    if (v19 == (u64)(u64)((u8*)r2 + 0x10)) {
                        m47 = r2;
                        m45 = r2;
                    } else {
                        u64 v20 = At<u64>((void*)v13, 0x968);
                        u32 m32;
                        for (;;) {
                            u32 t20 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t21 = (u32)(t20 - 0x1u);
                            u32 t22 = t20;
                            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t23 != 0) {
                                continue;
                            } else {
                                m32 = t21;
                                break;
                            }
                        }
                        u64 m37;
                        if ((s32)m32 <= (s32)0x0u) {
                            u64 v21 = At<u64>((void*)v13, 0x968);
                            u64 v22 = At<u64>((void*)v21, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x8);
                            u64 r3 = ((u64 (*)(u64))v23)(v21);
                            m37 = r3;
                        } else {
                            m37 = r2;
                        }
                        At<u64>((void*)v13, 0x968) = r2;
                        At<void*>((void*)v13, 0x960) = (u8*)r2 + 0x10;
                        for (;;) {
                            u32 t24 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t25 = (u32)(t24 + 0x1u);
                            u32 t26 = t24;
                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t27 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m47 = (u64)(u64)G_7101825338;
                        m45 = m37;
                    }
                    u32 m51;
                    for (;;) {
                        u32 t28 = __atomic_load_n((u32*)((u8*)m47 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t29 = (u32)(t28 - 0x1u);
                        u32 t30 = t28;
                        u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m47 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t31 != 0) {
                            continue;
                        } else {
                            m51 = t29;
                            break;
                        }
                    }
                    u64 m56;
                    if ((s32)m51 > (s32)0x0u) {
                        m56 = m45;
                    } else {
                        u64 v24 = At<u64>((void*)m47, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        u64 r4 = ((u64 (*)(u64))v25)(m47);
                        m56 = r4;
                    }
                    m62 = m56;
                } else {
                    m62 = r1;
                }
                m70 = m62;
                goto tail11;
            }
            tail11:;
            {
                u64 v26 = self->mUnk08;
                u32 v27 = (u32)At<u8>((void*)v26, 0x2C);
                u64 m113;
                if (v27 == 0) {
                    m113 = m70;
                } else {
                    u64 v28 = At<u64>(a2, 0xF0);
                    u64 v29 = (u64)(s32)At<u32>(a2, 0xE8);
                    u64 m76;
                    u64 m80;
                    if ((u32)v29 == 0) {
                        m76 = v28;
                        goto tail13;
                    }
                    {
                        u64 t32 = (u64)(v29 << 2);
                        u64 l4 = v28;
                        u64 l5 = t32;
                        for (;;) {
                            u32 v30 = At<u32>((void*)l4, 0x0);
                            if (v30 == 0x6548CFCCu) {
                                m76 = l4;
                                goto tail13;
                            } else {
                                u64 t33 = (u64)(l5 - 0x4ull);
                                if (l5 != 0x4ull) {
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                    u64 nl5 = t33;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m80 = (u64)(u64)G_71013CE3C0;
                        goto tail14;
                    }
                    tail13:;
                    {
                        u64 t34 = (u64)&((f32*)(v28))[v29];
                        u64 m77;
                        if (m76 == t34) {
                            m77 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v31 = At<u64>(a2, 0xB0);
                            u64 t35 = (u64)(m76 - v28);
                            u64 t36 = (u64)(v31 + t35);
                            m77 = t36;
                        }
                        m80 = m77;
                    }
                    tail14:;
                    u32 v32 = At<u32>((void*)m80, 0x0);
                    u64 m106;
                    if ((u32)(v32 + 0x1u) != 0) {
                        u64 t37 = (u64)((u64)v32 & 0x1FFFFull);
                        u64 t38 = (u64)((Stride<16>*)(u64)a1 + t37);
                        u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                        u64 v33 = At<u64>((void*)t39, 0x0);
                        u64 m86;
                        if (v33 == 0) {
                            goto tail15;
                        }
                        {
                            u32 v34 = At<u32>((void*)v33, 0x18);
                            if (v34 != v32) {
                                goto tail15;
                            }
                            u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                            u32 t40 = (u32)(v35 & 0x6u);
                            if (t40 != 0x2u) {
                                goto tail15;
                            }
                            m86 = v33;
                            goto tail17;
                        }
                        tail15:;
                        {
                            m86 = 0x0;
                        }
                        tail17:;
                        u64 r5 = Fn_7100738E30(m86);
                        u64 m99;
                        if (r5 == 0) {
                            m99 = r5;
                        } else {
                            u64 v36 = self->mUnk08;
                            u64 v37 = At<u64>((void*)v36, 0x8);
                            u64 r6 = Fn_Crc32String304C98(v37);
                            At<u32>(locC, 0x0) = (u32)r6;
                            u64 r7 = Fn_710067D6F0(r5, (locC + 0x0));
                            u32 t41 = (u32)((u32)r7 & 0xFFu);
                            u64 m93;
                            if (t41 == 0xFEu) {
                                m93 = r7;
                            } else {
                                u64 r8 = Fn_Get67DCCC(r5, (u64)t41);
                                u32 v38 = At<u32>((void*)r8, 0x18);
                                self->mUnk18 = v38;
                                m93 = r8;
                            }
                            m99 = m93;
                        }
                        m106 = m99;
                    } else {
                        m106 = m70;
                    }
                    m113 = m106;
                }
                m120 = m113;
            }
            m177 = m120;
            goto tail18;
        }
        tail8:;
        {
            u64 r9 = _ZN16CHealthComponent12RecordRecentEv(m17);
            u64 v39 = self->mUnk08;
            u32 v40 = (u32)At<u8>((void*)v39, 0x2C);
            u64 m170;
            if (v40 == 0) {
                m170 = r9;
            } else {
                u64 v41 = At<u64>(a2, 0xF0);
                u64 v42 = (u64)(s32)At<u32>(a2, 0xE8);
                u64 m133;
                u64 m137;
                if ((u32)v42 == 0) {
                    m133 = v41;
                    goto tail19;
                }
                {
                    u64 t42 = (u64)(v42 << 2);
                    u64 l6 = v41;
                    u64 l7 = t42;
                    for (;;) {
                        u32 v43 = At<u32>((void*)l6, 0x0);
                        if (v43 == 0x6548CFCCu) {
                            m133 = l6;
                            goto tail19;
                        } else {
                            u64 t43 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                u64 nl7 = t43;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m137 = (u64)(u64)G_71013CE3C0;
                    goto tail20;
                }
                tail19:;
                {
                    u64 t44 = (u64)&((f32*)(v41))[v42];
                    u64 m134;
                    if (m133 == t44) {
                        m134 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v44 = At<u64>(a2, 0xB0);
                        u64 t45 = (u64)(m133 - v41);
                        u64 t46 = (u64)(v44 + t45);
                        m134 = t46;
                    }
                    m137 = m134;
                }
                tail20:;
                u32 v45 = At<u32>((void*)m137, 0x0);
                u64 m163;
                if ((u32)(v45 + 0x1u) != 0) {
                    u64 t47 = (u64)((u64)v45 & 0x1FFFFull);
                    u64 t48 = (u64)((Stride<16>*)(u64)a1 + t47);
                    u64 t49 = (u64)((u8*)t48) + 0x570160ull;
                    u64 v46 = At<u64>((void*)t49, 0x0);
                    u64 m143;
                    if (v46 == 0) {
                        goto tail21;
                    }
                    {
                        u32 v47 = At<u32>((void*)v46, 0x18);
                        if (v47 != v45) {
                            goto tail21;
                        }
                        u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                        u32 t50 = (u32)(v48 & 0x6u);
                        if (t50 != 0x2u) {
                            goto tail21;
                        }
                        m143 = v46;
                        goto tail23;
                    }
                    tail21:;
                    {
                        m143 = 0x0;
                    }
                    tail23:;
                    u64 r10 = Fn_7100738E30(m143);
                    u64 m156;
                    if (r10 == 0) {
                        m156 = r10;
                    } else {
                        u64 v49 = self->mUnk08;
                        u64 v50 = At<u64>((void*)v49, 0x8);
                        u64 r11 = Fn_Crc32String304C98(v50);
                        At<u32>(locC, 0x0) = (u32)r11;
                        u64 r12 = Fn_710067D6F0(r10, (locC + 0x0));
                        u32 t51 = (u32)((u32)r12 & 0xFFu);
                        u64 m150;
                        if (t51 == 0xFEu) {
                            m150 = r12;
                        } else {
                            u64 r13 = Fn_Get67DCCC(r10, (u64)t51);
                            u32 v51 = At<u32>((void*)r13, 0x18);
                            self->mUnk18 = v51;
                            m150 = r13;
                        }
                        m156 = m150;
                    }
                    m163 = m156;
                } else {
                    m163 = r9;
                }
                m170 = m163;
            }
            m177 = m170;
        }
        tail18:;
        m242 = m177;
        goto tail24;
    }
    tail7:;
    {
        u64 m234;
        if (m17 == 0) {
            m234 = m186;
        } else {
            u64 r14 = _ZN16CHealthComponent12RecordRecentEv(m17);
            u64 v52 = self->mUnk08;
            u32 v53 = (u32)At<u8>((void*)v52, 0x2C);
            u64 m227;
            if (v53 == 0) {
                m227 = r14;
            } else {
                u64 v54 = At<u64>(a2, 0xF0);
                u64 v55 = (u64)(s32)At<u32>(a2, 0xE8);
                u64 m190;
                u64 m194;
                if ((u32)v55 == 0) {
                    m190 = v54;
                    goto tail25;
                }
                {
                    u64 t52 = (u64)(v55 << 2);
                    u64 l8 = v54;
                    u64 l9 = t52;
                    for (;;) {
                        u32 v56 = At<u32>((void*)l8, 0x0);
                        if (v56 == 0x6548CFCCu) {
                            m190 = l8;
                            goto tail25;
                        } else {
                            u64 t53 = (u64)(l9 - 0x4ull);
                            if (l9 != 0x4ull) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                u64 nl9 = t53;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m194 = (u64)(u64)G_71013CE3C0;
                    goto tail26;
                }
                tail25:;
                {
                    u64 t54 = (u64)&((f32*)(v54))[v55];
                    u64 m191;
                    if (m190 == t54) {
                        m191 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v57 = At<u64>(a2, 0xB0);
                        u64 t55 = (u64)(m190 - v54);
                        u64 t56 = (u64)(v57 + t55);
                        m191 = t56;
                    }
                    m194 = m191;
                }
                tail26:;
                u32 v58 = At<u32>((void*)m194, 0x0);
                u64 m220;
                if ((u32)(v58 + 0x1u) != 0) {
                    u64 t57 = (u64)((u64)v58 & 0x1FFFFull);
                    u64 t58 = (u64)((Stride<16>*)(u64)a1 + t57);
                    u64 t59 = (u64)((u8*)t58) + 0x570160ull;
                    u64 v59 = At<u64>((void*)t59, 0x0);
                    u64 m200;
                    if (v59 == 0) {
                        goto tail27;
                    }
                    {
                        u32 v60 = At<u32>((void*)v59, 0x18);
                        if (v60 != v58) {
                            goto tail27;
                        }
                        u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
                        u32 t60 = (u32)(v61 & 0x6u);
                        if (t60 != 0x2u) {
                            goto tail27;
                        }
                        m200 = v59;
                        goto tail29;
                    }
                    tail27:;
                    {
                        m200 = 0x0;
                    }
                    tail29:;
                    u64 r15 = Fn_7100738E30(m200);
                    u64 m213;
                    if (r15 == 0) {
                        m213 = r15;
                    } else {
                        u64 v62 = self->mUnk08;
                        u64 v63 = At<u64>((void*)v62, 0x8);
                        u64 r16 = Fn_Crc32String304C98(v63);
                        At<u32>(locC, 0x0) = (u32)r16;
                        u64 r17 = Fn_710067D6F0(r15, (locC + 0x0));
                        u32 t61 = (u32)((u32)r17 & 0xFFu);
                        u64 m207;
                        if (t61 == 0xFEu) {
                            m207 = r17;
                        } else {
                            u64 r18 = Fn_Get67DCCC(r15, (u64)t61);
                            u32 v64 = At<u32>((void*)r18, 0x18);
                            self->mUnk18 = v64;
                            m207 = r18;
                        }
                        m213 = m207;
                    }
                    m220 = m213;
                } else {
                    m220 = r14;
                }
                m227 = m220;
            }
            m234 = m227;
        }
        m242 = m234;
    }
    tail24:;
    return m242;
}
