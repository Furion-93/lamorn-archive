// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4d {
    f64 f0, f1, f2, f3;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100ABF5B4[] __asm__("g_7100ABF5B4");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100191968(u64, u64, u64, u64, u64, f32) __asm__("Fn_7100191968");
void Fn_7100A59900(void*, u64, void*, u64, u64) __asm__("Fn_7100A59900");
Floats4d Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f64 Fn_acos(f64) __asm__("acos");
f32 Fn_acosf(f32) __asm__("acosf");
f64 Fn_sin(f64) __asm__("sin");

struct Obj869614 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0xB];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u8 mUnkD8;  // 0xD8
};

void Fn_7100869614(Obj869614* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100869614");

// 0x7100869614
void Fn_7100869614(Obj869614* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc0[0x5C];
    alignas(4) u8 loc5C[0x74];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m6;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xBCA078F7u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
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
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if (m2 == t2) {
            m3 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m6 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m6, 0x0);
    u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
    u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
    u64 v6 = At<u64>((void*)t7, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x10);
    ((void (*)(u64))v8)(v6);
    u64 v9 = At<u64>((void*)v6, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x10);
    ((void (*)(u64))v10)(v6);
    u64 v11 = At<u64>((void*)v6, 0x2E8);
    if ((u32)a2 == 0x2u) {
        u64 v12 = At<u64>((void*)v11, 0x0);
        At<u64>((void*)v12, 0x740) = 0x0;
        At<u64>((void*)v12, 0x738) = 0x0;
        At<u64>((void*)v12, 0x730) = 0x0;
        At<u64>((void*)v12, 0x728) = 0x0;
        u64 v13 = At<u64>((void*)v0, 0x38);
        Floats4d r2 = Fn_RotationToQuat(v13);
        u32 v14 = self->mUnkD0;
        u32 v15 = (u32)self->mUnkD8;
        At<f64>(loc0, 0x40) = r2.f0;
        At<f64>(loc0, 0x30) = r2.f1;
        At<f64>(loc0, 0x20) = r2.f2;
        At<f64>(loc0, 0x10) = r2.f3;
        Fn_7100A59900((loc5C + 0x30), a1, self, (u64)v14, (u64)v15);
        u32 v16 = (u32)At<u8>(loc5C, 0x60);
        if (!(v16 == 0)) {
            u64 v17 = At<u64>(loc5C, 0x30);
            At<u32>(loc5C, 0xC) = 0x0;
            f32 v18 = At<f32>(loc5C, 0x38);
            f32 v19 = At<f32>(loc5C, 0x3C);
            At<u32>(loc5C, 0x1C) = 0x0;
            f32 v20 = At<f32>(loc5C, 0x48);
            f32 v21 = At<f32>(loc5C, 0x4C);
            At<u32>(loc5C, 0x2C) = 0x0;
            At<u64>(loc5C, 0x0) = v17;
            u64 v22 = At<u64>(loc5C, 0x40);
            At<f32>(loc5C, 0x8) = v18;
            f32 v23 = At<f32>(loc5C, 0x58);
            f32 v24 = At<f32>(loc5C, 0x5C);
            At<f32>(loc5C, 0x18) = v20;
            At<u64>(loc5C, 0x10) = v22;
            u64 v25 = At<u64>(loc5C, 0x50);
            At<f32>(loc5C, 0x28) = v23;
            At<u64>(loc5C, 0x20) = v25;
            Floats4f r4 = ((Floats4f (*)(u64))Fn_RotationToQuat)((u64)(u64)(loc5C + 0x0));
            u64 v26 = At<u64>(loc0, 0x30);
            u64 v27 = At<u64>(loc0, 0x38);
            u64 v28 = At<u64>(loc0, 0x40);
            u64 v29 = At<u64>(loc0, 0x48);
            f32 t8 = __builtin_bit_cast(f32, (u32)v26) * r4.f1;
            f32 t9 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v28), r4.f0, t8);
            u64 v30 = At<u64>(loc0, 0x10);
            u64 v31 = At<u64>(loc0, 0x18);
            u64 v32 = At<u64>(loc0, 0x20);
            u64 v33 = At<u64>(loc0, 0x28);
            f32 t10 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v32), r4.f2, t9);
            f32 t11 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v30), r4.f3, t10);
            f32 m11;
            f32 m12;
            f32 m13;
            f32 m10;
            if (t11 >= 0.0f) {
                m11 = r4.f1;
                m12 = r4.f2;
                m13 = r4.f3;
                m10 = r4.f0;
            } else {
                f32 t12 = -(r4.f0);
                f32 t13 = -(r4.f1);
                f32 t14 = -(r4.f2);
                f32 t15 = -(r4.f3);
                m11 = t13;
                m12 = t14;
                m13 = t15;
                m10 = t12;
            }
            f32 v34 = At<f32>((void*)v13, 0x3C);
            f32 v35 = At<f32>((void*)v13, 0x40);
            f32 v36 = At<f32>(G_71013BEE0C, 0);
            f32 t16 = __builtin_fabsf(v34 - v19);
            f32 m28;
            f32 m37;
            v4f m34;
            f32 m33;
            f32 m35;
            f32 m27;
            f32 m36;
            v4f m56;
            f32 m54;
            f32 m53;
            f32 m52;
            f32 m57;
            f32 m63;
            f32 m67;
            f32 m62;
            f32 m61;
            v4f m66;
            f32 m77;
            f32 m76;
            f32 m78;
            v4f m79;
            f32 m40;
            f32 m49;
            f32 m58;
            f32 m73;
            f32 m84;
            f32 m41;
            f32 m50;
            f32 m59;
            f32 m74;
            f32 m85;
            f32 m42;
            f32 m51;
            f32 m60;
            f32 m75;
            f32 m86;
            v4f m82;
            f32 m83;
            f32 m87;
            f32 m88;
            v4f m89;
            v4f m93;
            f32 m94;
            f32 m98;
            f32 m99;
            v4f m100;
            if (!(t16 < v36)) {
                goto tail2;
            }
            {
                f32 t17 = __builtin_fabsf(v35 - v21);
                if (!(t17 < v36)) {
                    goto tail2;
                }
                f32 v37 = At<f32>((void*)v13, 0x44);
                f32 t18 = __builtin_fabsf(v37 - v24);
                if (!(t18 < v36)) {
                    goto tail12;
                }
                {
                    f32 t19 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v26) - m11);
                    f32 v38 = At<f32>(G_71013BEF18, 0);
                    if (!(t19 < v38)) {
                        goto tail12;
                    }
                    f32 t20 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v32) - m12);
                    if (!(t20 < v38)) {
                        goto tail12;
                    }
                    f32 t21 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v30) - m13);
                    if (!(t21 < v38)) {
                        goto tail12;
                    }
                    f32 t22 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v28) - m10);
                    if (!(t22 < v38)) {
                        goto tail12;
                    }
                    goto tail16;
                }
                tail12:;
                {
                    f32 v39 = At<f32>((void*)v13, 0x44);
                    f32 t23 = __builtin_fabsf(v39 - v24);
                    if (!(t23 < v36)) {
                        goto tail2;
                    }
                    m40 = v19;
                    m41 = v21;
                    m42 = v24;
                    goto tail5;
                }
                tail16:;
                goto tail17;
            }
            tail2:;
            {
                f32 v40 = At<f32>((void*)v13, 0x44);
                f32 t24 = v19 - v34;
                f32 t25 = v21 - v35;
                u64 v41 = self->mUnk30;
                f32 t26 = v24 - v40;
                f32 t27 = t25 * t25;
                f32 t28 = __builtin_elementwise_fma(t24, t24, t27);
                f32 t29 = __builtin_elementwise_fma(t26, t26, t28);
                f32 v42 = At<f32>((void*)v41, 0xA8);
                f32 t30 = v42 * v42;
                if (!(!(t29 > t30))) {
                    u32 t31 = __builtin_bit_cast(u32, t24);
                    if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                        m28 = v42;  // warm 1
                        m27 = v40;  // warm 1
                        goto tail3;  // warm 1
                    }
                    u32 t32 = __builtin_bit_cast(u32, t25);
                    if ((u32)(0x7F800000u & (u32)~t32) == 0) {
                        m28 = v42;  // warm 2
                        m27 = v40;  // warm 2
                        goto tail3;  // warm 2
                    }
                    u32 t33 = __builtin_bit_cast(u32, t26);
                    if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                        m28 = v42;  // warm 3
                        m27 = v40;  // warm 3
                        goto tail3;  // warm 3
                    }
                    f32 v43 = At<f32>(G_71013BE960, 0);
                    v4f m21;
                    f32 m20;
                    f32 m22;
                    if (!(t29 >= v43)) {
                        m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m20 = 0.0f;
                        m22 = 0.0f;
                    } else {
                        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 1);
                        f64 t35 = __builtin_bit_cast(f64, (u64)t33);
                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t34), 1));
                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t36)), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                        v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                        f32 t49 = vgetq_lane_f32(t48, 2);
                        f32 t50 = vgetq_lane_f32(t48, 1);
                        m21 = t48;
                        m20 = t50;
                        m22 = t49;
                    }
                    m37 = v42;
                    m34 = m21;
                    m33 = m20;
                    m35 = m22;
                    m36 = v40;
                    goto tail4;
                }
                m40 = v19;
                m41 = v21;
                m42 = v24;
                goto tail5;
            }
            tail3:;
            {
                m37 = m28;
                m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m33 = 0.0f;
                m35 = 0.0f;
                m36 = m27;
                goto tail4;
            }
            tail4:;
            {
                f32 t51 = m37 * vgetq_lane_f32(m34, 0);
                f32 t52 = m37 * m33;
                f32 t53 = m37 * m35;
                f32 t54 = v34 + t51;
                f32 t55 = v35 + t52;
                f32 t56 = m36 + t53;
                m40 = t54;
                m41 = t55;
                m42 = t56;
                goto tail5;
            }
            tail5:;
            {
                f32 t57 = __builtin_bit_cast(f32, (u32)v26) * m11;
                f32 t58 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v28), m10, t57);
                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 1);
                f32 t60 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v32), m12, t58);
                f32 t61 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v30), m13, t60);
                v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), 0), t59, 2);
                f32 m47;
                f32 m46;
                f32 m45;
                f32 m48;
                if (t61 >= 0.0f) {
                    m47 = m11;
                    m46 = m12;
                    m45 = m13;
                    m48 = m10;
                } else {
                    f32 t63 = -(m10);
                    f32 t64 = -(m11);
                    f32 t65 = -(m12);
                    f32 t66 = -(m13);
                    m47 = t64;
                    m46 = t65;
                    m45 = t66;
                    m48 = t63;
                }
                m56 = t62;
                m54 = m47;
                m53 = m46;
                m52 = m45;
                m57 = m48;
                m49 = m40;
                m50 = m41;
                m51 = m42;
                goto tail6;
            }
            tail6:;
            {
                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0), m56, 3);
                f32 t68 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v26) - m54);
                f32 v44 = At<f32>(G_71013BEF18, 0);
                if (!(t68 < v44)) {
                    m63 = m54;
                    m67 = m57;
                    m62 = m53;
                    m61 = m52;
                    m66 = t67;
                    m58 = m49;
                    m59 = m50;
                    m60 = m51;
                    goto tail7;
                }
                f32 t69 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v32) - m53);
                if (!(t69 < v44)) {
                    m63 = m54;
                    m67 = m57;
                    m62 = m53;
                    m61 = m52;
                    m66 = t67;
                    m58 = m49;
                    m59 = m50;
                    m60 = m51;
                    goto tail7;
                }
                f32 t70 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v30) - m52);
                if (!(t70 < v44)) {
                    m63 = m54;
                    m67 = m57;
                    m62 = m53;
                    m61 = m52;
                    m66 = t67;
                    m58 = m49;
                    m59 = m50;
                    m60 = m51;
                    goto tail7;
                }
                f32 t71 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v28) - m57);
                if (!(t71 < v44)) {
                    m63 = m54;
                    m67 = m57;
                    m62 = m53;
                    m61 = m52;
                    m66 = t67;
                    m58 = m49;
                    m59 = m50;
                    m60 = m51;
                    goto tail7;
                }
                m84 = m49;
                m85 = m50;
                m86 = m51;
                m82 = vsetq_lane_f32(m10, vdupq_n_f32(0), 0);
                m83 = m11;
                m87 = m12;
                m88 = m13;
                m89 = t67;
                goto tail9;
            }
            tail7:;
            {
                f32 t72 = __builtin_bit_cast(f32, (u32)v26) * m63;
                f32 t73 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v28), m67, t72);
                At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, m62);
                At<u64>(loc0, 0x18) = 0x0;
                At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, m61);
                At<u64>(loc0, 0x28) = 0x0;
                f32 t74 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v32), m62, t73);
                At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m66), 0);
                At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m66), 1);
                At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, m67);
                At<u64>(loc0, 0x48) = 0x0;
                f32 t75 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v30), m61, t74);
                At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, m63);
                At<u64>(loc0, 0x8) = 0x0;
                f32 t76 = t75 + 1.0f;
                f32 t77 = (t76 >= 0.0f) ? t75 : -1.0f;
                f32 t78 = t77 + -1.0f;
                f32 t79 = (t78 >= 0.0f) ? 1.0f : t77;
                f32 t80 = -1.0f - t79;
                f32 t81 = (t80 >= 0.0f) ? -1.0f : t79;
                f32 t82 = t81 + -1.0f;
                f32 t83 = (t82 >= 0.0f) ? 1.0f : t81;
                f32 r5 = Fn_acosf(t83);
                u64 v45 = self->mUnk30;
                f32 v46 = At<f32>((void*)v45, 0xAC);
                f32 v47 = At<f32>(G_71013BEF24, 0);
                f32 t84 = v46 * v47;
                if (!(r5 <= t84)) {
                    u64 v58 = At<u64>(loc0, 0x40);
                    u64 v59 = At<u64>(loc0, 0x48);
                    f32 t85 = __builtin_fabsf(r5);
                    u64 v60 = At<u64>(loc0, 0x0);
                    u64 v61 = At<u64>(loc0, 0x8);
                    v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 1);
                    u64 v62 = At<u64>(loc0, 0x10);
                    u64 v63 = At<u64>(loc0, 0x18);
                    v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 0), t86, 2);
                    u64 v64 = At<u64>(loc0, 0x20);
                    u64 v65 = At<u64>(loc0, 0x28);
                    v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 0), t87, 3);
                    v4f t89 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t89, 0);
                    v4f t91 = vcombine_f32(vrecpe_f32(vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vrecps_f32(vget_low_f32(t91), vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t92)), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vrecps_f32(vget_low_f32(t93), vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t94)), vdup_n_f32(0));
                    f32 t96 = t84 * vgetq_lane_f32(t95, 0);
                    f32 t97 = __builtin_fabsf(t75);
                    f32 t98 = 1.0f - t96;
                    f32 m68;
                    f32 m69;
                    v4f m70;
                    if (t97 < 0.9921875f) {
                        f64 t99 = (f64)t97;  // warm 4
                        At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t98);  // warm 4
                        At<u64>(loc0, 0x28) = 0x0;  // warm 4
                        At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 0);  // warm 4
                        At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 1);  // warm 4
                        f64 t100 = -1.0 - t99;  // warm 4
                        f64 t101 = (t100 >= 0.0) ? -1.0 : t99;  // warm 4
                        f64 t102 = t101 + -1.0;  // warm 4
                        f64 t103 = (t102 >= 0.0) ? 1.0 : t101;  // warm 4
                        f64 r6 = Fn_acos(t103);  // warm 4
                        f64 r7 = Fn_sin(r6);  // warm 4
                        f64 t104 = (f64)t96;  // warm 4
                        f64 t105 = r6 * t104;  // warm 4
                        f64 r8 = Fn_sin(t105);  // warm 4
                        f32 t106 = (f32)r8;  // warm 4
                        u64 v66 = At<u64>(loc0, 0x20);  // warm 4
                        u64 v67 = At<u64>(loc0, 0x28);  // warm 4
                        f64 t107 = (f64)__builtin_bit_cast(f32, (u32)v66);  // warm 4
                        f64 t108 = r6 * t107;  // warm 4
                        f64 r9 = Fn_sin(t108);  // warm 4
                        f32 t109 = (f32)r9;  // warm 4
                        u64 v68 = At<u64>(loc0, 0x40);  // warm 4
                        u64 v69 = At<u64>(loc0, 0x48);  // warm 4
                        f64 t110 = 1.0 / r7;  // warm 4
                        f64 t111 = (f64)t109;  // warm 4
                        f64 t112 = t110 * t111;  // warm 4
                        f32 t113 = (f32)t112;  // warm 4
                        f64 t114 = (f64)t106;  // warm 4
                        f64 t115 = t110 * t114;  // warm 4
                        f32 t116 = (f32)t115;  // warm 4
                        m68 = t116;  // warm 4
                        m69 = t113;  // warm 4
                        m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69)));  // warm 4
                    } else {
                        m68 = t96;
                        m69 = t98;
                        m70 = t88;
                    }
                    m77 = m68;
                    m76 = t75;
                    m78 = m69;
                    m79 = m70;
                    m73 = m58;
                    m74 = m59;
                    m75 = m60;
                    goto tail8;
                }
                u64 v48 = At<u64>(loc0, 0x30);
                u64 v49 = At<u64>(loc0, 0x38);
                u64 v50 = At<u64>(loc0, 0x40);
                u64 v51 = At<u64>(loc0, 0x48);
                u64 v52 = At<u64>(loc0, 0x20);
                u64 v53 = At<u64>(loc0, 0x28);
                u64 v54 = At<u64>(loc0, 0x0);
                u64 v55 = At<u64>(loc0, 0x8);
                u64 v56 = At<u64>(loc0, 0x10);
                u64 v57 = At<u64>(loc0, 0x18);
                m84 = m58;
                m85 = m59;
                m86 = m60;
                m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51)));
                m83 = __builtin_bit_cast(f32, (u32)v54);
                m87 = __builtin_bit_cast(f32, (u32)v56);
                m88 = __builtin_bit_cast(f32, (u32)v52);
                m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49)));
                goto tail9;
            }
            tail8:;
            {
                f32 t117 = -(m77);
                u64 v70 = At<u64>(loc0, 0x30);
                u64 v71 = At<u64>(loc0, 0x38);
                f32 t118 = (m76 >= 0.0f) ? m77 : t117;
                v4f t119 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vsetq_lane_f32(m78, vdupq_n_f32(0), 0), 0);
                v4f t120 = vfmaq_laneq_f32(t119, m79, vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0);
                v4f t121 = vmulq_f32(t120, t120);
                v4f t122 = vextq_f32(t121, t121, 2);
                v4f t123 = vcombine_f32(vget_low_f32(vaddq_f32(t122, t121)), vdup_n_f32(0));
                v4f t124 = vcombine_f32(vpadd_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
                v4f t125 = vcombine_f32(vrsqrte_f32(vget_low_f32(t124)), vdup_n_f32(0));
                v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
                v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
                v4f t130 = vcombine_f32(vrsqrts_f32(vget_low_f32(t124), vget_low_f32(t129)), vdup_n_f32(0));
                v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
                v4f t132 = vmulxq_laneq_f32(t120, t131, 0);
                f32 t133 = vgetq_lane_f32(t132, 1);
                f32 t134 = vgetq_lane_f32(t132, 2);
                f32 t135 = vgetq_lane_f32(t132, 3);
                m84 = m73;
                m85 = m74;
                m86 = m75;
                m82 = t132;
                m83 = t133;
                m87 = t134;
                m88 = t135;
                m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71)));
                goto tail9;
            }
            tail9:;
            {
                u32 v72 = At<u32>((void*)v13, 0x44);
                u64 v73 = At<u64>((void*)v13, 0x3C);
                self->mUnk94 = m84;
                self->mUnk98 = m85;
                self->mUnk9C = m86;
                self->mUnkB0 = vgetq_lane_f32(m82, 0);
                self->mUnkB4 = m83;
                u32 v74 = (u32)self->mUnkC4;
                self->mUnkB8 = m87;
                self->mUnkBC = m88;
                self->mUnkC0 = 0x0;
                self->mUnk88 = v73;
                self->mUnk90 = v72;
                self->mUnkA0 = vgetq_lane_u64(vreinterpretq_u64_f32(m89), 0);
                self->mUnkA8 = vgetq_lane_u64(vreinterpretq_u64_f32(m89), 1);
                if (!(v74 != 0)) {
                    self->mUnkC4 = 0x1;
                }
                m93 = m82;
                m94 = m83;
                m98 = m87;
                m99 = m88;
                m100 = m89;
                goto tail10;
            }
            tail10:;
            {
                u64 v75 = self->mUnk48;
                if (!(v75 == 0)) {
                    u32 v76 = (u32)self->mUnk1C;
                    u32 t136 = (u32)(v76 & 0xF8u);
                    u64 v77 = At<u64>((void*)v75, 0x0);
                    u32 t137 = (u32)((t136 == 0xD8u) ? 1 : 0);
                    u64 v78 = At<u64>((void*)v77, 0x10);
                    ((void (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v78)(v75, (u8*)self + 0x40, (u64)t137, vgetq_lane_f32(m93, 0), m94, m98, m99, JUNK_S(4), JUNK_S(5), vgetq_lane_f32(m100, 0), JUNK_S(7));
                }
                goto tail17;
            }
            tail17:;
        }
    } else {
        if (!((u32)a2 != 0)) {
            u64 v79 = self->mUnk48;
            self->mUnkC4 = 0x0;
            if (!(v79 == 0)) {
                u64 v80 = At<u64>((void*)v79, 0x0);
                u64 v81 = At<u64>((void*)v80, 0x10);
                ((void (*)(u64, void*, u32))v81)(v79, (u8*)self + 0x40, 0x0);
            }
            u64 v82 = At<u64>((void*)v11, 0x0);
            At<void*>((void*)v82, 0x728) = self;
            At<void*>((void*)v82, 0x730) = G_7100ABF5B4;
            At<u64>((void*)v82, 0x738) = 0x0;
            At<u64>((void*)v82, 0x740) = 0x0;
        }
    }
    u64 v83 = At<u64>((void*)v11, 0x0);
    Fn_7100191968(v83, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
}
