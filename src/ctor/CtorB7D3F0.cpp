// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182D000[] __asm__("g_710182D000");
extern ENGINE_API u8 G_710182D6A0[] __asm__("g_710182D6A0") __attribute__((aligned(8)));
extern u8 G_710182E480[] __asm__("g_710182E480") __attribute__((aligned(8)));
Pair2 Fn_710099CBF0(u64, u64, u64, u64, u64) __asm__("Fn_710099CBF0");
void Fn_ThreadYield() __asm__("_Z11ThreadYieldv");

struct ObjB7D3F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_7100B7D3F0(ObjB7D3F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_7100B7D3F0");

// 0x7100B7D3F0
Pair2 Fn_7100B7D3F0(ObjB7D3F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = a1;
    self->mUnk08 = a2;
    u64 m210;
    u64 m216;
    u64 m198;
    u64 m225;
    u32 m215;
    u32 m242;
    u64 m202;
    u64 m229;
    u32 m228;
    u64 m200;
    u64 m227;
    u64 m199;
    u64 m226;
    u64 m175;
    u64 m176;
    if ((((u32)a4 >> 1) & 1) != 0) {
        u64 m107;
        u64 m108;
        if ((u32)a3 == 0) {
            goto tail1;
        }
        {
            u32 v0 = At<u32>(G_710182E480, 0);
            u64 m78;
            u64 m91;
            u64 m79;
            u64 m92;
            if (((v0 >> 31) & 1) != 0) {
                goto tail1;
            } else {
                u64 t0 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x68u);
                u64 t1 = (u64)(t0 + 0xD20ull);
                u64 m36;
                u64 m37;
                u64 m41;
                u64 m43;
                u64 m34;
                u64 m35;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = a1;
                u64 l3 = (u64)v0;
                u64 l4 = (u64)(u64)G_710182D6A0;
                u64 l5 = 0x2329;
                u64 l6 = a3;
                u64 l7 = 0x0;
                u64 l8 = t1;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)l8), __ATOMIC_ACQUIRE);
                    u32 m0;
                    if (t2 != 0) {
                        m0 = 0x0;
                        goto tail3;
                    } else {
                        u32 t3 = t2;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l8), &t3, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            m0 = 0x1;
                            goto tail3;
                        }
                    }
                    tail3:;
                    {
                        u64 m28;
                        u64 m25;
                        u64 m20;
                        u64 m21;
                        u64 m22;
                        u64 m23;
                        u64 m24;
                        u64 m27;
                        u64 m29;
                        if (((m0 >> 0) & 1) != 0) {
                            m28 = l7;
                            m25 = (u64)m0;
                            m20 = l1;
                            m21 = l2;
                            m22 = l3;
                            m23 = l4;
                            m24 = l5;
                            m27 = l6;
                            m29 = l8;
                        } else {
                            u64 m14;
                            u64 m11;
                            u64 m6;
                            u64 m7;
                            u64 m8;
                            u64 m9;
                            u64 m10;
                            u64 m13;
                            u64 m15;
                            if ((u32)l7 >= (u32)l5) {
                                At<u64>(frame, 0x38) = l1;
                                At<u32>(frame, 0x34) = (u32)l6;
                                At<u64>(frame, 0x28) = l3;
                                At<u64>(frame, 0x10) = (u64)m0;
                                At<u64>(frame, 0x18) = l2;
                                At<u64>(frame, 0x20) = l8;
                                Fn_ThreadYield();
                                u64 v1 = At<u64>(frame, 0x10);
                                u64 v2 = At<u64>(frame, 0x18);
                                u64 v3 = At<u64>(frame, 0x28);
                                u64 v4 = At<u64>(frame, 0x20);
                                u32 v5 = At<u32>(frame, 0x34);
                                u64 v6 = At<u64>(frame, 0x38);
                                m14 = 0x0;
                                m11 = v1;
                                m6 = v6;
                                m7 = v2;
                                m8 = v3;
                                m9 = (u64)(u64)G_710182D6A0;
                                m10 = 0x2329;
                                m13 = (u64)v5;
                                m15 = v4;
                            } else {
                                m14 = l7;
                                m11 = (u64)m0;
                                m6 = l1;
                                m7 = l2;
                                m8 = l3;
                                m9 = l4;
                                m10 = l5;
                                m13 = l6;
                                m15 = l8;
                            }
                            m28 = m14;
                            m25 = m11;
                            m20 = m6;
                            m21 = m7;
                            m22 = m8;
                            m23 = m9;
                            m24 = m10;
                            m27 = m13;
                            m29 = m15;
                        }
                        u32 t5 = (u32)((u32)m28 + 0x1u);
                        if ((u32)m25 == 0) {
                            u64 nl1 = m20;
                            u64 nl2 = m21;
                            u64 nl3 = m22;
                            u64 nl4 = m23;
                            u64 nl5 = m24;
                            u64 nl6 = m27;
                            u64 nl7 = (u64)t5;
                            u64 nl8 = m29;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m36 = m22;
                            m37 = m23;
                            m41 = m27;
                            m43 = m29;
                            m34 = m20;
                            m35 = m21;
                            break;
                        }
                    }
                }
                u64 t6 = (u64)(m37 + (u64)(u64)(u32)(u32)m36 * (u64)(u64)(u32)0x68u);
                u32 v7 = At<u32>((void*)t6, 0xD54);
                u32 t7 = (u32)(v7 + 0xFu);
                u32 t8 = (u32)(v7 & 0xFFE00000u);
                u32 t9 = (u32)(v7 | 0x1FFFF0u);
                u32 t10 = (u32)(t7 & 0xFFFFFFF0u);
                u32 t11 = (u32)(t9 + 0x10u);
                u32 t12 = (u32)(t8 + (0x200u << 12));
                u32 t13 = (u32)(t10 + (u32)m41);
                u32 t14 = (u32)(t11 & 0xFFE00000u);
                u32 t16 = (u32)(t13);
                if (!((t13 <= t12)))  // cold
                    t16 = (u32)((u32)((u32)(t14 + (u32)m41)));  // cold
                u32 t17 = (u32)((t13 <= t12) ? t10 : t14);
                u64 t18 = (u64)(m37 + (u64)(u64)(u32)(u32)m36 * (u64)(u64)(u32)0x68u);
                u32 v8 = At<u32>((void*)t18, 0xD50);
                u32 t19 = (u32)(v8 + (0x200u << 12));
                if (t16 > t19) {
                    u32 t20 = (__atomic_store_n((u32*)((u8*)m43), 0x2, __ATOMIC_RELEASE), 0u);
                    m78 = m34;
                    m79 = m35;
                    goto tail2;
                } else {
                    u32 t21 = (u32)(t17 + (u32)m41);
                    u64 m71;
                    u64 m73;
                    u64 m63;
                    u32 m72;
                    u64 m67;
                    u64 m65;
                    u64 m64;
                    if (t21 > t19) {
                        m71 = 0x0;
                        m73 = m43;
                        m63 = m34;
                        m72 = 0xFFFFFFFF;
                        m67 = 0x0;
                        m65 = 0x0;
                        m64 = m35;
                    } else {
                        u64 t22 = (u64)(t6 + 0xD10ull);
                        u64 t23 = (u64)(t6 + 0xD54ull);
                        u32 t24 = (u32)(t17 & 0x1FFFF0u);
                        u64 v9 = At<u64>((void*)t22, 0x0);
                        u64 m54;
                        u32 m53;
                        u64 m52;
                        u64 m50;
                        u64 m51;
                        u64 m56;
                        u64 m58;
                        u64 m48;
                        u64 m49;
                        if (v9 == 0) {
                            At<u64>(frame, 0x38) = m34;
                            At<u32>(frame, 0x34) = (u32)m41;
                            At<u64>(frame, 0x20) = m43;
                            At<u64>(frame, 0x28) = m36;
                            At<u32>(frame, 0xC) = t21;
                            At<u64>(frame, 0x10) = t23;
                            At<u64>(frame, 0x18) = (u64)t24;
                            Pair2 p1 = Fn_710099CBF0(m35, t22, 0x200000, m41, 0x0);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 v10 = At<u64>(frame, 0x10);
                            u64 v11 = At<u64>(frame, 0x18);
                            u32 v12 = At<u32>(frame, 0xC);
                            u64 v13 = At<u64>(frame, 0x28);
                            u64 v14 = At<u64>(frame, 0x20);
                            u32 v15 = At<u32>(frame, 0x34);
                            u64 v16 = At<u64>(frame, 0x38);
                            m54 = v10;
                            m53 = v12;
                            m52 = v11;
                            m50 = v13;
                            m51 = (u64)(u64)G_710182D6A0;
                            m56 = (u64)v15;
                            m58 = v14;
                            m48 = v16;
                            m49 = y1;
                        } else {
                            m54 = t23;
                            m53 = t21;
                            m52 = (u64)t24;
                            m50 = m36;
                            m51 = m37;
                            m56 = m41;
                            m58 = m43;
                            m48 = m34;
                            m49 = m35;
                        }
                        At<u32>((void*)m54, 0x0) = m53;
                        u64 t25 = (u64)((u64)(u64)(u32)(u32)m52 * (u64)(u64)(u32)0x5555556u);
                        u32 t26 = (u32)(((u32)m50 & 0x3) << 13);
                        u64 t27 = (u64)(t25 >> 32);
                        u32 t28 = (u32)(t26 | ((u32)t27 << 15));
                        u32 t29 = (u32)((t28 & ~(u32)0x7FF) | (((u32)m50 >> 0) & 0x7FF));
                        u64 t30 = (u64)(m51 + (u64)(u64)(u32)(u32)m50 * (u64)(u64)(u32)0x68u);
                        u32 t31 = (u32)(t29 | 0x800u);
                        u64 v17 = At<u64>((void*)t30, 0xD38);
                        u64 t32 = (u64)(v17 + (u64)(u32)(u32)m52);
                        m71 = m56;
                        m73 = m58;
                        m63 = m48;
                        m72 = t31;
                        m67 = m52;
                        m65 = t32;
                        m64 = m49;
                    }
                    m210 = m71;
                    m216 = m73;
                    m198 = m63;
                    m215 = m72;
                    m202 = m67;
                    m200 = m65;
                    m199 = m64;
                    goto tail0;
                }
            }
            tail2:;
            {
                m91 = m78;
                m92 = m79;
            }
            m107 = m91;
            m108 = m92;
            goto tail6;
        }
        tail1:;
        {
            m107 = (u64)(u64)self;
            m108 = a1;
        }
        tail6:;
        m175 = m107;
        m176 = m108;
    } else {
        u32 t33 = (u32)((u32)a3 - (0x200u << 12));
        u32 t34 = (u32)(t33 - 0x1u);
        if (!(!((u32)(t34 + (0x200u << 12)) < t34))) {
            u32 v18 = At<u32>(G_710182D6A0, 0);
            if (!(v18 == 0)) {
                u32 t35 = (u32)((u32)a5 - 0x1u);
                u32 t36 = (u32)(-(u32)a5);
                u64 l9 = 0x0;
                for (;;) {
                cont1:;
                    u64 t37 = (u64)((u64)(u64)G_710182D6A0 + l9 * 0x68ull);
                    u64 t38 = (u64)(t37 + 0x18ull);
                    for (;;) {
                        u32 t39 = __atomic_load_n((u32*)((u8*)t38), __ATOMIC_ACQUIRE);
                        if (t39 != 0) {
                            if ((u64)((u64)l9 + 0x1) != (u64)v18) {
                                l9 = (u64)((u64)l9 + 0x1);
                                goto cont1;
                            } else {
                                goto brk1;
                            }
                        } else {
                            u32 t40 = t39;
                            u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t38), &t40, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t41 != 0) {
                                continue;
                            } else {
                                u64 t42 = (u64)((u64)(u64)G_710182D6A0 + l9 * 0x68ull);
                                u32 v19 = At<u32>((void*)t42, 0x4C);
                                u32 t43 = (u32)(t35 + v19);
                                u32 t44 = (u32)(v19 & 0xFFE00000u);
                                u32 t45 = (u32)(v19 | 0x1FFFFFu);
                                u32 t46 = (u32)(t43 & t36);
                                u32 t47 = (u32)(t44 + (0x200u << 12));
                                u32 t48 = (u32)(t45 + (u32)a5);
                                u32 t49 = (u32)(t46 + (u32)a3);
                                u32 t50 = (u32)(t48 & t36);
                                u32 t51 = (u32)(t50 + (u32)a3);
                                u32 t52 = (u32)((t49 <= t47) ? t46 : t50);
                                u64 t53 = (u64)((u64)(u64)G_710182D6A0 + l9 * 0x68ull);
                                u32 t54 = (u32)((t49 <= t47) ? t49 : t51);
                                u32 v20 = At<u32>((void*)t53, 0x48);
                                u32 t55 = (u32)(v20 + (0x200u << 12));
                                if (t54 <= t55) {
                                    u64 t56 = (u64)(l9 & 0xFFFFFFFFull);
                                    u64 t57 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t56 * (u64)(u64)(u32)0x68u);
                                    u32 t58 = (u32)(t52 + (u32)a3);
                                    u64 v21 = At<u64>((void*)t57, 0x8);
                                    u64 m130;
                                    u32 m134;
                                    u64 m144;
                                    u32 m129;
                                    u64 m138;
                                    u64 m127;
                                    u64 m128;
                                    if (v21 == 0) {
                                        At<void*>(frame, 0x38) = self;
                                        At<u32>(frame, 0x34) = (u32)a3;
                                        At<u64>(frame, 0x20) = l9;
                                        At<u32>(frame, 0x18) = t52;
                                        At<u32>(frame, 0x28) = t58;
                                        At<u64>(frame, 0x10) = t56;
                                        Pair2 p2 = Fn_710099CBF0(a1, (u64)((u64)t57 + 0x8), 0x200000, a3, (u64)t51);
                                        u64 r2 = p2.x;
                                        u64 y2 = p2.y;
                                        u64 v22 = At<u64>(frame, 0x10);
                                        u32 v23 = At<u32>(frame, 0x28);
                                        u32 v24 = At<u32>(frame, 0x18);
                                        u64 v25 = At<u64>(frame, 0x20);
                                        u32 v26 = At<u32>(frame, 0x34);
                                        u64 v27 = At<u64>(frame, 0x38);
                                        m130 = v22;
                                        m134 = v24;
                                        m144 = v25;
                                        m129 = v23;
                                        m138 = (u64)v26;
                                        m127 = v27;
                                        m128 = y2;
                                    } else {
                                        m130 = t56;
                                        m134 = t52;
                                        m144 = l9;
                                        m129 = t58;
                                        m138 = a3;
                                        m127 = (u64)(u64)self;
                                        m128 = a1;
                                    }
                                    u64 t59 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)m130 * (u64)(u64)(u32)0x68u);
                                    u32 t60 = (u32)(m134 & 0x1FFFFFu);
                                    u32 t61 = (u32)((u32)m144 & 0x7FFu);
                                    u64 v28 = At<u64>((void*)t59, 0x30);
                                    u64 t62 = (u64)(t59 + 0x18ull);
                                    At<u32>((void*)t59, 0x4C) = m129;
                                    u64 t63 = (u64)(v28 + (u64)t60);
                                    m210 = m138;
                                    m216 = t62;
                                    m198 = m127;
                                    m215 = t61;
                                    m202 = (u64)t60;
                                    m200 = t63;
                                    m199 = m128;
                                    goto tail0;
                                } else {
                                    u32 t64 = (u32)(((u32)a3 < 0x401u) ? 1 : 0);
                                    u32 t65 = (u32)(t64 << 1);
                                    u32 t66 = (__atomic_store_n((u32*)((u8*)t38), t65, __ATOMIC_RELEASE), 0u);
                                    if ((u64)((u64)l9 + 0x1) != (u64)v18) {
                                        l9 = (u64)((u64)l9 + 0x1);
                                        goto cont1;
                                    } else {
                                        goto brk1;
                                    }
                                }
                            }
                        }
                    }
                }
                brk1:;
            }
        }
        m175 = (u64)(u64)self;
        m176 = a1;
    }
    m225 = m175;
    m242 = 0xFFFFFFFF;
    m229 = 0x0;
    m228 = 0x0;
    m227 = 0x0;
    m226 = m176;
    goto tail7;
    tail0:;
    {
        u32 t67 = (__atomic_store_n((u32*)((u8*)m216), 0x0, __ATOMIC_RELEASE), 0u);
        m225 = m198;
        m242 = m215;
        m229 = m202;
        m228 = (u32)m210;
        m227 = m200;
        m226 = m199;
    }
    tail7:;
    u64 v29 = At<u64>((void*)m225, 0x8);
    At<u32>((void*)v29, 0x0) = m242;
    At<u32>((void*)v29, 0x4) = (u32)m229;
    At<u64>((void*)v29, 0x8) = (u64)m228;
    At<u64>((void*)v29, 0x10) = m227;
    return Pair2{m225, m226};
}
