// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CFA08 __asm__("g_71013CFA08");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
u64 Fn_71003C2638(void*, void*) __asm__("Fn_71003C2638");
u64 Fn_71003C26F8(void*, void*) __asm__("Fn_71003C26F8");
void Fn_710044E6D0(void*, void*) __asm__("Fn_710044E6D0");
u64 Fn_PostSharedEvent(void*, u64, void*) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");

struct Obj3C1FF4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    u8 mPad84[0x2];
    u8 mUnk86;  // 0x86
    u8 mPad87[0x1];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x8];
    u32 mUnkF4;  // 0xF4
};

u64 Init3C1FF4(Obj3C1FF4* self, u8* a1, f32 f0);

// 0x71003C1FF4
u64 Init3C1FF4(Obj3C1FF4* self, u8* a1, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x58];
    f32 v0 = self->mUnk80;
    f32 m48;
    if (v0 > 0.0f) {
        f32 t0 = v0 - f0;
        self->mUnk80 = t0;
        u32 m41;
        u64 m37;
        if (!(t0 <= 0.0f)) {
            m48 = t0;
            goto tail0;
        } else {
            u32 v1 = self->mUnkE8;
            u64 m22;
            u64 m31;
            if (!((u32)(v1 + 0x1u) != 0)) {
                u32 v5 = self->mUnk18;
                u32 v6 = G_71019C7180;
                u64 v7 = G_7101822E08;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 + 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<u8>(loc8, 0x3C) = 0x0;
                u32 v8 = G_71019C7168;
                At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                At<u32>(loc8, 0x4) = v5;
                At<u32>(loc8, 0x8) = 0xFFFFFFFF;
                At<u32>(loc8, 0x40) = v6;
                At<u32>(loc8, 0x44) = v8;
                At<u64>(loc8, 0x48) = 0x0;
                At<u64>(loc8, 0x50) = v7;
                for (;;) {
                    u32 t13 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)(t13 + 0x1u);
                    u32 t15 = t13;
                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t16 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m9;
                for (;;) {
                    u32 t17 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t18 = (u32)(t17 - 0x1u);
                    u32 t19 = t17;
                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t20 != 0) {
                        continue;
                    } else {
                        m9 = t18;
                        break;
                    }
                }
                if ((s32)m9 <= (s32)0x0u) {
                    u64 v9 = At<u64>((void*)v7, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    ((void (*)(u64, f32, f32))v10)(v7, t0, v0);
                }
                u64 r3 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
                u64 v11 = At<u64>(loc8, 0x50);
                u32 m17;
                for (;;) {
                    u32 t21 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t22 = (u32)(t21 - 0x1u);
                    u32 t23 = t21;
                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t24 != 0) {
                        continue;
                    } else {
                        m17 = t22;
                        break;
                    }
                }
                m41 = m17;
                m37 = r3;
                goto tail1;
            }
            {
                Fn_710044E6D0(self, a1);
                u64 v2 = G_7101822E08;
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = v2;
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 + 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 r1 = Fn_PostSharedEvent(self, 0x49434D50, (loc8 + 0x0));
                u64 v3 = At<u64>(loc8, 0x8);
                u32 m3;
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 - 0x1u);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 != 0) {
                        continue;
                    } else {
                        m3 = t6;
                        break;
                    }
                }
                if (!((s32)m3 > (s32)0x0u)) {
                    u64 v4 = At<u64>(loc8, 0x8);
                    m22 = v4;
                    goto tail2;
                }
                m31 = r1;
                goto tail3;
            }
            tail2:;
            {
                u64 v12 = At<u64>((void*)m22, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                u64 r4 = ((u64 (*)(u64))v13)(m22);
                m31 = r4;
            }
            tail3:;
            return m31;
        }
        tail1:;
        {
            u64 m46;
            if ((s32)m41 > (s32)0x0u) {
                m46 = m37;
            } else {
                u64 v14 = At<u64>(loc8, 0x50);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                u64 r5 = ((u64 (*)(u64))v16)(v14);
                m46 = r5;
            }
            return m46;
        }
    } else {
        m48 = f0;
        goto tail0;
    }
    tail0:;
    {
        u64 v17 = self->mUnk30;
        u32 v18 = (u32)At<u8>((void*)v17, 0x11);
        void* m81;
        u64 m79;
        if (v18 != 0) {
            u32 v19 = self->mUnkF4;
            if ((u32)(v19 + 0x1u) == 0) {
                m81 = a1;
                m79 = (u64)(u64)self;
                goto tail6;
            } else {
                u64 t25 = (u64)(a1) + 0x6F0260ull;
                u64 v20 = At<u64>((void*)t25, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x30);
                u64 v22 = At<u64>((void*)v20, 0x38);
                void* m60;
                u64 m59;
                u64 m63;
                u64 l0 = v21;
                for (;;) {
                    if ((u8*)l0 == (u8*)v22) {
                        u64 v23 = At<u64>((void*)v20, 0x570);
                        u64 v24 = At<u64>((void*)v20, 0x568);
                        void* m55;
                        u64 m54;
                        u64 m58;
                        u64 l1 = v24;
                        for (;;) {
                            if ((u8*)l1 == (u8*)v23) {
                                u64 v25 = At<u64>((void*)v20, 0xAA8);
                                u64 v26 = At<u64>((void*)v20, 0xAA0);
                                u64 v27 = G_7101822E08;
                                u64 m50;
                                u64 m53;
                                if ((u8*)v26 == (u8*)v25) {
                                    m50 = v27;
                                    m53 = 0x0;
                                    goto tail8;
                                } else {
                                    u64 l2 = v26;
                                    for (;;) {
                                        u64 v28 = At<u64>((void*)l2, 0x10);
                                        u32 v29 = At<u32>((void*)v28, 0xC);
                                        if (v29 == v19) {
                                            u64 v30 = At<u64>((void*)l2, 0x18);
                                            m50 = v30;
                                            m53 = v28;
                                            goto tail8;
                                        } else {
                                            u64 v31 = At<u64>((void*)l2, 0x8);
                                            if ((u8*)v31 != (u8*)v25) {
                                                l2 = v31;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m55 = (u8*)v27 + 0x8;
                                    m54 = v27;
                                    m58 = 0x0;
                                    break;
                                }
                                tail8:;
                                {
                                    m55 = (u8*)m50 + 0x8;
                                    m54 = m50;
                                    m58 = m53;
                                    break;
                                }
                            } else {
                                u64 v32 = At<u64>((void*)l1, 0x10);
                                u32 v33 = At<u32>((void*)v32, 0xC);
                                if (v33 == v19) {
                                    u64 v34 = At<u64>((void*)l1, 0x18);
                                    m55 = (u8*)v34 + 0x8;
                                    m54 = v34;
                                    m58 = v32;
                                    break;
                                } else {
                                    u64 v35 = At<u64>((void*)l1, 0x8);
                                    l1 = v35;
                                    continue;
                                }
                            }
                        }
                        m60 = m55;
                        m59 = m54;
                        m63 = m58;
                        break;
                    } else {
                        u64 v36 = At<u64>((void*)l0, 0x10);
                        u32 v37 = At<u32>((void*)v36, 0xC);
                        if (v37 == v19) {
                            u64 v38 = At<u64>((void*)l0, 0x18);
                            m60 = (u8*)v38 + 0x8;
                            m59 = v38;
                            m63 = v36;
                            break;
                        } else {
                            u64 v39 = At<u64>((void*)l0, 0x8);
                            l0 = v39;
                            continue;
                        }
                    }
                }
                for (;;) {
                    u32 t26 = __atomic_load_n((u32*)((u8*)m60), __ATOMIC_ACQUIRE);
                    u32 t27 = (u32)(t26 + 0x1u);
                    u32 t28 = t26;
                    u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m60), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t29 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m66;
                for (;;) {
                    u32 t30 = __atomic_load_n((u32*)((u8*)m59 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t31 = (u32)(t30 - 0x1u);
                    u32 t32 = t30;
                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m59 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t33 != 0) {
                        continue;
                    } else {
                        m66 = t31;
                        break;
                    }
                }
                u64 m74;
                u64 m72;
                if ((s32)m66 <= (s32)0x0u) {
                    u64 v40 = At<u64>((void*)m59, 0x0);
                    At<u64>(loc0, 0x0) = m63;
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    u64 r6 = ((u64 (*)(u64, f32, f32))v41)(m59, m48, v0);
                    u64 v42 = At<u64>(loc0, 0x0);
                    m74 = v42;
                    m72 = r6;
                } else {
                    m74 = m63;
                    m72 = m59;
                }
                if (m74 != 0) {
                    m81 = a1;
                    m79 = m72;
                    goto tail6;
                } else {
                    self->mUnkF4 = 0xFFFFFFFF;
                    goto tail10;
                }
                tail10:;
                {
                    return Fn_71003C2638(self, a1);
                }
            }
        } else {
            m81 = a1;
            m79 = (u64)(u64)self;
            goto tail6;
        }
        tail6:;
        {
            u32 v43 = self->mUnk88;
            u32 v44 = (u32)self->mUnk86;
            u32 t34 = (u32)(v43 | v44);
            u64 m215;
            if (t34 == 0) {
                u32 v45 = self->mUnkA8;
                if (v45 == 0) {
                    goto tail14;
                } else {
                    u64 v46 = self->mUnkB0;
                    u64 m96;
                    u64 l3 = v46;
                    u64 l4 = (u64)v45;
                    u64 l5 = v46;
                    for (;;) {
                        u32 v47 = At<u32>((void*)l3, 0x0);
                        u64 m94;
                        u64 m91;
                        u64 m90;
                        if ((u32)(v47 + 0x1u) == 0) {
                            goto tail15;
                        }
                        {
                            u64 t35 = (u64)((u64)v47 & 0x1FFFFull);
                            u64 t37 = (u64)&((Elem10*)((u8*)m81 + 0x570160))[t35];
                            u64 v48 = At<u64>((void*)t37, 0x0);
                            if (v48 == 0) {
                                goto tail15;
                            }
                            u32 v49 = At<u32>((void*)v48, 0x18);
                            if (v49 != v47) {
                                goto tail15;
                            }
                            u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                            u32 t38 = (u32)(v50 & 0x6u);
                            if (t38 != 0x2u) {
                                goto tail15;
                            }
                            m94 = l5;
                            m91 = l4;
                            m90 = (u64)(u64)(u8*)l3 + 0x4;
                            goto tail18;
                        }
                        tail15:;
                        {
                            u64 t39 = (u64)&((f32*)(l5))[(u64)(s32)(u32)l4];
                            u64 t40 = (u64)(l3 - l5);
                            u64 t41 = (u64)((s64)t40 >> 2);
                            u64 m87;
                            u64 m89;
                            if (t39 == (u64)(u64)((u8*)l3 + 0x4)) {
                                m87 = t41;
                                m89 = l5;
                            } else {
                                u64 m84;
                                u64 l6 = t41;
                                u64 l7 = (u64)(u64)(u8*)l3 + 0x4;
                                for (;;) {
                                    u32 v51 = At<u32>((void*)l7, 0x0);
                                    u64 t42 = (u64)&((f32*)((u8*)l5))[l6];
                                    At<u32>((void*)t42, 0x0) = v51;
                                    u64 v52 = self->mUnkB0;
                                    u64 v53 = (u64)(s32)self->mUnkA8;
                                    u64 t43 = (u64)&((f32*)(v52))[v53];
                                    if ((u8*)((u8*)l7 + 0x4) != (u8*)t43) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m84 = v52;
                                        break;
                                    }
                                }
                                m87 = (u64)(u64)(u8*)l6 + 0x1;
                                m89 = m84;
                            }
                            self->mUnkA8 = (u32)m87;
                            m94 = m89;
                            m91 = (u64)(u32)m87;
                            m90 = l3;
                        }
                        tail18:;
                        u64 t44 = (u64)&((f32*)(m94))[(u64)(s32)(u32)m91];
                        if ((u8*)m90 != (u8*)t44) {
                            u64 nl3 = m90;
                            u64 nl4 = m91;
                            u64 nl5 = m94;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m96 = m91;
                            break;
                        }
                    }
                    if ((u32)m96 != 0) {
                        m215 = m79;
                        goto tail13;
                    } else {
                        goto tail14;
                    }
                }
                tail14:;
                {
                    return Fn_71003C2638(self, m81);
                }
            } else {
                u32 m132;
                u64 m131;
                if (v43 == 0) {
                    m132 = v44;
                    m131 = 0x0;
                } else {
                    u64 v54 = self->mUnk90;
                    u64 m129;
                    u64 l8 = (u64)v43;
                    u64 l9 = v54;
                    u64 l10 = v54;
                    u64 l11 = 0x0;
                    for (;;) {
                        u32 v55 = At<u32>((void*)l9, 0x0);
                        u64 m120;
                        u64 m118;
                        u64 m119;
                        u64 m105;
                        u64 m123;
                        if ((u32)(v55 + 0x1u) == 0) {
                            m105 = l11;
                            goto tail20;
                        }
                        {
                            u64 t45 = (u64)((u64)v55 & 0x1FFFFull);
                            u64 t47 = (u64)&((Elem10*)((u8*)m81 + 0x570160))[t45];
                            u64 v56 = At<u64>((void*)t47, 0x0);
                            if (v56 == 0) {
                                m105 = l11;
                                goto tail20;
                            }
                            u32 v57 = At<u32>((void*)v56, 0x18);
                            if (v57 != v55) {
                                m105 = l11;
                                goto tail20;
                            }
                            u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                            u32 t48 = (u32)(v58 & 0x6u);
                            if (t48 != 0x2u) {
                                m105 = l11;
                                goto tail20;
                            }
                            u32 t49 = (u32)(v58 & 0xF8u);
                            u32 t50 = (u32)((t49 == 0xD8u) ? 1 : 0);
                            if (t49 != 0xD8u) {
                                u32 t51 = (u32)((u32)l11 | t50);
                                m105 = (u64)t51;
                                goto tail20;
                            }
                            m120 = l10;
                            m118 = l8;
                            m119 = (u64)(u64)(u8*)l9 + 0x4;
                            m123 = 0x1;
                            goto tail24;
                        }
                        tail20:;
                        {
                            u32 v59 = self->mUnk98;
                            u64 t52 = (u64)(l9 - l10);
                            u64 t53 = (u64)(s32)v59;
                            u64 m110;
                            u64 m109;
                            if (t53 == (u64)((s64)t52 >> 2)) {
                                m110 = l10;
                                m109 = l8;
                            } else {
                                u64 v60 = self->mUnkA0;
                                u64 t54 = (u64)(v60 + t52);
                                u64 t55 = (u64)&((f32*)(v60))[t53];
                                u64 t56 = (u64)(t54 + 0x4ull);
                                u32 m108;
                                u64 m107;
                                u64 m106;
                                if ((u8*)t56 != (u8*)t55) {
                                    u32 t57 = (u32)(v59 - 0x1u);
                                    u64 t58 = (u64)&((f32*)((u8*)v60))[(u64)(s32)t57];
                                    u32 v61 = At<u32>((void*)t58, 0x0);
                                    At<u32>((void*)t54, 0x0) = v61;
                                    u32 v62 = self->mUnk98;
                                    u64 v63 = self->mUnk90;
                                    u32 v64 = self->mUnk88;
                                    m108 = v62;
                                    m107 = v63;
                                    m106 = (u64)v64;
                                } else {
                                    m108 = v59;
                                    m107 = l10;
                                    m106 = l8;
                                }
                                u32 t59 = (u32)(m108 - 0x1u);
                                self->mUnk98 = t59;
                                m110 = m107;
                                m109 = m106;
                            }
                            u64 t60 = (u64)&((f32*)(m110))[(u64)(s32)(u32)m109];
                            u64 m117;
                            u64 m116;
                            if ((u8*)l9 == (u8*)t60) {
                                m117 = m110;
                                m116 = m109;
                            } else {
                                u64 m114;
                                u64 m115;
                                if ((u8*)((u8*)l9 + 0x4) != (u8*)t60) {
                                    u64 t61 = (u64)(s32)(u32)m109;
                                    u64 t62 = (u64)&((f32*)(m110))[t61];
                                    u32 v65 = At<u32>((void*)t62, -0x4);
                                    At<u32>((void*)l9, 0x0) = v65;
                                    u32 v66 = self->mUnk88;
                                    u64 v67 = self->mUnk90;
                                    m114 = (u64)v66;
                                    m115 = v67;
                                } else {
                                    m114 = m109;
                                    m115 = m110;
                                }
                                u32 t63 = (u32)((u32)m114 - 0x1u);
                                self->mUnk88 = t63;
                                m117 = m115;
                                m116 = (u64)t63;
                            }
                            m120 = m117;
                            m118 = m116;
                            m119 = l9;
                            m123 = m105;
                        }
                        tail24:;
                        u64 t64 = (u64)&((f32*)(m120))[(u64)(s32)(u32)m118];
                        if ((u8*)m119 != (u8*)t64) {
                            u64 nl8 = m118;
                            u64 nl9 = m119;
                            u64 nl10 = m120;
                            u64 nl11 = m123;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m129 = m123;
                            break;
                        }
                    }
                    u32 v68 = (u32)self->mUnk86;
                    m132 = v68;
                    m131 = m129;
                }
                u64 m208;
                if (m132 == 0) {
                    m208 = m79;
                } else {
                    u64 m201;
                    if ((((u32)m131 >> 0) & 1) == 0) {
                        u64 r9 = Fn_71003C26F8(self, m81);
                        u64 m194;
                        if ((((u32)r9 >> 0) & 1) != 0) {
                            m194 = r9;
                        } else {
                            u32 v69 = self->mUnkE8;
                            u64 m181;
                            u64 m177;
                            u64 m187;
                            u64 m167;
                            if ((u32)(v69 + 0x1u) != 0) {
                                Fn_710044E6D0(self, m81);
                                u64 v70 = G_7101822E08;
                                for (;;) {
                                    u32 t65 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t66 = (u32)(t65 + 0x1u);
                                    u32 t67 = t65;
                                    u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t68 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v71 = self->mUnk18;
                                u64 v72 = self->mUnk20;
                                At<u8>(loc8, 0x3C) = 0x0;
                                At<u32>(loc8, 0x0) = v71;
                                At<u32>(loc8, 0x4) = v71;
                                At<u32>(loc8, 0x8) = v71;
                                u64 v73 = At<u64>((void*)v72, 0x90);
                                At<u64>(loc8, 0x48) = 0x0;
                                At<u64>(loc8, 0x50) = v70;
                                u32 v74 = G_71013CFA08;
                                At<u32>(loc8, 0x40) = 0x49434D50;
                                At<u32>(loc8, 0x44) = v74;
                                for (;;) {
                                    u32 t69 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t70 = (u32)(t69 + 0x1u);
                                    u32 t71 = t69;
                                    u32 t72 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t71, t70, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t72 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v75 = At<u64>((void*)v73, 0x3FF0);
                                u64 v76 = At<u64>((void*)v73, 0x3FF8);
                                u64 v77 = At<u64>((void*)v73, 0x4000);
                                u64 t73 = (u64)(v75 + (u64)((s64)v77 >> 1));
                                u64 m137;
                                if ((((u32)v77 >> 0) & 1) == 0) {
                                    m137 = v76;
                                } else {
                                    u64 v78 = At<u64>((void*)t73, 0x0);
                                    u64 t74 = (u64)((u8*)v78) + v76;
                                    u64 v79 = At<u64>((void*)t74, 0x0);
                                    m137 = v79;
                                }
                                u64 r11 = ((u64 (*)(u64, void*))m137)(t73, (loc8 + 0x0));
                                u64 v80 = At<u64>(loc8, 0x50);
                                u32 m140;
                                for (;;) {
                                    u32 t75 = __atomic_load_n((u32*)((u8*)v80 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t76 = (u32)(t75 - 0x1u);
                                    u32 t77 = t75;
                                    u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v80 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t78 != 0) {
                                        continue;
                                    } else {
                                        m140 = t76;
                                        break;
                                    }
                                }
                                u64 m145;
                                if ((s32)m140 <= (s32)0x0u) {
                                    u64 v81 = At<u64>(loc8, 0x50);
                                    u64 v82 = At<u64>((void*)v81, 0x0);
                                    u64 v83 = At<u64>((void*)v82, 0x8);
                                    u64 r12 = ((u64 (*)(u64))v83)(v81);
                                    m145 = r12;
                                } else {
                                    m145 = r11;
                                }
                                u32 m148;
                                for (;;) {
                                    u32 t79 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t80 = (u32)(t79 - 0x1u);
                                    u32 t81 = t79;
                                    u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t82 != 0) {
                                        continue;
                                    } else {
                                        m148 = t80;
                                        break;
                                    }
                                }
                                if (!((s32)m148 > (s32)0x0u)) {
                                    u64 v84 = At<u64>((void*)v70, 0x0);
                                    m181 = v84;
                                    m177 = v70;
                                    goto tail25;
                                }
                                m167 = m145;
                            } else {
                                u32 v85 = self->mUnk18;
                                u32 v86 = G_71019C7180;
                                u64 v87 = G_7101822E08;
                                for (;;) {
                                    u32 t83 = __atomic_load_n((u32*)((u8*)v87 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t84 = (u32)(t83 + 0x1u);
                                    u32 t85 = t83;
                                    u32 t86 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v87 + 0x8), &t85, t84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t86 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                At<u8>(loc8, 0x3C) = 0x0;
                                u32 v88 = G_71019C7168;
                                At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                                At<u32>(loc8, 0x4) = v85;
                                At<u32>(loc8, 0x8) = 0xFFFFFFFF;
                                At<u32>(loc8, 0x40) = v86;
                                At<u32>(loc8, 0x44) = v88;
                                At<u64>(loc8, 0x48) = 0x0;
                                At<u64>(loc8, 0x50) = v87;
                                for (;;) {
                                    u32 t87 = __atomic_load_n((u32*)((u8*)v87 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t88 = (u32)(t87 + 0x1u);
                                    u32 t89 = t87;
                                    u32 t90 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v87 + 0x8), &t89, t88, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t90 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m154;
                                for (;;) {
                                    u32 t91 = __atomic_load_n((u32*)((u8*)v87 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t92 = (u32)(t91 - 0x1u);
                                    u32 t93 = t91;
                                    u32 t94 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v87 + 0x8), &t93, t92, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t94 != 0) {
                                        continue;
                                    } else {
                                        m154 = t92;
                                        break;
                                    }
                                }
                                if ((s32)m154 <= (s32)0x0u) {
                                    u64 v89 = At<u64>((void*)v87, 0x0);
                                    u64 v90 = At<u64>((void*)v89, 0x8);
                                    ((void (*)(u64))v90)(v87);
                                }
                                u64 r14 = Fn_71000C4740((u8*)m81 + 0x6F0180, (loc8 + 0x0));
                                u64 v91 = At<u64>(loc8, 0x50);
                                u32 m162;
                                for (;;) {
                                    u32 t95 = __atomic_load_n((u32*)((u8*)v91 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t96 = (u32)(t95 - 0x1u);
                                    u32 t97 = t95;
                                    u32 t98 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v91 + 0x8), &t97, t96, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t98 != 0) {
                                        continue;
                                    } else {
                                        m162 = t96;
                                        break;
                                    }
                                }
                                if (!((s32)m162 > (s32)0x0u)) {
                                    u64 v92 = At<u64>(loc8, 0x50);
                                    u64 v93 = At<u64>((void*)v92, 0x0);
                                    m181 = v93;
                                    m177 = v92;
                                    goto tail25;
                                }
                                m167 = r14;
                            }
                            m187 = m167;
                            goto tail26;
                            tail25:;
                            {
                                u64 v94 = At<u64>((void*)m181, 0x8);
                                u64 r15 = ((u64 (*)(u64))v94)(m177);
                                m187 = r15;
                            }
                            tail26:;
                            m194 = m187;
                        }
                        m201 = m194;
                    } else {
                        m201 = m79;
                    }
                    m208 = m201;
                }
                m215 = m208;
                goto tail13;
            }
            tail13:;
            {
                return m215;
            }
        }
    }
}
