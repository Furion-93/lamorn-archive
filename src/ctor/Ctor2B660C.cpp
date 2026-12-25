// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002B6A50(u64, u64) __asm__("Fn_71002B6A50");

struct Obj2B660C {
    u8 mPad0[0x1F8];
    u32 mUnk1F8;  // 0x1F8
};

u32 Fn_71002B660C(Obj2B660C* self, u64 a1, u64 a2, u32 a3, u64 a4, f32 f0) __asm__("Fn_71002B660C");

// 0x71002B660C
u32 Fn_71002B660C(Obj2B660C* self, u64 a1, u64 a2, u32 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = a2;
    u32 m51;
    if ((((u32)a3 >> 0) & 1) != 0) {
        goto tail0;
    }
    {
        if (!((((u32)a4 >> 0) & 1) == 0)) {
            goto tail0;
        }
        m51 = 0xFFFFFFFF;
        goto tail1;
    }
    tail0:;
    {
        u32 v0 = self->mUnk1F8;
        u32 t0 = (u32)((u32)a1 & 0xFFu);
        At<u32>(frame, 0xC) = 0xFFFFFFFF;
        u32 m10;
        u64 m8;
        u64 m9;
        u32 m49;
        if (!((u32)(v0 & 0xFFu) != 0)) {
            m10 = v0;
            m8 = 0xFFFFFFFF;
            m9 = 0x0;
            goto tail2;
        }
        {
            f32 l0 = f0;
            u64 l1 = 0xFFFFFFFF;
            u64 l2 = 0x0;
            u64 l3 = 0x0;
            for (;;) {
                u32 v1 = self->mUnk1F8;
                u32 t1 = (u32)(v1 >> ((u32)l3 & 31));
                u64 m1;
                u64 m2;
                if (((t1 >> 0) & 1) == 0) {
                    m1 = l1;
                    m2 = l2;
                    goto tail3;
                } else {
                    u64 t2 = (u64)((u64)(u64)self + l3 * 0x1B8ull);
                    u32 v2 = (u32)At<u8>((void*)t2, 0x203);
                    if (v2 == t0) {
                        u64 t3 = (u64)((u64)(u64)self + l3 * 0x1B8ull);
                        u32 v3 = (u32)At<u8>((void*)t3, 0x201);
                        u32 t4 = (u32)((v3 != 0x0u) ? 1 : 0);
                        u32 t5 = (u32)((v3 == 0x0u) ? 1 : 0);
                        u32 t6 = (u32)(t4 | (u32)a3);
                        if (((t6 >> 0) & 1) == 0) {
                            m1 = l1;
                            m2 = l2;
                            goto tail3;
                        } else {
                            u32 t7 = (u32)(t5 | (u32)a4);
                            if (((t7 >> 0) & 1) == 0) {
                                m1 = l1;
                                m2 = l2;
                                goto tail3;
                            } else {
                                u64 t8 = (u64)((u64)(u64)self + l3 * 0x1B8ull);
                                u64 v4 = (u64)(s32)At<u32>((void*)t8, 0x270);
                                if ((u32)v4 == 0) {
                                    m1 = l1;
                                    m2 = l2;
                                    goto tail3;
                                } else {
                                    u64 v5 = At<u64>((void*)t8, 0x380);
                                    u64 t9 = (u64)(v4 << 6);
                                    u64 t10 = (u64)(t9 - (v4 << 2));
                                    f32 l4 = l0;
                                    u64 l5 = l1;
                                    u64 l6 = t10;
                                    u64 l7 = v5;
                                    for (;;) {
                                        u64 v6 = At<u64>(frame, 0x0);
                                        u64 r0 = Fn_71002B6A50(v6, l7);
                                        if ((((u32)r0 >> 0) & 1) != 0) {
                                            u32 t11 = (u32)((u32)l2 & 0xFFu);
                                            if (t11 > 0x3u) {
                                                u32 t12 = (u32)((u32)l2 + 0x1u);
                                                u32 t13 = (u32)(t12 & 0xFFu);
                                                if (t13 > 0x4u) {
                                                    goto brk0;
                                                } else {
                                                    m1 = r0;
                                                    m2 = 0x0;
                                                    goto tail3;
                                                }
                                            } else {
                                                if (v3 == 0) {
                                                    u32 v7 = At<u32>(frame, 0xC);
                                                    u32 t14 = (u32)((u32)l3 | (v7 << 8));
                                                    At<u32>(frame, 0xC) = t14;
                                                } else {
                                                    u64 t15 = (u64)(l2 & 0xFFull);
                                                    u64 t16 = (u64)((frame + 0xC)) + t15;
                                                    At<u8>((void*)t16, 0x0) = (u8)(u32)l3;
                                                }
                                                u32 t17 = (u32)((u32)l2 + 0x1u);
                                                m1 = r0;
                                                m2 = (u64)t17;
                                                goto tail3;
                                            }
                                        } else {
                                            u64 t18 = (u64)(l6 - 0x3Cull);
                                            if (l6 != 0x3Cull) {
                                                u64 nl5 = r0;
                                                u64 nl6 = t18;
                                                u64 nl7 = (u64)((u64)l7 + 0x3C);
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m1 = r0;
                                                m2 = l2;
                                                goto tail3;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        m1 = l1;
                        m2 = l2;
                        goto tail3;
                    }
                }
                tail3:;
                {
                    if ((u64)((u64)l3 + 0x1) != 0x8ull) {
                        u64 nl1 = m1;
                        u64 nl2 = m2;
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u32 v8 = self->mUnk1F8;
                        m10 = v8;
                        m8 = m1;
                        m9 = m2;
                        goto tail2;
                    }
                }
            }
            brk0:;
            m49 = 0xFFFFFFFF;
            goto tail7;
        }
        tail2:;
        {
            u32 m21;
            u64 m19;
            u64 m20;
            u32 m47;
            if (!((u32)(m10 & 0xFF00u) != 0)) {
                m21 = m10;
                m19 = m8;
                m20 = m9;
                goto tail8;
            }
            {
                u64 l8 = m8;
                u64 l9 = m9;
                u64 l10 = 0x8;
                for (;;) {
                    u32 v9 = self->mUnk1F8;
                    u32 t19 = (u32)(v9 >> ((u32)l10 & 31));
                    u64 m12;
                    u64 m13;
                    if (((t19 >> 0) & 1) == 0) {
                        m12 = l8;
                        m13 = l9;
                        goto tail9;
                    } else {
                        u64 t20 = (u64)((u64)(u64)self + l10 * 0x1B8ull);
                        u32 v10 = (u32)At<u8>((void*)t20, 0x203);
                        if (v10 == t0) {
                            u64 t21 = (u64)((u64)(u64)self + l10 * 0x1B8ull);
                            u32 v11 = (u32)At<u8>((void*)t21, 0x201);
                            u32 t22 = (u32)((v11 != 0x0u) ? 1 : 0);
                            u32 t23 = (u32)((v11 == 0x0u) ? 1 : 0);
                            u32 t24 = (u32)(t22 | (u32)a3);
                            if (((t24 >> 0) & 1) == 0) {
                                m12 = l8;
                                m13 = l9;
                                goto tail9;
                            } else {
                                u32 t25 = (u32)(t23 | (u32)a4);
                                if (((t25 >> 0) & 1) == 0) {
                                    m12 = l8;
                                    m13 = l9;
                                    goto tail9;
                                } else {
                                    u64 t26 = (u64)((u64)(u64)self + l10 * 0x1B8ull);
                                    u64 v12 = (u64)(s32)At<u32>((void*)t26, 0x270);
                                    if ((u32)v12 == 0) {
                                        m12 = l8;
                                        m13 = l9;
                                        goto tail9;
                                    } else {
                                        u64 v13 = At<u64>((void*)t26, 0x380);
                                        u64 t27 = (u64)(v12 << 6);
                                        u64 t28 = (u64)(t27 - (v12 << 2));
                                        u64 l11 = l8;
                                        u64 l12 = t28;
                                        u64 l13 = v13;
                                        for (;;) {
                                            u64 v14 = At<u64>(frame, 0x0);
                                            u64 r1 = Fn_71002B6A50(v14, l13);
                                            if ((((u32)r1 >> 0) & 1) != 0) {
                                                u32 t29 = (u32)((u32)l9 & 0xFFu);
                                                if (t29 >= 0x4u) {
                                                    u32 t30 = (u32)((u32)l9 + 0x1u);
                                                    u32 t31 = (u32)(t30 & 0xFFu);
                                                    if (t31 >= 0x5u) {
                                                        goto brk2;
                                                    } else {
                                                        m12 = r1;
                                                        m13 = 0x0;
                                                        goto tail9;
                                                    }
                                                } else {
                                                    if (v11 == 0) {
                                                        u32 v15 = At<u32>(frame, 0xC);
                                                        u32 t32 = (u32)((u32)l10 | (v15 << 8));
                                                        At<u32>(frame, 0xC) = t32;
                                                    } else {
                                                        u64 t33 = (u64)(l9 & 0xFFull);
                                                        u64 t34 = (u64)((frame + 0xC)) + t33;
                                                        At<u8>((void*)t34, 0x0) = (u8)(u32)l10;
                                                    }
                                                    u32 t35 = (u32)((u32)l9 + 0x1u);
                                                    m12 = r1;
                                                    m13 = (u64)t35;
                                                    goto tail9;
                                                }
                                            } else {
                                                u64 t36 = (u64)(l12 - 0x3Cull);
                                                if (l12 != 0x3Cull) {
                                                    u64 nl11 = r1;
                                                    u64 nl12 = t36;
                                                    u64 nl13 = (u64)((u64)l13 + 0x3C);
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    m12 = r1;
                                                    m13 = l9;
                                                    goto tail9;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            m12 = l8;
                            m13 = l9;
                            goto tail9;
                        }
                    }
                    tail9:;
                    {
                        if ((u64)((u64)l10 + 0x1) != 0x10ull) {
                            u64 nl8 = m12;
                            u64 nl9 = m13;
                            u64 nl10 = (u64)((u64)l10 + 0x1);
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            u32 v16 = self->mUnk1F8;
                            m21 = v16;
                            m19 = m12;
                            m20 = m13;
                            goto tail8;
                        }
                    }
                }
                brk2:;
                m47 = 0xFFFFFFFF;
                goto tail13;
            }
            tail8:;
            {
                u32 m32;
                u64 m30;
                u64 m31;
                u32 m45;
                if (!((u32)(m21 & 0xFF0000u) != 0)) {
                    m32 = m21;
                    m30 = m19;
                    m31 = m20;
                    goto tail14;
                }
                {
                    u64 l14 = m19;
                    u64 l15 = m20;
                    u64 l16 = 0x10;
                    for (;;) {
                        u32 v17 = self->mUnk1F8;
                        u32 t37 = (u32)(v17 >> ((u32)l16 & 31));
                        u64 m23;
                        u64 m24;
                        if (((t37 >> 0) & 1) == 0) {
                            m23 = l14;
                            m24 = l15;
                            goto tail15;
                        } else {
                            u64 t38 = (u64)((u64)(u64)self + l16 * 0x1B8ull);
                            u32 v18 = (u32)At<u8>((void*)t38, 0x203);
                            if (v18 == t0) {
                                u64 t39 = (u64)((u64)(u64)self + l16 * 0x1B8ull);
                                u32 v19 = (u32)At<u8>((void*)t39, 0x201);
                                u32 t40 = (u32)((v19 != 0x0u) ? 1 : 0);
                                u32 t41 = (u32)((v19 == 0x0u) ? 1 : 0);
                                u32 t42 = (u32)(t40 | (u32)a3);
                                if (((t42 >> 0) & 1) == 0) {
                                    m23 = l14;
                                    m24 = l15;
                                    goto tail15;
                                } else {
                                    u32 t43 = (u32)(t41 | (u32)a4);
                                    if (((t43 >> 0) & 1) == 0) {
                                        m23 = l14;
                                        m24 = l15;
                                        goto tail15;
                                    } else {
                                        u64 t44 = (u64)((u64)(u64)self + l16 * 0x1B8ull);
                                        u64 v20 = (u64)(s32)At<u32>((void*)t44, 0x270);
                                        if ((u32)v20 == 0) {
                                            m23 = l14;
                                            m24 = l15;
                                            goto tail15;
                                        } else {
                                            u64 v21 = At<u64>((void*)t44, 0x380);
                                            u64 t45 = (u64)(v20 << 6);
                                            u64 t46 = (u64)(t45 - (v20 << 2));
                                            u64 l17 = l14;
                                            u64 l18 = t46;
                                            u64 l19 = v21;
                                            for (;;) {
                                                u64 v22 = At<u64>(frame, 0x0);
                                                u64 r2 = Fn_71002B6A50(v22, l19);
                                                if ((((u32)r2 >> 0) & 1) != 0) {
                                                    u32 t47 = (u32)((u32)l15 & 0xFFu);
                                                    if (t47 >= 0x4u) {
                                                        u32 t48 = (u32)((u32)l15 + 0x1u);
                                                        u32 t49 = (u32)(t48 & 0xFFu);
                                                        if (t49 >= 0x5u) {
                                                            goto brk4;
                                                        } else {
                                                            m23 = r2;
                                                            m24 = 0x0;
                                                            goto tail15;
                                                        }
                                                    } else {
                                                        if (v19 == 0) {
                                                            u32 v23 = At<u32>(frame, 0xC);
                                                            u32 t50 = (u32)((u32)l16 | (v23 << 8));
                                                            At<u32>(frame, 0xC) = t50;
                                                        } else {
                                                            u64 t51 = (u64)(l15 & 0xFFull);
                                                            u64 t52 = (u64)((frame + 0xC)) + t51;
                                                            At<u8>((void*)t52, 0x0) = (u8)(u32)l16;
                                                        }
                                                        u32 t53 = (u32)((u32)l15 + 0x1u);
                                                        m23 = r2;
                                                        m24 = (u64)t53;
                                                        goto tail15;
                                                    }
                                                } else {
                                                    u64 t54 = (u64)(l18 - 0x3Cull);
                                                    if (l18 != 0x3Cull) {
                                                        u64 nl17 = r2;
                                                        u64 nl18 = t54;
                                                        u64 nl19 = (u64)((u64)l19 + 0x3C);
                                                        l17 = nl17;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        continue;
                                                    } else {
                                                        m23 = r2;
                                                        m24 = l15;
                                                        goto tail15;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                m23 = l14;
                                m24 = l15;
                                goto tail15;
                            }
                        }
                        tail15:;
                        {
                            if ((u64)((u64)l16 + 0x1) != 0x18ull) {
                                u64 nl14 = m23;
                                u64 nl15 = m24;
                                u64 nl16 = (u64)((u64)l16 + 0x1);
                                l14 = nl14;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                u32 v24 = self->mUnk1F8;
                                m32 = v24;
                                m30 = m23;
                                m31 = m24;
                                goto tail14;
                            }
                        }
                    }
                    brk4:;
                    m45 = 0xFFFFFFFF;
                    goto tail19;
                }
                tail14:;
                {
                    u32 t55 = (u32)(m32 >> 24);
                    u32 m43;
                    if (!(t55 != 0)) {
                        goto tail20;
                    }
                    {
                        u64 l20 = m30;
                        u64 l21 = m31;
                        u64 l22 = 0x18;
                        for (;;) {
                            u32 v25 = self->mUnk1F8;
                            u32 t56 = (u32)(v25 >> ((u32)l22 & 31));
                            u64 m34;
                            u64 m35;
                            if (((t56 >> 0) & 1) == 0) {
                                m34 = l20;
                                m35 = l21;
                                goto tail21;
                            } else {
                                u64 t57 = (u64)((u64)(u64)self + l22 * 0x1B8ull);
                                u32 v26 = (u32)At<u8>((void*)t57, 0x203);
                                if (v26 == t0) {
                                    u64 t58 = (u64)((u64)(u64)self + l22 * 0x1B8ull);
                                    u32 v27 = (u32)At<u8>((void*)t58, 0x201);
                                    u32 t59 = (u32)((v27 != 0x0u) ? 1 : 0);
                                    u32 t60 = (u32)((v27 == 0x0u) ? 1 : 0);
                                    u32 t61 = (u32)(t59 | (u32)a3);
                                    if (((t61 >> 0) & 1) == 0) {
                                        m34 = l20;
                                        m35 = l21;
                                        goto tail21;
                                    } else {
                                        u32 t62 = (u32)(t60 | (u32)a4);
                                        if (((t62 >> 0) & 1) == 0) {
                                            m34 = l20;
                                            m35 = l21;
                                            goto tail21;
                                        } else {
                                            u64 t63 = (u64)((u64)(u64)self + l22 * 0x1B8ull);
                                            u64 v28 = (u64)(s32)At<u32>((void*)t63, 0x270);
                                            if ((u32)v28 == 0) {
                                                m34 = l20;
                                                m35 = l21;
                                                goto tail21;
                                            } else {
                                                u64 v29 = At<u64>((void*)t63, 0x380);
                                                u64 t64 = (u64)(v28 << 6);
                                                u64 t65 = (u64)(t64 - (v28 << 2));
                                                u64 l23 = l20;
                                                u64 l24 = t65;
                                                u64 l25 = v29;
                                                for (;;) {
                                                    u64 v30 = At<u64>(frame, 0x0);
                                                    u64 r3 = Fn_71002B6A50(v30, l25);
                                                    if ((((u32)r3 >> 0) & 1) != 0) {
                                                        u32 t66 = (u32)((u32)l21 & 0xFFu);
                                                        if (t66 >= 0x4u) {
                                                            u32 t67 = (u32)((u32)l21 + 0x1u);
                                                            u32 t68 = (u32)(t67 & 0xFFu);
                                                            if (t68 >= 0x5u) {
                                                                goto brk6;
                                                            } else {
                                                                m34 = r3;
                                                                m35 = 0x0;
                                                                goto tail21;
                                                            }
                                                        } else {
                                                            if (v27 == 0) {
                                                                u32 v31 = At<u32>(frame, 0xC);
                                                                u32 t69 = (u32)((u32)l22 | (v31 << 8));
                                                                At<u32>(frame, 0xC) = t69;
                                                            } else {
                                                                u64 t70 = (u64)(l21 & 0xFFull);
                                                                u64 t71 = (u64)((frame + 0xC)) + t70;
                                                                At<u8>((void*)t71, 0x0) = (u8)(u32)l22;
                                                            }
                                                            u32 t72 = (u32)((u32)l21 + 0x1u);
                                                            m34 = r3;
                                                            m35 = (u64)t72;
                                                            goto tail21;
                                                        }
                                                    } else {
                                                        u64 t73 = (u64)(l24 - 0x3Cull);
                                                        if (l24 != 0x3Cull) {
                                                            u64 nl23 = r3;
                                                            u64 nl24 = t73;
                                                            u64 nl25 = (u64)((u64)l25 + 0x3C);
                                                            l23 = nl23;
                                                            l24 = nl24;
                                                            l25 = nl25;
                                                            continue;
                                                        } else {
                                                            m34 = r3;
                                                            m35 = l21;
                                                            goto tail21;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    m34 = l20;
                                    m35 = l21;
                                    goto tail21;
                                }
                            }
                            tail21:;
                            {
                                if ((u64)((u64)l22 + 0x1) != 0x20ull) {
                                    u64 nl20 = m34;
                                    u64 nl21 = m35;
                                    u64 nl22 = (u64)((u64)l22 + 0x1);
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    goto tail20;
                                }
                            }
                        }
                        brk6:;
                        m43 = 0xFFFFFFFF;
                        goto tail25;
                    }
                    tail20:;
                    {
                        u32 v32 = At<u32>(frame, 0xC);
                        m43 = v32;
                    }
                    tail25:;
                    m45 = m43;
                }
                tail19:;
                m47 = m45;
            }
            tail13:;
            m49 = m47;
        }
        tail7:;
        m51 = m49;
    }
    tail1:;
    return m51;
}
