// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710027E390(u64, void*) __asm__("Fn_710027E390");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440") NOCAPTURE;
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj1376A24 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

u64 Get1376A24(Obj1376A24* self, u8* a1, u64 a2, u8* a3);

// 0x7101376A24
u64 Get1376A24(Obj1376A24* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc0[0x54];
    alignas(4) u8 loc54[0xC];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m158;
    if (v1 == 0) {
        m158 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m6;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t1 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xF63D309Cu) {
                    m2 = l0;
                    goto tail0;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m6 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if (m2 == t3) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t4 = (u64)(m2 - v2);
                u64 t5 = (u64)(v5 + t4);
                m3 = t5;
            }
            m6 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m6, 0x0);
        u64 m152;
        if ((u32)(v6 + 0x1u) == 0) {
            m152 = (u64)(u64)self;
        } else {
            u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
            u64 v7 = At<u64>((void*)t8, 0x0);
            u64 m146;
            if (v7 == 0) {
                m146 = (u64)(u64)self;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m140;
                if (v8 != v6) {
                    m140 = (u64)(u64)self;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t9 = (u32)(v9 & 0x6u);
                    u64 m134;
                    if (t9 != 0x2u) {
                        m134 = (u64)(u64)self;
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        u64 m128;
                        if ((u32)r0 != 0xF63D309Cu) {
                            m128 = r0;
                        } else {
                            u64 v12 = At<u64>((void*)v7, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r1 = ((u64 (*)(u64))v13)(v7);
                            u64 m122;
                            if ((u32)r1 != 0xF63D309Cu) {
                                m122 = r1;
                            } else {
                                u64 r2 = Fn_710027E390(v7, a1);
                                u64 v14 = At<u64>((void*)v1, 0x38);
                                f32 v15 = At<f32>((void*)v14, 0x8);
                                f32 v16 = At<f32>((void*)v14, 0xC);
                                f32 v17 = At<f32>((void*)v14, 0x18);
                                f32 v18 = At<f32>((void*)v14, 0x1C);
                                f32 v19 = At<f32>((void*)v14, 0x28);
                                f32 v20 = At<f32>((void*)v14, 0x2C);
                                u64 m115;
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    goto tail2;
                                }
                                {
                                    u32 v21 = (u32)At<u8>((void*)v7, 0xDC);
                                    u64 m85;
                                    u64 m99;
                                    if (v21 == 0) {
                                        goto tail2;
                                    }
                                    {
                                        u32 t10 = __builtin_bit_cast(u32, v15);
                                        At<f32>(loc0, 0x2C) = v16;
                                        v4f m21;
                                        f32 m20;
                                        f32 m22;
                                        if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                                            m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m20 = 0.0f;
                                            m22 = 0.0f;
                                        } else {
                                            u32 t11 = __builtin_bit_cast(u32, v17);
                                            v4f m17;
                                            f32 m16;
                                            f32 m18;
                                            if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                                                m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m16 = 0.0f;
                                                m18 = 0.0f;
                                            } else {
                                                u32 t12 = __builtin_bit_cast(u32, v19);
                                                v4f m14;
                                                f32 m13;
                                                f32 m15;
                                                if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                                                    m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m13 = 0.0f;
                                                    m15 = 0.0f;
                                                } else {
                                                    f32 t13 = v17 * v17;
                                                    f32 t14 = __builtin_elementwise_fma(v15, v15, t13);
                                                    f32 v22 = G_71013BE960;
                                                    f32 t15 = __builtin_elementwise_fma(v19, v19, t14);
                                                    v4f m11;
                                                    f32 m10;
                                                    f32 m12;
                                                    if (!(t15 >= v22)) {
                                                        m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m10 = 0.0f;
                                                        m12 = 0.0f;
                                                    } else {
                                                        f64 t16 = __builtin_bit_cast(f64, (u64)t12);
                                                        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 1);
                                                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                                                        v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t17), 1));
                                                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t18)), vdup_n_f32(0));
                                                        v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                                        v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                                                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                                        v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                                                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                                                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                                        v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                                                        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                                                        v4f t30 = vmulxq_laneq_f32(t19, t29, 0);
                                                        f32 t31 = vgetq_lane_f32(t30, 2);
                                                        f32 t32 = vgetq_lane_f32(t30, 1);
                                                        m11 = t30;
                                                        m10 = t32;
                                                        m12 = t31;
                                                    }
                                                    m14 = m11;
                                                    m13 = m10;
                                                    m15 = m12;
                                                }
                                                m17 = m14;
                                                m16 = m13;
                                                m18 = m15;
                                            }
                                            m21 = m17;
                                            m20 = m16;
                                            m22 = m18;
                                        }
                                        At<f32>(loc54, 0x0) = vgetq_lane_f32(m21, 0);
                                        At<f32>(loc54, 0x4) = m20;
                                        At<f32>(loc54, 0x8) = m22;
                                        At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v17);
                                        At<u64>(loc0, 0x38) = 0x0;
                                        At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, v15);
                                        At<u64>(loc0, 0x48) = 0x0;
                                        f32 r3 = Fn_710069F440((loc54 + 0x0));
                                        f32 v23 = At<f32>((void*)v7, 0x98);
                                        f32 v24 = At<f32>((void*)v7, 0x9C);
                                        f32 v25 = At<f32>(loc0, 0x2C);
                                        At<f32>(loc0, 0x28) = v20;
                                        f32 t33 = v24 - v18;
                                        f32 v26 = At<f32>((void*)v7, 0xA0);
                                        f32 t34 = v23 - v25;
                                        f32 t35 = v26 - v20;
                                        u32 t36 = __builtin_bit_cast(u32, t34);
                                        v4f m30;
                                        f32 m32;
                                        f32 m31;
                                        if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                                            goto tail4;
                                        }
                                        {
                                            u32 t37 = __builtin_bit_cast(u32, t33);
                                            if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                                                goto tail4;
                                            }
                                            u32 t38 = __builtin_bit_cast(u32, t35);
                                            if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                                                goto tail4;
                                            }
                                            f32 t39 = t33 * t33;
                                            f32 t40 = __builtin_elementwise_fma(t34, t34, t39);
                                            f32 v27 = G_71013BE960;
                                            f32 t41 = __builtin_elementwise_fma(t35, t35, t40);
                                            v4f m24;
                                            f32 m26;
                                            f32 m25;
                                            if (!(t41 >= v27)) {
                                                m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m26 = 0.0f;
                                                m25 = 0.0f;
                                            } else {
                                                f64 t42 = __builtin_bit_cast(f64, (u64)t38);
                                                v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 1);
                                                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                                v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
                                                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t44)), vdup_n_f32(0));
                                                v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                                v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                                                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                                                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                                                v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                                                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                                                v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
                                                f32 t57 = vgetq_lane_f32(t56, 2);
                                                f32 t58 = vgetq_lane_f32(t56, 1);
                                                m24 = t56;
                                                m26 = t58;
                                                m25 = t57;
                                            }
                                            m30 = m24;
                                            m32 = m26;
                                            m31 = m25;
                                            goto tail6;
                                        }
                                        tail4:;
                                        {
                                            m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m32 = 0.0f;
                                            m31 = 0.0f;
                                        }
                                        tail6:;
                                        At<f32>(loc54, 0x0) = vgetq_lane_f32(m30, 0);
                                        At<f32>(loc54, 0x4) = m32;
                                        At<f32>(loc54, 0x8) = m31;
                                        At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t34);
                                        At<u64>(loc0, 0x8) = 0x0;
                                        At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t33);
                                        At<u64>(loc0, 0x18) = 0x0;
                                        f32 r4 = Fn_710069F440((loc54 + 0x0));
                                        u64 xj4_0 = JUNK_X(0);
                                        f32 t59 = __builtin_fabsf(r4 - r3);
                                        f32 v28 = G_71013BED30;
                                        f32 t60 = (r4 < r3) ? -1.0f : 1.0f;
                                        f32 m37;
                                        f32 m36;
                                        if (t59 > v28) {
                                            f32 t61 = -(t60);
                                            f32 v29 = G_71013BE478;
                                            f32 t62 = v29 - t59;
                                            m37 = t61;
                                            m36 = t62;
                                        } else {
                                            m37 = t60;
                                            m36 = t59;
                                        }
                                        f32 t63 = m37 * m36;
                                        u32 v30 = At<u32>((void*)v7, 0x138);
                                        u64 m71;
                                        if (!(v30 == 0)) {
                                            self->mUnk18 = t63;
                                            goto tail7;
                                        }
                                        {
                                            u64 v31 = self->mUnk10;
                                            f32 v32 = At<f32>((void*)v31, 0x8);
                                            f32 v33 = At<f32>((void*)v31, 0xC);
                                            f32 t64 = __builtin_fabsf(v33);
                                            f32 t65 = __builtin_fabsf(v32);
                                            f32 t66 = 0.0f - t64;
                                            f32 t67 = 0.0f - t65;
                                            f32 t68 = (t66 >= 0.0f) ? 0.0f : t64;
                                            f32 t69 = t68 + -180.0f;
                                            f32 t70 = (t69 >= 0.0f) ? 180.0f : t68;
                                            f32 t71 = (t67 >= 0.0f) ? 0.0f : t65;
                                            f32 t72 = t71 + -180.0f;
                                            f32 v34 = G_71013BE4D4;
                                            u32 v35 = (u32)self->mUnk24;
                                            f32 v36 = self->mUnk18;
                                            f32 t73 = (t72 >= 0.0f) ? 180.0f : t71;
                                            f32 t74 = v36 * v34;
                                            f32 t75 = __builtin_fabsf(t74);
                                            f32 t76 = t75 + t73;
                                            f32 t77 = t76 - t70;
                                            f32 t78 = (t77 >= 0.0f) ? t70 : t76;
                                            f32 t79 = (t75 > t70) ? t75 : t78;
                                            f32 t80 = t63 * v34;
                                            f32 t81 = __builtin_fabsf(t80);
                                            f32 m39;
                                            u64 m57;
                                            if (v35 != 0x2u) {
                                                if (!(t81 > t79)) {
                                                    goto tail7;
                                                } else {
                                                    f32 v37 = G_71013BEF24;
                                                    self->mUnk24 = 0x2;
                                                    f32 t82 = (t63 >= 0.0f) ? 1.0f : -1.0f;
                                                    f32 t83 = t82 * t79;
                                                    f32 t84 = t83 * v37;
                                                    self->mUnk1C = t84;
                                                    self->mUnk20 = t82;
                                                    m39 = t84;
                                                    goto tail8;
                                                }
                                            } else {
                                                if (!(t81 > t79)) {
                                                    goto tail7;
                                                } else {
                                                    f32 v38 = self->mUnk20;
                                                    f32 t85 = t79 * v38;
                                                    f32 v39 = G_71013BEF24;
                                                    f32 t86 = t85 * v39;
                                                    self->mUnk1C = t86;
                                                    m39 = t86;
                                                    goto tail8;
                                                }
                                            }
                                            tail8:;
                                            {
                                                f32 t87 = m39 * 0.5f;
                                                f32 r5 = Fn_cosf(t87);
                                                f32 r6 = Fn_sinf(t87);
                                                u64 xj6_0 = JUNK_X(0);
                                                f32 t88 = r6 * 0.0f;
                                                u64 v40 = At<u64>(loc0, 0x30);
                                                u64 v41 = At<u64>(loc0, 0x38);
                                                u64 v42 = At<u64>(loc0, 0x40);
                                                u64 v43 = At<u64>(loc0, 0x48);
                                                f32 t89 = __builtin_bit_cast(f32, (u32)v40) * r6;
                                                f32 t90 = __builtin_elementwise_fma(t88, __builtin_bit_cast(f32, (u32)v42), t89);
                                                f32 t91 = __builtin_bit_cast(f32, (u32)v42) * t88;
                                                f32 t92 = __builtin_elementwise_fma(r5, __builtin_bit_cast(f32, (u32)v40), t91);
                                                f32 t93 = __builtin_elementwise_fma(t88, v19, t90);
                                                f32 t94 = v19 * r6;
                                                f32 t95 = __builtin_elementwise_fma(r5, __builtin_bit_cast(f32, (u32)v42), t94);
                                                f32 t96 = __builtin_elementwise_fma(-(v19), t88, t92);
                                                f32 t97 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v40)), t88, t95);
                                                f32 t98 = __builtin_bit_cast(f32, (u32)v40) * t88;
                                                f32 t99 = __builtin_elementwise_fma(r5, v19, t98);
                                                f32 t100 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v42)), r6, t99);
                                                f32 t101 = t88 * t93;
                                                f32 t102 = r6 * t93;
                                                f32 t103 = __builtin_elementwise_fma(t96, r5, t102);
                                                f32 t104 = __builtin_elementwise_fma(t97, r5, t101);
                                                f32 t105 = __builtin_elementwise_fma(-(t96), t88, t104);
                                                f32 t106 = __builtin_elementwise_fma(t100, r5, t101);
                                                f32 t107 = __builtin_elementwise_fma(-(t100), t88, t103);
                                                f32 t108 = __builtin_elementwise_fma(r6, t100, t105);
                                                f32 t109 = __builtin_elementwise_fma(-(t97), r6, t106);
                                                f32 t110 = __builtin_elementwise_fma(t88, t97, t107);
                                                f32 v44 = At<f32>(loc0, 0x2C);
                                                f32 t111 = __builtin_elementwise_fma(t88, t96, t109);
                                                u64 v45 = At<u64>(loc0, 0x0);
                                                u64 v46 = At<u64>(loc0, 0x8);
                                                u64 v47 = At<u64>(loc0, 0x10);
                                                u64 v48 = At<u64>(loc0, 0x18);
                                                f32 t112 = __builtin_bit_cast(f32, (u32)v45) * __builtin_bit_cast(f32, (u32)v45);
                                                f32 t113 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v47), __builtin_bit_cast(f32, (u32)v47), t112);
                                                f32 t114 = __builtin_elementwise_fma(t35, t35, t113);
                                                f32 m43;
                                                if (!(t114 > 0.0f)) {
                                                    m43 = 0.0f;
                                                } else {
                                                    v4f t115 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                    f64 v49 = G_71013BF2E0;
                                                    v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), t115, 0);
                                                    v4f t117 = vcombine_f32(vget_low_f32(vmaxq_f32(t116, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t118 = vcombine_f32(vrsqrte_f32(vget_low_f32(t117)), vdup_n_f32(0));
                                                    v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
                                                    v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
                                                    v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                                                    v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
                                                    v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t122)), vdup_n_f32(0));
                                                    v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
                                                    f32 t125 = t114 * vgetq_lane_f32(t124, 0);
                                                    m43 = t125;
                                                }
                                                f32 t126 = t108 * m43;
                                                f32 t127 = t110 * m43;
                                                f32 t128 = t111 * m43;
                                                u32 v50 = (u32)At<u8>(a3, 0x44);
                                                f32 t129 = v44 + t126;
                                                f32 t130 = v18 + t127;
                                                At<f32>(a3, 0x38) = t129;
                                                At<f32>(a3, 0x3C) = t130;
                                                f32 v51 = At<f32>(loc0, 0x28);
                                                f32 t131 = v51 + t128;
                                                At<f32>(a3, 0x40) = t131;
                                                if (v50 == 0) {
                                                    At<u8>(a3, 0x44) = 0x1;
                                                }
                                                m57 = xj6_0;
                                            }
                                            m71 = m57;
                                            goto tail12;
                                        }
                                        tail7:;
                                        {
                                            self->mUnk1C = t63;
                                            u32 v52 = (u32)At<u8>(a3, 0x44);
                                            At<f32>(a3, 0x38) = v23;
                                            At<f32>(a3, 0x3C) = v24;
                                            At<f32>(a3, 0x40) = v26;
                                            if (!(v52 != 0)) {
                                                At<u8>(a3, 0x44) = 0x1;
                                            }
                                            m71 = xj4_0;
                                        }
                                        tail12:;
                                        u32 v53 = (u32)self->mUnk24;
                                        if (!(v53 == 0x2u)) {
                                            m85 = m71;
                                            goto tail3;
                                        }
                                        m99 = m71;
                                        goto tail13;
                                    }
                                    tail3:;
                                    {
                                        self->mUnk24 = 0x1;
                                        m99 = m85;
                                    }
                                    tail13:;
                                    m115 = m99;
                                    goto tail14;
                                }
                                tail2:;
                                {
                                    u32 v54 = (u32)self->mUnk24;
                                    u32 t132 = (u32)(v54 - 0x1u);
                                    u64 m108;
                                    if (!(t132 > 0x1u)) {
                                        self->mUnk24 = 0x3;
                                        goto tail15;
                                    }
                                    {
                                        if (!(v54 != 0x3u)) {
                                            goto tail15;
                                        }
                                        m108 = r2;
                                        goto tail16;
                                    }
                                    tail15:;
                                    {
                                        f32 v55 = self->mUnk1C;
                                        f32 t133 = v55 * 0.5f;
                                        At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v17);
                                        At<u64>(loc0, 0x38) = 0x0;
                                        At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, v15);
                                        At<u64>(loc0, 0x48) = 0x0;
                                        f32 r7 = Fn_cosf(t133);
                                        f32 r8 = Fn_sinf(t133);
                                        u64 xj8_0 = JUNK_X(0);
                                        f32 t134 = v19 * r8;
                                        f32 t135 = r8 * 0.0f;
                                        u64 v56 = At<u64>(loc0, 0x30);
                                        u64 v57 = At<u64>(loc0, 0x38);
                                        u64 v58 = At<u64>(loc0, 0x40);
                                        u64 v59 = At<u64>(loc0, 0x48);
                                        u32 v60 = (u32)At<u8>(a3, 0x44);
                                        f32 t136 = __builtin_elementwise_fma(r7, __builtin_bit_cast(f32, (u32)v58), t134);
                                        f32 t137 = __builtin_bit_cast(f32, (u32)v56) * r8;
                                        f32 t138 = __builtin_elementwise_fma(t135, __builtin_bit_cast(f32, (u32)v58), t137);
                                        f32 t139 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v56)), t135, t136);
                                        f32 t140 = __builtin_bit_cast(f32, (u32)v58) * t135;
                                        f32 t141 = __builtin_elementwise_fma(r7, __builtin_bit_cast(f32, (u32)v56), t140);
                                        f32 t142 = __builtin_bit_cast(f32, (u32)v56) * t135;
                                        f32 t143 = __builtin_elementwise_fma(r7, v19, t142);
                                        f32 t144 = __builtin_elementwise_fma(t135, v19, t138);
                                        f32 t145 = __builtin_elementwise_fma(-(v19), t135, t141);
                                        f32 t146 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v58)), r8, t143);
                                        f32 t147 = t135 * t144;
                                        [[gnu::nodebug]] f32 t148 = __builtin_elementwise_fma(t139, r7, t147);
                                        [[gnu::nodebug]] f32 t149 = __builtin_elementwise_fma(t146, r7, t147);
                                        f32 t150 = r8 * t144;
                                        f32 t151 = __builtin_elementwise_fma(t145, r7, t150);
                                        [[gnu::nodebug]] f32 t152 = __builtin_elementwise_fma(-(t145), t135, t148);
                                        [[gnu::nodebug]] f32 t153 = __builtin_elementwise_fma(-(t139), r8, t149);
                                        f32 t154 = __builtin_elementwise_fma(-(t146), t135, t151);
                                        f32 t155 = __builtin_elementwise_fma(r8, t146, t152);
                                        f32 t156 = __builtin_elementwise_fma(t135, t139, t154);
                                        f32 t157 = __builtin_elementwise_fma(t135, t145, t153);
                                        f32 t158 = t155 * 20.0f;
                                        f32 t159 = t156 * 20.0f;
                                        f32 t160 = t157 * 20.0f;
                                        f32 t161 = v16 + t158;
                                        f32 t162 = v18 + t159;
                                        At<f32>(a3, 0x38) = t161;
                                        f32 t163 = v20 + t160;
                                        At<f32>(a3, 0x3C) = t162;
                                        At<f32>(a3, 0x40) = t163;
                                        if (!(v60 != 0)) {
                                            At<u8>(a3, 0x44) = 0x1;
                                        }
                                        m108 = xj8_0;
                                    }
                                    tail16:;
                                    m115 = m108;
                                }
                                tail14:;
                                m122 = m115;
                            }
                            m128 = m122;
                        }
                        m134 = m128;
                    }
                    m140 = m134;
                }
                m146 = m140;
            }
            m152 = m146;
        }
        m158 = m152;
    }
    return m158;
}
