// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Result Fn_71000EB320(u64, void*, void*, f32) __asm__("Fn_71000EB320");
Result Fn_71005D0060(u64, void*) __asm__("Fn_71005D0060");
void Fn_7100967110(void*, u64) __asm__("Fn_7100967110");
void Fn_7100F66BF8(void*, u64) __asm__("Fn_7100F66BF8");
void Fn_InitF66988(void*, u64) __asm__("_Z10InitF66988P9ObjF66988Ph");

struct ObjF665DC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x74];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0xC];
    u8 mUnkBC;  // 0xBC
};

void InitF665DC(ObjF665DC* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100F665DC
void InitF665DC(ObjF665DC* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc5C[0x4];
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u32>(a4, 0x1C);
    u32 m184;
    void* m182;
    void* m183;
    if (v0 != 0x1u) {
        if (((0x0u >> 0) & 1) != 0) {
            goto tail1;
        } else {
            m184 = 0x0;
            m182 = self;
            m183 = self;
            goto tail0;
        }
        tail1:;
        {
            f32 v1 = At<f32>(a4, 0xC);
            f32 t0 = __builtin_fabsf(v1);
            f32 v2 = G_71013BEEAC;
            u32 t1 = (u32)((t0 < v2) ? 1 : 0);
            u32 t2 = (u32)(t1 & ~ 0x0u);
            if (!(((t2 >> 0) & 1) != 0)) {
                u64 v3 = At<u64>(a3, 0x140);
                u64 v4 = (u64)(s32)At<u32>(a3, 0xA0);
                u64 t3 = (u64)&((f32*)(v3))[v4];
                u64 m6;
                if ((s32)(u32)v4 < (s32)0x1u) {
                    m6 = v3;
                } else {
                    u64 t4 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m0;
                    u64 l0 = v3;
                    u64 l1 = t4;
                    for (;;) {
                        u64 t5 = (u64)(l1 >> 1);
                        u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                        u64 t7 = (u64)(l1 + t6);
                        u64 t8 = (u64)&((f32*)(l0))[t5];
                        u32 v5 = At<u32>((void*)t8, 0x0);
                        u64 t9 = (u64)((v5 < 0x12D934F4u) ? t7 : t5);
                        u64 t10 = (u64)((v5 < 0x12D934F4u) ? (u64)(u64)((u8*)t8 + 0x4) : l0);
                        if ((s64)t9 > (s64)0x0ull) {
                            u64 nl0 = t10;
                            u64 nl1 = t9;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m0 = t10;
                            break;
                        }
                    }
                    m6 = m0;
                }
                u64 m10;
                if (t3 == m6) {
                    goto tail3;
                }
                {
                    u32 v6 = At<u32>((void*)m6, 0x0);
                    if (!(v6 <= 0x12D934F4u)) {
                        goto tail3;
                    }
                    u64 v7 = At<u64>(a3, 0x188);
                    u64 m8;
                    if (v7 == 0) {
                        m8 = v7;
                    } else {
                        u64 t11 = (u64)(m6 - v3);
                        u64 t12 = (u64)((s64)t11 >> 2);
                        u64 t13 = (u64)((u8*)v7) + t12;
                        u32 v8 = (u32)At<u8>((void*)t13, 0x0);
                        u32 t14 = (u32)((v8 != 0x0u) ? 1 : 0);
                        m8 = (u64)t14;
                    }
                    m10 = m8;
                    goto tail4;
                }
                tail3:;
                {
                    m10 = 0x0;
                }
                tail4:;
                u64 m18;
                u64 m17;
                if ((s32)(u32)v4 < (s32)0x1u) {
                    m18 = v3;
                    m17 = (u64)(u64)self;
                } else {
                    u64 t15 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m12;
                    u64 m11;
                    u64 l2 = (u64)(u64)self;
                    u64 l3 = v3;
                    u64 l4 = t15;
                    for (;;) {
                        u64 t16 = (u64)(l4 >> 1);
                        u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                        u64 t18 = (u64)(l4 + t17);
                        u64 t19 = (u64)&((f32*)(l3))[t16];
                        u32 v9 = At<u32>((void*)t19, 0x0);
                        u64 t20 = (u64)((v9 < 0xF1735348u) ? t18 : t16);
                        u64 t21 = (u64)((v9 < 0xF1735348u) ? (u64)(u64)((u8*)t19 + 0x4) : l3);
                        if ((s64)t20 > (s64)0x0ull) {
                            u64 nl2 = t17;
                            u64 nl3 = t21;
                            u64 nl4 = t20;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m12 = t21;
                            m11 = t17;
                            break;
                        }
                    }
                    m18 = m12;
                    m17 = m11;
                }
                u64 m21;
                if (t3 == m18) {
                    goto tail5;
                }
                {
                    u32 v10 = At<u32>((void*)m18, 0x0);
                    if (!(v10 <= 0xF1735348u)) {
                        goto tail5;
                    }
                    u64 v11 = At<u64>(a3, 0x188);
                    u64 m19;
                    if (v11 == 0) {
                        m19 = v11;
                    } else {
                        u64 t22 = (u64)(m18 - v3);
                        u64 t23 = (u64)((s64)t22 >> 2);
                        u64 t24 = (u64)((u8*)v11) + t23;
                        u32 v12 = (u32)At<u8>((void*)t24, 0x0);
                        u32 t25 = (u32)((v12 != 0x0u) ? 1 : 0);
                        m19 = (u64)t25;
                    }
                    m21 = m19;
                    goto tail6;
                }
                tail5:;
                {
                    m21 = 0x0;
                }
                tail6:;
                u64 m30;
                u64 m29;
                if ((s32)(u32)v4 < (s32)0x1u) {
                    m30 = v3;
                    m29 = m17;
                } else {
                    u64 t26 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m24;
                    u64 m23;
                    u64 l5 = m17;
                    u64 l6 = v3;
                    u64 l7 = t26;
                    for (;;) {
                        u64 t27 = (u64)(l7 >> 1);
                        u64 t28 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                        u64 t29 = (u64)(l7 + t28);
                        u64 t30 = (u64)&((f32*)(l6))[t27];
                        u32 v13 = At<u32>((void*)t30, 0x0);
                        u64 t31 = (u64)((v13 < 0x8E3F9FA5u) ? t29 : t27);
                        u64 t32 = (u64)((v13 < 0x8E3F9FA5u) ? (u64)(u64)((u8*)t30 + 0x4) : l6);
                        if ((s64)t31 > (s64)0x0ull) {
                            u64 nl5 = t28;
                            u64 nl6 = t32;
                            u64 nl7 = t31;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m24 = t32;
                            m23 = t28;
                            break;
                        }
                    }
                    m30 = m24;
                    m29 = m23;
                }
                if (t3 == m30) {
                    goto tail7;
                }
                {
                    u32 v14 = At<u32>((void*)m30, 0x0);
                    if (!(v14 <= 0x8E3F9FA5u)) {
                        goto tail7;
                    }
                    u64 v15 = At<u64>(a3, 0x188);
                    if (v15 == 0) {
                        goto tail7;
                    }
                    u64 t33 = (u64)(m30 - v3);
                    u64 t34 = (u64)((s64)t33 >> 2);
                    u64 t35 = (u64)((u8*)v15) + t34;
                    u32 v16 = (u32)At<u8>((void*)t35, 0x0);
                    if (v16 == 0) {
                        goto tail7;
                    }
                    u32 v17 = At<u32>(a2, 0x0);
                    u32 v18 = self->mUnk18;
                    if (!(v17 == v18)) {
                        Fn_7100F66BF8(self, a1);
                    }
                    goto tail10;
                }
                tail7:;
                {
                    u32 v19 = (u32)self->mUnkBC;
                    if (v19 == 0) {
                        goto tail11;
                    }
                    {
                        u64 v20 = self->mUnk30;
                        u32 v21 = At<u32>(a3, 0x8C);
                        u64 v22 = At<u64>((void*)v20, 0x670);
                        u64 v23 = (u64)(s32)At<u32>((void*)v20, 0x5D0);
                        u64 t36 = (u64)&((f32*)(v22))[v23];
                        u64 m47;
                        if ((s32)(u32)v23 < (s32)0x1u) {
                            m47 = v22;
                        } else {
                            u64 t37 = (u64)(v23 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m41;
                            u64 l8 = m29;
                            u64 l9 = v22;
                            u64 l10 = t37;
                            for (;;) {
                                u64 t38 = (u64)(l10 >> 1);
                                u64 t39 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                u64 t40 = (u64)(l10 + t39);
                                u64 t41 = (u64)&((f32*)(l9))[t38];
                                u32 v24 = At<u32>((void*)t41, 0x0);
                                u64 t42 = (u64)((v24 < v21) ? t40 : t38);
                                u64 t43 = (u64)((v24 < v21) ? (u64)(u64)((u8*)t41 + 0x4) : l9);
                                if ((s64)t42 > (s64)0x0ull) {
                                    u64 nl8 = (u64)v24;
                                    u64 nl9 = t43;
                                    u64 nl10 = t42;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m41 = t43;
                                    break;
                                }
                            }
                            m47 = m41;
                        }
                        if (t36 == m47) {
                            goto tail11;
                        }
                        u32 v25 = At<u32>((void*)m47, 0x0);
                        if (!(v25 <= v21)) {
                            goto tail11;
                        }
                        u64 v26 = At<u64>((void*)v20, 0x6B8);
                        if (v26 == 0) {
                            goto tail11;
                        } else {
                            u64 t44 = (u64)(m47 - v22);
                            u64 t45 = (u64)((s64)t44 >> 2);
                            u64 t46 = (u64)((u8*)v26) + t45;
                            u32 v27 = (u32)At<u8>((void*)t46, 0x0);
                            if (v27 == 0) {
                                goto tail11;
                            } else {
                                Fn_InitF66988(self, a1);
                                goto tail14;
                            }
                        }
                        tail14:;
                        {
                            Fn_7100967110(self, a1);
                        }
                        goto tail17;
                    }
                    tail11:;
                    {
                        u32 t47 = (u32)((u32)m10 | (u32)m21);
                        if (!(t47 != 0x1u)) {
                            Fn_7100967110(self, a1);
                        }
                    }
                    tail17:;
                }
                tail10:;
                u32 v28 = (u32)self->mUnkBC;
                if (!(v28 == 0)) {
                    u32 v29 = At<u32>(a4, 0x1C);
                    if (!(v29 != 0x2u)) {
                        new ((loc10 + 0x0)) Result(Fn_71005D0060(a1, self));
                        f32 v30 = At<f32>(loc10, 0xC);
                        f32 v31 = At<f32>(loc10, 0x1C);
                        At<f32>(loc4, 0x0) = v30;
                        At<f32>(loc4, 0x4) = v31;
                        f32 v32 = At<f32>(loc10, 0x2C);
                        u64 v33 = self->mUnk30;
                        u64 v34 = self->mUnk20;
                        At<f32>(loc4, 0x8) = v32;
                        new ((loc5C + 0x0)) Result(Fn_71000EB320(v34, (loc4 + 0x0), (u8*)v33 + 0x6D8, 1.0f));
                        u32 v35 = At<u32>(loc5C, 0x0);
                        self->mUnkAC = v35;
                    }
                }
            }
        }
    } else {
        u64 v36 = self->mUnk30;
        u32 v37 = (u32)At<u8>((void*)v36, 0x6F8);
        u32 t48 = (u32)((v37 == 0x0u) ? 1 : 0);
        if (((t48 >> 0) & 1) == 0) {
            m184 = t48;
            m182 = self;
            m183 = self;
            goto tail0;
        } else {
            goto tail18;
        }
        tail18:;
        {
            f32 v38 = At<f32>(a4, 0xC);
            f32 t49 = __builtin_fabsf(v38);
            f32 v39 = G_71013BEEAC;
            u32 t50 = (u32)((t49 < v39) ? 1 : 0);
            u32 t51 = (u32)(t50 & ~ t48);
            if (!(((t51 >> 0) & 1) != 0)) {
                u64 v40 = At<u64>(a3, 0x140);
                u64 v41 = (u64)(s32)At<u32>(a3, 0xA0);
                u64 t52 = (u64)&((f32*)(v40))[v41];
                u64 m97;
                if ((s32)(u32)v41 < (s32)0x1u) {
                    m97 = v40;
                } else {
                    u64 t53 = (u64)(v41 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m91;
                    u64 l11 = v40;
                    u64 l12 = t53;
                    for (;;) {
                        u64 t54 = (u64)(l12 >> 1);
                        u64 t55 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                        u64 t56 = (u64)(l12 + t55);
                        u64 t57 = (u64)&((f32*)(l11))[t54];
                        u32 v42 = At<u32>((void*)t57, 0x0);
                        u64 t58 = (u64)((v42 < 0x12D934F4u) ? t56 : t54);
                        u64 t59 = (u64)((v42 < 0x12D934F4u) ? (u64)(u64)((u8*)t57 + 0x4) : l11);
                        if ((s64)t58 > (s64)0x0ull) {
                            u64 nl11 = t59;
                            u64 nl12 = t58;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m91 = t59;
                            break;
                        }
                    }
                    m97 = m91;
                }
                u64 m101;
                if (t52 == m97) {
                    goto tail20;
                }
                {
                    u32 v43 = At<u32>((void*)m97, 0x0);
                    if (!(v43 <= 0x12D934F4u)) {
                        goto tail20;
                    }
                    u64 v44 = At<u64>(a3, 0x188);
                    u64 m99;
                    if (v44 == 0) {
                        m99 = v44;
                    } else {
                        u64 t60 = (u64)(m97 - v40);
                        u64 t61 = (u64)((s64)t60 >> 2);
                        u64 t62 = (u64)((u8*)v44) + t61;
                        u32 v45 = (u32)At<u8>((void*)t62, 0x0);
                        u32 t63 = (u32)((v45 != 0x0u) ? 1 : 0);
                        m99 = (u64)t63;
                    }
                    m101 = m99;
                    goto tail21;
                }
                tail20:;
                {
                    m101 = 0x0;
                }
                tail21:;
                u64 m109;
                u64 m108;
                if ((s32)(u32)v41 < (s32)0x1u) {
                    m109 = v40;
                    m108 = (u64)(u64)self;
                } else {
                    u64 t64 = (u64)(v41 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m103;
                    u64 m102;
                    u64 l13 = (u64)(u64)self;
                    u64 l14 = v40;
                    u64 l15 = t64;
                    for (;;) {
                        u64 t65 = (u64)(l15 >> 1);
                        u64 t66 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                        u64 t67 = (u64)(l15 + t66);
                        u64 t68 = (u64)&((f32*)(l14))[t65];
                        u32 v46 = At<u32>((void*)t68, 0x0);
                        u64 t69 = (u64)((v46 < 0xF1735348u) ? t67 : t65);
                        u64 t70 = (u64)((v46 < 0xF1735348u) ? (u64)(u64)((u8*)t68 + 0x4) : l14);
                        if ((s64)t69 > (s64)0x0ull) {
                            u64 nl13 = t66;
                            u64 nl14 = t70;
                            u64 nl15 = t69;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m103 = t70;
                            m102 = t66;
                            break;
                        }
                    }
                    m109 = m103;
                    m108 = m102;
                }
                u64 m112;
                if (t52 == m109) {
                    goto tail22;
                }
                {
                    u32 v47 = At<u32>((void*)m109, 0x0);
                    if (!(v47 <= 0xF1735348u)) {
                        goto tail22;
                    }
                    u64 v48 = At<u64>(a3, 0x188);
                    u64 m110;
                    if (v48 == 0) {
                        m110 = v48;
                    } else {
                        u64 t71 = (u64)(m109 - v40);
                        u64 t72 = (u64)((s64)t71 >> 2);
                        u64 t73 = (u64)((u8*)v48) + t72;
                        u32 v49 = (u32)At<u8>((void*)t73, 0x0);
                        u32 t74 = (u32)((v49 != 0x0u) ? 1 : 0);
                        m110 = (u64)t74;
                    }
                    m112 = m110;
                    goto tail23;
                }
                tail22:;
                {
                    m112 = 0x0;
                }
                tail23:;
                u64 m121;
                u64 m120;
                if ((s32)(u32)v41 < (s32)0x1u) {
                    m121 = v40;
                    m120 = m108;
                } else {
                    u64 t75 = (u64)(v41 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m115;
                    u64 m114;
                    u64 l16 = m108;
                    u64 l17 = v40;
                    u64 l18 = t75;
                    for (;;) {
                        u64 t76 = (u64)(l18 >> 1);
                        u64 t77 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
                        u64 t78 = (u64)(l18 + t77);
                        u64 t79 = (u64)&((f32*)(l17))[t76];
                        u32 v50 = At<u32>((void*)t79, 0x0);
                        u64 t80 = (u64)((v50 < 0x8E3F9FA5u) ? t78 : t76);
                        u64 t81 = (u64)((v50 < 0x8E3F9FA5u) ? (u64)(u64)((u8*)t79 + 0x4) : l17);
                        if ((s64)t80 > (s64)0x0ull) {
                            u64 nl16 = t77;
                            u64 nl17 = t81;
                            u64 nl18 = t80;
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            m115 = t81;
                            m114 = t77;
                            break;
                        }
                    }
                    m121 = m115;
                    m120 = m114;
                }
                if (t52 == m121) {
                    goto tail24;
                }
                {
                    u32 v51 = At<u32>((void*)m121, 0x0);
                    if (!(v51 <= 0x8E3F9FA5u)) {
                        goto tail24;
                    }
                    u64 v52 = At<u64>(a3, 0x188);
                    if (v52 == 0) {
                        goto tail24;
                    }
                    u64 t82 = (u64)(m121 - v40);
                    u64 t83 = (u64)((s64)t82 >> 2);
                    u64 t84 = (u64)((u8*)v52) + t83;
                    u32 v53 = (u32)At<u8>((void*)t84, 0x0);
                    if (v53 == 0) {
                        goto tail24;
                    }
                    u32 v54 = At<u32>(a2, 0x0);
                    u32 v55 = self->mUnk18;
                    if (!(v54 == v55)) {
                        Fn_7100F66BF8(self, a1);
                    }
                    goto tail27;
                }
                tail24:;
                {
                    u32 v56 = (u32)self->mUnkBC;
                    if (v56 == 0) {
                        goto tail28;
                    }
                    {
                        u64 v57 = self->mUnk30;
                        u32 v58 = At<u32>(a3, 0x8C);
                        u64 v59 = At<u64>((void*)v57, 0x670);
                        u64 v60 = (u64)(s32)At<u32>((void*)v57, 0x5D0);
                        u64 t85 = (u64)&((f32*)(v59))[v60];
                        u64 m138;
                        if ((s32)(u32)v60 < (s32)0x1u) {
                            m138 = v59;
                        } else {
                            u64 t86 = (u64)(v60 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m132;
                            u64 l19 = m120;
                            u64 l20 = v59;
                            u64 l21 = t86;
                            for (;;) {
                                u64 t87 = (u64)(l21 >> 1);
                                u64 t88 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l21 >> 1));
                                u64 t89 = (u64)(l21 + t88);
                                u64 t90 = (u64)&((f32*)(l20))[t87];
                                u32 v61 = At<u32>((void*)t90, 0x0);
                                u64 t91 = (u64)((v61 < v58) ? t89 : t87);
                                u64 t92 = (u64)((v61 < v58) ? (u64)(u64)((u8*)t90 + 0x4) : l20);
                                if ((s64)t91 > (s64)0x0ull) {
                                    u64 nl19 = (u64)v61;
                                    u64 nl20 = t92;
                                    u64 nl21 = t91;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    m132 = t92;
                                    break;
                                }
                            }
                            m138 = m132;
                        }
                        if (t85 == m138) {
                            goto tail28;
                        }
                        u32 v62 = At<u32>((void*)m138, 0x0);
                        if (!(v62 <= v58)) {
                            goto tail28;
                        }
                        u64 v63 = At<u64>((void*)v57, 0x6B8);
                        if (v63 == 0) {
                            goto tail28;
                        } else {
                            u64 t93 = (u64)(m138 - v59);
                            u64 t94 = (u64)((s64)t93 >> 2);
                            u64 t95 = (u64)((u8*)v63) + t94;
                            u32 v64 = (u32)At<u8>((void*)t95, 0x0);
                            if (v64 == 0) {
                                goto tail28;
                            } else {
                                Fn_InitF66988(self, a1);
                                goto tail31;
                            }
                        }
                        tail31:;
                        {
                            Fn_7100967110(self, a1);
                        }
                        goto tail34;
                    }
                    tail28:;
                    {
                        u32 t96 = (u32)((u32)m101 | (u32)m112);
                        if (!(t96 != 0x1u)) {
                            Fn_7100967110(self, a1);
                        }
                    }
                    tail34:;
                }
                tail27:;
                u32 v65 = (u32)self->mUnkBC;
                if (!(v65 == 0)) {
                    u32 v66 = At<u32>(a4, 0x1C);
                    if (!(v66 != 0x2u)) {
                        new ((loc10 + 0x0)) Result(Fn_71005D0060(a1, self));
                        f32 v67 = At<f32>(loc10, 0xC);
                        f32 v68 = At<f32>(loc10, 0x1C);
                        At<f32>(loc4, 0x0) = v67;
                        At<f32>(loc4, 0x4) = v68;
                        f32 v69 = At<f32>(loc10, 0x2C);
                        u64 v70 = self->mUnk30;
                        u64 v71 = self->mUnk20;
                        At<f32>(loc4, 0x8) = v69;
                        new ((loc5C + 0x0)) Result(Fn_71000EB320(v71, (loc4 + 0x0), (u8*)v70 + 0x6D8, 1.0f));
                        u32 v72 = At<u32>(loc5C, 0x0);
                        self->mUnkAC = v72;
                    }
                }
            }
        }
    }
    goto tail35;
    tail0:;
    {
        u32 v73 = At<u32>(a4, 0x24);
        if (!(v73 != 0)) {
            f32 v74 = At<f32>(a4, 0xC);
            f32 t97 = __builtin_fabsf(v74);
            f32 v75 = G_71013BEEAC;
            u32 t98 = (u32)((t97 < v75) ? 1 : 0);
            u32 t99 = (u32)(t98 & ~ m184);
            if (!(((t99 >> 0) & 1) != 0)) {
                u64 v76 = At<u64>(a3, 0x140);
                u64 v77 = (u64)(s32)At<u32>(a3, 0xA0);
                u64 t100 = (u64)&((f32*)(v76))[v77];
                u64 m191;
                if ((s32)(u32)v77 < (s32)0x1u) {
                    m191 = v76;
                } else {
                    u64 t101 = (u64)(v77 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m185;
                    u64 l22 = v76;
                    u64 l23 = t101;
                    for (;;) {
                        u64 t102 = (u64)(l23 >> 1);
                        u64 t103 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                        u64 t104 = (u64)(l23 + t103);
                        u64 t105 = (u64)&((f32*)(l22))[t102];
                        u32 v78 = At<u32>((void*)t105, 0x0);
                        u64 t106 = (u64)((v78 < 0x12D934F4u) ? t104 : t102);
                        u64 t107 = (u64)((v78 < 0x12D934F4u) ? (u64)(u64)((u8*)t105 + 0x4) : l22);
                        if ((s64)t106 > (s64)0x0ull) {
                            u64 nl22 = t107;
                            u64 nl23 = t106;
                            l22 = nl22;
                            l23 = nl23;
                            continue;
                        } else {
                            m185 = t107;
                            break;
                        }
                    }
                    m191 = m185;
                }
                u64 m195;
                if (t100 == m191) {
                    goto tail36;
                }
                {
                    u32 v79 = At<u32>((void*)m191, 0x0);
                    if (!(v79 <= 0x12D934F4u)) {
                        goto tail36;
                    }
                    u64 v80 = At<u64>(a3, 0x188);
                    u64 m193;
                    if (v80 == 0) {
                        m193 = v80;
                    } else {
                        u64 t108 = (u64)(m191 - v76);
                        u64 t109 = (u64)((s64)t108 >> 2);
                        u64 t110 = (u64)((u8*)v80) + t109;
                        u32 v81 = (u32)At<u8>((void*)t110, 0x0);
                        u32 t111 = (u32)((v81 != 0x0u) ? 1 : 0);
                        m193 = (u64)t111;
                    }
                    m195 = m193;
                    goto tail37;
                }
                tail36:;
                {
                    m195 = 0x0;
                }
                tail37:;
                u64 m203;
                u64 m202;
                if ((s32)(u32)v77 < (s32)0x1u) {
                    m203 = v76;
                    m202 = (u64)(u64)m182;
                } else {
                    u64 t112 = (u64)(v77 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m197;
                    u64 m196;
                    u64 l24 = (u64)(u64)m182;
                    u64 l25 = v76;
                    u64 l26 = t112;
                    for (;;) {
                        u64 t113 = (u64)(l26 >> 1);
                        u64 t114 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l26 >> 1));
                        u64 t115 = (u64)(l26 + t114);
                        u64 t116 = (u64)&((f32*)(l25))[t113];
                        u32 v82 = At<u32>((void*)t116, 0x0);
                        u64 t117 = (u64)((v82 < 0xF1735348u) ? t115 : t113);
                        u64 t118 = (u64)((v82 < 0xF1735348u) ? (u64)(u64)((u8*)t116 + 0x4) : l25);
                        if ((s64)t117 > (s64)0x0ull) {
                            u64 nl24 = t114;
                            u64 nl25 = t118;
                            u64 nl26 = t117;
                            l24 = nl24;
                            l25 = nl25;
                            l26 = nl26;
                            continue;
                        } else {
                            m197 = t118;
                            m196 = t114;
                            break;
                        }
                    }
                    m203 = m197;
                    m202 = m196;
                }
                u64 m206;
                if (t100 == m203) {
                    goto tail38;
                }
                {
                    u32 v83 = At<u32>((void*)m203, 0x0);
                    if (!(v83 <= 0xF1735348u)) {
                        goto tail38;
                    }
                    u64 v84 = At<u64>(a3, 0x188);
                    u64 m204;
                    if (v84 == 0) {
                        m204 = v84;
                    } else {
                        u64 t119 = (u64)(m203 - v76);
                        u64 t120 = (u64)((s64)t119 >> 2);
                        u64 t121 = (u64)((u8*)v84) + t120;
                        u32 v85 = (u32)At<u8>((void*)t121, 0x0);
                        u32 t122 = (u32)((v85 != 0x0u) ? 1 : 0);
                        m204 = (u64)t122;
                    }
                    m206 = m204;
                    goto tail39;
                }
                tail38:;
                {
                    m206 = 0x0;
                }
                tail39:;
                u64 m215;
                u64 m214;
                if ((s32)(u32)v77 < (s32)0x1u) {
                    m215 = v76;
                    m214 = m202;
                } else {
                    u64 t123 = (u64)(v77 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m209;
                    u64 m208;
                    u64 l27 = m202;
                    u64 l28 = v76;
                    u64 l29 = t123;
                    for (;;) {
                        u64 t124 = (u64)(l29 >> 1);
                        u64 t125 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l29 >> 1));
                        u64 t126 = (u64)(l29 + t125);
                        u64 t127 = (u64)&((f32*)(l28))[t124];
                        u32 v86 = At<u32>((void*)t127, 0x0);
                        u64 t128 = (u64)((v86 < 0x8E3F9FA5u) ? t126 : t124);
                        u64 t129 = (u64)((v86 < 0x8E3F9FA5u) ? (u64)(u64)((u8*)t127 + 0x4) : l28);
                        if ((s64)t128 > (s64)0x0ull) {
                            u64 nl27 = t125;
                            u64 nl28 = t129;
                            u64 nl29 = t128;
                            l27 = nl27;
                            l28 = nl28;
                            l29 = nl29;
                            continue;
                        } else {
                            m209 = t129;
                            m208 = t125;
                            break;
                        }
                    }
                    m215 = m209;
                    m214 = m208;
                }
                if (t100 == m215) {
                    goto tail40;
                }
                {
                    u32 v87 = At<u32>((void*)m215, 0x0);
                    if (!(v87 <= 0x8E3F9FA5u)) {
                        goto tail40;
                    }
                    u64 v88 = At<u64>(a3, 0x188);
                    if (v88 == 0) {
                        goto tail40;
                    }
                    u64 t130 = (u64)(m215 - v76);
                    u64 t131 = (u64)((s64)t130 >> 2);
                    u64 t132 = (u64)((u8*)v88) + t131;
                    u32 v89 = (u32)At<u8>((void*)t132, 0x0);
                    if (v89 == 0) {
                        goto tail40;
                    }
                    u32 v90 = At<u32>(a2, 0x0);
                    u32 v91 = At<u32>((void*)m183, 0x18);
                    if (!(v90 == v91)) {
                        Fn_7100F66BF8(m183, a1);
                    }
                    goto tail43;
                }
                tail40:;
                {
                    u32 v92 = (u32)At<u8>((void*)m183, 0xBC);
                    if (v92 == 0) {
                        goto tail44;
                    }
                    {
                        u64 v93 = At<u64>((void*)m183, 0x30);
                        u32 v94 = At<u32>(a3, 0x8C);
                        u64 v95 = At<u64>((void*)v93, 0x670);
                        u64 v96 = (u64)(s32)At<u32>((void*)v93, 0x5D0);
                        u64 t133 = (u64)&((f32*)(v95))[v96];
                        u64 m232;
                        if ((s32)(u32)v96 < (s32)0x1u) {
                            m232 = v95;
                        } else {
                            u64 t134 = (u64)(v96 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m226;
                            u64 l30 = m214;
                            u64 l31 = v95;
                            u64 l32 = t134;
                            for (;;) {
                                u64 t135 = (u64)(l32 >> 1);
                                u64 t136 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l32 >> 1));
                                u64 t137 = (u64)(l32 + t136);
                                u64 t138 = (u64)&((f32*)(l31))[t135];
                                u32 v97 = At<u32>((void*)t138, 0x0);
                                u64 t139 = (u64)((v97 < v94) ? t137 : t135);
                                u64 t140 = (u64)((v97 < v94) ? (u64)(u64)((u8*)t138 + 0x4) : l31);
                                if ((s64)t139 > (s64)0x0ull) {
                                    u64 nl30 = (u64)v97;
                                    u64 nl31 = t140;
                                    u64 nl32 = t139;
                                    l30 = nl30;
                                    l31 = nl31;
                                    l32 = nl32;
                                    continue;
                                } else {
                                    m226 = t140;
                                    break;
                                }
                            }
                            m232 = m226;
                        }
                        if (t133 == m232) {
                            goto tail44;
                        }
                        u32 v98 = At<u32>((void*)m232, 0x0);
                        if (!(v98 <= v94)) {
                            goto tail44;
                        }
                        u64 v99 = At<u64>((void*)v93, 0x6B8);
                        if (v99 == 0) {
                            goto tail44;
                        } else {
                            u64 t141 = (u64)(m232 - v95);
                            u64 t142 = (u64)((s64)t141 >> 2);
                            u64 t143 = (u64)((u8*)v99) + t142;
                            u32 v100 = (u32)At<u8>((void*)t143, 0x0);
                            if (v100 == 0) {
                                goto tail44;
                            } else {
                                Fn_InitF66988(m183, a1);
                                goto tail47;
                            }
                        }
                        tail47:;
                        {
                            Fn_7100967110(m183, a1);
                        }
                        goto tail50;
                    }
                    tail44:;
                    {
                        u32 t144 = (u32)((u32)m195 | (u32)m206);
                        if (!(t144 != 0x1u)) {
                            Fn_7100967110(m183, a1);
                        }
                    }
                    tail50:;
                }
                tail43:;
                u32 v101 = (u32)At<u8>((void*)m183, 0xBC);
                if (!(v101 == 0)) {
                    u32 v102 = At<u32>(a4, 0x1C);
                    if (!(v102 != 0x2u)) {
                        new ((loc10 + 0x0)) Result(Fn_71005D0060(a1, m183));
                        f32 v103 = At<f32>(loc10, 0xC);
                        f32 v104 = At<f32>(loc10, 0x1C);
                        At<f32>(loc4, 0x0) = v103;
                        At<f32>(loc4, 0x4) = v104;
                        f32 v105 = At<f32>(loc10, 0x2C);
                        u64 v106 = At<u64>((void*)m183, 0x30);
                        u64 v107 = At<u64>((void*)m183, 0x20);
                        At<f32>(loc4, 0x8) = v105;
                        new ((loc5C + 0x0)) Result(Fn_71000EB320(v107, (loc4 + 0x0), (u8*)v106 + 0x6D8, 1.0f));
                        u32 v108 = At<u32>(loc5C, 0x0);
                        At<u32>((void*)m183, 0xAC) = v108;
                    }
                }
            }
        }
    }
    tail35:;
}
