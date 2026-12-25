// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_71002526BC(void*, u64) __asm__("Fn_71002526BC");
f32 Fn_710025333C(u64, u64) __asm__("Fn_710025333C");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_LargeChannelUser_FindLinkedChannel(u64, u64) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj257D78 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x748];
    f32 mUnk770;  // 0x770
    u8 mPad774[0xC];
    u8 mUnk780;  // 0x780
};

Floats3f Get257D78(Obj257D78* self, u64 a1, u32 a2, u8* a3, u8* a4);

// 0x7100257D78
Floats3f Get257D78(Obj257D78* self, u64 a1, u32 a2, u8* a3, u8* a4) {
    u32 v0 = (u32)self->mUnk780;
    f32 v1 = self->mUnk770;
    u32 t0 = (u32)((v0 == 0x0u) ? 1 : 0);
    u32 t1 = (u32)((u32)a2 | t0);
    f32 t2 = ((u32)(t1 & 0x1u) != 0) ? v1 : 0.0f;
    Floats2f r0 = Fn_71002526BC(self, a1);
    f32 t3 = r0.f0 * r0.f0;
    f32 t4 = __builtin_elementwise_fma(r0.f1, r0.f1, t3);
    f32 m0;
    if (!(t4 > 0.0f)) {
        m0 = 0.0f;
    } else {
        v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v2 = G_71013BF2E0;
        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t5, 0);
        v4f t7 = vcombine_f32(vget_low_f32(vmaxq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrte_f32(vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrts_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t7), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        f32 t15 = t4 * vgetq_lane_f32(t14, 0);
        m0 = t15;
    }
    f32 t16 = 0.0f - m0;
    u32 v3 = (u32)self->mUnk780;
    f32 t17 = (t16 >= 0.0f) ? 0.0f : m0;
    f32 t18 = t17 + -1.0f;
    f32 t19 = (t18 >= 0.0f) ? 1.0f : t17;
    u32 t20 = (u32)((v3 == 0x0u) ? 1 : 0);
    u32 t21 = (u32)((u32)a2 | t20);
    f32 t22 = ((u32)(t21 & 0x1u) != 0) ? t19 : t2;
    f32 r1 = Fn_EvaluateCurveRaw((u8*)a3 + 0x60, 0x0, t22);
    u64 xj1_0 = JUNK_X(0);
    u32 v4 = (u32)(s8)At<u8>(a3, 0x8A);
    f32 m26;
    if (v4 == 0x1u) {
        f32 v5 = At<f32>(a3, 0x80);  // warm 300
        f32 v6 = At<f32>(a3, 0x84);  // warm 300
        f32 t23 = v5 - r1;  // warm 300
        f32 t24 = (t23 >= 0.0f) ? v5 : r1;  // warm 300
        f32 t25 = t24 - v6;  // warm 300
        f32 t26 = (t25 >= 0.0f) ? v6 : t24;  // warm 300
        m26 = t26;  // warm 300
    } else {
        f32 m20;
        if (v4 == 0x2u) {
            f32 v7 = At<f32>(a3, 0x80);  // cold
            f32 v8 = At<f32>(a3, 0x84);  // cold
            f32 t27 = v8 - v7;  // cold
            f32 m14;  // cold
            if (!(t27 > 0.0f)) {  // cold
                m14 = v7;  // cold
            } else {
                f32 t28 = v8 + 1.1920928955078125e-07f;  // warm 1
                f32 m9;  // warm 1
                if (r1 > t28) {  // warm 1
                    f32 t29 = r1 - v8;  // warm 1
                    f32 t30 = t29 / t27;  // warm 1
                    u32 t31 = (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30);  // warm 1
                    u32 t32 = (u32)(t31 + 0x1u);  // warm 1
                    f32 t33 = (f32)(s32)t32;  // warm 1
                    f32 t34 = __builtin_elementwise_fma(-(t27), t33, r1);  // warm 1
                    m9 = t34;  // warm 1
                } else {
                    f32 t35 = v7 + -1.1920928955078125e-07f;  // warm 2
                    f32 m5;  // warm 2
                    if (!(r1 < t35)) {  // warm 2
                        m5 = r1;  // warm 2
                    } else {
                        f32 t36 = r1 - v7;  // warm 3
                        f32 t37 = t36 / t27;  // warm 3
                        u32 t38 = (u32)(t37 != t37 ? 0 : t37 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t37 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t37);  // warm 3
                        u32 t39 = (u32)(((s32)(t38 - 0x0u) < 0) ? -t38 : t38);  // warm 3
                        u32 t40 = (u32)(t39 + 0x1u);  // warm 3
                        f32 t41 = (f32)(s32)t40;  // warm 3
                        f32 t42 = __builtin_elementwise_fma(t27, t41, r1);  // warm 3
                        m5 = t42;  // warm 3
                    }
                    m9 = m5;  // warm 4
                }
                m14 = m9;  // warm 5
            }
            m20 = m14;  // warm 6
        } else {
            m20 = r1;
        }
        m26 = m20;
    }
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>((void*)v9, 0xF0);
    u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m31;
    u64 m38;
    if ((u32)v11 == 0) {
        m31 = v10;
        goto tail0;
    }
    {
        u64 t43 = (u64)(v11 << 2);
        u64 l0 = v10;
        u64 l1 = t43;
        for (;;) {
            u32 v12 = At<u32>((void*)l0, 0x0);
            if (v12 == 0xAC126D56u) {
                m31 = l0;
                goto tail0;
            } else {
                u64 t44 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t44;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m38 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t45 = (u64)&((f32*)(v10))[v11];
        u64 m34;
        if ((u8*)m31 == (u8*)t45) {
            m34 = (u64)(u64)G_71013CE3C0;  // warm 7
        } else {
            u64 v13 = At<u64>((void*)v9, 0xB0);
            u64 t46 = (u64)(m31 - v10);
            u64 t47 = (u64)(v13 + t46);
            m34 = t47;
        }
        m38 = m34;
    }
    tail1:;
    u32 v14 = At<u32>((void*)m38, 0x0);
    f32 m164;
    f32 m148;
    u64 m149;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v14, 0xAC126D56u);
    if (!ent0) {
        m148 = 1.0f;
        m149 = xj1_0;
    } else {
        f32 m132;
        u64 m133;
        f32 m116;
        u64 m117;
        f32 m105;
        u64 m106;
        f32 m94;
        u64 m95;
        u64 v15 = (u64)ent0;
        u64 r3 = 0xAC126D56u;
        u32 v22 = At<u32>((void*)v15, 0x138);
        f32 m83;
        u64 m84;
        if ((s32)v22 > (s32)0x0u) {
            m83 = 1.0f;
            m84 = r3;
        } else {
            u64 r4 = Fn_LargeChannelUser_FindLinkedChannel(v15, a1);
            f32 m72;
            u64 m73;
            if (r4 != 0) {
                f32 r5 = Fn_710025333C(v15, a1);  // warm 8
                f32 r6 = Fn_EvaluateCurveRaw((u8*)r4 + 0x250, 0x0, r5);  // warm 8
                u64 xj6_0 = JUNK_X(0);  // warm 8
                u32 v23 = (u32)(s8)At<u8>((void*)r4, 0x27A);  // warm 8
                f32 m66;  // warm 8
                if (v23 == 0x1u) {  // warm 8
                    f32 v24 = At<f32>((void*)r4, 0x270);  // warm 8
                    f32 t52 = v24 - r6;  // warm 8
                    f32 v25 = At<f32>((void*)r4, 0x274);  // warm 8
                    f32 t53 = (t52 >= 0.0f) ? v24 : r6;  // warm 8
                    f32 t54 = t53 - v25;  // warm 8
                    f32 t55 = (t54 >= 0.0f) ? v25 : t53;  // warm 8
                    m66 = t55;  // warm 8
                } else {
                    f32 m60;  // warm 9
                    if (v23 != 0x2u) {  // warm 9
                        m60 = r6;  // warm 9
                    } else {
                        f32 v26 = At<f32>((void*)r4, 0x274);  // warm 10
                        f32 v27 = At<f32>((void*)r4, 0x270);  // warm 10
                        f32 t56 = v26 - v27;  // warm 10
                        f32 m54;  // warm 10
                        if (!(t56 > 0.0f)) {  // warm 10
                            m54 = v27;  // warm 10
                        } else {
                            f32 t57 = v26 + 1.1920928955078125e-07f;  // warm 11
                            f32 m49;  // warm 11
                            if (r6 > t57) {  // warm 11
                                f32 t58 = r6 - v26;  // warm 11
                                f32 t59 = t58 / t56;  // warm 11
                                u32 t60 = (u32)(t59 != t59 ? 0 : t59 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t59 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t59);  // warm 11
                                u32 t61 = (u32)(t60 + 0x1u);  // warm 11
                                f32 t62 = (f32)(s32)t61;  // warm 11
                                f32 t63 = __builtin_elementwise_fma(-(t56), t62, r6);  // warm 11
                                m49 = t63;  // warm 11
                            } else {
                                f32 t64 = v27 + -1.1920928955078125e-07f;  // warm 12
                                f32 m45;  // warm 12
                                if (!(r6 < t64)) {  // warm 12
                                    m45 = r6;  // warm 12
                                } else {
                                    f32 t65 = r6 - v27;  // warm 13
                                    f32 t66 = t65 / t56;  // warm 13
                                    u32 t67 = (u32)(t66 != t66 ? 0 : t66 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t66 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t66);  // warm 13
                                    u32 t68 = (u32)(((s32)(t67 - 0x0u) < 0) ? -t67 : t67);  // warm 13
                                    u32 t69 = (u32)(t68 + 0x1u);  // warm 13
                                    f32 t70 = (f32)(s32)t69;  // warm 13
                                    f32 t71 = __builtin_elementwise_fma(t56, t70, r6);  // warm 13
                                    m45 = t71;  // warm 13
                                }
                                m49 = m45;  // warm 14
                            }
                            m54 = m49;  // warm 15
                        }
                        m60 = m54;  // warm 16
                    }
                    m66 = m60;  // warm 17
                }
                m72 = m66;  // warm 18
                m73 = xj6_0;  // warm 18
            } else {
                m72 = 1.0f;
                m73 = r4;
            }
            m83 = m72;
            m84 = m73;
        }
        m94 = m83;
        m95 = m84;
        m105 = m94;
        m106 = m95;
        m116 = m105;
        m117 = m106;
        m132 = m116;
        m133 = m117;
        m148 = m132;
        m149 = m133;
    }
    m164 = m148;
    u64 v28 = self->mUnk20;
    f32 t72 = m26 * m164;
    u64 v29 = At<u64>((void*)v28, 0x38);
    f32 v30 = At<f32>((void*)v29, 0x8);
    f32 v31 = At<f32>((void*)v29, 0x18);
    f32 v32 = At<f32>((void*)v29, 0x28);
    f32 t73 = -(v30 * t72);
    f32 t74 = -(v31 * t72);
    f32 t75 = -(v32 * t72);
    f32 m185;
    f32 m186;
    f32 m187;
    if ((((u32)a2 >> 0) & 1) != 0) {
        goto tail2;
    }
    {
        u32 v33 = (u32)self->mUnk780;
        if (!(v33 != 0)) {
            goto tail2;
        }
        m185 = t73;
        m186 = t74;
        m187 = t75;
        goto tail3;
    }
    tail2:;
    {
        u32 v34 = (u32)At<u8>(a4, 0x10);
        f32 m178;
        f32 m179;
        f32 m180;
        if (v34 == 0) {
            m178 = t73;
            m179 = t74;
            m180 = t75;
        } else {
            f32 v35 = At<f32>(a4, 0x0);
            f32 v36 = At<f32>(a4, 0x4);
            f32 t76 = t74 * v36;
            f32 v37 = At<f32>(a4, 0x8);
            f32 t77 = __builtin_elementwise_fma(t73, v35, t76);
            f32 t78 = __builtin_elementwise_fma(t75, v37, t77);
            f32 t79 = v35 * t78;
            f32 t80 = v36 * t78;
            f32 t81 = v37 * t78;
            f32 t82 = t73 - t79;
            f32 t83 = t74 - t80;
            f32 t84 = t75 - t81;
            m178 = t82;
            m179 = t83;
            m180 = t84;
        }
        m185 = m178;
        m186 = m179;
        m187 = m180;
    }
    tail3:;
    return {m185, m186, m187};
}
