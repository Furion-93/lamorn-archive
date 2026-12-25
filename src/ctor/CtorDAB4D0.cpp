// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv.py 96 % / 97 %, 0 different; only s2/s3 at the return differ (leftovers: the callers Fn_710013D0A0 and Init13E770 test w0 bit 0 only).
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDAB4D0 {
    u8 mPad0[0xF0];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

u32 Fn_7100DAB4D0(ObjDAB4D0* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100DAB4D0");

// 0x7100DAB4D0
u32 Fn_7100DAB4D0(ObjDAB4D0* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 m830;
    f32 m805;
    f32 m806;
    f32 m811;
    f32 m814;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 v0 = self->mUnkF8;
        u64 m766;
        f32 m716;
        f32 m742;
        f32 m717;
        f32 m743;
        f32 m722;
        f32 m748;
        f32 m725;
        f32 m751;
        if (v0 == 0) {
            goto tail0;
        }
        {
            u64 v1 = self->mUnk108;
            u64 v2 = self->mUnk110;
            u64 t0 = (u64)((u64)a2 & 0xFFull);
            u64 t1 = (u64)((u8*)v2) + t0;
            u32 v3 = (u32)At<u8>((void*)t1, 0x0);
            u32 t2 = (u32)((v3 != 0x0u) ? 1 : 0);
            u64 m714;
            f32 m690;
            f32 m691;
            f32 m696;
            f32 m699;
            if (v1 != 0) {
                goto tail2;
            }
            {
                if (v3 == 0) {
                    goto tail3;
                } else {
                    goto tail2;
                }
                tail3:;
                {
                }
                m714 = 0x0;
                m690 = f0;
                m691 = f1;
                m696 = f2;
                m699 = f3;
                goto tail5;
            }
            tail2:;
            {
                void* m31;
                u64 m688;
                f32 m18;
                f32 m664;
                f32 m19;
                f32 m665;
                f32 m24;
                f32 m670;
                f32 m26;
                f32 m673;
                if (v3 == 0) {
                    m31 = a1;
                    m18 = f0;
                    m19 = f1;
                    m24 = f2;
                    m26 = f3;
                    goto tail6;
                }
                {
                    u32 v4 = At<u32>(a3, 0x0);
                    if (v4 == 0) {
                        m31 = a1;
                        m18 = f0;
                        m19 = f1;
                        m24 = f2;
                        m26 = f3;
                        goto tail6;
                    }
                    f32 v5 = At<f32>(a1, 0x0);
                    f32 v6 = At<f32>(a1, 0x4);
                    f32 v7 = At<f32>(a1, 0x8);
                    f32 v8 = At<f32>(a1, 0xC);
                    f32 v9 = At<f32>(a1, 0x10);
                    f32 v10 = At<f32>(a1, 0x14);
                    u32 v11 = (u32)At<u8>(a3, 0xC8);
                    u64 m15;
                    u64 l0 = 0x0;
                    u64 l1 = 0x0;
                    u64 l2 = (u64)((u64)a3 + 0x10);
                    u64 l3 = (u64)v11;
                    for (;;) {
                        if ((((u32)l3 >> 0) & 1) == 0) {
                            goto tail8;
                        } else {
                            f32 v12 = At<f32>((void*)l2, -0xC);
                            f32 v13 = At<f32>((void*)l2, -0x8);
                            f32 v14 = At<f32>((void*)l2, -0x4);
                            f32 t3 = (v12 >= 0.0f) ? v5 : v8;
                            f32 t4 = (v13 >= 0.0f) ? v6 : v9;
                            f32 t5 = v13 * t4;
                            f32 t6 = __builtin_elementwise_fma(v12, t3, t5);
                            f32 t7 = (v14 >= 0.0f) ? v7 : v10;
                            f32 v15 = At<f32>((void*)l2, 0x0);
                            f32 t8 = __builtin_elementwise_fma(v14, t7, t6);
                            if (t8 >= v15) {
                                m15 = l1;
                                break;
                            } else {
                                goto tail8;
                            }
                        }
                        tail8:;
                        {
                            u32 t9 = (u32)((u32)l3 >> 1);
                            u32 t10 = (u32)(((u64)((u64)l0 + 0x1) >= (u64)v4) ? 1 : 0);
                            if ((u64)v4 != (u64)((u64)l0 + 0x1)) {
                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                u64 nl1 = (u64)t10;
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                u64 nl3 = (u64)t9;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m15 = (u64)t10;
                                break;
                            }
                        }
                    }
                    if ((((u32)m15 >> 0) & 1) == 0) {
                        goto tail10;
                    } else {
                        m31 = a1;
                        m18 = v5;
                        m19 = v6;
                        m24 = v7;
                        m26 = v8;
                        goto tail6;
                    }
                    tail10:;
                    {
                    }
                    m688 = 0x0;
                    m664 = v5;
                    m665 = v6;
                    m670 = v7;
                    m673 = v8;
                    goto tail12;
                }
                tail6:;
                {
                    u64 m662;
                    f32 m640;
                    f32 m641;
                    f32 m646;
                    f32 m649;
                    if ((u32)t0 == 0xFFu) {
                        m662 = (u64)t2;
                        m640 = m18;
                        m641 = m19;
                        m646 = m24;
                        m649 = m26;
                    } else {
                        u64 v16 = self->mUnkF0;
                        u64 t11 = (u64)((u8*)v16) + t0;
                        u32 v17 = (u32)At<u8>((void*)t11, 0x0);
                        u64 m157;
                        u64 m638;
                        f32 m137;
                        f32 m616;
                        f32 m138;
                        f32 m617;
                        f32 m143;
                        f32 m622;
                        f32 m146;
                        f32 m625;
                        if ((u64)v17 == 0xFFull) {
                            m157 = (u64)t2;
                            m137 = m18;
                            m138 = m19;
                            m143 = m24;
                            m146 = m26;
                            goto tail13;
                        }
                        {
                            u64 v18 = self->mUnk100;
                            u64 t12 = (u64)(v18 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0xCCu);
                            u32 m136;
                            f32 m116;
                            f32 m95;
                            f32 m117;
                            f32 m96;
                            f32 m122;
                            f32 m101;
                            f32 m125;
                            f32 m104;
                            if (v3 == 0) {
                                u32 v19 = At<u32>((void*)t12, 0x0);
                                if (v19 == 0) {
                                    m95 = m18;
                                    m96 = m19;
                                    m101 = m24;
                                    m104 = m26;
                                    goto tail14;
                                }
                                f32 v20 = At<f32>((void*)m31, 0x0);
                                f32 v21 = At<f32>((void*)m31, 0x4);
                                u64 t13 = (u64)(v18 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0xCCu);
                                f32 v22 = At<f32>((void*)m31, 0x8);
                                f32 v23 = At<f32>((void*)m31, 0xC);
                                f32 v24 = At<f32>((void*)m31, 0x10);
                                f32 v25 = At<f32>((void*)m31, 0x14);
                                u64 t14 = (u64)(t13 + 0x8ull);
                                u32 v26 = (u32)At<u8>((void*)t13, 0xC8);
                                u64 m53;
                                u64 l4 = 0x0;
                                u64 l5 = t14;
                                u64 l6 = (u64)v26;
                                u64 l7 = 0x0;
                                for (;;) {
                                    if ((((u32)l6 >> 0) & 1) == 0) {
                                        goto tail15;
                                    } else {
                                        f32 v27 = At<f32>((void*)l5, -0x4);
                                        f32 v28 = At<f32>((void*)l5, 0x0);
                                        f32 v29 = At<f32>((void*)l5, 0x4);
                                        f32 t15 = (v27 >= 0.0f) ? v20 : v23;
                                        f32 t16 = (v28 >= 0.0f) ? v21 : v24;
                                        f32 t17 = v28 * t16;
                                        f32 t18 = __builtin_elementwise_fma(v27, t15, t17);
                                        f32 t19 = (v29 >= 0.0f) ? v22 : v25;
                                        f32 v30 = At<f32>((void*)l5, 0x8);
                                        f32 t20 = __builtin_elementwise_fma(v29, t19, t18);
                                        if (t20 >= v30) {
                                            m53 = l7;
                                            break;
                                        } else {
                                            goto tail15;
                                        }
                                    }
                                    tail15:;
                                    {
                                        u32 t21 = (u32)((u32)l6 >> 1);
                                        u32 t22 = (u32)(((u64)((u64)l4 + 0x1) >= (u64)v19) ? 1 : 0);
                                        if ((u64)v19 != (u64)((u64)l4 + 0x1)) {
                                            u64 nl4 = (u64)((u64)l4 + 0x1);
                                            u64 nl5 = (u64)((u64)l5 + 0x10);
                                            u64 nl6 = (u64)t21;
                                            u64 nl7 = (u64)t22;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m53 = (u64)t22;
                                            break;
                                        }
                                    }
                                }
                                m157 = m53;
                                m137 = v20;
                                m138 = v21;
                                m143 = v22;
                                m146 = v23;
                                goto tail13;
                            }
                            {
                                u32 v31 = At<u32>((void*)t12, 0x0);
                                u32 m94;
                                [[gnu::nodebug]] f32 m74;
                                [[gnu::nodebug]] f32 m75;
                                [[gnu::nodebug]] f32 m80;
                                [[gnu::nodebug]] f32 m83;
                                if (v31 == 0) {
                                    m94 = v31;
                                    m74 = m18;
                                    m75 = m19;
                                    m80 = m24;
                                    m83 = m26;
                                } else {
                                    f32 v32 = At<f32>((void*)m31, 0x0);
                                    f32 v33 = At<f32>((void*)m31, 0x4);
                                    u64 t23 = (u64)(v18 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0xCCu);
                                    f32 v34 = At<f32>((void*)m31, 0x8);
                                    f32 v35 = At<f32>((void*)m31, 0xC);
                                    f32 v36 = At<f32>((void*)m31, 0x10);
                                    f32 v37 = At<f32>((void*)m31, 0x14);
                                    u64 t24 = (u64)(t12 + 0x4ull);
                                    u32 v38 = (u32)At<u8>((void*)t23, 0xC8);
                                    u64 l8 = 0x0;
                                    u64 l9 = 0x1;
                                    for (;;) {
                                        u32 t25 = (u32)(v38 >> ((u32)l8 & 31));
                                        u64 m62;
                                        if (((t25 >> 0) & 1) == 0) {
                                            m62 = l9;
                                            goto tail17;
                                        } else {
                                            u64 t26 = (u64)(t24 + (l8 << 4));
                                            f32 v39 = At<f32>((void*)t26, 0x0);
                                            f32 v40 = At<f32>((void*)t26, 0x4);
                                            f32 v41 = At<f32>((void*)t26, 0x8);
                                            f32 v42 = At<f32>((void*)t26, 0xC);
                                            f32 t27 = (v39 >= 0.0f) ? v32 : v35;
                                            f32 t28 = (v40 >= 0.0f) ? v33 : v36;
                                            [[gnu::nodebug]] f32 t29 = v40 * t28;
                                            [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(v39, t27, t29);
                                            f32 t31 = (v41 >= 0.0f) ? v34 : v37;
                                            [[gnu::nodebug]] f32 t32 = __builtin_elementwise_fma(v41, t31, t30);
                                            if (t32 >= v42) {
                                                m95 = v32;
                                                m96 = v33;
                                                m101 = v35;
                                                m104 = v34;
                                                goto tail14;
                                            } else {
                                                if ((u32)l9 != 0x1u) {
                                                    if ((u64)((u64)l8 + 0x1) != (u64)v31) {
                                                        u64 nl8 = (u64)((u64)l8 + 0x1);
                                                        u64 nl9 = 0x2;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        m95 = v32;
                                                        m96 = v33;
                                                        m101 = v35;
                                                        m104 = v34;
                                                        goto tail14;
                                                    }
                                                } else {
                                                    f32 t33 = (v39 >= 0.0f) ? v35 : v32;
                                                    f32 t34 = (v40 >= 0.0f) ? v36 : v33;
                                                    [[gnu::nodebug]] f32 t35 = v40 * t34;
                                                    [[gnu::nodebug]] f32 t36 = __builtin_elementwise_fma(v39, t33, t35);
                                                    f32 t37 = (v41 >= 0.0f) ? v37 : v34;
                                                    [[gnu::nodebug]] f32 t38 = __builtin_elementwise_fma(v41, t37, t36);
                                                    u32 t39 = (u32)((t38 >= v42) ? 0x2u : 0x0u + 1);
                                                    m62 = (u64)t39;
                                                    goto tail17;
                                                }
                                            }
                                        }
                                        tail17:;
                                        {
                                            if ((u64)((u64)l8 + 0x1) != (u64)v31) {
                                                u64 nl8 = (u64)((u64)l8 + 0x1);
                                                u64 nl9 = m62;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                if ((u32)m62 == 0x1u) {
                                                    goto tail19;
                                                } else {
                                                    m95 = v32;
                                                    m96 = v33;
                                                    m101 = v35;
                                                    m104 = v34;
                                                    goto tail14;
                                                }
                                                tail19:;
                                                {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m94 = 0x0;
                                    m74 = v32;
                                    m75 = v33;
                                    m80 = v35;
                                    m83 = v34;
                                }
                                m136 = m94;
                                m116 = m74;
                                m117 = m75;
                                m122 = m80;
                                m125 = m83;
                                goto tail21;
                            }
                            tail14:;
                            {
                                m157 = 0x1;
                                m137 = m95;
                                m138 = m96;
                                m143 = m101;
                                m146 = m104;
                                goto tail13;
                            }
                            tail21:;
                            m638 = (u64)m136;
                            m616 = m116;
                            m617 = m117;
                            m622 = m122;
                            m625 = m125;
                            goto tail22;
                        }
                        tail13:;
                        {
                            u64 m614;
                            f32 m592;
                            f32 m593;
                            f32 m598;
                            f32 m601;
                            if ((u32)(0xFF00u & (u32)~(u32)a2) == 0) {
                                m614 = m157;
                                m592 = m137;
                                m593 = m138;
                                m598 = m143;
                                m601 = m146;
                            } else {
                                u64 t40 = (u64)(((u64)(u32)a2 >> 8) & 0xFF);
                                u64 t41 = (u64)((u8*)v16) + t40;
                                u32 v43 = (u32)At<u8>((void*)t41, 0x0);
                                u64 m266;
                                u64 m590;
                                f32 m245;
                                f32 m568;
                                f32 m246;
                                f32 m569;
                                f32 m251;
                                f32 m574;
                                f32 m254;
                                f32 m577;
                                if ((u64)v43 == 0xFFull) {
                                    m266 = m157;
                                    m245 = m137;
                                    m246 = m138;
                                    m251 = m143;
                                    m254 = m146;
                                    goto tail23;
                                }
                                {
                                    u64 t42 = (u64)((u8*)v2) + t40;
                                    u32 v44 = (u32)At<u8>((void*)t42, 0x0);
                                    if (v44 == 0) {
                                        u64 m194;
                                        f32 m177;
                                        f32 m178;
                                        f32 m183;
                                        f32 m184;
                                        if (!((((u32)m157 >> 0) & 1) == 0)) {
                                            goto tail25;
                                        }
                                        {
                                            u64 v45 = self->mUnk100;
                                            u64 t43 = (u64)((u64)(u64)(u32)v43 * (u64)(u64)(u32)0xCCu);
                                            u64 t44 = (u64)((u8*)v45) + t43;
                                            u32 v46 = At<u32>((void*)t44, 0x0);
                                            if (v46 == 0) {
                                                goto tail25;
                                            }
                                            f32 v47 = At<f32>((void*)m31, 0x0);
                                            f32 v48 = At<f32>((void*)m31, 0x4);
                                            u64 t45 = (u64)(v45 + (u64)(u64)(u32)v43 * (u64)(u64)(u32)0xCCu);
                                            f32 v49 = At<f32>((void*)m31, 0x8);
                                            f32 v50 = At<f32>((void*)m31, 0xC);
                                            f32 v51 = At<f32>((void*)m31, 0x10);
                                            f32 v52 = At<f32>((void*)m31, 0x14);
                                            u64 t46 = (u64)(t45 + 0x8ull);
                                            u32 v53 = (u32)At<u8>((void*)t45, 0xC8);
                                            u64 m173;
                                            u64 l10 = 0x0;
                                            u64 l11 = t46;
                                            u64 l12 = (u64)v53;
                                            u64 l13 = 0x0;
                                            for (;;) {
                                                if ((((u32)l12 >> 0) & 1) == 0) {
                                                    goto tail26;
                                                } else {
                                                    f32 v54 = At<f32>((void*)l11, -0x4);
                                                    f32 v55 = At<f32>((void*)l11, 0x0);
                                                    f32 v56 = At<f32>((void*)l11, 0x4);
                                                    f32 t47 = (v54 >= 0.0f) ? v47 : v50;
                                                    f32 t48 = (v55 >= 0.0f) ? v48 : v51;
                                                    f32 t49 = v55 * t48;
                                                    f32 t50 = __builtin_elementwise_fma(v54, t47, t49);
                                                    f32 t51 = (v56 >= 0.0f) ? v49 : v52;
                                                    f32 v57 = At<f32>((void*)l11, 0x8);
                                                    f32 t52 = __builtin_elementwise_fma(v56, t51, t50);
                                                    if (t52 >= v57) {
                                                        m173 = l13;
                                                        break;
                                                    } else {
                                                        goto tail26;
                                                    }
                                                }
                                                tail26:;
                                                {
                                                    u32 t53 = (u32)((u32)l12 >> 1);
                                                    u32 t54 = (u32)(((u64)((u64)l10 + 0x1) >= (u64)v46) ? 1 : 0);
                                                    if ((u64)v46 != (u64)((u64)l10 + 0x1)) {
                                                        u64 nl10 = (u64)((u64)l10 + 0x1);
                                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                                        u64 nl12 = (u64)t53;
                                                        u64 nl13 = (u64)t54;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        m173 = (u64)t54;
                                                        break;
                                                    }
                                                }
                                            }
                                            m194 = m173;
                                            m177 = v47;
                                            m178 = v48;
                                            m183 = v49;
                                            m184 = v50;
                                            goto tail28;
                                        }
                                        tail25:;
                                        {
                                            m194 = 0x1;
                                            m177 = m137;
                                            m178 = m138;
                                            m183 = m143;
                                            m184 = m146;
                                        }
                                        tail28:;
                                        m266 = m194;
                                        m245 = m177;
                                        m246 = m178;
                                        m251 = m183;
                                        m254 = m184;
                                        goto tail23;
                                    }
                                    u64 v58 = self->mUnk100;
                                    u64 t55 = (u64)(v58 + (u64)(u64)(u32)v43 * (u64)(u64)(u32)0xCCu);
                                    u32 v59 = At<u32>((void*)t55, 0x0);
                                    f32 m205;
                                    [[gnu::nodebug]] f32 m225;
                                    [[gnu::nodebug]] f32 m206;
                                    [[gnu::nodebug]] f32 m226;
                                    [[gnu::nodebug]] f32 m211;
                                    [[gnu::nodebug]] f32 m231;
                                    [[gnu::nodebug]] f32 m214;
                                    [[gnu::nodebug]] f32 m234;
                                    if (v59 == 0) {
                                        m205 = m137;
                                        m206 = m138;
                                        m211 = m143;
                                        m214 = m146;
                                        goto tail29;
                                    } else {
                                        f32 v60 = At<f32>((void*)m31, 0x0);
                                        f32 v61 = At<f32>((void*)m31, 0x4);
                                        u64 t56 = (u64)(v58 + (u64)(u64)(u32)v43 * (u64)(u64)(u32)0xCCu);
                                        f32 v62 = At<f32>((void*)m31, 0x8);
                                        f32 v63 = At<f32>((void*)m31, 0xC);
                                        f32 v64 = At<f32>((void*)m31, 0x10);
                                        f32 v65 = At<f32>((void*)m31, 0x14);
                                        u64 t57 = (u64)(t55 + 0x4ull);
                                        u32 v66 = (u32)At<u8>((void*)t56, 0xC8);
                                        u64 l14 = 0x0;
                                        u64 l15 = 0x1;
                                        for (;;) {
                                            u32 t58 = (u32)(v66 >> ((u32)l14 & 31));
                                            u64 m203;
                                            if (((t58 >> 0) & 1) == 0) {
                                                m203 = l15;
                                                goto tail30;
                                            } else {
                                                u64 t59 = (u64)(t57 + (l14 << 4));
                                                f32 v67 = At<f32>((void*)t59, 0x0);
                                                f32 v68 = At<f32>((void*)t59, 0x4);
                                                f32 v69 = At<f32>((void*)t59, 0x8);
                                                f32 v70 = At<f32>((void*)t59, 0xC);
                                                f32 t60 = (v67 >= 0.0f) ? v60 : v63;
                                                f32 t61 = (v68 >= 0.0f) ? v61 : v64;
                                                [[gnu::nodebug]] f32 t62 = v68 * t61;
                                                [[gnu::nodebug]] f32 t63 = __builtin_elementwise_fma(v67, t60, t62);
                                                f32 t64 = (v69 >= 0.0f) ? v62 : v65;
                                                [[gnu::nodebug]] f32 t65 = __builtin_elementwise_fma(v69, t64, t63);
                                                if (t65 >= v70) {
                                                    m266 = m157;
                                                    m245 = v60;
                                                    m246 = v61;
                                                    m251 = v63;
                                                    m254 = v62;
                                                    goto tail23;
                                                } else {
                                                    if ((u32)l15 != 0x1u) {
                                                        if ((u64)((u64)l14 + 0x1) != (u64)v59) {
                                                            u64 nl14 = (u64)((u64)l14 + 0x1);
                                                            u64 nl15 = 0x2;
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            continue;
                                                        } else {
                                                            m266 = m157;
                                                            m245 = v60;
                                                            m246 = v61;
                                                            m251 = v63;
                                                            m254 = v62;
                                                            goto tail23;
                                                        }
                                                    } else {
                                                        f32 t66 = (v67 >= 0.0f) ? v63 : v60;
                                                        f32 t67 = (v68 >= 0.0f) ? v64 : v61;
                                                        [[gnu::nodebug]] f32 t68 = v68 * t67;
                                                        [[gnu::nodebug]] f32 t69 = __builtin_elementwise_fma(v67, t66, t68);
                                                        f32 t70 = (v69 >= 0.0f) ? v65 : v62;
                                                        [[gnu::nodebug]] f32 t71 = __builtin_elementwise_fma(v69, t70, t69);
                                                        u32 t72 = (u32)((t71 >= v70) ? 0x2u : 0x0u + 1);
                                                        m203 = (u64)t72;
                                                        goto tail30;
                                                    }
                                                }
                                            }
                                            tail30:;
                                            {
                                                if ((u64)((u64)l14 + 0x1) != (u64)v59) {
                                                    u64 nl14 = (u64)((u64)l14 + 0x1);
                                                    u64 nl15 = m203;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    continue;
                                                } else {
                                                    if ((u32)m203 != 0x1u) {
                                                        m266 = m157;
                                                        m245 = v60;
                                                        m246 = v61;
                                                        m251 = v63;
                                                        m254 = v62;
                                                        goto tail23;
                                                    } else {
                                                        m205 = v60;
                                                        m206 = v61;
                                                        m211 = v63;
                                                        m214 = v62;
                                                        goto tail29;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail29:;
                                    {
                                        m225 = m205;
                                        m226 = m206;
                                        m231 = m211;
                                        m234 = m214;
                                    }
                                    m590 = 0x0;
                                    m568 = m225;
                                    m569 = m226;
                                    m574 = m231;
                                    m577 = m234;
                                    goto tail33;
                                }
                                tail23:;
                                {
                                    u64 m566;
                                    [[gnu::nodebug]] f32 m544;
                                    [[gnu::nodebug]] f32 m545;
                                    [[gnu::nodebug]] f32 m550;
                                    [[gnu::nodebug]] f32 m553;
                                    if ((u32)(0xFF0000u & (u32)~(u32)a2) == 0) {
                                        m566 = m266;
                                        m544 = m245;
                                        m545 = m246;
                                        m550 = m251;
                                        m553 = m254;
                                    } else {
                                        u64 t73 = (u64)(((u64)(u32)a2 >> 16) & 0xFF);
                                        u64 t74 = (u64)((u8*)v16) + t73;
                                        u32 v71 = (u32)At<u8>((void*)t74, 0x0);
                                        u64 m375;
                                        u64 m542;
                                        [[gnu::nodebug]] f32 m354;
                                        [[gnu::nodebug]] f32 m520;
                                        [[gnu::nodebug]] f32 m355;
                                        f32 m521;
                                        f32 m360;
                                        f32 m526;
                                        f32 m363;
                                        f32 m529;
                                        if ((u64)v71 == 0xFFull) {
                                            m375 = m266;
                                            m354 = m245;
                                            m355 = m246;
                                            m360 = m251;
                                            m363 = m254;
                                            goto tail34;
                                        }
                                        {
                                            u64 t75 = (u64)((u8*)v2) + t73;
                                            u32 v72 = (u32)At<u8>((void*)t75, 0x0);
                                            if (v72 == 0) {
                                                u64 m303;
                                                f32 m286;
                                                f32 m287;
                                                f32 m292;
                                                f32 m293;
                                                if (!((((u32)m266 >> 0) & 1) == 0)) {
                                                    goto tail36;
                                                }
                                                {
                                                    u64 v73 = self->mUnk100;
                                                    u64 t76 = (u64)((u64)(u64)(u32)v71 * (u64)(u64)(u32)0xCCu);
                                                    u64 t77 = (u64)((u8*)v73) + t76;
                                                    u32 v74 = At<u32>((void*)t77, 0x0);
                                                    if (v74 == 0) {
                                                        goto tail36;
                                                    }
                                                    f32 v75 = At<f32>((void*)m31, 0x0);
                                                    f32 v76 = At<f32>((void*)m31, 0x4);
                                                    u64 t78 = (u64)(v73 + (u64)(u64)(u32)v71 * (u64)(u64)(u32)0xCCu);
                                                    f32 v77 = At<f32>((void*)m31, 0x8);
                                                    f32 v78 = At<f32>((void*)m31, 0xC);
                                                    f32 v79 = At<f32>((void*)m31, 0x10);
                                                    f32 v80 = At<f32>((void*)m31, 0x14);
                                                    u64 t79 = (u64)(t78 + 0x8ull);
                                                    u32 v81 = (u32)At<u8>((void*)t78, 0xC8);
                                                    u64 m282;
                                                    u64 l16 = 0x0;
                                                    u64 l17 = t79;
                                                    u64 l18 = (u64)v81;
                                                    u64 l19 = 0x0;
                                                    for (;;) {
                                                        if ((((u32)l18 >> 0) & 1) == 0) {
                                                            goto tail37;
                                                        } else {
                                                            f32 v82 = At<f32>((void*)l17, -0x4);
                                                            f32 v83 = At<f32>((void*)l17, 0x0);
                                                            f32 v84 = At<f32>((void*)l17, 0x4);
                                                            f32 t80 = (v82 >= 0.0f) ? v75 : v78;
                                                            f32 t81 = (v83 >= 0.0f) ? v76 : v79;
                                                            f32 t82 = v83 * t81;
                                                            f32 t83 = __builtin_elementwise_fma(v82, t80, t82);
                                                            f32 t84 = (v84 >= 0.0f) ? v77 : v80;
                                                            f32 v85 = At<f32>((void*)l17, 0x8);
                                                            f32 t85 = __builtin_elementwise_fma(v84, t84, t83);
                                                            if (t85 >= v85) {
                                                                m282 = l19;
                                                                break;
                                                            } else {
                                                                goto tail37;
                                                            }
                                                        }
                                                        tail37:;
                                                        {
                                                            u32 t86 = (u32)((u32)l18 >> 1);
                                                            u32 t87 = (u32)(((u64)((u64)l16 + 0x1) >= (u64)v74) ? 1 : 0);
                                                            if ((u64)v74 != (u64)((u64)l16 + 0x1)) {
                                                                u64 nl16 = (u64)((u64)l16 + 0x1);
                                                                u64 nl17 = (u64)((u64)l17 + 0x10);
                                                                u64 nl18 = (u64)t86;
                                                                u64 nl19 = (u64)t87;
                                                                l16 = nl16;
                                                                l17 = nl17;
                                                                l18 = nl18;
                                                                l19 = nl19;
                                                                continue;
                                                            } else {
                                                                m282 = (u64)t87;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m303 = m282;
                                                    m286 = v75;
                                                    m287 = v76;
                                                    m292 = v77;
                                                    m293 = v78;
                                                    goto tail39;
                                                }
                                                tail36:;
                                                {
                                                    m303 = 0x1;
                                                    m286 = m245;
                                                    m287 = m246;
                                                    m292 = m251;
                                                    m293 = m254;
                                                }
                                                tail39:;
                                                m375 = m303;
                                                m354 = m286;
                                                m355 = m287;
                                                m360 = m292;
                                                m363 = m293;
                                                goto tail34;
                                            }
                                            u64 v86 = self->mUnk100;
                                            u64 t88 = (u64)(v86 + (u64)(u64)(u32)v71 * (u64)(u64)(u32)0xCCu);
                                            u32 v87 = At<u32>((void*)t88, 0x0);
                                            f32 m314;
                                            f32 m334;
                                            f32 m315;
                                            f32 m335;
                                            f32 m320;
                                            f32 m340;
                                            f32 m323;
                                            f32 m343;
                                            if (v87 == 0) {
                                                m314 = m245;
                                                m315 = m246;
                                                m320 = m251;
                                                m323 = m254;
                                                goto tail40;
                                            } else {
                                                f32 v88 = At<f32>((void*)m31, 0x0);
                                                f32 v89 = At<f32>((void*)m31, 0x4);
                                                u64 t89 = (u64)(v86 + (u64)(u64)(u32)v71 * (u64)(u64)(u32)0xCCu);
                                                f32 v90 = At<f32>((void*)m31, 0x8);
                                                f32 v91 = At<f32>((void*)m31, 0xC);
                                                f32 v92 = At<f32>((void*)m31, 0x10);
                                                f32 v93 = At<f32>((void*)m31, 0x14);
                                                u64 t90 = (u64)(t88 + 0x4ull);
                                                u32 v94 = (u32)At<u8>((void*)t89, 0xC8);
                                                u64 l20 = 0x0;
                                                u64 l21 = 0x1;
                                                for (;;) {
                                                    u32 t91 = (u32)(v94 >> ((u32)l20 & 31));
                                                    u64 m312;
                                                    if (((t91 >> 0) & 1) == 0) {
                                                        m312 = l21;
                                                        goto tail41;
                                                    } else {
                                                        u64 t92 = (u64)(t90 + (l20 << 4));
                                                        f32 v95 = At<f32>((void*)t92, 0x0);
                                                        f32 v96 = At<f32>((void*)t92, 0x4);
                                                        f32 v97 = At<f32>((void*)t92, 0x8);
                                                        f32 v98 = At<f32>((void*)t92, 0xC);
                                                        f32 t93 = (v95 >= 0.0f) ? v88 : v91;
                                                        f32 t94 = (v96 >= 0.0f) ? v89 : v92;
                                                        f32 t95 = v96 * t94;
                                                        f32 t96 = __builtin_elementwise_fma(v95, t93, t95);
                                                        f32 t97 = (v97 >= 0.0f) ? v90 : v93;
                                                        f32 t98 = __builtin_elementwise_fma(v97, t97, t96);
                                                        if (t98 >= v98) {
                                                            m375 = m266;
                                                            m354 = v88;
                                                            m355 = v89;
                                                            m360 = v91;
                                                            m363 = v90;
                                                            goto tail34;
                                                        } else {
                                                            if ((u32)l21 != 0x1u) {
                                                                if ((u64)((u64)l20 + 0x1) != (u64)v87) {
                                                                    u64 nl20 = (u64)((u64)l20 + 0x1);
                                                                    u64 nl21 = 0x2;
                                                                    l20 = nl20;
                                                                    l21 = nl21;
                                                                    continue;
                                                                } else {
                                                                    m375 = m266;
                                                                    m354 = v88;
                                                                    m355 = v89;
                                                                    m360 = v91;
                                                                    m363 = v90;
                                                                    goto tail34;
                                                                }
                                                            } else {
                                                                f32 t99 = (v95 >= 0.0f) ? v91 : v88;
                                                                f32 t100 = (v96 >= 0.0f) ? v92 : v89;
                                                                f32 t101 = v96 * t100;
                                                                f32 t102 = __builtin_elementwise_fma(v95, t99, t101);
                                                                f32 t103 = (v97 >= 0.0f) ? v93 : v90;
                                                                f32 t104 = __builtin_elementwise_fma(v97, t103, t102);
                                                                u32 t105 = (u32)((t104 >= v98) ? 0x2u : 0x0u + 1);
                                                                m312 = (u64)t105;
                                                                goto tail41;
                                                            }
                                                        }
                                                    }
                                                    tail41:;
                                                    {
                                                        if ((u64)((u64)l20 + 0x1) != (u64)v87) {
                                                            u64 nl20 = (u64)((u64)l20 + 0x1);
                                                            u64 nl21 = m312;
                                                            l20 = nl20;
                                                            l21 = nl21;
                                                            continue;
                                                        } else {
                                                            if ((u32)m312 != 0x1u) {
                                                                m375 = m266;
                                                                m354 = v88;
                                                                m355 = v89;
                                                                m360 = v91;
                                                                m363 = v90;
                                                                goto tail34;
                                                            } else {
                                                                m314 = v88;
                                                                m315 = v89;
                                                                m320 = v91;
                                                                m323 = v90;
                                                                goto tail40;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            tail40:;
                                            {
                                                m334 = m314;
                                                m335 = m315;
                                                m340 = m320;
                                                m343 = m323;
                                            }
                                            m542 = 0x0;
                                            m520 = m334;
                                            m521 = m335;
                                            m526 = m340;
                                            m529 = m343;
                                            goto tail44;
                                        }
                                        tail34:;
                                        {
                                            u64 t106 = (u64)((u64)(u32)a2 >> 24);
                                            u64 m518;
                                            f32 m498;
                                            f32 m499;
                                            f32 m504;
                                            f32 m507;
                                            if ((u32)t106 == 0xFFu) {
                                                m518 = m375;
                                                m498 = m354;
                                                m499 = m355;
                                                m504 = m360;
                                                m507 = m363;
                                            } else {
                                                u64 t107 = (u64)((u8*)v16) + t106;
                                                u32 v99 = (u32)At<u8>((void*)t107, 0x0);
                                                u64 m496;
                                                f32 m476;
                                                f32 m477;
                                                f32 m482;
                                                f32 m485;
                                                if ((u64)v99 == 0xFFull) {
                                                    m496 = m375;
                                                    m476 = m354;
                                                    m477 = m355;
                                                    m482 = m360;
                                                    m485 = m363;
                                                } else {
                                                    u64 t108 = (u64)((u8*)v2) + t106;
                                                    u32 v100 = (u32)At<u8>((void*)t108, 0x0);
                                                    u64 m474;
                                                    f32 m454;
                                                    f32 m455;
                                                    f32 m460;
                                                    f32 m463;
                                                    if (v100 == 0) {
                                                        if (!((((u32)m375 >> 0) & 1) == 0)) {
                                                            m716 = m354;
                                                            m717 = m355;
                                                            m722 = m360;
                                                            m725 = m363;
                                                            goto tail1;
                                                        }
                                                        u64 v101 = self->mUnk100;
                                                        u64 t109 = (u64)((u64)(u64)(u32)v99 * (u64)(u64)(u32)0xCCu);
                                                        u64 t110 = (u64)((u8*)v101) + t109;
                                                        u32 v102 = At<u32>((void*)t110, 0x0);
                                                        if (v102 == 0) {
                                                            m716 = m354;
                                                            m717 = m355;
                                                            m722 = m360;
                                                            m725 = m363;
                                                            goto tail1;
                                                        }
                                                        f32 v103 = At<f32>((void*)m31, 0x0);
                                                        f32 v104 = At<f32>((void*)m31, 0x4);
                                                        u64 t111 = (u64)(v101 + (u64)(u64)(u32)v99 * (u64)(u64)(u32)0xCCu);
                                                        f32 v105 = At<f32>((void*)m31, 0x8);
                                                        f32 v106 = At<f32>((void*)m31, 0xC);
                                                        f32 v107 = At<f32>((void*)m31, 0x10);
                                                        f32 v108 = At<f32>((void*)m31, 0x14);
                                                        u64 t112 = (u64)(t111 + 0x8ull);
                                                        u32 v109 = (u32)At<u8>((void*)t111, 0xC8);
                                                        u64 m391;
                                                        u64 l22 = 0x0;
                                                        u64 l23 = t112;
                                                        u64 l24 = (u64)v109;
                                                        u64 l25 = 0x0;
                                                        for (;;) {
                                                            if ((((u32)l24 >> 0) & 1) == 0) {
                                                                goto tail46;
                                                            } else {
                                                                f32 v110 = At<f32>((void*)l23, -0x4);
                                                                f32 v111 = At<f32>((void*)l23, 0x0);
                                                                f32 v112 = At<f32>((void*)l23, 0x4);
                                                                f32 t113 = (v110 >= 0.0f) ? v103 : v106;
                                                                f32 t114 = (v111 >= 0.0f) ? v104 : v107;
                                                                f32 t115 = v111 * t114;
                                                                f32 t116 = __builtin_elementwise_fma(v110, t113, t115);
                                                                f32 t117 = (v112 >= 0.0f) ? v105 : v108;
                                                                f32 v113 = At<f32>((void*)l23, 0x8);
                                                                f32 t118 = __builtin_elementwise_fma(v112, t117, t116);
                                                                if (t118 >= v113) {
                                                                    m391 = l25;
                                                                    break;
                                                                } else {
                                                                    goto tail46;
                                                                }
                                                            }
                                                            tail46:;
                                                            {
                                                                u32 t119 = (u32)((u32)l24 >> 1);
                                                                u32 t120 = (u32)(((u64)((u64)l22 + 0x1) >= (u64)v102) ? 1 : 0);
                                                                if ((u64)v102 != (u64)((u64)l22 + 0x1)) {
                                                                    u64 nl22 = (u64)((u64)l22 + 0x1);
                                                                    u64 nl23 = (u64)((u64)l23 + 0x10);
                                                                    u64 nl24 = (u64)t119;
                                                                    u64 nl25 = (u64)t120;
                                                                    l22 = nl22;
                                                                    l23 = nl23;
                                                                    l24 = nl24;
                                                                    l25 = nl25;
                                                                    continue;
                                                                } else {
                                                                    m391 = (u64)t120;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m474 = m391;
                                                        m454 = v103;
                                                        m455 = v104;
                                                        m460 = v105;
                                                        m463 = v106;
                                                    } else {
                                                        u64 v114 = self->mUnk100;
                                                        u64 t121 = (u64)(v114 + (u64)(u64)(u32)v99 * (u64)(u64)(u32)0xCCu);
                                                        u32 v115 = At<u32>((void*)t121, 0x0);
                                                        u64 m453;
                                                        f32 m413;
                                                        f32 m433;
                                                        f32 m414;
                                                        f32 m434;
                                                        f32 m419;
                                                        f32 m439;
                                                        f32 m422;
                                                        f32 m442;
                                                        if (v115 == 0) {
                                                            m413 = m354;
                                                            m414 = m355;
                                                            m419 = m360;
                                                            m422 = m363;
                                                            goto tail48;
                                                        }
                                                        {
                                                            f32 v116 = At<f32>((void*)m31, 0x0);
                                                            f32 v117 = At<f32>((void*)m31, 0x4);
                                                            u64 t122 = (u64)(v114 + (u64)(u64)(u32)v99 * (u64)(u64)(u32)0xCCu);
                                                            f32 v118 = At<f32>((void*)m31, 0x8);
                                                            f32 v119 = At<f32>((void*)m31, 0xC);
                                                            f32 v120 = At<f32>((void*)m31, 0x10);
                                                            f32 v121 = At<f32>((void*)m31, 0x14);
                                                            u64 t123 = (u64)(t121 + 0x4ull);
                                                            u32 v122 = (u32)At<u8>((void*)t122, 0xC8);
                                                            u64 l26 = 0x0;
                                                            u64 l27 = 0x1;
                                                            for (;;) {
                                                                u32 t124 = (u32)(v122 >> ((u32)l26 & 31));
                                                                u64 m400;
                                                                if (((t124 >> 0) & 1) == 0) {
                                                                    m400 = l27;
                                                                    goto tail49;
                                                                } else {
                                                                    u64 t125 = (u64)(t123 + (l26 << 4));
                                                                    f32 v123 = At<f32>((void*)t125, 0x0);
                                                                    f32 v124 = At<f32>((void*)t125, 0x4);
                                                                    f32 v125 = At<f32>((void*)t125, 0x8);
                                                                    f32 v126 = At<f32>((void*)t125, 0xC);
                                                                    f32 t126 = (v123 >= 0.0f) ? v116 : v119;
                                                                    f32 t127 = (v124 >= 0.0f) ? v117 : v120;
                                                                    f32 t128 = v124 * t127;
                                                                    [[gnu::nodebug]] f32 t129 = __builtin_elementwise_fma(v123, t126, t128);
                                                                    f32 t130 = (v125 >= 0.0f) ? v118 : v121;
                                                                    [[gnu::nodebug]] f32 t131 = __builtin_elementwise_fma(v125, t130, t129);
                                                                    if (t131 >= v126) {
                                                                        break;
                                                                    } else {
                                                                        if ((u32)l27 != 0x1u) {
                                                                            if ((u64)((u64)l26 + 0x1) != (u64)v115) {
                                                                                u64 nl26 = (u64)((u64)l26 + 0x1);
                                                                                u64 nl27 = 0x2;
                                                                                l26 = nl26;
                                                                                l27 = nl27;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            f32 t132 = (v123 >= 0.0f) ? v119 : v116;
                                                                            f32 t133 = (v124 >= 0.0f) ? v120 : v117;
                                                                            [[gnu::nodebug]] f32 t134 = v124 * t133;
                                                                            [[gnu::nodebug]] f32 t135 = __builtin_elementwise_fma(v123, t132, t134);
                                                                            f32 t136 = (v125 >= 0.0f) ? v121 : v118;
                                                                            [[gnu::nodebug]] f32 t137 = __builtin_elementwise_fma(v125, t136, t135);
                                                                            u32 t138 = (u32)((t137 >= v126) ? 0x2u : 0x0u + 1);
                                                                            m400 = (u64)t138;
                                                                            goto tail49;
                                                                        }
                                                                    }
                                                                }
                                                                tail49:;
                                                                {
                                                                    if ((u64)((u64)l26 + 0x1) != (u64)v115) {
                                                                        u64 nl26 = (u64)((u64)l26 + 0x1);
                                                                        u64 nl27 = m400;
                                                                        l26 = nl26;
                                                                        l27 = nl27;
                                                                        continue;
                                                                    } else {
                                                                        if ((u32)m400 != 0x1u) {
                                                                            break;
                                                                        } else {
                                                                            m413 = v116;
                                                                            m414 = v117;
                                                                            m419 = v119;
                                                                            m422 = v118;
                                                                            goto tail48;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            m453 = m375;
                                                            m433 = v116;
                                                            m434 = v117;
                                                            m439 = v119;
                                                            m442 = v118;
                                                            goto tail51;
                                                        }
                                                        tail48:;
                                                        {
                                                            m453 = 0x0;
                                                            m433 = m413;
                                                            m434 = m414;
                                                            m439 = m419;
                                                            m442 = m422;
                                                        }
                                                        tail51:;
                                                        m474 = m453;
                                                        m454 = m433;
                                                        m455 = m434;
                                                        m460 = m439;
                                                        m463 = m442;
                                                    }
                                                    m496 = m474;
                                                    m476 = m454;
                                                    m477 = m455;
                                                    m482 = m460;
                                                    m485 = m463;
                                                }
                                                m518 = m496;
                                                m498 = m476;
                                                m499 = m477;
                                                m504 = m482;
                                                m507 = m485;
                                            }
                                            m542 = m518;
                                            m520 = m498;
                                            m521 = m499;
                                            m526 = m504;
                                            m529 = m507;
                                        }
                                        tail44:;
                                        m566 = m542;
                                        m544 = m520;
                                        m545 = m521;
                                        m550 = m526;
                                        m553 = m529;
                                    }
                                    m590 = m566;
                                    m568 = m544;
                                    m569 = m545;
                                    m574 = m550;
                                    m577 = m553;
                                }
                                tail33:;
                                m614 = m590;
                                m592 = m568;
                                m593 = m569;
                                m598 = m574;
                                m601 = m577;
                            }
                            m638 = m614;
                            m616 = m592;
                            m617 = m593;
                            m622 = m598;
                            m625 = m601;
                        }
                        tail22:;
                        m662 = m638;
                        m640 = m616;
                        m641 = m617;
                        m646 = m622;
                        m649 = m625;
                    }
                    m688 = m662;
                    m664 = m640;
                    m665 = m641;
                    m670 = m646;
                    m673 = m649;
                }
                tail12:;
                m714 = m688;
                m690 = m664;
                m691 = m665;
                m696 = m670;
                m699 = m673;
            }
            tail5:;
            m766 = m714;
            m742 = m690;
            m743 = m691;
            m748 = m696;
            m751 = m699;
            goto tail52;
        }
        tail1:;
        {
            m766 = 0x1;
            m742 = m716;
            m743 = m717;
            m748 = m722;
            m751 = m725;
        }
        tail52:;
        m830 = m766;
        m805 = m742;
        m806 = m743;
        m811 = m748;
        m814 = m751;
        goto tail53;
    }
    tail0:;
    {
        u32 v127 = At<u32>(a3, 0x0);
        u64 m804;
        [[gnu::nodebug]] f32 m787;
        [[gnu::nodebug]] f32 m788;
        [[gnu::nodebug]] f32 m793;
        [[gnu::nodebug]] f32 m795;
        if (v127 == 0) {
            m804 = 0x1;
            m787 = f0;
            m788 = f1;
            m793 = f2;
            m795 = f3;
        } else {
            f32 v128 = At<f32>(a1, 0x0);
            f32 v129 = At<f32>(a1, 0x4);
            f32 v130 = At<f32>(a1, 0x8);
            f32 v131 = At<f32>(a1, 0xC);
            f32 v132 = At<f32>(a1, 0x10);
            f32 v133 = At<f32>(a1, 0x14);
            u32 v134 = (u32)At<u8>(a3, 0xC8);
            u64 m786;
            u64 l28 = 0x0;
            u64 l29 = (u64)((u64)a3 + 0x10);
            u64 l30 = (u64)v134;
            u64 l31 = 0x0;
            for (;;) {
                if ((((u32)l30 >> 0) & 1) == 0) {
                    goto tail54;
                } else {
                    f32 v135 = At<f32>((void*)l29, -0xC);
                    f32 v136 = At<f32>((void*)l29, -0x8);
                    f32 v137 = At<f32>((void*)l29, -0x4);
                    f32 t139 = (v135 >= 0.0f) ? v128 : v131;
                    f32 t140 = (v136 >= 0.0f) ? v129 : v132;
                    [[gnu::nodebug]] f32 t141 = v136 * t140;
                    f32 t142 = __builtin_elementwise_fma(v135, t139, t141);
                    f32 t143 = (v137 >= 0.0f) ? v130 : v133;
                    f32 v138 = At<f32>((void*)l29, 0x0);
                    f32 t144 = __builtin_elementwise_fma(v137, t143, t142);
                    if (t144 >= v138) {
                        m786 = l31;
                        break;
                    } else {
                        goto tail54;
                    }
                }
                tail54:;
                {
                    u32 t145 = (u32)((u32)l30 >> 1);
                    u32 t146 = (u32)(((u64)((u64)l28 + 0x1) >= (u64)v127) ? 1 : 0);
                    if ((u64)v127 != (u64)((u64)l28 + 0x1)) {
                        u64 nl28 = (u64)((u64)l28 + 0x1);
                        u64 nl29 = (u64)((u64)l29 + 0x10);
                        u64 nl30 = (u64)t145;
                        u64 nl31 = (u64)t146;
                        l28 = nl28;
                        l29 = nl29;
                        l30 = nl30;
                        l31 = nl31;
                        continue;
                    } else {
                        m786 = (u64)t146;
                        break;
                    }
                }
            }
            m804 = m786;
            m787 = v128;
            m788 = v129;
            m793 = v130;
            m795 = v131;
        }
        m830 = m804;
        m805 = m787;
        m806 = m788;
        m811 = m793;
        m814 = m795;
    }
    tail53:;
    u32 t147 = (u32)((u32)m830 & 0x1u);
    return t147;
}
