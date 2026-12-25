// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_CConditionComponent_EvaluateClause(u64, u64, void*) __asm__("_ZNK15ConditionClause8EvaluateEP12StateContextP16CEntityComponent");

struct ObjC7E1F8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC7E1F8(ObjC7E1F8* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100C7E1F8
u64 GetC7E1F8(ObjC7E1F8* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(16) u8 frame[0x70];
    u32 v0 = At<u32>(a3, 0x0);
    u32 v1 = At<u32>(G_71013CB294, 0);
    void* m8;
    void* m5;
    u64 m291;
    if (v0 == v1) {
        m8 = self;
        m5 = self;
        goto tail0;
    }
    {
        u64 v2 = self->mUnk08;
        u32 v3 = At<u32>((void*)v2, 0x18);
        if (!((s32)v3 < (s32)0x1u)) {
            u64 v4 = At<u64>((void*)v2, 0x20);
            u64 l0 = v4;
            u64 l1 = (u64)v3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == v0) {
                    m8 = self;
                    m5 = self;
                    goto tail0;
                } else {
                    u64 t0 = (u64)(l1 - 0x1ull);
                    if (l1 != 0x1ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x120);
                        u64 nl1 = t0;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        m291 = (u64)(u64)a3;
        goto tail1;
    }
    tail0:;
    {
        u32 v6 = At<u32>((void*)m8, 0x18);
        u64 m254;
        if ((s32)v6 < (s32)0x1u) {
            goto tail2;
        }
        {
            u64 v7 = At<u64>((void*)m8, 0x20);
            At<void*>(frame, 0x8) = a3;
            u64 m183;
            f32 l2 = f0;
            f32 l3 = f2;
            f32 l4 = f4;
            u64 l5 = (u64)(u64)m5;
            u64 l6 = (u64)(u64)a2;
            u64 l7 = v7;
            u64 l8 = (u64)(u64)a3;
            for (;;) {
                u32 v8 = At<u32>((void*)l7, 0x0);
                f32 m34;
                f32 m35;
                u64 m36;
                u64 m39;
                u64 m41;
                if ((s32)v8 < (s32)0x1u) {
                    m34 = l3;
                    m35 = l4;
                    m36 = l5;
                    m39 = l6;
                    m41 = l8;
                    goto tail3;
                } else {
                    u64 v9 = At<u64>((void*)l7, 0x8);
                    u64 m28;
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    u64 m26;
                    u64 m29;
                    u64 m30;
                    f32 l9 = l2;
                    f32 l10 = l3;
                    f32 l11 = l4;
                    u64 l12 = l5;
                    u64 l13 = 0x1;
                    u64 l14 = l6;
                    u64 l15 = v9;
                    u64 l16 = l8;
                    for (;;) {
                        u32 v10 = At<u32>((void*)l15, 0x0);
                        f32 m14;
                        f32 m15;
                        f32 m16;
                        u64 m17;
                        u64 m19;
                        u64 m20;
                        u64 m21;
                        if (v10 == 0) {
                            m14 = l9;
                            m15 = l10;
                            m16 = l11;
                            m17 = l12;
                            m19 = l13;
                            m20 = l14;
                            m21 = l16;
                        } else {
                            u64 r0 = Fn_CConditionComponent_EvaluateClause(l15, a1, a2);
                            u32 v11 = At<u32>((void*)l15, 0x0);
                            u64 m12;
                            if (v11 != 0x1u) {
                                u64 m10;
                                if (v11 != 0x2u) {
                                    m10 = l13;
                                } else {
                                    u64 v12 = At<u64>((void*)l7, 0x8);
                                    u32 t1 = (u32)((l15 != v12) ? 1 : 0);
                                    u32 t2 = (u32)(t1 & (u32)l13);
                                    u32 t3 = (u32)((u32)r0 | t2);
                                    m10 = (u64)t3;
                                }
                                m12 = m10;
                            } else {
                                u32 t4 = (u32)((u32)l13 & (u32)r0);
                                m12 = (u64)t4;
                            }
                            m14 = 0.0f;
                            m15 = 0.0f;
                            m16 = 0.0f;
                            m17 = r0;
                            m19 = m12;
                            m20 = 0x0;
                            m21 = 0x0;
                        }
                        u64 v13 = At<u64>((void*)l7, 0x8);
                        u64 v14 = (u64)(s32)At<u32>((void*)l7, 0x0);
                        u64 t5 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x58u);
                        if ((u64)((u64)l15 + 0x58) < t5) {
                            f32 nl9 = m14;
                            f32 nl10 = m15;
                            f32 nl11 = m16;
                            u64 nl12 = m17;
                            u64 nl13 = m19;
                            u64 nl14 = m20;
                            u64 nl15 = (u64)((u64)l15 + 0x58);
                            u64 nl16 = m21;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m28 = m19;
                            m23 = m14;
                            m24 = m15;
                            m25 = m16;
                            m26 = m17;
                            m29 = m20;
                            m30 = m21;
                            break;
                        }
                    }
                    if ((((u32)m28 >> 0) & 1) != 0) {
                        m34 = m24;
                        m35 = m25;
                        m36 = m26;
                        m39 = m29;
                        m41 = m30;
                        goto tail3;
                    } else {
                        goto tail4;
                    }
                    tail4:;
                    {
                        u64 v15 = At<u64>((void*)m8, 0x20);
                        u64 v16 = (u64)(s32)At<u32>((void*)m8, 0x18);
                        u64 t6 = (u64)(v15 + (v16 << 5));
                        if ((u64)((u64)l7 + 0x20) < t6) {
                            f32 nl2 = m23;
                            f32 nl3 = m24;
                            f32 nl4 = m25;
                            u64 nl5 = m26;
                            u64 nl6 = m29;
                            u64 nl7 = (u64)((u64)l7 + 0x20);
                            u64 nl8 = m30;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            goto tail2;
                        }
                    }
                }
                tail3:;
                {
                    u64 v17 = At<u64>((void*)m8, 0x8);
                    u32 v18 = (u32)At<u8>((void*)v17, 0x68);
                    f32 m51;
                    f32 m53;
                    v4f m55;
                    if (v18 != 0) {
                        u64 v19 = (u64)(s32)At<u32>((void*)l7, 0x10);
                        f32 m46;
                        if ((s32)(u32)v19 < (s32)0x1u) {
                            m46 = 1.0f;
                            goto tail8;
                        } else {
                            u64 v20 = At<u64>((void*)l7, 0x18);
                            u64 t7 = (u64)(v20 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x18u);
                            f32 m44;
                            f32 l17 = 0.0f;
                            u64 l18 = v20;
                            for (;;) {
                                f32 v21 = At<f32>((void*)l18, 0x14);
                                f32 t8 = l17 + v21;
                                if ((u64)((u64)l18 + 0x18) < t7) {
                                    f32 nl17 = t8;
                                    u64 nl18 = (u64)((u64)l18 + 0x18);
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    m44 = t8;
                                    break;
                                }
                            }
                            if (!(m44 > 0.0f)) {
                                m46 = m44;
                                goto tail8;
                            } else {
                                v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 v22 = At<f32>(G_71013BEEAC, 0);
                                f32 t10 = m44 + -1.0f;
                                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m44, vdupq_n_f32(0), 0), 0), t9, 0);
                                f32 t12 = __builtin_fabsf(t10);
                                v4f t13 = vcombine_f32(vget_low_f32(vrecpeq_f32(t11)), vdup_n_f32(0));
                                f32 t14 = (t12 < v22) ? 1.0f : vgetq_lane_f32(t13, 0);
                                m51 = t14;
                                m53 = 1.0f;
                                m55 = t11;
                                goto tail7;
                            }
                        }
                        tail8:;
                        {
                            u64 v23 = At<u64>((void*)m8, 0x20);
                            u64 v24 = (u64)(s32)At<u32>((void*)m8, 0x18);
                            u64 t15 = (u64)(v23 + (v24 << 5));
                            if ((u64)((u64)l7 + 0x20) < t15) {
                                f32 nl2 = m46;
                                f32 nl3 = m34;
                                f32 nl4 = m35;
                                u64 nl5 = m36;
                                u64 nl6 = m39;
                                u64 nl7 = (u64)((u64)l7 + 0x20);
                                u64 nl8 = m41;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                goto tail2;
                            }
                        }
                    } else {
                        m51 = 1.0f;
                        m53 = m34;
                        m55 = vsetq_lane_f32(m35, vdupq_n_f32(0), 0);
                        goto tail7;
                    }
                    tail7:;
                    {
                        u64 v25 = At<u64>(a2, 0x90);
                        u32 v26 = At<u32>((void*)v25, 0x0);
                        u32 t16 = (u32)(0x3039u + v26 * 0x41C64E6Du);
                        At<u32>((void*)v25, 0x0) = t16;
                        u64 v27 = (u64)(s32)At<u32>((void*)l7, 0x10);
                        f32 m144;
                        u64 m146;
                        u64 m157;
                        u64 m158;
                        if ((s32)(u32)v27 < (s32)0x1u) {
                            m144 = m53;
                            m146 = m36;
                            m157 = m39;
                            m158 = m41;
                            goto tail12;
                        } else {
                            u32 t17 = (u32)(t16 & 0xFFFFFFFu);
                            u64 v28 = (u64)(s32)At<u32>((void*)m8, 0x28);
                            f32 t18 = (f32)(u32)t17;
                            u64 t19 = (u64)&((u16*)(v28))[v28];
                            u64 v29 = At<u64>((void*)l7, 0x18);
                            u64 v30 = At<u64>((void*)m8, 0x30);
                            u64 t20 = (u64)(v29 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x18u);
                            u64 v31 = At<u64>((void*)m8, 0x8);
                            u64 t21 = (u64)&((u64*)(v30))[t19];
                            u64 t22 = (u64)(t19 << 3);
                            f32 t23 = t18 * 3.725290298461914e-09f;
                            f32 l19 = 0.0f;
                            u64 l20 = m36;
                            u64 l21 = m39;
                            u64 l22 = m41;
                            u64 l23 = v29;
                            for (;;) {
                                u32 v32 = At<u32>((void*)l23, 0x0);
                                u64 m103;
                                u64 m91;
                                u64 m101;
                                u64 m96;
                                u64 m106;
                                u64 m97;
                                u64 m107;
                                if (v32 == 0x1344B4AAu) {
                                    m91 = l20;
                                    m96 = l21;
                                    m97 = l22;
                                    goto tail13;
                                }
                                {
                                    u64 v33 = At<u64>((void*)v31, 0x20);
                                    u64 v34 = (u64)(s32)At<u32>((void*)v31, 0x18);
                                    u64 t24 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x120u);
                                    u64 m75;
                                    u64 m84;
                                    u64 m73;
                                    u64 m82;
                                    u64 m77;
                                    u64 m86;
                                    u64 m78;
                                    u64 m87;
                                    if ((u32)v34 == 0) {
                                        m75 = v33;
                                        m73 = l20;
                                        m77 = l21;
                                        m78 = l22;
                                        goto tail14;
                                    } else {
                                        u64 l24 = l20;
                                        u64 l25 = v33;
                                        u64 l26 = l21;
                                        u64 l27 = l22;
                                        for (;;) {
                                            u32 v35 = At<u32>((void*)l25, 0x0);
                                            if (v35 == v32) {
                                                m75 = l25;
                                                m73 = l24;
                                                m77 = l26;
                                                m78 = l27;
                                                goto tail14;
                                            } else {
                                                u64 v36 = (u64)(s32)At<u32>((void*)l25, 0x18);
                                                u64 v37 = At<u64>((void*)l25, 0xB8);
                                                u64 m65;
                                                u64 m66;
                                                u64 m67;
                                                if ((s32)(u32)v36 < (s32)0x1u) {
                                                    m65 = v37;
                                                    m66 = l26;
                                                    m67 = l27;
                                                } else {
                                                    u64 t25 = (u64)(v36 & 0x3FFFFFFFFFFFFFFFull);
                                                    u64 m59;
                                                    u64 m60;
                                                    u64 m61;
                                                    u64 l28 = v37;
                                                    u64 l29 = t25;
                                                    u64 l30 = l27;
                                                    for (;;) {
                                                        u64 t26 = (u64)(l29 >> 1);
                                                        u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l29 >> 1));
                                                        u64 t28 = (u64)(l29 + t27);
                                                        u64 t29 = (u64)&((f32*)(l28))[t26];
                                                        u32 v38 = At<u32>((void*)t29, 0x0);
                                                        u64 t30 = (u64)((v38 < v32) ? t28 : t26);
                                                        u64 t31 = (u64)((v38 < v32) ? (u64)((u64)t29 + 0x4) : l28);
                                                        if ((s64)t30 > (s64)0x0ull) {
                                                            u64 nl28 = t31;
                                                            u64 nl29 = t30;
                                                            u64 nl30 = t26;
                                                            l28 = nl28;
                                                            l29 = nl29;
                                                            l30 = nl30;
                                                            continue;
                                                        } else {
                                                            m59 = t31;
                                                            m60 = t30;
                                                            m61 = t26;
                                                            break;
                                                        }
                                                    }
                                                    m65 = m59;
                                                    m66 = m60;
                                                    m67 = m61;
                                                }
                                                u64 t32 = (u64)&((f32*)(v37))[v36];
                                                if (t32 == m65) {
                                                    goto tail15;
                                                } else {
                                                    u32 v39 = At<u32>((void*)m65, 0x0);
                                                    if (v39 <= v32) {
                                                        u64 v40 = At<u64>((void*)l25, 0x100);
                                                        if (v40 == 0) {
                                                            goto tail15;
                                                        } else {
                                                            u64 t33 = (u64)(m65 - v37);
                                                            u64 t34 = (u64)((s64)t33 >> 2);
                                                            u64 t35 = (u64)((u8*)v40) + t34;
                                                            u32 v41 = (u32)At<u8>((void*)t35, 0x0);
                                                            if (v41 != 0) {
                                                                m75 = l25;
                                                                m73 = m65;
                                                                m77 = m66;
                                                                m78 = m67;
                                                                goto tail14;
                                                            } else {
                                                                goto tail15;
                                                            }
                                                        }
                                                    } else {
                                                        goto tail15;
                                                    }
                                                }
                                                tail15:;
                                                {
                                                    if ((u64)((u64)l25 + 0x120) != t24) {
                                                        u64 nl24 = m65;
                                                        u64 nl25 = (u64)((u64)l25 + 0x120);
                                                        u64 nl26 = m66;
                                                        u64 nl27 = m67;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        l26 = nl26;
                                                        l27 = nl27;
                                                        continue;
                                                    } else {
                                                        m91 = m65;
                                                        m96 = m66;
                                                        m97 = m67;
                                                        goto tail13;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail14:;
                                    {
                                        if (!((u8*)m75 != (u8*)t24)) {
                                            m91 = m73;
                                            m96 = m77;
                                            m97 = m78;
                                            goto tail13;
                                        }
                                        m84 = m75;
                                        m82 = m73;
                                        m86 = m77;
                                        m87 = m78;
                                    }
                                    m103 = m84;
                                    m101 = m82;
                                    m106 = m86;
                                    m107 = m87;
                                    goto tail20;
                                }
                                tail13:;
                                {
                                    m103 = l23;
                                    m101 = m91;
                                    m106 = m96;
                                    m107 = m97;
                                }
                                tail20:;
                                f32 v42 = At<f32>((void*)l23, 0x14);
                                f32 t36 = m51 * v42;
                                u32 v43 = At<u32>((void*)m103, 0x0);
                                f32 t37 = l19 + t36;
                                u64 m133;
                                u64 m139;
                                u64 m140;
                                if (v43 == 0x1344B4AAu) {
                                    m133 = m101;
                                    m139 = m106;
                                    m140 = m107;
                                    goto tail21;
                                } else {
                                    u64 m114;
                                    u32 m118;
                                    u64 m113;
                                    u64 m117;
                                    if ((u32)v28 == 0) {
                                        m114 = v30;
                                        m113 = m101;
                                        goto tail22;
                                    }
                                    {
                                        u32 m111;
                                        u64 l31 = m101;
                                        u64 l32 = v30;
                                        u64 l33 = t22;
                                        for (;;) {
                                            u32 v44 = At<u32>((void*)l32, 0x0);
                                            if (v44 == v43) {
                                                m114 = l32;
                                                m113 = (u64)v44;
                                                goto tail22;
                                            } else {
                                                u64 t38 = (u64)(l33 - 0x18ull);
                                                if (l33 != 0x18ull) {
                                                    u64 nl31 = (u64)v44;
                                                    u64 nl32 = (u64)((u64)l32 + 0x18);
                                                    u64 nl33 = t38;
                                                    l31 = nl31;
                                                    l32 = nl32;
                                                    l33 = nl33;
                                                    continue;
                                                } else {
                                                    m111 = v44;
                                                    break;
                                                }
                                            }
                                        }
                                        m118 = 0x1;
                                        m117 = (u64)m111;
                                        goto tail23;
                                    }
                                    tail22:;
                                    {
                                        u32 m116;
                                        if (m114 == t21) {
                                            m116 = 0x1;
                                        } else {
                                            u32 v45 = At<u32>((void*)m114, 0x14);
                                            u32 t39 = (u32)(((s32)v45 > (s32)0x0u) ? 1 : 0);
                                            m116 = t39;
                                        }
                                        m118 = m116;
                                        m117 = m113;
                                    }
                                    tail23:;
                                    if (m118 == 0) {
                                        m133 = m117;
                                        m139 = m106;
                                        m140 = m107;
                                        goto tail21;
                                    } else {
                                        if (t23 < t37) {
                                            u64 v46 = At<u64>(frame, 0x8);
                                            u32 v47 = At<u32>((void*)v46, 0x0);
                                            u32 v48 = At<u32>(G_71013CB294, 0);
                                            if (v47 == v48) {
                                                m183 = l23;
                                                goto brk1;
                                            } else {
                                                u32 v49 = At<u32>((void*)v31, 0x18);
                                                if ((s32)v49 < (s32)0x1u) {
                                                    m183 = l23;
                                                    goto brk1;
                                                } else {
                                                    u64 v50 = At<u64>((void*)v31, 0x20);
                                                    u64 l34 = m117;
                                                    u64 l35 = v50;
                                                    u64 l36 = (u64)v49;
                                                    for (;;) {
                                                        u32 v51 = At<u32>((void*)l35, 0x0);
                                                        if (v51 == v47) {
                                                            u64 v52 = (u64)(s32)At<u32>((void*)l35, 0x18);
                                                            u64 v53 = At<u64>((void*)l35, 0xB8);
                                                            u64 m128;
                                                            u64 m129;
                                                            u64 m130;
                                                            if ((s32)(u32)v52 < (s32)0x1u) {
                                                                m128 = v53;
                                                                m129 = m106;
                                                                m130 = m107;
                                                            } else {
                                                                u64 t40 = (u64)(v52 & 0x3FFFFFFFFFFFFFFFull);
                                                                u64 m122;
                                                                u64 m123;
                                                                void* m124;
                                                                u64 l37 = t40;
                                                                u64 l38 = v53;
                                                                u64 l39 = m106;
                                                                for (;;) {
                                                                    u64 t41 = (u64)(l37 >> 1);
                                                                    u64 t42 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l37 >> 1));
                                                                    u64 t43 = (u64)(l37 + t42);
                                                                    u64 t44 = (u64)&((f32*)(l38))[t41];
                                                                    u32 v54 = At<u32>((void*)t44, 0x0);
                                                                    u64 t45 = (u64)((v54 < v32) ? t43 : t41);
                                                                    u64 t46 = (u64)((v54 < v32) ? (u64)((u64)t44 + 0x4) : l38);
                                                                    if ((s64)t45 > (s64)0x0ull) {
                                                                        u64 nl37 = t45;
                                                                        u64 nl38 = t46;
                                                                        u64 nl39 = t41;
                                                                        l37 = nl37;
                                                                        l38 = nl38;
                                                                        l39 = nl39;
                                                                        continue;
                                                                    } else {
                                                                        m122 = t46;
                                                                        m123 = t41;
                                                                        m124 = (u8*)t44 + 0x4;
                                                                        break;
                                                                    }
                                                                }
                                                                m128 = m122;
                                                                m129 = m123;
                                                                m130 = (u64)(u64)m124;
                                                            }
                                                            u64 t47 = (u64)&((f32*)(v53))[v52];
                                                            if (t47 == m128) {
                                                                m133 = t47;
                                                                m139 = m129;
                                                                m140 = m130;
                                                                goto tail21;
                                                            } else {
                                                                u32 v55 = At<u32>((void*)m128, 0x0);
                                                                if (v55 > v32) {
                                                                    m133 = (u64)v55;
                                                                    m139 = m129;
                                                                    m140 = m130;
                                                                    goto tail21;
                                                                } else {
                                                                    u64 v56 = At<u64>((void*)l35, 0x100);
                                                                    if (v56 == 0) {
                                                                        m133 = (u64)v55;
                                                                        m139 = m129;
                                                                        m140 = m130;
                                                                        goto tail21;
                                                                    } else {
                                                                        u64 t48 = (u64)(m128 - v53);
                                                                        u64 t49 = (u64)((s64)t48 >> 2);
                                                                        u64 t50 = (u64)((u8*)v56) + t49;
                                                                        u32 v57 = (u32)At<u8>((void*)t50, 0x0);
                                                                        if (v57 == 0) {
                                                                            m133 = (u64)v55;
                                                                            m139 = m129;
                                                                            m140 = m130;
                                                                            goto tail21;
                                                                        } else {
                                                                            m183 = l23;
                                                                            goto brk1;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            u64 t51 = (u64)(l36 - 0x1ull);
                                                            if (l36 != 0x1ull) {
                                                                u64 nl34 = (u64)v51;
                                                                u64 nl35 = (u64)((u64)l35 + 0x120);
                                                                u64 nl36 = t51;
                                                                l34 = nl34;
                                                                l35 = nl35;
                                                                l36 = nl36;
                                                                continue;
                                                            } else {
                                                                m183 = l23;
                                                                goto brk1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            m133 = m117;
                                            m139 = m106;
                                            m140 = m107;
                                            goto tail21;
                                        }
                                    }
                                }
                                tail21:;
                                {
                                    if ((u64)((u64)l23 + 0x18) < t20) {
                                        f32 nl19 = t37;
                                        u64 nl20 = m133;
                                        u64 nl21 = m139;
                                        u64 nl22 = m140;
                                        u64 nl23 = (u64)((u64)l23 + 0x18);
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    } else {
                                        m144 = t37;
                                        m146 = m133;
                                        m157 = m139;
                                        m158 = m140;
                                        goto tail12;
                                    }
                                }
                            }
                        }
                        tail12:;
                        {
                            u64 v58 = At<u64>((void*)m8, 0x20);
                            u64 v59 = (u64)(s32)At<u32>((void*)m8, 0x18);
                            u64 t52 = (u64)(v58 + (v59 << 5));
                            if ((u64)((u64)l7 + 0x20) < t52) {
                                f32 nl2 = m51;
                                f32 nl3 = m144;
                                f32 nl4 = vgetq_lane_f32(m55, 0);
                                u64 nl5 = m146;
                                u64 nl6 = m157;
                                u64 nl7 = (u64)((u64)l7 + 0x20);
                                u64 nl8 = m158;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                goto tail2;
                            }
                        }
                    }
                }
            }
            brk1:;
            m254 = m183;
            goto tail28;
        }
        tail2:;
        {
            m254 = (u64)(u64)G_71013CB294;
        }
        tail28:;
        m291 = m254;
    }
    tail1:;
    return m291;
}
