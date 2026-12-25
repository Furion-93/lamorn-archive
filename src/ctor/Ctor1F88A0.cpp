// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
u64 Fn_71001F8CB4(u64, u64, u32, u64, u64) __asm__("Fn_71001F8CB4");
u64 Fn_710048D3E8(u64, u32) __asm__("Fn_710048D3E8");
Floats3f Fn_EvaluateCurveAt(u64, u32, u32, u64, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj1F88A0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Fn_71001F88A0(Obj1F88A0* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_71001F88A0");

// 0x71001F88A0
u64 Fn_71001F88A0(Obj1F88A0* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x90];
    f32 v0 = self->mUnk14;
    u32 v1 = (u32)self->mUnk18;
    f32 t0 = f0 - v0;
    f32 t1 = (t0 >= 0.0f) ? v0 : f0;
    u32 m6;
    u32 m9;
    u32 m8;
    f32 m5;
    u32 m7;
    if ((((u32)a1 >> 0) & 1) != 0) {
        u32 v2 = (u32)self->mUnk19;
        u32 m1;
        u32 m4;
        u32 m3;
        f32 m0;
        u32 m2;
        if (v1 == 0) {
            goto tail0;
        }
        {
            if (!(v2 == 0)) {
                goto tail0;
            }
            f32 v3 = self->mUnk10;
            u32 t2 = (u32)((t1 < v3) ? 1 : 0);
            u32 t3 = (u32)((u32)a2 & t2);
            u32 t4 = (u32)((v3 < t1) ? 1 : 0);
            u32 t5 = (u32)(t4 & ~ (u32)a2);
            m1 = t3;
            m4 = t5;
            m3 = 0x1;
            m0 = v3;
            m2 = (u32)a2;
            goto tail1;
        }
        tail0:;
        {
            u32 t6 = (u32)((u32)a2 ^ 0x1u);
            u32 t7 = (u32)((v2 == 0x0u) ? 0x0u : 0x0u);
            u32 t8 = (u32)((v2 == 0x0u) ? 0x0u : 0x0u);
            u32 t9 = (u32)((v2 == 0x0u) ? (u32)a2 : t6);
            m1 = t7;
            m4 = t8;
            m3 = v1;
            m0 = f0;
            m2 = t9;
        }
        tail1:;
        m6 = m1;
        m9 = m4;
        m8 = m3;
        m5 = m0;
        m7 = m2;
    } else {
        m6 = 0x0;
        m9 = 0x0;
        m8 = v1;
        m5 = f0;
        m7 = (u32)a2;
    }
    u32 t10 = (u32)(m6 | m9);
    u32 v4 = self->mUnk00;
    u32 t11 = (u32)(v4 - 0x1u);
    u32 t12 = (u32)((t10 == 0x0u) ? v4 : t11);
    u32 t13 = (u32)((m8 == 0x0u) ? v4 : t12);
    u64 m143;
    if ((s32)t13 < (s32)0x1u) {
        m143 = (u64)(u64)self;
    } else {
        u64 m138;
        f32 l0 = m5;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x570160;
        u64 l3 = a2;
        u64 l4 = 0x0;
        u64 l5 = a3;
        u64 l6 = a4;
        for (;;) {
            f32 v5 = self->mUnk10;
            f32 v6 = self->mUnk14;
            f32 t14 = v5 - t1;
            u64 v7 = self->mUnk08;
            u64 t15 = (u64)(v7 + l4 * 0x4Cull);
            f32 t16 = (t14 >= 0.0f) ? t1 : v5;
            f32 t17 = (t14 >= 0.0f) ? v5 : t1;
            u64 t18 = (u64)(((u32)(m7 & 0x1u) != 0) ? 0x4ull : 0x28ull);
            u64 t19 = (u64)(t15 + t18);
            u32 v8 = At<u32>((void*)t19, 0x0);
            f32 m60;
            f32 m61;
            f32 m62;
            u64 m133;
            u64 m134;
            u64 m135;
            u64 m136;
            u64 m137;
            if (((t10 >> 0) & 1) != 0) {
                if (((m6 >> 0) & 1) == 0) {
                    if (!((s32)v8 < (s32)0x1u)) {
                        u64 t20 = (u64)(t19 + 0x4ull);
                        f32 t21 = v6 - t16;
                        u64 l7 = (u64)v8;
                        u64 l8 = t20;
                        for (;;) {
                            f32 v9 = At<f32>((void*)l8, 0x0);
                            if ((!(v9 < t17)) ? !(v9 >= t21) : 0) {
                                u64 t22 = (u64)(l7 - 0x1ull);
                                if (l7 != 0x1ull) {
                                    u64 nl7 = t22;
                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                m60 = t21;
                                m61 = t17;
                                m62 = v9;
                                goto tail2;
                            }
                        }
                    }
                } else {
                    if (!((s32)v8 < (s32)0x1u)) {
                        u64 t23 = (u64)(t19 + 0x4ull);
                        f32 l9 = v5;
                        u64 l10 = (u64)v8;
                        u64 l11 = t23;
                        for (;;) {
                            f32 v10 = At<f32>((void*)l11, 0x0);
                            if ((!(v10 > t17)) ? v10 <= t16 : 1) {
                                m60 = v10;
                                m61 = t17;
                                m62 = t16;
                                goto tail2;
                            } else {
                                u64 t24 = (u64)(l10 - 0x1ull);
                                if (l10 != 0x1ull) {
                                    f32 nl9 = v10;
                                    u64 nl10 = t24;
                                    u64 nl11 = (u64)((u64)l11 + 0x4);
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                if (!((s32)v8 < (s32)0x1u)) {
                    u64 t25 = (u64)(t19 + 0x4ull);
                    if ((((u32)a1 >> 0) & 1) != 0) {
                        if (!(t1 > 0.0f)) {
                            goto tail5;
                        }
                        {
                            if (!(t1 < v6)) {
                                goto tail5;
                            }
                            if (((m7 >> 0) & 1) == 0) {
                                u64 l12 = (u64)v8;
                                u64 l13 = t25;
                                for (;;) {
                                    f32 v11 = At<f32>((void*)l13, 0x0);
                                    if ((v11 > v5) ? v11 >= t1 : 0) {
                                        m60 = v5;
                                        m61 = v11;
                                        m62 = t16;
                                        goto tail2;
                                    } else {
                                        u64 t26 = (u64)(l12 - 0x1ull);
                                        if (l12 != 0x1ull) {
                                            u64 nl12 = t26;
                                            u64 nl13 = (u64)((u64)l13 + 0x4);
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                u64 l14 = (u64)v8;
                                u64 l15 = t25;
                                for (;;) {
                                    f32 v12 = At<f32>((void*)l15, 0x0);
                                    if ((v12 < v5) ? v12 <= t1 : 0) {
                                        m60 = v5;
                                        m61 = v12;
                                        m62 = t16;
                                        goto tail2;
                                    } else {
                                        u64 t27 = (u64)(l14 - 0x1ull);
                                        if (l14 != 0x1ull) {
                                            u64 nl14 = t27;
                                            u64 nl15 = (u64)((u64)l15 + 0x4);
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            goto tail8;
                        }
                        tail5:;
                        {
                            if (((m7 >> 0) & 1) == 0) {
                                u64 l16 = (u64)v8;
                                u64 l17 = t25;
                                for (;;) {
                                    f32 v13 = At<f32>((void*)l17, 0x0);
                                    if ((v13 < v5) ? v13 >= t1 : 0) {
                                        m60 = v5;
                                        m61 = v13;
                                        m62 = t16;
                                        goto tail2;
                                    } else {
                                        u64 t28 = (u64)(l16 - 0x1ull);
                                        if (l16 != 0x1ull) {
                                            u64 nl16 = t28;
                                            u64 nl17 = (u64)((u64)l17 + 0x4);
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                u64 l18 = (u64)v8;
                                u64 l19 = t25;
                                for (;;) {
                                    f32 v14 = At<f32>((void*)l19, 0x0);
                                    if ((v14 > v5) ? v14 <= t1 : 0) {
                                        m60 = v5;
                                        m61 = v14;
                                        m62 = t16;
                                        goto tail2;
                                    } else {
                                        u64 t29 = (u64)(l18 - 0x1ull);
                                        if (l18 != 0x1ull) {
                                            u64 nl18 = t29;
                                            u64 nl19 = (u64)((u64)l19 + 0x4);
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        tail8:;
                    } else {
                        if (((m7 >> 0) & 1) == 0) {
                            u64 l20 = (u64)v8;
                            u64 l21 = t25;
                            for (;;) {
                                f32 v15 = At<f32>((void*)l21, 0x0);
                                if ((v15 < v5) ? v15 >= t1 : 0) {
                                    m60 = v5;
                                    m61 = v15;
                                    m62 = t16;
                                    goto tail2;
                                } else {
                                    u64 t30 = (u64)(l20 - 0x1ull);
                                    if (l20 != 0x1ull) {
                                        u64 nl20 = t30;
                                        u64 nl21 = (u64)((u64)l21 + 0x4);
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 l22 = (u64)v8;
                            u64 l23 = t25;
                            for (;;) {
                                f32 v16 = At<f32>((void*)l23, 0x0);
                                if ((v16 > v5) ? v16 <= t1 : 0) {
                                    m60 = v5;
                                    m61 = v16;
                                    m62 = t16;
                                    goto tail2;
                                } else {
                                    u64 t31 = (u64)(l22 - 0x1ull);
                                    if (l22 != 0x1ull) {
                                        u64 nl22 = t31;
                                        u64 nl23 = (u64)((u64)l23 + 0x4);
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m133 = l1;
            m134 = l2;
            m135 = l3;
            m136 = l5;
            m137 = l6;
            goto tail11;
            tail2:;
            {
                At<u64>(frame, 0x10) = l5;
                At<u64>(frame, 0x18) = l6;
                At<u32>(frame, 0xC) = (u32)l3;
                u64 m71;
                u64 m68;
                u64 m69;
                u64 m70;
                u64 m67;
                u64 m128;
                u64 m129;
                u64 m130;
                u64 m131;
                u64 m132;
                if (!(t10 != 0)) {
                    m71 = l6;
                    m68 = l2;
                    m69 = l3;
                    m70 = l5;
                    m67 = l1;
                    goto tail12;
                }
                {
                    u32 m65;
                    if ((((u32)l3 >> 0) & 1) == 0) {
                        m65 = 0x0;
                    } else {
                        u32 v17 = At<u32>((void*)l5, 0x10);
                        u32 t32 = (u32)(v17 - 0x2u);
                        m65 = t32;
                    }
                    u64 r0 = Fn_710048D3E8(l5, (u64)m65);
                    u64 v18 = At<u64>(frame, 0x10);
                    u64 v19 = At<u64>(frame, 0x18);
                    u32 v20 = At<u32>(frame, 0xC);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        m71 = v19;
                        m68 = 0x570160;
                        m69 = (u64)v20;
                        m70 = v18;
                        m67 = r0;
                        goto tail12;
                    }
                    f32 v21 = self->mUnk10;
                    Floats3f r1 = Fn_EvaluateCurveAt(v18, 0x0, (u64)v20, v18, v19, v21, JUNK_S(1), JUNK_S(2));
                    u64 v22 = At<u64>(frame, 0x10);
                    f32 r2 = ((f32 (*)(u64, u64, u64, u64, u64, f32))Fn_EvaluateCurveAt)(v22, 0x0, 0x0, 0x0, 0x0, t1);
                    u64 xj2_0 = JUNK_X(0);
                    f32 t33 = __builtin_fabsf(r1.f0 - r2);
                    u32 v23 = At<u32>(frame, 0xC);
                    f32 v24 = At<f32>(G_71013BEEAC, 0);
                    u64 v25 = At<u64>(frame, 0x10);
                    u64 v26 = At<u64>(frame, 0x18);
                    if (!(t33 < v24)) {
                        m71 = v26;
                        m68 = 0x570160;
                        m69 = (u64)v23;
                        m70 = v25;
                        m67 = xj2_0;
                        goto tail12;
                    }
                    m128 = xj2_0;
                    m129 = 0x570160;
                    m130 = (u64)v23;
                    m131 = v25;
                    m132 = v26;
                    goto tail14;
                }
                tail12:;
                {
                    u64 t34 = (u64)(l4 * 0x4Cull);
                    u64 v27 = self->mUnk08;
                    u64 t35 = (u64)((u8*)v27) + t34;
                    u32 v28 = At<u32>((void*)t35, 0x0);
                    u64 m123;
                    u64 m124;
                    u64 m125;
                    u64 m126;
                    u64 m127;
                    if ((u32)(v28 + 0x1u) == 0) {
                        m123 = m67;
                        m124 = m68;
                        m125 = m69;
                        m126 = m70;
                        m127 = m71;
                    } else {
                        u64 t36 = (u64)((u64)v28 & 0x1FFFFull);
                        u64 t37 = (u64)(m71 + (t36 << 4));
                        u64 t38 = (u64)((u8*)t37) + m68;
                        u64 v29 = At<u64>((void*)t38, 0x0);
                        u64 m118;
                        u64 m119;
                        u64 m120;
                        u64 m121;
                        u64 m122;
                        if (v29 == 0) {
                            m118 = m67;
                            m119 = m68;
                            m120 = m69;
                            m121 = m70;
                            m122 = m71;
                        } else {
                            u32 v30 = At<u32>((void*)v29, 0x18);
                            u64 m113;
                            u64 m114;
                            u64 m115;
                            u64 m116;
                            u64 m117;
                            if (v30 != v28) {
                                m113 = m67;
                                m114 = m68;
                                m115 = m69;
                                m116 = m70;
                                m117 = m71;
                            } else {
                                u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                u32 t39 = (u32)(v31 & 0x6u);
                                u64 m108;
                                u64 m109;
                                u64 m110;
                                u64 m111;
                                u64 m112;
                                if (t39 != 0x2u) {
                                    m108 = m67;
                                    m109 = m68;
                                    m110 = m69;
                                    m111 = m70;
                                    m112 = m71;
                                } else {
                                    u64 v32 = At<u64>((void*)v29, 0x0);
                                    At<u64>(frame, 0x0) = v29;
                                    u64 v33 = At<u64>((void*)v32, 0x10);
                                    u32 r3 = ((u32 (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))v33)(v29, JUNK_X(1), m69, m70, m71, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                    u32 v34 = At<u32>(frame, 0xC);
                                    u64 v35 = At<u64>(frame, 0x10);
                                    u64 v36 = At<u64>(frame, 0x18);
                                    u64 v37 = At<u64>(frame, 0x0);
                                    u64 m103;
                                    u32 m105;
                                    u64 m106;
                                    u64 m107;
                                    if (r3 != 0xD898656Du) {
                                        m103 = v37;
                                        m105 = v34;
                                        m106 = v35;
                                        m107 = v36;
                                    } else {
                                        u32 v38 = self->mUnk1C;
                                        u64 r4 = Fn_71001F8CB4(v37, v36, (u64)v38, v35, v36);
                                        u64 v39 = self->mUnk20;
                                        u64 v40 = self->mUnk28;
                                        u64 v41 = self->mUnk30;
                                        u64 m87;
                                        u64 m94;
                                        u32 m96;
                                        u64 m97;
                                        u64 m98;
                                        if (v39 != 0) {
                                            u64 t40 = (u64)(v41 & 0x1ull);
                                            m87 = t40;
                                            goto tail15;
                                        }
                                        {
                                            u64 t41 = (u64)(v41 & 0x1ull);
                                            u64 t42 = (u64)(t41 | v40);
                                            u32 t43 = (u32)(((v41 != 0x0ull) ? t42 == 0x0ull : 1) ? 1 : 0);
                                            u64 m75;
                                            u64 m74;
                                            u64 m82;
                                            u32 m84;
                                            u64 m85;
                                            u64 m86;
                                            if (v40 != 0) {
                                                m87 = t41;
                                                goto tail15;
                                            }
                                            {
                                                u64 v42 = At<u64>(frame, 0x10);
                                                u64 v43 = At<u64>(frame, 0x18);
                                                u32 v44 = At<u32>(frame, 0xC);
                                                if (t43 == 0) {
                                                    m75 = v43;
                                                    m74 = v42;
                                                    goto tail16;
                                                }
                                                u64 v45 = self->mUnk38;
                                                if (!(v45 == 0)) {
                                                    m75 = v43;
                                                    m74 = v42;
                                                    goto tail16;
                                                }
                                                m82 = r4;
                                                m84 = v44;
                                                m85 = v42;
                                                m86 = v43;
                                                goto tail18;
                                            }
                                            tail16:;
                                            {
                                                u64 t44 = (u64)(v39 + (u64)((s64)v41 >> 1));
                                                u64 m76;
                                                if (t41 == 0) {
                                                    m76 = v40;
                                                } else {
                                                    u64 v46 = At<u64>((void*)t44, 0x0);
                                                    u64 t45 = (u64)((u8*)v46) + v40;
                                                    u64 v47 = At<u64>((void*)t45, 0x0);
                                                    m76 = v47;
                                                }
                                                u64 v48 = self->mUnk08;
                                                u64 t46 = (u64)(l4 * 0x4Cull);
                                                u64 t47 = (u64)((u8*)v48) + t46;
                                                u32 v49 = At<u32>((void*)t47, 0x0);
                                                u64 r5 = ((u64 (*)(u64, u64, u32, u64, u64))m76)(t44, m75, (u64)v49, m74, m75);
                                                u64 v50 = At<u64>(frame, 0x10);
                                                u64 v51 = At<u64>(frame, 0x18);
                                                u32 v52 = At<u32>(frame, 0xC);
                                                m82 = r5;
                                                m84 = v52;
                                                m85 = v50;
                                                m86 = v51;
                                            }
                                            tail18:;
                                            m94 = m82;
                                            m96 = m84;
                                            m97 = m85;
                                            m98 = m86;
                                            goto tail19;
                                        }
                                        tail15:;
                                        {
                                            u64 v53 = At<u64>(frame, 0x18);
                                            u64 t48 = (u64)(v39 + (u64)((s64)v41 >> 1));
                                            u64 m88;
                                            if (m87 == 0) {
                                                m88 = v40;
                                            } else {
                                                u64 v54 = At<u64>((void*)t48, 0x0);
                                                u64 t49 = (u64)((u8*)v54) + v40;
                                                u64 v55 = At<u64>((void*)t49, 0x0);
                                                m88 = v55;
                                            }
                                            u64 v56 = self->mUnk08;
                                            u64 t50 = (u64)(l4 * 0x4Cull);
                                            u64 t51 = (u64)((u8*)v56) + t50;
                                            u32 v57 = At<u32>((void*)t51, 0x0);
                                            u64 r6 = ((u64 (*)(u64, u64, u64, u64, u64))m88)(t48, v53, (u64)v57, JUNK_X(3), v53);
                                            u64 v58 = At<u64>(frame, 0x10);
                                            u64 v59 = At<u64>(frame, 0x18);
                                            u32 v60 = At<u32>(frame, 0xC);
                                            m94 = r6;
                                            m96 = v60;
                                            m97 = v58;
                                            m98 = v59;
                                        }
                                        tail19:;
                                        m103 = m94;
                                        m105 = m96;
                                        m106 = m97;
                                        m107 = m98;
                                    }
                                    m108 = m103;
                                    m109 = 0x570160;
                                    m110 = (u64)m105;
                                    m111 = m106;
                                    m112 = m107;
                                }
                                m113 = m108;
                                m114 = m109;
                                m115 = m110;
                                m116 = m111;
                                m117 = m112;
                            }
                            m118 = m113;
                            m119 = m114;
                            m120 = m115;
                            m121 = m116;
                            m122 = m117;
                        }
                        m123 = m118;
                        m124 = m119;
                        m125 = m120;
                        m126 = m121;
                        m127 = m122;
                    }
                    m128 = m123;
                    m129 = m124;
                    m130 = m125;
                    m131 = m126;
                    m132 = m127;
                }
                tail14:;
                m133 = m128;
                m134 = m129;
                m135 = m130;
                m136 = m131;
                m137 = m132;
            }
            tail11:;
            if ((u64)((u64)l4 + 0x1) != (u64)t13) {
                u64 nl1 = m133;
                u64 nl2 = m134;
                u64 nl3 = m135;
                u64 nl4 = (u64)((u64)l4 + 0x1);
                u64 nl5 = m136;
                u64 nl6 = m137;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m138 = m133;
                break;
            }
        }
        m143 = m138;
    }
    self->mUnk10 = t1;
    return m143;
}
