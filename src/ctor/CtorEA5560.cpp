// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_7101874DF0 __asm__("g_7101874DF0");
u64 Fn_710030CEF0(u64, void*, u64) __asm__("Fn_710030CEF0");
Pair2 Fn_7100EA5D20(void*) __asm__("Fn_7100EA5D20");
u64 Fn_7100EA5D60(void*, u64) __asm__("Fn_7100EA5D60");

struct ObjEA5560 {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
};

void InitEA5560(ObjEA5560* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EA5560
void InitEA5560(ObjEA5560* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(a1, 0x28);
    u64 v1 = At<u64>(a1, 0x30);
    u64 v2 = At<u64>(a1, 0x38);
    u64 m4;
    u64 m3;
    if (v1 == 0) {
        m4 = v2;
        m3 = v0;
    } else {
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v3 = At<u64>(a1, 0x28);
        u64 v4 = At<u64>(a1, 0x38);
        m4 = v4;
        m3 = v3;
    }
    u32 m10;
    if ((s32)(u32)m4 < (s32)0x1u) {
        m10 = 0x811C9DC5;
    } else {
        u32 m6;
        u64 l0 = 0x811C9DC5;
        u64 l1 = m3;
        u64 l2 = m4;
        for (;;) {
            u32 v5 = (u32)At<u8>((void*)l1, 0x0);
            u32 t4 = (u32)((u32)l2 - 0x1u);
            u32 t5 = (u32)((u32)l0 ^ v5);
            u32 t6 = (u32)(t5 * 0x1000193u);
            if ((u32)l2 != 0x1u) {
                u64 nl0 = (u64)t6;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = (u64)t4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m6 = t6;
                break;
            }
        }
        m10 = m6;
    }
    u32 v6 = self->mUnk68;
    u64 v7 = self->mUnk70;
    u64 t7 = (u64)(s32)v6;
    u64 t8 = (u64)(v7 + (t7 << 5));
    u64 m19;
    if ((s32)v6 < (s32)0x1u) {
        m19 = v7;
    } else {
        u64 t9 = (u64)(t7 & 0x7FFFFFFFFFFFFFFull);
        u64 m13;
        u64 l3 = v7;
        u64 l4 = t9;
        for (;;) {
            u64 t10 = (u64)(l4 >> 1);
            u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
            u64 t12 = (u64)(l4 + t11);
            u64 t13 = (u64)(l3 + (t10 << 5));
            u32 v8 = At<u32>((void*)t13, 0x18);
            u64 t14 = (u64)(t13 + 0x20ull);
            u64 t15 = (u64)((v8 < m10) ? t12 : t10);
            u64 t16 = (u64)((v8 < m10) ? t14 : l3);
            if ((s64)t15 > (s64)0x0ull) {
                u64 nl3 = t16;
                u64 nl4 = t15;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m13 = t16;
                break;
            }
        }
        m19 = m13;
    }
    u64 m374;
    if (t8 == m19) {
        goto tail0;
    }
    {
        u32 v9 = At<u32>((void*)m19, 0x18);
        if (!(m10 >= v9)) {
            goto tail0;
        }
        u64 v10 = self->mUnk80;
        if (v10 == 0) {
            goto tail0;
        }
        u64 t17 = (u64)(m19 - v7);
        u64 t18 = (u64)((s64)t17 >> 3);
        u64 t19 = (u64)((u8*)v10) + t18;
        u32 v11 = At<u32>((void*)t19, 0x0);
        u32 t20 = (u32)(v11 + 0x1u);
        u64 t21 = (u64)((u8*)v10) + t18;
        At<u32>((void*)t21, 0x0) = t20;
        m374 = (u64)(u64)a1;
        goto tail2;
    }
    tail0:;
    {
        u32 m28;
        u64 m29;
        u64 m30;
        if (v1 != 0) {
            for (;;) {
                u32 t22 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                u32 t23 = (u32)(t22 + 0x1u);
                u32 t24 = t22;
                u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t25 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk70;
            u32 v13 = self->mUnk68;
            m28 = v13;
            m29 = v12;
            m30 = v12;
        } else {
            m28 = v6;
            m29 = v7;
            m30 = v7;
        }
        u64 m37;
        if ((s32)m28 < (s32)0x1u) {
            m37 = m29;
        } else {
            u64 m36;
            u64 l5 = (u64)m28;
            u64 l7 = m30;
            for (;;) {
                u64 t26 = (u64)(l5 >> 1);
                u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                u64 t28 = (u64)(l5 + t27);
                u64 t29 = (u64)(l7 + (t26 << 5));
                u32 v14 = At<u32>((void*)t29, 0x18);
                u64 t30 = (u64)(t29 + 0x20ull);
                u64 t31 = (u64)((v14 < m10) ? t28 : t26);
                u64 t32 = (u64)((v14 < m10) ? t30 : l7);
                if ((s64)t31 > (s64)0x0ull) {
                    u64 nl5 = t31;
                    u64 nl7 = t32;
                    l5 = nl5;
                    l7 = nl7;
                    continue;
                } else {
                    m36 = t32;
                    break;
                }
            }
            m37 = m36;
        }
        u32 v15 = self->mUnk6C;
        u64 t33 = (u64)(m37 - m29);
        u32 t34 = (u32)(m28 + 0x1u);
        u64 v16 = self->mUnk80;
        u64 t35 = (u64)((s64)t33 >> 5);
        u64 t36 = (u64)(s32)m28;
        u64 m61;
        u64 m52;
        if (t34 > v15) {
            At<void*>(frame, 0x8) = a1;
            Pair2 p0 = Fn_7100EA5D20((u8*)self + 0x68);
            u64 y0 = p0.y;
            u64 v17 = At<u64>(frame, 0x8);
            m61 = v17;
            m52 = y0;
        } else {
            m61 = (u64)(u64)a1;
            m52 = (u64)(u64)a1;
        }
        u64 t37 = (u64)(~t35);
        u64 t38 = (u64)(t37 + t36);
        u64 m221;
        u64 m212;
        if ((s64)(u64)(t37 + t36) < 0) {
            m221 = m61;
            m212 = m52;
        } else {
            u64 m194;
            u64 m187;
            u64 l13 = (u64)(u64)G_710182C000;
            u64 l14 = (u64)(u64)G_710182C348;
            u64 l15 = m61;
            u64 l17 = t38;
            for (;;) {
                u64 v18 = self->mUnk70;
                u64 t39 = (u64)(l17 + t35);
                u64 t40 = (u64)(t39 + 0x1ull);
                u64 t41 = (u64)(v18 + (t39 << 5));
                u64 t42 = (u64)(v18 + (t40 << 5));
                u64 v19 = At<u64>((void*)t41, 0x0);
                u64 v20 = At<u64>((void*)t41, 0x8);
                At<u64>((void*)t42, 0x0) = v19;
                At<u64>((void*)t42, 0x8) = v20;
                u64 v21 = At<u64>((void*)t41, 0x10);
                At<u64>((void*)t42, 0x10) = v21;
                if (!(v20 == 0)) {
                    for (;;) {
                        u32 t43 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t44 = (u32)(t43 + 0x1u);
                        u32 t45 = t43;
                        u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t46 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v22 = At<u32>((void*)t41, 0x18);
                At<u32>((void*)t42, 0x18) = v22;
                u64 v23 = self->mUnk70;
                u64 t47 = (u64)(v23 + (t39 << 5));
                u64 v24 = At<u64>((void*)t47, 0x8);
                u64 m167;
                u64 m168;
                u64 m169;
                u64 m162;
                if (v24 != 0) {
                    u32 m77;
                    for (;;) {
                        u32 t48 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t49 = (u32)(t48 - 0x1u);
                        u32 t50 = t48;
                        u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t51 != 0) {
                            continue;
                        } else {
                            m77 = (u32)(t48 != 0x1u);
                            break;
                        }
                    }
                    u64 m142;
                    u64 m143;
                    u64 m144;
                    u64 m137;
                    if (m77 != 0) {
                        m142 = l13;
                        m143 = l14;
                        m144 = l15;
                        m137 = 0x0;
                    } else {
                        u64 v25 = At<u64>((void*)t47, 0x8);
                        u64 m117;
                        u64 m118;
                        u64 m119;
                        u64 m112;
                        if (v25 == 0) {
                            m117 = l13;
                            m118 = l14;
                            m119 = l15;
                            m112 = v25;
                        } else {
                            u64 v26 = At<u64>((void*)l14, 0x0);
                            u64 t52 = (u64)(v25 - v26);
                            u64 v27 = At<u64>((void*)l14, 0x10);
                            u64 t53 = (u64)(t52 >> 17);
                            u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
                            u64 t55 = (u64)((u8*)v27) + t54;
                            u64 v28 = At<u64>((void*)t55, 0x0);
                            u64 v29 = At<u64>((void*)l13, 0x368);
                            u64 t56 = (u64)((v28 == 0x0ull) ? v29 : v28);
                            u64 m92;
                            u64 m93;
                            u64 m94;
                            u64 m87;
                            if (t56 == 0) {
                                m92 = l13;
                                m93 = l14;
                                m94 = l15;
                                m87 = v25;
                            } else {
                                u64 v30 = At<u64>((void*)t56, 0x0);
                                At<u64>(frame, 0x8) = l15;
                                u64 v31 = At<u64>((void*)v30, 0x30);
                                Pair2 p1 = ((Pair2 (*)(u64, u64))v31)(t56, v25);
                                u64 y1 = p1.y;
                                u64 v32 = At<u64>(frame, 0x8);
                                m92 = (u64)(u64)G_710182C000;
                                m93 = (u64)(u64)G_710182C348;
                                m94 = v32;
                                m87 = y1;
                            }
                            m117 = m92;
                            m118 = m93;
                            m119 = m94;
                            m112 = m87;
                        }
                        m142 = m117;
                        m143 = m118;
                        m144 = m119;
                        m137 = m112;
                    }
                    m167 = m142;
                    m168 = m143;
                    m169 = m144;
                    m162 = m137;
                } else {
                    m167 = l13;
                    m168 = l14;
                    m169 = l15;
                    m162 = 0x0;
                }
                if ((s64)l17 > (s64)0x0ull) {
                    u64 nl13 = m167;
                    u64 nl14 = m168;
                    u64 nl15 = m169;
                    u64 nl17 = (u64)((u64)l17 - 0x1);
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l17 = nl17;
                    continue;
                } else {
                    m194 = m169;
                    m187 = m162;
                    break;
                }
            }
            m221 = m194;
            m212 = m187;
        }
        u64 v33 = self->mUnk70;
        u64 t57 = (u64)(v33 + (t35 << 5));
        u64 t58 = (u64)(v16 + (u64)((s64)t33 >> 3));
        At<u64>((void*)t57, 0x0) = v0;
        At<u64>((void*)t57, 0x8) = v1;
        At<u64>((void*)t57, 0x10) = v2;
        if (!(v1 == 0)) {
            for (;;) {
                u32 t59 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                u32 t60 = (u32)(t59 + 0x1u);
                u32 t61 = t59;
                u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t62 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u32>((void*)t57, 0x18) = m10;
        u64 v34 = self->mUnk80;
        u32 v35 = self->mUnk68;
        u64 t63 = (u64)(t58 - v34);
        u32 t64 = (u32)(v35 + 0x1u);
        u64 t65 = (u64)((s64)t63 >> 2);
        u32 v36 = self->mUnk78;
        u32 v37 = self->mUnk7C;
        u64 t66 = (u64)(s32)v36;
        self->mUnk68 = t64;
        u32 t67 = (u32)((u32)t66 + 0x1u);
        u64 m254;
        if (t67 > v37) {
            Fn_7100EA5D60((u8*)self + 0x78, m212);
            m254 = m221;
        } else {
            m254 = m221;
        }
        u64 t68 = (u64)(~t65);
        if (!((s64)(u64)(t68 + t66) < 0)) {
            u64 l23 = t66;
            for (;;) {
                u64 v38 = self->mUnk80;
                u64 t69 = (u64)&((f32*)(v38))[l23];
                u32 v39 = At<u32>((void*)t69, -0x4);
                At<u32>((void*)t69, 0x0) = v39;
                if (t65 != (u64)((u64)l23 - 0x1)) {
                    l23 = (u64)((u64)l23 - 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v40 = self->mUnk80;
        u64 t70 = (u64)&((f32*)(v40))[t65];
        At<u32>((void*)t70, 0x0) = 0x1;
        u32 v41 = self->mUnk78;
        u32 t71 = (u32)(v41 + 0x1u);
        self->mUnk78 = t71;
        u64 m346;
        if (v1 != 0) {
            u32 m271;
            for (;;) {
                u32 t72 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                u32 t73 = (u32)(t72 - 0x1u);
                u32 t74 = t72;
                u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t75 != 0) {
                    continue;
                } else {
                    m271 = (u32)(t72 != 0x1u);
                    break;
                }
            }
            u64 m318;
            if (m271 != 0) {
                m318 = m254;
            } else {
                u64 v42 = At<u64>(G_710182C348, 0x10);
                u64 v43 = At<u64>(G_710182C348, 0);
                u64 t76 = (u64)(v1 - v43);
                u64 t77 = (u64)(t76 >> 17);
                u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
                u64 t79 = (u64)((u8*)v42) + t78;
                u64 v44 = At<u64>((void*)t79, 0x0);
                u64 v45 = G_710182C368;
                u64 t80 = (u64)((v44 == 0x0ull) ? v45 : v44);
                u64 m290;
                if (t80 == 0) {
                    m290 = m254;
                } else {
                    u64 v46 = At<u64>((void*)t80, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x30);
                    ((u64 (*)(u64, u64))v47)(t80, v1);
                    m290 = m254;
                }
                m318 = m290;
            }
            m346 = m318;
        } else {
            m346 = m254;
        }
        m374 = m346;
    }
    tail2:;
    u64 v48 = At<u64>((void*)m374, 0x40);
    if (v48 == 0) {
        u64 v49 = G_7101874DF0;
        u64 r4 = Fn_710030CEF0(v49, (u8*)a1 + 0x28, 0x3);
        At<u64>((void*)m374, 0x40) = r4;
        if (v1 == 0) {
            goto tail4;
        } else {
            goto tail3;
        }
        tail4:;
        {
            return;
        }
    } else {
        if (v1 == 0) {
            goto tail6;
        } else {
            goto tail3;
        }
        tail6:;
        {
            return;
        }
    }
    tail3:;
    {
        u32 m419;
        for (;;) {
            u32 t81 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
            u32 t82 = (u32)(t81 - 0x1u);
            u32 t83 = t81;
            u32 t84 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t83, t82, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t84 != 0) {
                continue;
            } else {
                m419 = (u32)(t81 == 0x1u);
                break;
            }
        }
        if (m419 != 0) {
            u64 v50 = At<u64>(G_710182C348, 0x10);
            u64 v51 = At<u64>(G_710182C348, 0);
            u64 t85 = (u64)(v1 - v51);
            u64 t86 = (u64)(t85 >> 17);
            u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
            u64 t88 = (u64)((u8*)v50) + t87;
            u64 v52 = At<u64>((void*)t88, 0x0);
            u64 v53 = G_710182C368;
            u64 t89 = (u64)((v52 == 0x0ull) ? v53 : v52);
            if (t89 == 0) {
                goto tail9;
            } else {
                u64 v54 = At<u64>((void*)t89, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x30);
                ((u64 (*)(u64, u64, u64))v55)(t89, v1, v55);
                return;
            }
        } else {
            goto tail9;
        }
        tail9:;
        {
            return;
        }
    }
}
