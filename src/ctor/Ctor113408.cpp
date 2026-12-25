// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA50[] __asm__("g_71013BFA50");
void Fn_7100113888(void*, void*, u64, f32, f32) __asm__("Fn_7100113888");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj113408 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
};

struct Ret113408 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
};

Ret113408 Fn_7100113408(Obj113408* self, u64 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100113408");

// 0x7100113408
Ret113408 Fn_7100113408(Obj113408* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x20];
    Ret113408 ret;
    u32 v0 = self->mUnk00;
    f32 t0 = f0 + 1.1920928955078125e-07f;
    f32 m39;
    u64 m51;
    u64 m103;
    u64 m104;
    f32 m42;
    f32 m91;
    f32 m40;
    f32 m84;
    if ((s32)v0 <= (s32)0x0u) {
        At<u32>(frame, 0x1C) = 0xFFFFFFFF;  // cold
        m39 = f1;  // cold
        m51 = 0xFFFFFFFF;  // cold
        m42 = f0;  // cold
        m40 = t0;  // cold
        goto tail0;  // cold
    }
    {
        u64 v1 = self->mUnk08;
        u64 m14;
        f32 m12;
        u64 m18;
        f32 l0 = -1.0f;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        u64 l3 = (u64)((u64)v1 + 0x2C);
        u64 l4 = 0xFFFFFFFF;
        for (;;) {
            u64 t1 = (u64)(v1 + l2 * 0x4Cull);
            u32 v2 = At<u32>((void*)t1, 0x28);
            f32 m6;
            u64 m8;
            u64 m11;
            if ((s32)v2 < (s32)0x1u) {
                m6 = l0;
                m8 = l1;
                m11 = l4;
            } else {
                f32 m0;
                u64 m2;
                u64 m5;
                u64 l5 = (u64)v2;
                u64 l6 = l3;
                for (;;) {
                    f32 v3 = At<f32>((void*)l6, 0x0);
                    if (v3 < t0) {
                        if ((v3 >= 0.0f) ? !(l0 < v3) : 1) {
                            m0 = l0;
                            m2 = l1;
                            m5 = l4;
                            break;
                        } else {
                            u32 v4 = At<u32>((void*)t1, 0x0);
                            m0 = v3;
                            m2 = 0x1;
                            m5 = (u64)v4;
                            break;
                        }
                    } else {
                        u64 t2 = (u64)(l5 - 0x1ull);
                        if (l5 != 0x1ull) {
                            u64 nl5 = t2;
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m0 = l0;
                            m2 = l1;
                            m5 = l4;
                            break;
                        }
                    }
                }
                m6 = m0;
                m8 = m2;
                m11 = m5;
            }
            if ((u64)((u64)l2 + 0x1) != (u64)v0) {
                f32 nl0 = m6;
                u64 nl1 = m8;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u64 nl3 = (u64)((u64)l3 + 0x4C);
                u64 nl4 = m11;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m14 = m8;
                m12 = m6;
                m18 = m11;
                break;
            }
        }
        u64 m37;
        u64 m33;
        f32 m31;
        f32 l7 = 3.4028234663852886e+38f;
        f32 l8 = f2;
        u64 l9 = 0x0;
        u64 l10 = 0x0;
        u64 l11 = (u64)((u64)v1 + 0x8);
        u64 l12 = 0xFFFFFFFF;
        for (;;) {
            u64 t3 = (u64)(v1 + l10 * 0x4Cull);
            u32 v5 = At<u32>((void*)t3, 0x4);
            f32 m25;
            f32 m26;
            u64 m27;
            u64 m30;
            if ((s32)v5 < (s32)0x1u) {
                m25 = l7;
                m26 = l8;
                m27 = l9;
                m30 = l12;
            } else {
                f32 m19;
                f32 m20;
                u64 m21;
                u64 m24;
                u64 l13 = (u64)v5;
                u64 l14 = l11;
                for (;;) {
                    f32 v6 = At<f32>((void*)l14, 0x0);
                    if (v6 >= f0) {
                        if ((v6 >= 0.0f) ? !(v6 < l7) : 1) {
                            m19 = l7;
                            m20 = v6;
                            m21 = l9;
                            m24 = l12;
                            break;
                        } else {
                            u32 v7 = At<u32>((void*)t3, 0x0);
                            m19 = v6;
                            m20 = v6;
                            m21 = 0x1;
                            m24 = (u64)v7;
                            break;
                        }
                    } else {
                        u64 t4 = (u64)(l13 - 0x1ull);
                        if (l13 != 0x1ull) {
                            u64 nl13 = t4;
                            u64 nl14 = (u64)((u64)l14 + 0x4);
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m19 = l7;
                            m20 = v6;
                            m21 = l9;
                            m24 = l12;
                            break;
                        }
                    }
                }
                m25 = m19;
                m26 = m20;
                m27 = m21;
                m30 = m24;
            }
            if ((u64)((u64)l10 + 0x1) != (u64)v0) {
                f32 nl7 = m25;
                f32 nl8 = m26;
                u64 nl9 = m27;
                u64 nl10 = (u64)((u64)l10 + 0x1);
                u64 nl11 = (u64)((u64)l11 + 0x4C);
                u64 nl12 = m30;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m37 = m30;
                m33 = m27;
                m31 = m25;
                break;
            }
        }
        At<u32>(frame, 0x1C) = (u32)m37;
        f32 t5 = ((u32)((u32)m14 & 0x1u) != 0) ? m12 : t0;
        f32 t6 = ((u32)((u32)m33 & 0x1u) != 0) ? m31 : f0;
        if ((u32)((u32)m37 + 0x1u) == 0) {
            m39 = m31;  // cold
            m51 = m18;  // cold
            m42 = t6;  // cold
            m40 = t5;  // cold
            goto tail0;  // cold
        }
        m103 = m18;
        m104 = m37;
        m91 = t6;
        m84 = t5;
        goto tail1;
    }
    tail0:;
    {
        u32 v8 = (u32)self->mUnk18;
        u32 m74;
        f32 m62;
        if (v8 == 0) {
            m74 = 0xFFFFFFFF;
            m62 = m42;
        } else {
            Fn_7100113888(self, (frame + 0x1C), 0x0, 1.1920928955078125e-07f, m39);
            f32 v9 = self->mUnk14;
            u32 v10 = At<u32>(frame, 0x1C);
            m74 = v10;
            m62 = v9;
        }
        m103 = m51;
        m104 = (u64)m74;
        m91 = m62;
        m84 = m40;
    }
    tail1:;
    u64 m158;
    if ((u32)((u32)m103 + 0x1u) == 0) {
        goto tail2;  // cold
    }
    {
        u32 t7 = (u32)((u32)m103 & 0x1FFFFu);
        u64 t8 = (u64)((u64)a1 + ((u64)(u32)t7 << 4));
        u64 t9 = (u64)((u8*)t8) + 0x570160ull;
        u64 v11 = At<u64>((void*)t9, 0x0);
        if (v11 == 0) {
            goto tail2;  // cold
        }
        u32 v12 = At<u32>((void*)v11, 0x18);
        if (v12 != (u32)m103) {
            goto tail2;  // cold
        }
        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
        u32 t10 = (u32)(v13 & 0x6u);
        if (t10 != 0x2u) {
            goto tail2;  // cold
        }
        u64 v14 = At<u64>((void*)v11, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x10);
        u32 r1 = ((u32 (*)(u64, f32, f32, f32))v15)(v11, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        if (r1 != 0xD898656Du) {
            goto tail2;  // cold
        }
        m158 = v11;
        goto tail4;
    }
    tail2:;
    {
        m158 = 0x0;
    }
    tail4:;
    u64 m298;
    if ((u32)((u32)m104 + 0x1u) == 0) {
        goto tail5;  // cold
    }
    {
        u32 t11 = (u32)((u32)m104 & 0x1FFFFu);
        u64 t12 = (u64)((u64)a1 + ((u64)(u32)t11 << 4));
        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
        u64 v16 = At<u64>((void*)t13, 0x0);
        if (v16 == 0) {
            goto tail5;  // cold
        }
        u32 v17 = At<u32>((void*)v16, 0x18);
        if (v17 != (u32)m104) {
            goto tail5;  // cold
        }
        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
        u32 t14 = (u32)(v18 & 0x6u);
        if (t14 != 0x2u) {
            goto tail5;  // cold
        }
        u64 v19 = At<u64>((void*)v16, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x10);
        u32 r2 = ((u32 (*)(u64, f32, f32, f32))v20)(v16, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        u64 m209;
        if (r2 != 0xD898656Du) {
            goto tail5;  // cold
        }
        {
            u64 r3 = Fn_memcpy(&ret, G_71013BFA50, 0x24);
            if (!(m158 == 0)) {
                goto tail9;
            }
            u64 v21 = At<u64>((void*)v16, 0x20);
            u64 v22 = At<u64>((void*)v21, 0x38);
            f32 v23 = At<f32>((void*)v22, 0x8);
            f32 v24 = At<f32>((void*)v22, 0x10);
            f32 v25 = At<f32>((void*)v22, 0x14);
            f32 v26 = At<f32>((void*)v22, 0x18);
            f32 v27 = At<f32>((void*)v22, 0x20);
            f32 v28 = At<f32>((void*)v22, 0x24);
            u64 v29 = At<u64>((void*)v22, 0x0);
            At<u64>(&ret, 0x0) = v29;
            ret.mUnk08 = v23;
            ret.mUnk0C = v24;
            f32 v30 = At<f32>((void*)v22, 0x28);
            ret.mUnk10 = v25;
            ret.mUnk14 = v26;
            ret.mUnk18 = v27;
            ret.mUnk1C = v28;
            ret.mUnk20 = v30;
            m209 = r3;
            goto tail10;
        }
        tail9:;
        {
            u64 v31 = At<u64>((void*)m158, 0x20);
            f32 t15 = m91 - m84;
            u64 v32 = At<u64>((void*)v31, 0x38);
            f32 m172;
            u64 m189;
            if (t15 == 0.0f) {
                goto tail11;  // cold
            }
            {
                if ((t15 != t15 || 0.0f != 0.0f)) {
                    goto tail11;  // cold
                }
                if (v16 == 0) {
                    goto tail11;  // cold
                }
                f32 t16 = __builtin_fabsf(t15);
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t16);
                At<u64>(frame, 0x8) = 0x0;
                Floats4f r4 = Fn_RotationToQuat(v32);
                u64 v33 = At<u64>((void*)v16, 0x20);
                u64 v34 = At<u64>((void*)v33, 0x38);
                Floats4f r5 = Fn_RotationToQuat(v34);
                u64 xj5_0 = JUNK_X(0);
                v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u64 v35 = At<u64>(frame, 0x0);
                u64 v36 = At<u64>(frame, 0x8);
                f32 t18 = -(r5.f0);
                f32 t19 = __builtin_fabsf(f0 - m84);
                v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0), t17, 0);
                v4f t21 = vcombine_f32(vget_low_f32(vrecpeq_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vget_low_f32(vrecpsq_f32(t21, t20)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t22)), vdup_n_f32(0));
                f32 t24 = r4.f1 * r5.f1;
                f32 t25 = __builtin_elementwise_fma(r4.f0, r5.f0, t24);
                [[gnu::nodebug]] f32 t26 = __builtin_elementwise_fma(r4.f2, r5.f2, t25);
                v4f t27 = vcombine_f32(vget_low_f32(vrecpsq_f32(t23, t20)), vdup_n_f32(0));
                f32 t28 = __builtin_elementwise_fma(r4.f3, r5.f3, t26);
                v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t27)), vdup_n_f32(0));
                f32 t30 = -(r5.f2);
                f32 t32 = t19 * vgetq_lane_f32(t29, 0);
                f32 t33 = r5.f1;
                if (!((!(t28 < 0.0f))))  // warm 100
                    t33 = (f32)(-(r5.f1));  // warm 100
                f32 t34 = (!(t28 < 0.0f)) ? r5.f0 : t18;
                f32 t35 = (!(t28 < 0.0f)) ? r5.f2 : t30;
                f32 t37 = t34 - r4.f0;
                f32 t38 = t33 - r4.f1;
                f32 t39 = t35 - r4.f2;
                f32 t40 = r5.f3;
                if (!((!(t28 < 0.0f))))  // warm 100
                    t40 = (f32)(-(r5.f3));  // warm 100
                f32 t41 = t40 - r4.f3;
                f32 t42 = __builtin_elementwise_fma(t32, t37, r4.f0);
                f32 t43 = __builtin_elementwise_fma(t32, t38, r4.f1);
                f32 t44 = __builtin_elementwise_fma(t32, t39, r4.f2);
                f32 t45 = __builtin_elementwise_fma(t32, t41, r4.f3);
                f32 t46 = t43 * t43;
                f32 t47 = __builtin_elementwise_fma(t42, t42, t46);
                f32 t48 = __builtin_elementwise_fma(t44, t44, t47);
                f32 t49 = __builtin_elementwise_fma(t45, t45, t48);
                v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), t17, 0);
                f64 v37 = G_71013BF2E0;
                v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t51, t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t57)), vdup_n_f32(0));
                f32 t59 = t43 * vgetq_lane_f32(t58, 0);
                f32 t60 = t44 * vgetq_lane_f32(t58, 0);
                f32 t61 = t45 * vgetq_lane_f32(t58, 0);
                f32 t62 = t42 * vgetq_lane_f32(t58, 0);
                f32 t63 = t59 + t59;
                f32 t64 = t60 + t60;
                f32 t65 = t61 + t61;
                f32 t66 = t59 * t63;
                f32 t67 = t60 * t64;
                f32 t68 = t62 * t63;
                f32 t69 = t62 * t64;
                f32 t70 = t62 * t65;
                f32 t71 = t60 * t63;
                f32 t72 = t61 * t63;
                f32 t73 = t61 * t64;
                f32 t74 = t61 * t65;
                f32 t75 = 1.0f - t67;
                f32 t76 = 1.0f - t66;
                f32 t77 = t72 + t69;
                f32 t78 = t71 + t70;
                f32 t79 = t71 - t70;
                f32 t80 = t73 - t68;
                f32 t81 = t72 - t69;
                f32 t82 = t68 + t73;
                f32 t83 = t75 - t74;
                f32 t84 = t76 - t74;
                ret.mUnk08 = t77;
                ret.mUnk0C = t78;
                ret.mUnk18 = t81;
                ret.mUnk1C = t82;
                At<f32>(&ret, 0x0) = t83;
                At<f32>(&ret, 0x4) = t79;
                ret.mUnk10 = t84;
                ret.mUnk14 = t80;
                f32 t85 = t76 - t67;
                m172 = t85;
                m189 = xj5_0;
                goto tail13;
            }
            tail11:;
            {
                f32 v38 = At<f32>((void*)v32, 0x14);
                f32 v39 = At<f32>((void*)v32, 0x18);
                ret.mUnk10 = v38;
                ret.mUnk14 = v39;
                f32 v40 = At<f32>((void*)v32, 0x20);
                f32 v41 = At<f32>((void*)v32, 0x24);
                f32 v42 = At<f32>((void*)v32, 0x10);
                f32 v43 = At<f32>((void*)v32, 0x8);
                u64 v44 = At<u64>((void*)v32, 0x0);
                At<u64>(&ret, 0x0) = v44;
                ret.mUnk08 = v43;
                ret.mUnk0C = v42;
                ret.mUnk18 = v40;
                ret.mUnk1C = v41;
                f32 v45 = At<f32>((void*)v32, 0x28);
                m172 = v45;
                m189 = v32;
            }
            tail13:;
            ret.mUnk20 = m172;
            m209 = m189;
        }
        tail10:;
        m298 = m209;
        goto tail14;
    }
    tail5:;
    {
        u64 r6 = Fn_memcpy(&ret, G_71013BFA50, 0x24);
        u64 m277;
        if (m158 == 0) {
            m277 = r6;
        } else {
            u64 v46 = At<u64>((void*)m158, 0x20);
            f32 t86 = m91 - m84;
            u64 v47 = At<u64>((void*)v46, 0x38);
            f32 m240;
            u64 m257;
            if (t86 == 0.0f) {
                goto tail15;  // cold
            }
            {
                if ((t86 != t86 || 0.0f != 0.0f)) {
                    goto tail15;  // cold
                }
                if (0x0ull == 0) {
                    goto tail15;  // cold
                }
                f32 t87 = __builtin_fabsf(t86);
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t87);
                At<u64>(frame, 0x8) = 0x0;
                Floats4f r7 = Fn_RotationToQuat(v47);
                u64 t88 = ({ u64 z_ = 0x0; __asm__("" : "+r"(z_)); z_; });
                u64 v48 = At<u64>((void*)t88, 0x20);
                u64 v49 = At<u64>((void*)v48, 0x38);
                Floats4f r8 = Fn_RotationToQuat(v49);
                u64 xj8_0 = JUNK_X(0);
                v4f t89 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u64 v50 = At<u64>(frame, 0x0);
                u64 v51 = At<u64>(frame, 0x8);
                f32 t90 = -(r8.f0);
                f32 t91 = __builtin_fabsf(f0 - m84);
                v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0), t89, 0);
                v4f t93 = vcombine_f32(vget_low_f32(vrecpeq_f32(t92)), vdup_n_f32(0));
                v4f t94 = vcombine_f32(vget_low_f32(vrecpsq_f32(t93, t92)), vdup_n_f32(0));
                v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t94)), vdup_n_f32(0));
                f32 t96 = r7.f1 * r8.f1;
                f32 t97 = __builtin_elementwise_fma(r7.f0, r8.f0, t96);
                f32 t98 = __builtin_elementwise_fma(r7.f2, r8.f2, t97);
                v4f t99 = vcombine_f32(vget_low_f32(vrecpsq_f32(t95, t92)), vdup_n_f32(0));
                f32 t100 = __builtin_elementwise_fma(r7.f3, r8.f3, t98);
                v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t99)), vdup_n_f32(0));
                f32 t102 = -(r8.f2);
                f32 t103 = -(r8.f1);
                f32 t104 = t91 * vgetq_lane_f32(t101, 0);
                f32 t105 = (!(t100 < 0.0f)) ? r8.f1 : t103;
                f32 t106 = (!(t100 < 0.0f)) ? r8.f0 : t90;
                f32 t107 = (!(t100 < 0.0f)) ? r8.f2 : t102;
                f32 t108 = -(r8.f3);
                f32 t109 = t106 - r7.f0;
                f32 t110 = t105 - r7.f1;
                f32 t111 = t107 - r7.f2;
                f32 t112 = (!(t100 < 0.0f)) ? r8.f3 : t108;
                f32 t113 = t112 - r7.f3;
                f32 t114 = __builtin_elementwise_fma(t104, t109, r7.f0);
                f32 t115 = __builtin_elementwise_fma(t104, t110, r7.f1);
                f32 t116 = __builtin_elementwise_fma(t104, t111, r7.f2);
                f32 t117 = __builtin_elementwise_fma(t104, t113, r7.f3);
                f32 t118 = t115 * t115;
                f32 t119 = __builtin_elementwise_fma(t114, t114, t118);
                f32 t120 = __builtin_elementwise_fma(t116, t116, t119);
                f32 t121 = __builtin_elementwise_fma(t117, t117, t120);
                v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 0), t89, 0);
                f64 v52 = G_71013BF2E0;
                v4f t123 = vcombine_f32(vget_low_f32(vmaxq_f32(t122, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t124 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t123)), vdup_n_f32(0));
                v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t124, t124)), vdup_n_f32(0));
                v4f t126 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t123, t125)), vdup_n_f32(0));
                v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(t124, t126)), vdup_n_f32(0));
                v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t127)), vdup_n_f32(0));
                v4f t129 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t123, t128)), vdup_n_f32(0));
                v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t129)), vdup_n_f32(0));
                f32 t131 = t115 * vgetq_lane_f32(t130, 0);
                f32 t132 = t116 * vgetq_lane_f32(t130, 0);
                f32 t133 = t117 * vgetq_lane_f32(t130, 0);
                f32 t134 = t114 * vgetq_lane_f32(t130, 0);
                f32 t135 = t131 + t131;
                f32 t136 = t132 + t132;
                f32 t137 = t133 + t133;
                f32 t138 = t131 * t135;
                f32 t139 = t132 * t136;
                f32 t140 = t134 * t135;
                f32 t141 = t134 * t136;
                f32 t142 = t134 * t137;
                f32 t143 = t132 * t135;
                f32 t144 = t133 * t135;
                f32 t145 = t133 * t136;
                f32 t146 = t133 * t137;
                f32 t147 = 1.0f - t139;
                f32 t148 = 1.0f - t138;
                f32 t149 = t144 + t141;
                f32 t150 = t143 + t142;
                f32 t151 = t143 - t142;
                f32 t152 = t145 - t140;
                f32 t153 = t144 - t141;
                f32 t154 = t140 + t145;
                f32 t155 = t147 - t146;
                f32 t156 = t148 - t146;
                ret.mUnk08 = t149;
                ret.mUnk0C = t150;
                ret.mUnk18 = t153;
                ret.mUnk1C = t154;
                At<f32>(&ret, 0x0) = t155;
                At<f32>(&ret, 0x4) = t151;
                ret.mUnk10 = t156;
                ret.mUnk14 = t152;
                f32 t157 = t148 - t139;
                m240 = t157;
                m257 = xj8_0;
                goto tail17;
            }
            tail15:;
            {
                f32 v53 = At<f32>((void*)v47, 0x14);
                f32 v54 = At<f32>((void*)v47, 0x18);
                ret.mUnk10 = v53;
                ret.mUnk14 = v54;
                f32 v55 = At<f32>((void*)v47, 0x20);
                f32 v56 = At<f32>((void*)v47, 0x24);
                f32 v57 = At<f32>((void*)v47, 0x10);
                f32 v58 = At<f32>((void*)v47, 0x8);
                u64 v59 = At<u64>((void*)v47, 0x0);
                At<u64>(&ret, 0x0) = v59;
                ret.mUnk08 = v58;
                ret.mUnk0C = v57;
                ret.mUnk18 = v55;
                ret.mUnk1C = v56;
                f32 v60 = At<f32>((void*)v47, 0x28);
                m240 = v60;
                m257 = v47;
            }
            tail17:;
            ret.mUnk20 = m240;
            m277 = m257;
        }
        m298 = m277;
    }
    tail14:;
    return ret;
}
