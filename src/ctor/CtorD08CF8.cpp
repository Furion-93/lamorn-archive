// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71018745F0[] __asm__("g_71018745F0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjD08CF8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x3];
    f32 mUnk8C;  // 0x8C
    u8 mUnk90;  // 0x90
};

u64 GetD08CF8(ObjD08CF8* self, u64 a1, f32 f0, f32 f1);

// 0x7100D08CF8
u64 GetD08CF8(ObjD08CF8* self, u64 a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk90;
    f32 m147;
    f32 m148;
    if (v0 == 0) {
        m147 = f0;  // cold
        m148 = f1;  // cold
    } else {
        u32 v1 = (u32)self->mUnk88;
        void* m0;
        f32 m140;
        f32 m141;
        if (!(v1 != 0)) {
            u64 v4 = self->mUnk30;
            m0 = (u8*)v4 + 0x58;
            goto tail0;
        }
        {
            if (!(v1 != 0x1u)) {
                u64 v3 = self->mUnk30;
                m0 = (u8*)v3 + 0x88;
                goto tail0;
            }
            if (v1 != 0x2u) {
                goto tail2;
            } else {
                u64 v2 = self->mUnk30;
                m0 = (u8*)v2 + 0x28;
                goto tail0;
            }
            tail2:;
            {
                self->mUnk90 = 0x0;
            }
            m140 = f0;
            m141 = f1;
            goto tail4;
        }
        tail0:;
        {
            f32 v5 = self->mUnk8C;
            f32 t0 = v5 + f0;
            u64 v6 = self->mUnk20;
            self->mUnk8C = t0;
            u32 v7 = At<u32>((void*)v6, 0xF8);
            if (v7 == 0) {
                goto tail5;
            }
            {
                u64 v8 = At<u64>((void*)v6, 0x120);
                u64 v9 = At<u64>((void*)v8, 0x0);
                if (v9 == 0) {
                    goto tail5;
                } else {
                    goto tail6;
                }
                tail6:;
                {
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x90);
                    u64 r0 = ((u64 (*)(u64, f32, f32))v11)(v9, t0, v5);
                    if (!(r0 == 0)) {
                        f32 v12 = self->mUnk8C;
                        f64 v13 = At<f64>(G_71018745F0, 0x20);
                        f64 v14 = At<f64>(G_71018745F0, 0);
                        f64 v15 = At<f64>(G_71018745F0, 0x8);
                        At<f64>(frame, 0x8) = v13;
                        u32 v16 = At<u32>(G_71018745F0, 0x1C);
                        u32 v17 = At<u32>((void*)m0, 0x10);
                        f32 m2;
                        if (v17 == 0) {
                            m2 = 0.0f;
                        } else {
                            u32 t1 = (u32)(v17 - 0x1u);
                            u64 v18 = At<u64>((void*)m0, 0x18);
                            u64 t2 = (u64)((u64)(s64)(s32)t1 * (u64)(s64)(s32)0x1Cu);
                            u64 t3 = (u64)((u8*)v18) + t2;
                            f32 v19 = At<f32>((void*)t3, 0x0);
                            m2 = v19;
                        }
                        f32 m25;
                        if (!(v12 < m2)) {
                            m25 = 0.0f;
                        } else {
                            f32 r1 = Fn_EvaluateCurveRaw(m0, 0x0, v12, v12, m2);
                            u32 v20 = (u32)(s8)At<u8>((void*)m0, 0x2A);
                            f32 m20;
                            if (v20 == 0x1u) {
                                f32 v21 = At<f32>((void*)m0, 0x20);
                                f32 v22 = At<f32>((void*)m0, 0x24);
                                f32 t4 = v21 - r1;
                                f32 t5 = (t4 >= 0.0f) ? v21 : r1;
                                f32 t6 = t5 - v22;
                                f32 t7 = (t6 >= 0.0f) ? v22 : t5;
                                m20 = t7;
                            } else {
                                f32 m15;
                                if (v20 == 0x2u) {
                                    f32 v23 = At<f32>((void*)m0, 0x20);
                                    f32 v24 = At<f32>((void*)m0, 0x24);
                                    f32 t8 = v24 - v23;
                                    f32 m11;
                                    if (!(t8 > 0.0f)) {
                                        m11 = v23;
                                    } else {
                                        f32 t9 = v24 + 1.1920928955078125e-07f;
                                        f32 m7;
                                        if (r1 > t9) {
                                            f32 t10 = r1 - v24;
                                            f32 t11 = t10 / t8;
                                            u32 t12 = (u32)(t11 != t11 ? 0 : t11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t11);
                                            u32 t13 = (u32)(t12 + 0x1u);
                                            f32 t14 = (f32)(s32)t13;
                                            f32 t15 = __builtin_elementwise_fma(-(t8), t14, r1);
                                            m7 = t15;
                                        } else {
                                            f32 t16 = v23 + -1.1920928955078125e-07f;
                                            f32 m4;
                                            if (!(r1 < t16)) {
                                                m4 = r1;
                                            } else {
                                                f32 t17 = r1 - v23;
                                                f32 t18 = t17 / t8;
                                                u32 t19 = (u32)(t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18);
                                                u32 t20 = (u32)(((s32)(t19 - 0x0u) < 0) ? -t19 : t19);
                                                u32 t21 = (u32)(t20 + 0x1u);
                                                f32 t22 = (f32)(s32)t21;
                                                f32 t23 = __builtin_elementwise_fma(t8, t22, r1);
                                                m4 = t23;
                                            }
                                            m7 = m4;
                                        }
                                        m11 = m7;
                                    }
                                    m15 = m11;
                                } else {
                                    m15 = r1;
                                }
                                m20 = m15;
                            }
                            m25 = m20;
                        }
                        u32 v25 = (u32)At<u16>((void*)r0, 0x16);
                        At<f32>(frame, 0x8) = m25;
                        u64 t24 = (u64)(r0 + (u64)v25);
                        f64 v26 = At<f64>(frame, 0x8);
                        u64 v27 = (u64)(s16)At<u16>((void*)t24, 0x28);
                        u64 t25 = (u64)(t24 + v27);
                        u64 v28 = (u64)(s16)At<u16>((void*)t25, 0x2C);
                        u64 t26 = (u64)(t24 + v28);
                        At<u32>((void*)t26, 0x1C) = v16;
                        At<f64>((void*)t26, 0x0) = v14;
                        At<f64>((void*)t26, 0x8) = v15;
                        At<f64>((void*)t26, 0x20) = v26;
                        At<u8>((void*)t24, 0x25) = 0x1;
                    }
                }
                goto tail8;
            }
            tail5:;
            {
                u64 v29 = At<u64>((void*)v6, 0xD0);
                u64 v30 = (u64)(s32)At<u32>((void*)v6, 0xC8);
                u64 m46;
                u64 m51;
                if ((u32)v30 == 0) {
                    m46 = v29;
                    goto tail9;
                }
                {
                    u64 t27 = (u64)(v30 << 2);
                    u64 l0 = v29;
                    u64 l1 = t27;
                    for (;;) {
                        u32 v31 = At<u32>((void*)l0, 0x0);
                        if (v31 == 0xDF31EC16u) {
                            m46 = l0;
                            goto tail9;
                        } else {
                            u64 t28 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t28;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m51 = (u64)(u64)G_71013CE3C0;
                    goto tail10;
                }
                tail9:;
                {
                    u64 t29 = (u64)&((f32*)(v29))[v30];
                    u64 m47;
                    if (m46 != t29) {
                        u64 v32 = At<u64>((void*)v6, 0xB0);
                        u64 t30 = (u64)(m46 - v29);
                        u64 t31 = (u64)(v32 + t30);
                        m47 = t31;
                    } else {
                        m47 = (u64)(u64)G_71013CE3C0;
                    }
                    m51 = m47;
                }
                tail10:;
                u32 v33 = At<u32>((void*)m51, 0x0);
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v33, 0xDF31EC16u);
                if (ent0) {
                    u64 v34 = (u64)ent0;
                    u64 v39 = At<u64>((void*)v34, 0x148);
                    if (v39 != 0) {
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x90);
                        u64 r3 = ((u64 (*)(u64))v41)(v39);
                        if (!(r3 == 0)) {
                            f32 v42 = self->mUnk8C;
                            f64 v43 = At<f64>(G_71018745F0, 0x20);
                            f64 v44 = At<f64>(G_71018745F0, 0);
                            f64 v45 = At<f64>(G_71018745F0, 0x8);
                            At<f64>(frame, 0x8) = v43;
                            u32 v46 = At<u32>(G_71018745F0, 0x1C);
                            u32 v47 = At<u32>((void*)m0, 0x10);
                            f32 m55;
                            if (v47 == 0) {
                                m55 = 0.0f;
                            } else {
                                u32 t36 = (u32)(v47 - 0x1u);
                                u64 v48 = At<u64>((void*)m0, 0x18);
                                u64 t37 = (u64)((u64)(s64)(s32)t36 * (u64)(s64)(s32)0x1Cu);
                                u64 t38 = (u64)((u8*)v48) + t37;
                                f32 v49 = At<f32>((void*)t38, 0x0);
                                m55 = v49;
                            }
                            f32 m78;
                            if (!(v42 < m55)) {
                                m78 = 0.0f;
                            } else {
                                f32 r4 = Fn_EvaluateCurveRaw(m0, 0x0, v42, v42, m55);
                                u32 v50 = (u32)(s8)At<u8>((void*)m0, 0x2A);
                                f32 m73;
                                if (v50 == 0x1u) {
                                    f32 v51 = At<f32>((void*)m0, 0x20);
                                    f32 v52 = At<f32>((void*)m0, 0x24);
                                    f32 t39 = v51 - r4;
                                    f32 t40 = (t39 >= 0.0f) ? v51 : r4;
                                    f32 t41 = t40 - v52;
                                    f32 t42 = (t41 >= 0.0f) ? v52 : t40;
                                    m73 = t42;
                                } else {
                                    f32 m68;
                                    if (v50 == 0x2u) {
                                        f32 v53 = At<f32>((void*)m0, 0x20);
                                        f32 v54 = At<f32>((void*)m0, 0x24);
                                        f32 t43 = v54 - v53;
                                        f32 m64;
                                        if (!(t43 > 0.0f)) {
                                            m64 = v53;
                                        } else {
                                            f32 t44 = v54 + 1.1920928955078125e-07f;
                                            f32 m60;
                                            if (r4 > t44) {
                                                f32 t45 = r4 - v54;
                                                f32 t46 = t45 / t43;
                                                u32 t47 = (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46);
                                                u32 t48 = (u32)(t47 + 0x1u);
                                                f32 t49 = (f32)(s32)t48;
                                                f32 t50 = __builtin_elementwise_fma(-(t43), t49, r4);
                                                m60 = t50;
                                            } else {
                                                f32 t51 = v53 + -1.1920928955078125e-07f;
                                                f32 m57;
                                                if (!(r4 < t51)) {
                                                    m57 = r4;
                                                } else {
                                                    f32 t52 = r4 - v53;
                                                    f32 t53 = t52 / t43;
                                                    u32 t54 = (u32)(t53 != t53 ? 0 : t53 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t53 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t53);
                                                    u32 t55 = (u32)(((s32)(t54 - 0x0u) < 0) ? -t54 : t54);
                                                    u32 t56 = (u32)(t55 + 0x1u);
                                                    f32 t57 = (f32)(s32)t56;
                                                    f32 t58 = __builtin_elementwise_fma(t43, t57, r4);
                                                    m57 = t58;
                                                }
                                                m60 = m57;
                                            }
                                            m64 = m60;
                                        }
                                        m68 = m64;
                                    } else {
                                        m68 = r4;
                                    }
                                    m73 = m68;
                                }
                                m78 = m73;
                            }
                            u32 v55 = (u32)At<u16>((void*)r3, 0x16);
                            At<f32>(frame, 0x8) = m78;
                            u64 t59 = (u64)(r3 + (u64)v55);
                            f64 v56 = At<f64>(frame, 0x8);
                            u64 v57 = (u64)(s16)At<u16>((void*)t59, 0x28);
                            u64 t60 = (u64)(t59 + v57);
                            u64 v58 = (u64)(s16)At<u16>((void*)t60, 0x2C);
                            u64 t61 = (u64)(t59 + v58);
                            At<u32>((void*)t61, 0x1C) = v46;
                            At<f64>((void*)t61, 0x0) = v44;
                            At<f64>((void*)t61, 0x8) = v45;
                            At<f64>((void*)t61, 0x20) = v56;
                            At<u8>((void*)t59, 0x25) = 0x1;
                        }
                    }
                }
            }
            tail8:;
            f32 v59 = self->mUnk8C;
            u32 v60 = At<u32>((void*)m0, 0x10);
            f32 m138;
            if (v60 == 0) {
                m138 = 0.0f;
            } else {
                u32 t62 = (u32)(v60 - 0x1u);
                u64 v61 = At<u64>((void*)m0, 0x18);
                u64 t63 = (u64)((u64)(s64)(s32)t62 * (u64)(s64)(s32)0x1Cu);
                u64 t64 = (u64)((u8*)v61) + t63;
                f32 v62 = At<f32>((void*)t64, 0x0);
                m138 = v62;
            }
            if (v59 >= m138) {
                self->mUnk90 = 0x0;
            }
            m140 = v59;
            m141 = m138;
        }
        tail4:;
        m147 = m140;
        m148 = m141;
    }
    u64 v63 = self->mUnk48;
    if (v63 == 0) {
        return v63;
    } else {
        u32 v64 = (u32)self->mUnk1C;
        u32 t65 = (u32)(v64 & 0xF8u);
        u32 v65 = (u32)self->mUnk90;
        u64 v66 = At<u64>((void*)v63, 0x0);
        u32 t66 = (u32)(((t65 == 0xD8u) ? v65 != 0x0u : 0) ? 1 : 0);
        u64 v67 = At<u64>((void*)v66, 0x10);
        return ((u64 (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32))v67)(v63, (u8*)self + 0x40, (u64)t66, v67, m147, m148, JUNK_S(2), JUNK_S(3), JUNK_S(4));
    }
}
