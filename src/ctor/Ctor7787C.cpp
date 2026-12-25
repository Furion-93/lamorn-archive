// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem20 {
    u8 mData[0x20];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_Init77D40(void*, void*, u32, u32) __asm__("_Z9Init77D40P8Obj77D40Phm");

struct Obj7787C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x90];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x90];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x9C];
    u32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0x480];
    u32 mUnk658;  // 0x658
    u32 mUnk65C;  // 0x65C
};

u32 Fn_710007787C(Obj7787C* self, u8* a1, u8* a2) __asm__("Fn_710007787C");

// 0x710007787C
u32 Fn_710007787C(Obj7787C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x1C0];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    u32 v4 = self->mUnk0C;
    f32 t0 = v1 - v3;
    f32 v5 = self->mUnk08;
    u32 t1 = (u32)(v4 - 0x1u);
    f32 t2 = v0 - v2;
    f32 v6 = At<f32>(a2, 0x8);
    u64 t3 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)t1 * (u64)(s64)(s32)0xCu);
    f32 t4 = v6 - v5;
    f32 v7 = At<f32>(a1, 0x0);
    f32 v8 = At<f32>(a1, 0x4);
    f32 t5 = v8 - t0;
    f32 t6 = v7 - t2;
    f32 v9 = At<f32>(a1, 0x8);
    f32 t7 = v9 - t4;
    f32 v10 = At<f32>((void*)t3, 0x0);
    f32 t8 = __builtin_fabsf(v10 - t6);
    f32 v11 = G_71013BEE0C;
    u32 m77;
    if (!(t8 < v11)) {
        goto tail0;
    }
    {
        f32 v12 = At<f32>((void*)t3, 0x4);
        f32 t9 = __builtin_fabsf(v12 - t5);
        if (!(t9 < v11)) {
            goto tail0;
        }
        f32 v13 = At<f32>((void*)t3, 0x8);
        f32 t10 = __builtin_fabsf(v13 - t7);
        if (!(t10 < v11)) {
            goto tail0;
        } else {
            goto tail2;
        }
        tail2:;
        {
        }
        m77 = 0x0;
        goto tail4;
    }
    tail0:;
    {
        u64 v14 = (u64)(s32)self->mUnk65C;
        u64 t11 = (u64)((u64)(u64)((u8*)self + 0x1D8) + (v14 << 5));
        u64 v15 = (u64)(s32)At<u32>((void*)t11, 0x10);
        u64 t12 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0xCu);
        f32 v16 = At<f32>((void*)t11, 0x4);
        f32 v17 = At<f32>((void*)t11, 0x8);
        f32 v18 = At<f32>((void*)t12, 0x8);
        f32 v19 = At<f32>((void*)t12, 0x0);
        f32 v20 = At<f32>((void*)t12, 0x4);
        f32 t13 = t5 - v20;
        f32 t14 = t6 - v19;
        f32 t15 = t7 - v18;
        [[gnu::nodebug]] f32 t16 = t13 * v17;
        f32 v21 = At<f32>((void*)t11, 0xC);
        [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(v16, t14, t16);
        f32 t18 = __builtin_elementwise_fma(v21, t15, t17);
        f32 v22 = G_71013BEEAC;
        f32 t19 = __builtin_fabsf(t18);
        u32 m75;
        if (t19 < v22) {
            goto tail5;
        }
        {
            u64 t20 = (u64)(s32)v4;
            At<u32>(frame, 0xC) = 0x0;
            u64 t21 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)t20 * (u64)(s64)(s32)0xCu);
            At<f32>((void*)t21, 0x0) = t6;
            At<f32>((void*)t21, 0x4) = t5;
            At<f32>((void*)t21, 0x8) = t7;
            u64 v23 = (u64)(s32)self->mUnkA0;
            u32 v24 = self->mUnk0C;
            u32 t22 = (u32)(v24 + 0x1u);
            self->mUnk0C = t22;
            u64 t23 = (u64)((u64)(u64)((u8*)self + 0xA0) + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0xCu);
            u32 v25 = At<u32>(a1, 0x8);
            u64 v26 = At<u64>(a1, 0x0);
            At<u32>((void*)t23, 0xC) = v25;
            At<u64>((void*)t23, 0x4) = v26;
            u32 v27 = self->mUnkA0;
            u64 v28 = (u64)(s32)self->mUnk134;
            u32 t24 = (u32)(v27 + 0x1u);
            self->mUnkA0 = t24;
            u32 v29 = At<u32>(a2, 0x8);
            u64 t25 = (u64)((u64)(u64)((u8*)self + 0x134) + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0xCu);
            u64 v30 = At<u64>(a2, 0x0);
            At<u32>((void*)t25, 0xC) = v29;
            At<u64>((void*)t25, 0x4) = v30;
            u32 v31 = self->mUnk134;
            u32 t26 = (u32)(v31 + 0x1u);
            self->mUnk134 = t26;
            u64 v32 = (u64)(s32)self->mUnk1D4;
            if ((u32)v32 == 0) {
                goto tail6;
            } else {
                u64 t27 = (u64)((u64)(u64)((u8*)self + 0x1D8) + (v32 << 5));
                u64 m37;
                u64 m36;
                u64 l0 = (u64)(u64)self;
                u64 l1 = (u64)(u64)(u8*)self + 0x1D8;
                u64 l2 = 0x0;
                u64 l3 = 0x0;
                for (;;) {
                    u32 v33 = (u32)At<u8>((void*)l1, 0x1C);
                    u64 m32;
                    u64 m33;
                    u64 m35;
                    if (v33 == 0) {
                        m32 = l0;
                        m33 = l2;
                        m35 = l3;
                    } else {
                        u64 v34 = (u64)(s32)At<u32>((void*)l1, 0x10);
                        u64 t28 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0xCu);
                        f32 v35 = At<f32>((void*)t28, 0x8);
                        f32 v36 = At<f32>((void*)t28, 0x0);
                        f32 v37 = At<f32>((void*)t28, 0x4);
                        f32 t29 = t5 - v37;
                        f32 v38 = At<f32>((void*)l1, 0x4);
                        f32 v39 = At<f32>((void*)l1, 0x8);
                        f32 t30 = t6 - v36;
                        f32 t31 = t7 - v35;
                        f32 t32 = t29 * v39;
                        f32 v40 = At<f32>((void*)l1, 0xC);
                        f32 t33 = __builtin_elementwise_fma(v38, t30, t32);
                        f32 t34 = __builtin_elementwise_fma(v40, t31, t33);
                        u64 m28;
                        u64 m29;
                        u64 m30;
                        if (t34 <= 0.0f) {
                            u32 v41 = At<u32>((void*)l1, 0x14);
                            u64 t35 = (u64)((u64)(u64)((frame + 0x10)) + (u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0xCu);
                            u64 t36 = (u64)(s32)(u32)l3;
                            u64 m19;
                            u32 m20;
                            u64 m17;
                            if ((u32)l3 == 0) {
                                goto tail7;
                            }
                            {
                                u64 t37 = (u64)(t36 + (t36 << 1));
                                u64 t38 = (u64)(t37 << 2);
                                u64 m6;
                                u32 m7;
                                u64 l4 = t38;
                                u64 l5 = (u64)(u64)(frame + 0x18);
                                for (;;) {
                                    u32 v42 = At<u32>((void*)l5, -0x8);
                                    if (v42 == v41) {
                                        u32 v43 = At<u32>((void*)l5, -0x4);
                                        if (v43 != (u32)v34) {
                                            goto tail8;
                                        } else {
                                            u32 v44 = At<u32>((void*)l1, 0x18);
                                            At<u8>((void*)l5, 0x0) = 0x0;
                                            u64 m2;
                                            u64 l6 = (u64)(u64)(frame + 0x18);
                                            for (;;) {
                                                u32 v45 = At<u32>((void*)l6, -0x8);
                                                if (v45 == v44) {
                                                    u32 v46 = At<u32>((void*)l6, -0x4);
                                                    if (v46 != v41) {
                                                        goto tail9;
                                                    } else {
                                                        At<u8>((void*)l6, 0x0) = 0x0;
                                                        m2 = l2;
                                                        break;
                                                    }
                                                } else {
                                                    goto tail9;
                                                }
                                                tail9:;
                                                {
                                                    if ((u64)(u64)((u8*)l6 + 0x4) != t35) {
                                                        l6 = (u64)(u64)(u8*)l6 + 0xC;
                                                        continue;
                                                    } else {
                                                        u64 t39 = (u64)((u64)(u64)((frame + 0x10)) + t36 * 0xCull);
                                                        At<u32>((void*)t35, 0x0) = v41;
                                                        At<u8>((void*)t39, 0x8) = 0x1;
                                                        At<u32>((void*)t39, 0x4) = v44;
                                                        u32 v47 = At<u32>(frame, 0xC);
                                                        u32 t40 = (u32)(v47 + 0x1u);
                                                        At<u32>(frame, 0xC) = t40;
                                                        m2 = (u64)t40;
                                                        break;
                                                    }
                                                }
                                            }
                                            m6 = m2;
                                            m7 = v44;
                                            break;
                                        }
                                    } else {
                                        goto tail8;
                                    }
                                    tail8:;
                                    {
                                        u64 t41 = (u64)(l4 - 0xCull);
                                        if (l4 != 0xCull) {
                                            u64 nl4 = t41;
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0xC;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            goto tail7;
                                        }
                                    }
                                }
                                m19 = m6;
                                m20 = m7;
                                m17 = t36;
                                goto tail12;
                            }
                            tail7:;
                            {
                                u64 t42 = (u64)((u64)(u64)((frame + 0x10)) + (u64)(s64)(s32)(u32)t36 * (u64)(s64)(s32)0xCu);
                                At<u32>((void*)t35, 0x0) = (u32)v34;
                                u32 v48 = At<u32>((void*)l1, 0x18);
                                At<u8>((void*)t42, 0x8) = 0x1;
                                At<u32>((void*)t42, 0x4) = v41;
                                u64 v49 = (u64)(s32)At<u32>(frame, 0xC);
                                u64 t43 = (u64)((u64)(u64)((frame + 0x10)) + (u64)(u64)((u8*)v49 + 0x1) * 0xCull);
                                At<u32>(frame, 0xC) = (u32)(u64)(u64)(u8*)v49 + 0x1;
                                u64 m13;
                                u32 m16;
                                u64 m15;
                                if ((u32)(u64)(u64)(u8*)v49 + 0x1 == 0) {
                                    m13 = 0x0;
                                    goto tail13;
                                }
                                {
                                    u64 l7 = (u64)(u64)(frame + 0x18);
                                    for (;;) {
                                        u32 v50 = At<u32>((void*)l7, -0x8);
                                        if (v50 == v48) {
                                            u32 v51 = At<u32>((void*)l7, -0x4);
                                            if (v51 != v41) {
                                                goto tail14;
                                            } else {
                                                At<u8>((void*)l7, 0x0) = 0x0;
                                                break;
                                            }
                                        } else {
                                            goto tail14;
                                        }
                                        tail14:;
                                        {
                                            if ((u64)(u64)((u8*)l7 + 0x4) != t43) {
                                                l7 = (u64)(u64)(u8*)l7 + 0xC;
                                                continue;
                                            } else {
                                                m13 = (u64)(u64)(u8*)v49 + 0x1;
                                                goto tail13;
                                            }
                                        }
                                    }
                                    m16 = (u32)(u64)(u64)(u8*)v49 + 0x1;
                                    m15 = (u64)(u64)(u8*)v49 + 0x1;
                                    goto tail16;
                                }
                                tail13:;
                                {
                                    u64 t44 = (u64)((u64)(u64)((frame + 0x10)) + m13 * 0xCull);
                                    At<u32>((void*)t43, 0x0) = v41;
                                    At<u8>((void*)t44, 0x8) = 0x1;
                                    At<u32>((void*)t44, 0x4) = v48;
                                    u32 v52 = At<u32>(frame, 0xC);
                                    u32 t45 = (u32)(v52 + 0x1u);
                                    At<u32>(frame, 0xC) = t45;
                                    m16 = t45;
                                    m15 = m13;
                                }
                                tail16:;
                                m19 = (u64)m16;
                                m20 = v48;
                                m17 = m15;
                            }
                            tail12:;
                            u64 t46 = (u64)(s32)(u32)m19;
                            u64 m27;
                            u64 m23;
                            u64 m25;
                            if ((u32)m19 == 0) {
                                m23 = m17;
                                goto tail17;
                            }
                            {
                                u64 t47 = (u64)(t46 + (t46 << 1));
                                u64 t48 = (u64)(t47 << 2);
                                u64 l8 = t48;
                                u64 l9 = (u64)(u64)(frame + 0x18);
                                for (;;) {
                                    u32 v53 = At<u32>((void*)l9, -0x8);
                                    if (v53 == (u32)v34) {
                                        u32 v54 = At<u32>((void*)l9, -0x4);
                                        if (v54 != m20) {
                                            goto tail18;
                                        } else {
                                            At<u8>((void*)l9, 0x0) = 0x0;
                                            break;
                                        }
                                    } else {
                                        goto tail18;
                                    }
                                    tail18:;
                                    {
                                        u64 t49 = (u64)(l8 - 0xCull);
                                        if (l8 != 0xCull) {
                                            u64 nl8 = t49;
                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0xC;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m23 = t49;
                                            goto tail17;
                                        }
                                    }
                                }
                                m27 = m19;
                                m25 = l8;
                                goto tail20;
                            }
                            tail17:;
                            {
                                u64 t50 = (u64)((u64)(u64)((frame + 0x10)) + (u64)(s64)(s32)(u32)m19 * (u64)(s64)(s32)0xCu);
                                At<u32>((void*)t50, 0x0) = m20;
                                u64 t51 = (u64)((u64)(u64)((frame + 0x10)) + (u64)(s64)(s32)(u32)t46 * (u64)(s64)(s32)0xCu);
                                At<u8>((void*)t51, 0x8) = 0x1;
                                At<u32>((void*)t51, 0x4) = (u32)v34;
                                u32 v55 = At<u32>(frame, 0xC);
                                u32 t52 = (u32)(v55 + 0x1u);
                                At<u32>(frame, 0xC) = t52;
                                m27 = (u64)t52;
                                m25 = m23;
                            }
                            tail20:;
                            At<u8>((void*)l1, 0x1C) = 0x0;
                            m28 = m25;
                            m29 = m27;
                            m30 = (u64)(u32)m27;
                        } else {
                            m28 = l0;
                            m29 = l2;
                            m30 = l3;
                        }
                        m32 = m28;
                        m33 = m29;
                        m35 = m30;
                    }
                    if ((u64)(u64)((u8*)l1 + 0x20) != t27) {
                        u64 nl0 = m32;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                        u64 nl2 = m33;
                        u64 nl3 = m35;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m37 = m33;
                        m36 = m32;
                        break;
                    }
                }
                if ((u32)m37 == 0) {
                    u32 v56 = self->mUnk1D4;
                    if ((s32)v56 <= (s32)0x24u) {
                        goto tail6;
                    } else {
                        goto tail5;
                    }
                } else {
                    u64 t53 = (u64)(s32)(u32)m37;
                    u64 t54 = (u64)(t53 + (t53 << 1));
                    u64 t55 = (u64)(t54 << 2);
                    u32 m41;
                    u32 m40;
                    u64 l10 = 0x0;
                    u64 l11 = 0x0;
                    for (;;) {
                        u64 t56 = (u64)((u64)(u64)((frame + 0xC)) + l11);
                        u32 v57 = (u32)At<u8>((void*)t56, 0xC);
                        u32 t57 = (u32)((u32)l10 + v57);
                        if (t55 != (u64)(u64)((u8*)l11 + 0xC)) {
                            u64 nl10 = (u64)t57;
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0xC;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m41 = t57;
                            m40 = v57;
                            break;
                        }
                    }
                    u32 v58 = self->mUnk1D4;
                    u32 t58 = (u32)(v58 + m41);
                    if ((s32)t58 >= (s32)0x25u) {
                        goto tail5;
                    } else {
                        f32 l12 = t6;
                        u64 l13 = m36;
                        u64 l14 = (u64)m40;
                        u64 l15 = t55;
                        u64 l16 = (u64)(u64)(frame + 0x14);
                        for (;;) {
                            u32 v59 = (u32)At<u8>((void*)l16, 0x4);
                            u64 m43;
                            if (v59 == 0) {
                                m43 = l13;
                            } else {
                                u32 v60 = At<u32>((void*)l16, -0x4);
                                u32 v61 = At<u32>((void*)l16, 0x0);
                                At<u32>(frame, 0x8) = v4;
                                At<u32>(frame, 0x0) = v60;
                                At<u32>(frame, 0x4) = v61;
                                u64 r0 = Fn_Init77D40(self, (frame + 0x0), 0x0, 0x0);
                                m43 = r0;
                            }
                            u64 t59 = (u64)(l15 - 0xCull);
                            if (l15 != 0xCull) {
                                u64 nl13 = m43;
                                u64 nl15 = t59;
                                u64 nl16 = (u64)(u64)(u8*)l16 + 0xC;
                                l13 = nl13;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                break;
                            }
                        }
                        goto tail6;
                    }
                }
            }
            tail6:;
            {
                u32 v62 = self->mUnk658;
                if (!(v62 == 0)) {
                    u64 l17 = (u64)v62;
                    for (;;) {
                        u64 v63 = (u64)(s32)self->mUnk65C;
                        u64 t60 = (u64)((u64)(u64)((u8*)self + 0x1D8) + (v63 << 5));
                        u32 v64 = (u32)At<u8>((void*)t60, 0x1C);
                        if (v64 != 0) {
                            break;
                        } else {
                            u64 m65;
                            if ((s32)(u32)l17 < (s32)0x2u) {
                                m65 = l17;
                            } else {
                                u64 t61 = (u64)(s32)(u32)l17;
                                u64 t62 = (u64)((u8*)self + 0x658) + (t61 << 2);
                                u32 v65 = At<u32>((void*)t62, 0x0);
                                u32 m62;
                                if ((u32)l17 == 0x2u) {
                                    self->mUnk65C = v65;
                                    u64 t63 = (u64)((u8*)self + 0x658) + (t61 << 2);
                                    At<u32>((void*)t63, 0x0) = (u32)v63;
                                    m62 = 0x2;
                                } else {
                                    u64 t64 = (u64)((u64)((s64)(u64)(l17 << 32) >> 32) << 2);
                                    u64 t65 = (u64)((u8*)self + 0x658) + (t61 << 2);
                                    At<u32>((void*)t65, 0x0) = (u32)v63;
                                    u64 m61;
                                    if (t64 < 0xCull) {
                                        m61 = 0x0;
                                    } else {
                                        u64 t66 = (u64)(s32)v65;
                                        u64 t67 = (u64)((u64)(u64)((u8*)self + 0x1D8) + (t66 << 5));
                                        u64 t68 = (u64)(t61 - 0x1ull);
                                        u64 m56;
                                        u64 l18 = 0x0;
                                        u64 l19 = 0x2;
                                        for (;;) {
                                            f32 m49;
                                            u64 m52;
                                            u64 m50;
                                            if (l19 == t68) {
                                                goto tail23;
                                            }
                                            {
                                                u64 t69 = (u64)((u64)(u64)((u8*)self + 0x65C) + (l19 << 2));
                                                u64 v66 = (u64)(s32)At<u32>((void*)t69, -0x4);
                                                u64 v67 = (u64)(s32)At<u32>((void*)t69, 0x0);
                                                u64 t72 = (u64)&((Elem20*)((u8*)self + 0x1D8))[v67];
                                                f32 v68 = At<f32>((void*)t72, 0x0);
                                                u64 t73 = (u64)&((Elem20*)((u8*)self + 0x1D8))[v66];
                                                f32 v69 = At<f32>((void*)t73, 0x0);
                                                if (v68 > v69) {
                                                    goto tail23;
                                                }
                                                m49 = v68;
                                                m52 = v67;
                                                m50 = l19;
                                                goto tail24;
                                            }
                                            tail23:;
                                            {
                                                u64 t74 = (u64)((u8*)self + 0x65C) + ((u64)(u64)((u8*)l19 - 0x1) << 2);
                                                u64 v70 = (u64)(s32)At<u32>((void*)t74, 0x0);
                                                u64 t76 = (u64)&((Elem20*)((u8*)self + 0x1D8))[v70];
                                                f32 v71 = At<f32>((void*)t76, 0x0);
                                                m49 = v71;
                                                m52 = v70;
                                                m50 = (u64)(u64)(u8*)l19 - 0x1;
                                            }
                                            tail24:;
                                            f32 v72 = At<f32>((void*)t67, 0x0);
                                            if (!(v72 > m49)) {
                                                m56 = l18;
                                                break;
                                            } else {
                                                u64 t77 = (u64)((u8*)self + 0x65C) + (l18 << 2);
                                                At<u32>((void*)t77, 0x0) = (u32)m52;
                                                u64 t78 = (u64)(m50 << 1);
                                                u64 t79 = (u64)(t78 + 0x2ull);
                                                if ((s64)t79 < (s64)t61) {
                                                    u64 nl18 = m50;
                                                    u64 nl19 = t79;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    m56 = m50;
                                                    break;
                                                }
                                            }
                                        }
                                        m61 = m56;
                                    }
                                    u64 t80 = (u64)((u8*)self + 0x65C) + (m61 << 2);
                                    At<u32>((void*)t80, 0x0) = v65;
                                    u32 v73 = self->mUnk658;
                                    m62 = v73;
                                }
                                m65 = (u64)m62;
                            }
                            u32 t81 = (u32)((u32)m65 - 0x1u);
                            self->mUnk658 = t81;
                            if ((u32)m65 != 0x1u) {
                                l17 = (u64)t81;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            m75 = 0x1;
            goto tail25;
        }
        tail5:;
        {
            m75 = 0x0;
        }
        tail25:;
        m77 = m75;
    }
    tail4:;
    return m77;
}
