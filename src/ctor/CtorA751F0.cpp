// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjA751F0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void Fn_7100A751F0(ObjA751F0* self, u8* a1, f32 f0) __asm__("Fn_7100A751F0");

// 0x7100A751F0
void Fn_7100A751F0(ObjA751F0* self, u8* a1, f32 f0) {
    alignas(8) u8 loc18[0x78];
    alignas(16) u8 loc0[0x18];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = self->mUnk30;
        f32 r0 = Fn_EvaluateCurveRaw((u8*)v1 + 0x8, 0x0, f0);
        u32 v2 = (u32)(s8)At<u8>((void*)v1, 0x32);
        f32 m22;
        if (v2 == 0x1u) {
            f32 v3 = At<f32>((void*)v1, 0x28);
            f32 v4 = At<f32>((void*)v1, 0x2C);
            f32 t1 = v3 - r0;
            f32 t2 = (t1 >= 0.0f) ? v3 : r0;
            f32 t3 = t2 - v4;
            f32 t4 = (t3 >= 0.0f) ? v4 : t2;
            m22 = t4;
        } else {
            f32 m16;
            if (v2 == 0x2u) {
                f32 v5 = At<f32>((void*)v1, 0x28);  // cold
                f32 v6 = At<f32>((void*)v1, 0x2C);  // cold
                f32 t5 = v6 - v5;  // cold
                f32 m10;  // cold
                if (!(t5 > 0.0f)) {  // cold
                    m10 = v5;  // cold
                } else {
                    f32 t6 = v6 + 1.1920928955078125e-07f;  // cold
                    f32 m5;  // cold
                    if (r0 > t6) {  // cold
                        f32 t7 = r0 - v6;  // cold
                        f32 t8 = t7 / t5;  // cold
                        u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);  // cold
                        u32 t10 = (u32)(t9 + 0x1u);  // cold
                        f32 t11 = (f32)(s32)t10;  // cold
                        f32 t12 = __builtin_elementwise_fma(-(t5), t11, r0);  // cold
                        m5 = t12;  // cold
                    } else {
                        f32 t13 = v5 + -1.1920928955078125e-07f;
                        f32 m1;
                        if (!(r0 < t13)) {
                            m1 = r0;  // cold
                        } else {
                            f32 t14 = r0 - v5;  // cold
                            f32 t15 = t14 / t5;  // cold
                            u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);  // cold
                            u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);  // cold
                            u32 t18 = (u32)(t17 + 0x1u);  // cold
                            f32 t19 = (f32)(s32)t18;  // cold
                            f32 t20 = __builtin_elementwise_fma(t5, t19, r0);  // cold
                            m1 = t20;  // cold
                        }
                        m5 = m1;
                    }
                    m10 = m5;  // cold
                }
                m16 = m10;  // cold
            } else {
                m16 = r0;
            }
            m22 = m16;
        }
        f32 r1 = Fn_EvaluateCurveRaw((u8*)v1 + 0x38, 0x0, f0);
        u32 v7 = (u32)(s8)At<u8>((void*)v1, 0x62);
        f32 m46;
        if (v7 == 0x1u) {
            f32 v8 = At<f32>((void*)v1, 0x58);
            f32 v9 = At<f32>((void*)v1, 0x5C);
            f32 t21 = v8 - r1;
            f32 t22 = (t21 >= 0.0f) ? v8 : r1;
            f32 t23 = t22 - v9;
            f32 t24 = (t23 >= 0.0f) ? v9 : t22;
            m46 = t24;
        } else {
            f32 m40;
            if (v7 == 0x2u) {
                f32 v10 = At<f32>((void*)v1, 0x58);  // cold
                f32 v11 = At<f32>((void*)v1, 0x5C);  // cold
                f32 t25 = v11 - v10;  // cold
                f32 m34;  // cold
                if (!(t25 > 0.0f)) {  // cold
                    m34 = v10;  // cold
                } else {
                    f32 t26 = v11 + 1.1920928955078125e-07f;  // cold
                    f32 m29;  // cold
                    if (r1 > t26) {  // cold
                        f32 t27 = r1 - v11;  // cold
                        f32 t28 = t27 / t25;  // cold
                        u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);  // cold
                        u32 t30 = (u32)(t29 + 0x1u);  // cold
                        f32 t31 = (f32)(s32)t30;  // cold
                        f32 t32 = __builtin_elementwise_fma(-(t25), t31, r1);  // cold
                        m29 = t32;  // cold
                    } else {
                        f32 t33 = v10 + -1.1920928955078125e-07f;  // cold
                        f32 m25;  // cold
                        if (!(r1 < t33)) {  // cold
                            m25 = r1;  // cold
                        } else {
                            f32 t34 = r1 - v10;  // cold
                            f32 t35 = t34 / t25;  // cold
                            u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);  // cold
                            u32 t37 = (u32)(((s32)(t36 - 0x0u) < 0) ? -t36 : t36);  // cold
                            u32 t38 = (u32)(t37 + 0x1u);  // cold
                            f32 t39 = (f32)(s32)t38;  // cold
                            f32 t40 = __builtin_elementwise_fma(t25, t39, r1);  // cold
                            m25 = t40;  // cold
                        }
                        m29 = m25;  // cold
                    }
                    m34 = m29;  // cold
                }
                m40 = m34;  // cold
            } else {
                m40 = r1;
            }
            m46 = m40;
        }
        f32 r2 = Fn_EvaluateCurveRaw((u8*)v1 + 0x68, 0x0, f0);
        u64 xj2_0 = JUNK_X(0);
        u32 v12 = (u32)(s8)At<u8>((void*)v1, 0x92);
        f32 m68;
        if (v12 == 0x1u) {
            f32 v13 = At<f32>((void*)v1, 0x88);
            f32 v14 = At<f32>((void*)v1, 0x8C);
            f32 t41 = v13 - r2;
            f32 t42 = (t41 >= 0.0f) ? v13 : r2;
            f32 t43 = t42 - v14;
            f32 t44 = (t43 >= 0.0f) ? v14 : t42;
            m68 = t44;
        } else {
            f32 m62;
            if (v12 == 0x2u) {
                f32 v15 = At<f32>((void*)v1, 0x88);  // cold
                f32 v16 = At<f32>((void*)v1, 0x8C);  // cold
                f32 t45 = v16 - v15;  // cold
                f32 m56;  // cold
                if (!(t45 > 0.0f)) {  // cold
                    m56 = v15;  // cold
                } else {
                    f32 t46 = v16 + 1.1920928955078125e-07f;  // cold
                    f32 m52;  // cold
                    if (r2 > t46) {  // cold
                        f32 t47 = r2 - v16;  // cold
                        f32 t48 = t47 / t45;  // cold
                        u32 t49 = (u32)(t48 != t48 ? 0 : t48 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t48 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t48);  // cold
                        u32 t50 = (u32)(t49 + 0x1u);  // cold
                        f32 t51 = (f32)(s32)t50;  // cold
                        f32 t52 = __builtin_elementwise_fma(-(t45), t51, r2);  // cold
                        m52 = t52;  // cold
                    } else {
                        f32 t53 = v15 + -1.1920928955078125e-07f;  // cold
                        f32 m49;  // cold
                        if (!(r2 < t53)) {  // cold
                            m49 = r2;  // cold
                        } else {
                            f32 t54 = r2 - v15;  // cold
                            f32 t55 = t54 / t45;  // cold
                            u32 t56 = (u32)(t55 != t55 ? 0 : t55 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t55 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t55);  // cold
                            u32 t57 = (u32)(((s32)(t56 - 0x0u) < 0) ? -t56 : t56);  // cold
                            u32 t58 = (u32)(t57 + 0x1u);  // cold
                            f32 t59 = (f32)(s32)t58;  // cold
                            f32 t60 = __builtin_elementwise_fma(t45, t59, r2);  // cold
                            m49 = t60;  // cold
                        }
                        m52 = m49;  // cold
                    }
                    m56 = m52;  // cold
                }
                m62 = m56;  // cold
            } else {
                m62 = r2;
            }
            m68 = m62;
        }
        u64 v17 = self->mUnk10;
        At<void*>(loc18, 0x58) = self;
        At<void*>(loc18, 0x60) = (u8*)a1 + 0x38;
        At<u32>(loc18, 0x68) = 0xA9A60AC9;
        u64 v18 = At<u64>((void*)v17, 0x58);
        u64 v19 = (u64)(s32)At<u32>((void*)v17, 0x50);
        At<void*>(loc0, 0x10) = (loc18 + 0x50);
        At<u64>(loc18, 0x70) = 0x0;
        u64 t61 = (u64)(v18 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x30u);
        At<void*>(loc18, 0x50) = (u8*)v17 + 0x40;
        At<u8>(loc18, 0x18) = 0x0;
        At<u64>(loc18, 0x28) = 0x0;
        At<u64>(loc18, 0x30) = 0x0;
        At<u32>(loc18, 0x20) = 0xFFFFFFFF;
        At<u32>(loc18, 0x48) = 0xFFFFFFFF;
        At<u64>(loc18, 0x38) = 0x0;
        At<u64>(loc18, 0x40) = 0x0;
        At<u64>(loc0, 0x0) = v18;
        At<u64>(loc0, 0x8) = t61;
        u64 m81;
        u64 m80;
        if ((u32)v19 == 0) {
            m81 = v18;
            m80 = t61;
        } else {
            Fn_7100065950((u64)(u64)(loc18 + 0x50), (loc0 + 0x0), t61, (loc18 + 0x0));
            u64 v20 = At<u64>(loc0, 0x0);
            u64 v21 = At<u64>(loc0, 0x8);
            m81 = v20;
            m80 = v21;
        }
        if (!(m81 == m80)) {
            for (;;) {
                u32 v22 = At<u32>(loc18, 0x48);
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v22);
                if (ent0) {
                    u64 v23 = (u64)ent0;
                    u64 v26 = At<u64>((void*)v23, 0x20);
                    if (!(v26 == 0)) {
                        u64 v27 = At<u64>((void*)v26, 0xF0);
                        u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
                        u64 m85;
                        u64 m94;
                        if ((u32)v28 == 0) {
                            m85 = v27;  // cold
                            goto tail0;  // cold
                        }
                        {
                            u64 t66 = (u64)(v28 << 2);
                            u64 l2 = v27;
                            u64 l3 = t66;
                            for (;;) {
                                u32 v29 = At<u32>((void*)l2, 0x0);
                                if (v29 == 0xCBE2042Du) {
                                    m85 = l2;
                                    goto tail0;
                                } else {
                                    u64 t67 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                        u64 nl3 = t67;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m94 = (u64)(u64)G_71013CE3C0;
                            goto tail1;
                        }
                        tail0:;
                        {
                            u64 t68 = (u64)&((f32*)(v27))[v28];
                            u64 m88;
                            if (m85 == t68) {
                                m88 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v30 = At<u64>((void*)v26, 0xB0);
                                u64 t69 = (u64)(m85 - v27);
                                u64 t70 = (u64)(v30 + t69);
                                m88 = t70;
                            }
                            m94 = m88;
                        }
                        tail1:;
                        u32 v31 = At<u32>((void*)m94, 0x0);
                        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v31, 0xCBE2042Du);
                        if (ent1) {
                            u64 v32 = (u64)ent1;
                            At<f32>((void*)v32, 0xD4) = m22;
                            At<f32>((void*)v32, 0xD8) = m46;
                            At<f32>((void*)v32, 0xDC) = m68;
                        }
                    }
                }
                u64 v37 = At<u64>(loc0, 0x8);
                u64 v38 = At<u64>(loc0, 0x10);
                Fn_7100065950(v38, (loc0 + 0x0), v37, (loc18 + 0x0));
                u64 v39 = At<u64>(loc0, 0x0);
                u64 v40 = At<u64>(loc0, 0x8);
                if (v39 != v40) {
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
