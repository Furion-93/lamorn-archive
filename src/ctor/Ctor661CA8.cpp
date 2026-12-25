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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71006621E8(void*, void*, f32) __asm__("Fn_71006621E8");
Floats3f Fn_71006624E0(void*, void*, u64) __asm__("Fn_71006624E0");
u64 Fn_7100662554(void*, void*, void*) __asm__("Fn_7100662554");
u64 Fn_7100662608(void*, void*, f32) __asm__("Fn_7100662608");
u64 Fn_7100662750(void*, void*) __asm__("Fn_7100662750");
u64 Fn_710066287C(void*, void*) __asm__("Fn_710066287C");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj661CA8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x31];
    u8 mUnk81;  // 0x81
    u8 mUnk82;  // 0x82
    u8 mPad83[0x2];
    u8 mUnk85;  // 0x85
    u8 mPad86[0x2];
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
};

void Init661CA8(Obj661CA8* self, u8* a1, f32 f0, f32 f1, f32 f2);

// 0x7100661CA8
void Init661CA8(Obj661CA8* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc8[0xC8];
    u32 v0 = (u32)self->mUnk85;
    u64 m240;
    if (v0 != 0) {
        u64 v1 = self->mUnk30;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x18);
        if (!((u32)v2 == 0)) {
            u64 v3 = At<u64>((void*)v1, 0x20);
            u64 t0 = (u64)(v2 + (v2 << 3));
            u64 t1 = (u64)(t0 << 3);
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            u64 l3 = (u64)(u64)self;
            u64 l4 = v3;
            u64 l5 = t1;
            for (;;) {
                Floats3f r0 = Fn_71006624E0(self, (u8*)a1 + 0x6F0310, l4);
                u64 xj0_0 = JUNK_X(0);
                u64 t2 = (u64)(l5 - 0x48ull);
                if (l5 != 0x48ull) {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    u64 nl3 = xj0_0;
                    u64 nl4 = (u64)((u64)l4 + 0x48);
                    u64 nl5 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v4 = self->mUnk48;
        At<u16>(self, 0x83) = 0x0;
        self->mUnk85 = 0x0;
        if (v4 == 0) {
            m240 = v4;
            goto tail0;
        } else {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x10);
            ((u64 (*)(u64, void*, u64, u64))v6)(v4, (u8*)self + 0x40, 0x0, v6);
            return;
        }
    } else {
        f32 v7 = self->mUnk8C;
        u64 v8 = self->mUnk30;
        f32 t3 = v7 + f0;
        u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x18);
        f32 m121;
        u64 m132;
        if ((u32)v9 != 0) {
            u64 v10 = At<u64>((void*)v8, 0x20);
            u64 t4 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x48u);
            f32 v11 = G_71013BEEAC;
            f32 l6 = v7;
            f32 l7 = f1;
            f32 l8 = f2;
            u64 l9 = (u64)(u64)self;
            u64 l10 = v10;
            u64 l11 = 0x1;
            for (;;) {
            cont1:;
                f32 l12 = l6;
                f32 l13 = l7;
                f32 l14 = l8;
                u64 l15 = l9;
                u64 l16 = (u64)((u64)l10 + 0x48);
                for (;;) {
                    u32 v12 = (u32)At<u8>(self, 0x84);
                    u64 m114;
                    if (v12 != 0) {
                        At<u8>(self, 0x84) = 0x0;
                        u64 r2 = Fn_7100662554(self, (u8*)a1 + 0x6F0310, (u8*)l16 - 0x48);
                        m114 = r2;
                    } else {
                        f32 v13 = self->mUnk8C;
                        f32 r3 = Fn_EvaluateCurveRaw((u8*)l16 - 0x30, 0x0, v13);
                        u32 v14 = (u32)(s8)At<u8>((void*)l16, -0x6);
                        f32 m49;
                        if (v14 == 0x1u) {
                            f32 v15 = At<f32>((void*)l16, -0x10);
                            f32 v16 = At<f32>((void*)l16, -0xC);
                            f32 t5 = v15 - r3;
                            f32 t6 = (t5 >= 0.0f) ? v15 : r3;
                            f32 t7 = t6 - v16;
                            f32 t8 = (t7 >= 0.0f) ? v16 : t6;
                            m49 = t8;
                        } else {
                            f32 m43;
                            if (v14 == 0x2u) {
                                f32 v17 = At<f32>((void*)l16, -0x10);
                                f32 v18 = At<f32>((void*)l16, -0xC);
                                f32 t9 = v18 - v17;
                                f32 m37;
                                if (!(t9 > 0.0f)) {
                                    m37 = v17;
                                } else {
                                    f32 t10 = v18 + 1.1920928955078125e-07f;
                                    f32 m32;
                                    if (r3 > t10) {
                                        f32 t11 = r3 - v18;
                                        f32 t12 = t11 / t9;
                                        u32 t13 = (u32)(t12 != t12 ? 0 : t12 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t12 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t12);
                                        u32 t14 = (u32)(t13 + 0x1u);
                                        f32 t15 = (f32)(s32)t14;
                                        f32 t16 = __builtin_elementwise_fma(-(t9), t15, r3);
                                        m32 = t16;
                                    } else {
                                        f32 t17 = v17 + -1.1920928955078125e-07f;
                                        f32 m28;
                                        if (!(r3 < t17)) {
                                            m28 = r3;
                                        } else {
                                            f32 t18 = r3 - v17;
                                            f32 t19 = t18 / t9;
                                            u32 t20 = (u32)(t19 != t19 ? 0 : t19 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t19 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t19);
                                            u32 t21 = (u32)(((s32)(t20 - 0x0u) < 0) ? -t20 : t20);
                                            u32 t22 = (u32)(t21 + 0x1u);
                                            f32 t23 = (f32)(s32)t22;
                                            f32 t24 = __builtin_elementwise_fma(t9, t23, r3);
                                            m28 = t24;
                                        }
                                        m32 = m28;
                                    }
                                    m37 = m32;
                                }
                                m43 = m37;
                            } else {
                                m43 = r3;
                            }
                            m49 = m43;
                        }
                        u64 v19 = self->mUnk30;
                        f32 t25 = __builtin_fabsf(m49);
                        u32 v20 = (u32)At<u8>((void*)v19, 0x29);
                        u64 m106;
                        if (!(v20 == 0)) {
                            goto tail2;
                        }
                        {
                            u32 v21 = (u32)At<u8>((void*)v19, 0x2B);
                            u64 m55;
                            if (v21 != 0) {
                                goto tail2;
                            }
                            {
                                if (!(t25 < v11)) {
                                    goto tail3;
                                }
                                u64 r4 = Fn_710066287C((u8*)a1 + 0x6F0310, (u8*)l16 - 0x48);
                                m55 = r4;
                                goto tail4;
                            }
                            tail3:;
                            {
                                u64 r5 = Fn_71006621E8((u8*)a1 + 0x6F0310, (u8*)l16 - 0x48, m49);
                                m55 = r5;
                            }
                            tail4:;
                            m106 = m55;
                            goto tail5;
                        }
                        tail2:;
                        {
                            f32 v22 = self->mUnk90;
                            f32 r6 = Fn_EvaluateCurveRaw((u8*)l16 - 0x30, 0x0, v22);
                            u32 v23 = (u32)(s8)At<u8>((void*)l16, -0x6);
                            f32 m76;
                            if (v23 == 0x1u) {
                                f32 v24 = At<f32>((void*)l16, -0x10);
                                f32 v25 = At<f32>((void*)l16, -0xC);
                                f32 t26 = v24 - r6;
                                f32 t27 = (t26 >= 0.0f) ? v24 : r6;
                                f32 t28 = t27 - v25;
                                f32 t29 = (t28 >= 0.0f) ? v25 : t27;
                                m76 = t29;
                            } else {
                                f32 m70;
                                if (v23 == 0x2u) {
                                    f32 v26 = At<f32>((void*)l16, -0x10);
                                    f32 v27 = At<f32>((void*)l16, -0xC);
                                    f32 t30 = v27 - v26;
                                    f32 m65;
                                    if (!(t30 > 0.0f)) {
                                        m65 = v26;
                                    } else {
                                        f32 t31 = v27 + 1.1920928955078125e-07f;
                                        f32 m61;
                                        if (r6 > t31) {
                                            f32 t32 = r6 - v27;
                                            f32 t33 = t32 / t30;
                                            u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);
                                            u32 t35 = (u32)(t34 + 0x1u);
                                            f32 t36 = (f32)(s32)t35;
                                            f32 t37 = __builtin_elementwise_fma(-(t30), t36, r6);
                                            m61 = t37;
                                        } else {
                                            f32 t38 = v26 + -1.1920928955078125e-07f;
                                            f32 m58;
                                            if (!(r6 < t38)) {
                                                m58 = r6;
                                            } else {
                                                f32 t39 = r6 - v26;
                                                f32 t40 = t39 / t30;
                                                u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);
                                                u32 t42 = (u32)(((s32)(t41 - 0x0u) < 0) ? -t41 : t41);
                                                u32 t43 = (u32)(t42 + 0x1u);
                                                f32 t44 = (f32)(s32)t43;
                                                f32 t45 = __builtin_elementwise_fma(t30, t44, r6);
                                                m58 = t45;
                                            }
                                            m61 = m58;
                                        }
                                        m65 = m61;
                                    }
                                    m70 = m65;
                                } else {
                                    m70 = r6;
                                }
                                m76 = m70;
                            }
                            f32 t46 = __builtin_fabsf(m76);
                            u64 m100;
                            if (t25 < v11) {
                                u64 m87;
                                if (t46 < v11) {
                                    goto tail6;
                                }
                                {
                                    u64 v28 = self->mUnk30;
                                    u32 v29 = (u32)At<u8>((void*)v28, 0x2B);
                                    if (v29 == 0) {
                                        goto tail6;
                                    }
                                    u64 r7 = Fn_7100662750((u8*)a1 + 0x6F0310, (u8*)l16 - 0x48);
                                    m87 = r7;
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    u64 r8 = Fn_710066287C((u8*)a1 + 0x6F0310, (u8*)l16 - 0x48);
                                    m87 = r8;
                                }
                                tail7:;
                                m100 = m87;
                            } else {
                                u64 m94;
                                if (!(t46 < v11)) {
                                    goto tail8;
                                }
                                {
                                    u64 v30 = self->mUnk30;
                                    u32 v31 = (u32)At<u8>((void*)v30, 0x29);
                                    if (v31 == 0) {
                                        goto tail8;
                                    }
                                    u64 r9 = Fn_7100662608((u8*)a1 + 0x6F0310, (u8*)l16 - 0x48, m49);
                                    m94 = r9;
                                    goto tail9;
                                }
                                tail8:;
                                {
                                    u64 r10 = Fn_71006621E8((u8*)a1 + 0x6F0310, (u8*)l16 - 0x48, m49);
                                    m94 = r10;
                                }
                                tail9:;
                                m100 = m94;
                            }
                            m106 = m100;
                        }
                        tail5:;
                        m114 = m106;
                    }
                    u32 v32 = At<u32>((void*)l16, -0x20);
                    f32 m117;
                    if (v32 == 0) {
                        m117 = 0.0f;
                    } else {
                        u32 t47 = (u32)(v32 - 0x1u);
                        u64 v33 = At<u64>((void*)l16, -0x18);
                        u64 t48 = (u64)((u64)(s64)(s32)t47 * (u64)(s64)(s32)0x1Cu);
                        u64 t49 = (u64)((u8*)v33) + t48;
                        f32 v34 = At<f32>((void*)t49, 0x0);
                        f32 v35 = At<f32>((void*)v33, 0x0);
                        f32 t50 = v34 - v35;
                        m117 = t50;
                    }
                    if (m117 > t3) {
                        if (l16 != t4) {
                            f32 nl6 = m117;
                            u64 nl9 = m114;
                            u64 nl10 = l16;
                            u64 nl11 = 0x0;
                            l6 = nl6;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            goto cont1;
                        } else {
                            f32 v36 = self->mUnk8C;
                            self->mUnk8C = t3;
                            self->mUnk90 = v36;
                            m240 = m114;
                            goto tail0;
                        }
                    } else {
                        if (l16 != t4) {
                            f32 nl12 = m117;
                            u64 nl15 = m114;
                            u64 nl16 = (u64)((u64)l16 + 0x48);
                            l12 = nl12;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            f32 v37 = self->mUnk8C;
                            self->mUnk8C = t3;
                            self->mUnk90 = v37;
                            if ((((u32)l11 >> 0) & 1) == 0) {
                                m240 = m114;
                                goto tail0;
                            } else {
                                m121 = v37;
                                m132 = m114;
                                goto tail1;
                            }
                        }
                    }
                }
            }
        } else {
            self->mUnk8C = t3;
            self->mUnk90 = v7;
            m121 = v7;
            m132 = (u64)(u64)self;
            goto tail1;
        }
        tail1:;
        {
            u32 v38 = (u32)self->mUnk81;
            if (v38 == 0) {
                u32 v39 = (u32)self->mUnk82;
                if (v39 != 0) {
                    m240 = m132;
                    goto tail0;
                } else {
                    u64 v40 = self->mUnk30;
                    u32 v41 = (u32)At<u8>((void*)v40, 0x2C);
                    if (v41 == 0) {
                        u64 v42 = self->mUnk48;
                        At<u16>(self, 0x83) = 0x0;
                        self->mUnk85 = 0x0;
                        if (!(v42 == 0)) {
                            u64 v43 = At<u64>((void*)v42, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x10);
                            ((void (*)(u64, void*, u32, f32, f32))v44)(v42, (u8*)self + 0x40, 0x0, m121, JUNK_S(1));
                        }
                    } else {
                        self->mUnk85 = 0x1;
                    }
                    Fn_CEntityComponent_SendState(self, 0xD200F965, a1);
                    return;
                }
            } else {
                f32 v45 = self->mUnk88;
                f32 m184;
                if (v45 > f0) {
                    f32 t51 = t3 - v45;
                    m184 = t51;
                } else {
                    m184 = 0.0f;
                }
                u64 v46 = self->mUnk20;
                self->mUnk8C = m184;
                u32 v47 = self->mUnk18;
                At<u32>(loc8, 0x0) = v47;
                u64 v48 = At<u64>((void*)v46, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                u64 r13 = Fn_memcpy((loc8 + 0x4), v48, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v49 = self->mUnk10;
                u64 v50 = (u64)(s32)At<u32>((void*)v49, 0x30);
                u64 m206;
                if ((u32)v50 == 0) {
                    m206 = r13;
                } else {
                    u64 v51 = At<u64>((void*)v49, 0x38);
                    u64 t56 = (u64)(v50 << 6);
                    u64 m198;
                    u64 l17 = v51;
                    u64 l18 = t56;
                    for (;;) {
                        u32 v52 = At<u32>((void*)l17, 0x0);
                        u64 m191;
                        if (v52 == 0x945A8343u) {
                            u64 r14 = Fn_FireConnection(self, a1, l17, (loc8 + 0x38), (loc8 + 0x0));
                            m191 = r14;
                        } else {
                            m191 = 0x0;
                        }
                        u64 t57 = (u64)(l18 - 0x40ull);
                        if (l18 != 0x40ull) {
                            u64 nl17 = (u64)((u64)l17 + 0x40);
                            u64 nl18 = t57;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            m198 = m191;
                            break;
                        }
                    }
                    m206 = m198;
                }
                u64 v53 = At<u64>(loc8, 0x40);
                u32 m216;
                u32 t59 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m216 = t59;
                u64 m221;
                if ((s32)m216 <= (s32)0x0u) {
                    u64 v54 = At<u64>(loc8, 0x40);
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x8);
                    u64 r15 = ((u64 (*)(u64))v56)(v54);
                    m221 = r15;
                } else {
                    m221 = m206;
                }
                m240 = m221;
                goto tail0;
            }
        }
    }
    tail0:;
    {
        (void)m240;
        return;
    }
}
