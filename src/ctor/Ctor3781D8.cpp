// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BE8FC __asm__("g_71013BE8FC");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B4 __asm__("g_71013BE9B4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BEC3C __asm__("g_71013BEC3C");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
extern const f32 G_71013BEF7C __asm__("g_71013BEF7C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const f64 G_71013BF598 __asm__("g_71013BF598");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
void Fn_71000E4AF0(void*, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj3781D8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x16C];
    u8 mUnk1A4;  // 0x1A4
    u8 mPad1A5[0x33];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x8];
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x150];
    u32 mUnk340;  // 0x340
    u8 mPad344[0x24];
    u64 mUnk368;  // 0x368
};

Floats4f Fn_71003781D8(Obj3781D8* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71003781D8");

// 0x71003781D8
Floats4f Fn_71003781D8(Obj3781D8* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x5D0];
    f32 v0 = G_71013BEEAC;
    f32 t0 = __builtin_fabsf(f0);
    f32 m220;
    v4f m206;
    f32 m213;
    f32 m214;
    u64 m221;
    if (t0 < v0) {
        m220 = 0.0f;
        m206 = vsetq_lane_f32(v0, vdupq_n_f32(0), 0);
        m213 = f2;
        m214 = f3;
        m221 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk1D8;
        f32 m181;
        f32 m142;
        v4f m167;
        f32 m143;
        f32 m174;
        f32 m144;
        f32 m175;
        u64 m149;
        u64 m182;
        if (v1 == 0) {
            m142 = v0;
            m143 = f2;
            m144 = f3;
            m149 = (u64)(u64)self;
            goto tail0;
        }
        {
            u64 v2 = self->mUnk1E8;
            if (v2 == 0) {
                m142 = v0;
                m143 = f2;
                m144 = f3;
                m149 = (u64)(u64)self;
                goto tail0;
            }
            self->mUnk1A4 = 0x0;
            u64 v3 = At<u64>(a1, 0x6F02B8);
            u64 m11;
            if (v3 == 0) {
                Fn_710017316C(a1);  // cold
                u64 v4 = At<u64>(a1, 0x6F02B8);  // cold
                m11 = v4;  // cold
            } else {
                m11 = v3;
            }
            f32 v5 = At<f32>(a2, 0x8);
            f32 v6 = At<f32>(a2, 0xC);
            f32 v7 = At<f32>(a2, 0x18);
            f32 v8 = At<f32>(a2, 0x1C);
            At<f32>(frame, 0x4F4) = v6;
            At<f32>(frame, 0x4F8) = v8;
            f32 v9 = At<f32>(a2, 0x28);
            f32 v10 = At<f32>(a2, 0x2C);
            f32 t1 = v5 * f0;
            f32 t2 = v7 * f0;
            f32 t3 = v9 * f0;
            At<f32>(frame, 0x38) = t2;
            At<f32>(frame, 0x3C) = t1;
            f32 t4 = v6 + t1;
            f32 t5 = v8 + t2;
            At<f32>(frame, 0x34) = t3;
            f32 t6 = v10 + t3;
            At<f32>(frame, 0x4FC) = v10;
            At<f32>(frame, 0x500) = t4;
            f32 t7 = t4 - v6;
            At<f32>(frame, 0x504) = t5;
            At<f32>(frame, 0x508) = t6;
            f32 t8 = t5 - v8;
            f32 t9 = t6 - v10;
            u32 t10 = __builtin_bit_cast(u32, t7);
            At<f32>(frame, 0x50C) = t7;
            At<f32>(frame, 0x510) = t8;
            At<f32>(frame, 0x514) = t9;
            f32 m26;
            v4f m28;
            f32 m27;
            f32 m29;
            if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                goto tail1;  // cold
            }
            {
                u32 t11 = __builtin_bit_cast(u32, t8);
                u32 t12 = (u32)(0x7F800000u & ~ t11);
                u32 t13 = __builtin_bit_cast(u32, t9);
                u32 t14 = (u32)(t13 & 0x7F800000u);
                if ((t12 != 0x0u) ? t14 == 0x7F800000u : 1) {
                    goto tail1;  // cold
                }
                f32 t15 = t8 * t8;
                f32 t16 = __builtin_elementwise_fma(t7, t7, t15);
                f32 v11 = G_71013BE960;
                f32 t17 = __builtin_elementwise_fma(t9, t9, t16);
                f32 m18;
                v4f m20;
                f32 m19;
                f32 m21;
                if (!(t17 >= v11)) {
                    m18 = t8;
                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m19 = 0.0f;
                    m21 = 0.0f;
                } else {
                    f64 v12 = At<f64>(frame, 0x50C);
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t19 = __builtin_bit_cast(f64, (u64)t13);
                    f32 t20 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 1);
                    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), 1));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t18)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vmulxq_laneq_f32(t21, t31, 0);
                    f32 t33 = vgetq_lane_f32(t32, 2);
                    f32 t34 = vgetq_lane_f32(t32, 1);
                    m18 = t20;
                    m20 = t32;
                    m19 = t34;
                    m21 = t33;
                }
                m26 = m18;
                m28 = m20;
                m27 = m19;
                m29 = m21;
                goto tail2;
            }
            tail1:;
            {
                m26 = t8;
                m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m27 = 0.0f;
                m29 = 0.0f;
            }
            tail2:;
            f32 t35 = t7 * t7;
            f32 t36 = __builtin_elementwise_fma(m26, m26, t35);
            At<f32>(frame, 0x518) = vgetq_lane_f32(m28, 0);
            At<f32>(frame, 0x51C) = m27;
            v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<f32>(frame, 0x520) = m29;
            f32 t38 = __builtin_elementwise_fma(t9, t9, t36);
            f32 m35;
            v4f m36;
            v4f m37;
            if (!(t38 > 0.0f)) {
                m35 = 0.0f;
                m36 = vsetq_lane_f32(t9, vdupq_n_f32(0), 0);
                m37 = vsetq_lane_f32(m26, vdupq_n_f32(0), 0);
            } else {
                f64 v13 = G_71013BF2E0;
                v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t37, 0);
                v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                f32 t48 = t38 * vgetq_lane_f32(t47, 0);
                m35 = t48;
                m36 = t44;
                m37 = t45;
            }
            u64 v14 = self->mUnk30;
            At<f32>(frame, 0x524) = m35;
            At<u32>(frame, 0x2F0) = 0x0;
            u32 v15 = (u32)At<u8>((void*)v14, 0x1DD);
            At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t37), 0);
            At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t37), 1);
            if (v15 == 0) {
                u64 v16 = self->mUnk1D8;
                At<u32>(frame, 0x80) = 0xFFFFFFFF;
                Fn_71000E4AF0((u8*)m11 + 0x1E190, (frame + 0x4F4), (frame + 0x80), v16, (frame + 0x2F0), m35, t38, vgetq_lane_f32(m36, 0), vgetq_lane_f32(m37, 0), vgetq_lane_f32(t37, 0), vgetq_lane_f32(m28, 0));
            } else {
                u64 v17 = (u64)(s32)self->mUnk340;
                if (!((u32)v17 == 0)) {
                    u64 v18 = self->mUnk368;
                    u64 t49 = (u64)(v17 << 2);
                    u64 l0 = t49;
                    u64 l1 = v18;
                    u64 l2 = 0x0;
                    for (;;) {
                        u32 v19 = At<u32>((void*)l1, 0x0);
                        u64 m47;
                        if ((u32)(v19 + 0x1u) == 0) {
                            m47 = l2;
                        } else {
                            u64 t50 = (u64)((u64)v19 & 0x7FFull);
                            u64 t51 = (u64)&((u64*)(m11 + 0x10))[t50];
                            u64 v20 = At<u64>((void*)t51, 0x0);
                            u64 m44;
                            if (v20 == 0) {
                                m44 = l2;
                            } else {
                                u32 v21 = At<u32>((void*)v20, 0x0);
                                u64 m41;
                                if (v21 != v19) {
                                    m41 = l2;
                                } else {
                                    u32 v22 = At<u32>((void*)v20, 0x10);
                                    u64 m39;
                                    if (v22 != 0x1u) {
                                        m39 = l2;
                                    } else {
                                        u64 m38;
                                        if ((s32)(u32)l2 > (s32)0x7Fu) {
                                            m38 = l2;
                                        } else {
                                            u64 t52 = (u64)&((f32*)((frame + 0x2F4)))[(u64)(s32)(u32)l2];
                                            At<u32>((void*)t52, 0x0) = v19;
                                            u32 v23 = At<u32>(frame, 0x2F0);
                                            u32 t53 = (u32)(v23 + 0x1u);
                                            At<u32>(frame, 0x2F0) = t53;
                                            m38 = (u64)t53;
                                        }
                                        m39 = m38;
                                    }
                                    m41 = m39;
                                }
                                m44 = m41;
                            }
                            m47 = m44;
                        }
                        u64 t54 = (u64)(l0 - 0x4ull);
                        if (l0 != 0x4ull) {
                            u64 nl0 = t54;
                            u64 nl1 = (u64)((u64)l1 + 0x4);
                            u64 nl2 = m47;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u64 v24 = self->mUnk1E8;
            At<u64>(frame, 0x2C0) = 0xFFFFFFFF00000000;
            u32 v25 = G_71013CB294;
            u64 v26 = G_71013BFA88;
            u32 v27 = G_71013BFA90;
            At<u64>(frame, 0x2E8) = 0x0;
            At<u64>(frame, 0x2C8) = 0xFFFFFFFF;
            At<u32>(frame, 0x2E0) = v25;
            At<u32>(frame, 0x2E4) = v25;
            At<u64>(frame, 0x2D0) = v26;
            At<u32>(frame, 0x2DC) = v25;
            At<u32>(frame, 0x2D8) = v27;
            u64 r2 = Fn_7100122EA0(m11, (frame + 0x2F0), (frame + 0x4F4), v24, 0x1, (frame + 0x2C0));
            if ((u32)r2 == 0) {
                m142 = 0.0f;
                m143 = 0.0f;
                m144 = 0.0f;
                m149 = r2;
                goto tail0;
            }
            f32 v28 = At<f32>(frame, 0x2CC);
            f32 v29 = At<f32>(frame, 0x518);
            f32 t55 = v28 * v29;
            f32 v30 = At<f32>(frame, 0x4F4);
            f32 v31 = At<f32>(frame, 0x4F8);
            f32 v32 = At<f32>(frame, 0x4FC);
            u32 v33 = At<u32>(a2, 0x18);
            u64 v34 = At<u64>(a2, 0x10);
            At<u32>(frame, 0x88) = v33;
            At<u64>(frame, 0x80) = v34;
            f32 t56 = t55 + v30;
            u64 v35 = At<u64>(frame, 0x40);
            u64 v36 = At<u64>(frame, 0x48);
            f32 v37 = At<f32>(frame, 0x51C);
            f32 v38 = At<f32>(frame, 0x520);
            u32 v39 = At<u32>(a2, 0x28);
            u64 v40 = At<u64>(a2, 0x20);
            u32 v41 = At<u32>(a2, 0x8);
            At<u32>(frame, 0x290) = v39;
            At<u64>(frame, 0x288) = v40;
            f32 t57 = v28 * v37;
            u64 v42 = At<u64>(a2, 0x0);
            At<u32>(a3, 0x18) = v33;
            u32 v43 = (u32)At<u8>(a3, 0x30);
            At<u64>(a3, 0x10) = v34;
            At<u64>(a3, 0x0) = v42;
            At<u32>(a3, 0x8) = v41;
            At<u64>(a3, 0x20) = v40;
            At<f32>(a3, 0xC) = t56;
            At<u32>(a3, 0x28) = v39;
            f32 t58 = t57 + v31;
            f32 t59 = v28 * v38;
            f32 t60 = t59 + v32;
            At<f32>(a3, 0x1C) = t58;
            At<f32>(a3, 0x2C) = t60;
            if (!(v43 != 0)) {
                At<u8>(a3, 0x30) = 0x1;
            }
            u32 v44 = (u32)At<u8>(a4, 0xC);
            u64 v45 = At<u64>(frame, 0x2D0);
            At<u64>(a4, 0x0) = v45;
            u32 v46 = At<u32>(frame, 0x2D8);
            At<u32>(a4, 0x8) = v46;
            if (!(v44 != 0)) {
                At<u8>(a4, 0xC) = 0x1;
            }
            u64 v47 = self->mUnk30;
            f32 v48 = At<f32>((void*)v47, 0x1CC);
            f32 v49 = G_71013BED30;
            f64 v50 = G_71013BF598;
            f32 t61 = v48 * f1;
            v4f t62 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f32 t63 = t61 + t61;
            v4f t64 = vcombine_f32(vrecps_f32(vget_low_f32(t62), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f32 t65 = t63 * v49;
            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vrecps_f32(vget_low_f32(t66), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t67)), vdup_n_f32(0));
            f32 t69 = t65 * vgetq_lane_f32(t68, 0);
            u32 t70 = (u32)(__builtin_floorf(t69) != __builtin_floorf(t69) ? 0 : __builtin_floorf(t69) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t69) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t69));
            f32 m128;
            v4f m121;
            u64 m129;
            if ((s32)t70 < (s32)0x1u) {
                m128 = v28;
                m121 = t68;
                m129 = r2;
            } else {
                f32 t71 = (f32)(s32)t70;
                f32 v51 = G_71013BEE04;
                At<f32>(frame, 0xC) = f0;
                At<f32>(frame, 0x10) = v51;
                v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
                v4f t73 = vcombine_f32(vrecpe_f32(vget_low_f32(t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vrecps_f32(vget_low_f32(t73), vget_low_f32(t72)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t74)), vdup_n_f32(0));
                f32 v52 = G_71013BE478;
                f32 v53 = G_71013BEB2C;
                f32 v54 = G_71013BEC34;
                v4f t76 = vcombine_f32(vrecps_f32(vget_low_f32(t75), vget_low_f32(t72)), vdup_n_f32(0));
                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t76)), vdup_n_f32(0));
                f32 v55 = G_71013BE5A4;
                f32 t78 = v52 * vgetq_lane_f32(t77, 0);
                At<f32>(frame, 0x30) = v55;
                f32 v56 = G_71013BE69C;
                At<f32>(frame, 0x14) = v52;
                At<f32>(frame, 0x18) = t78;
                f32 v57 = G_71013BEF78;
                At<f32>(frame, 0x2C) = v56;
                f32 v58 = G_71013BE6E4;
                At<f32>(frame, 0x24) = v57;
                f32 v59 = G_71013BEC3C;
                At<f32>(frame, 0x28) = v58;
                At<f32>(frame, 0x20) = v59;
                f32 v60 = G_71013BEF7C;
                f32 v61 = G_71013BE8FC;
                f32 v62 = G_71013BE9B4;
                At<f32>(frame, 0x1C) = v60;
                f32 m117;
                f32 m115;
                u64 m118;
                f32 l3 = v60;
                f32 l4 = v53;
                v4f l5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)));
                v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                f32 l7 = v28;
                for (;;) {
                    f32 t79 = __builtin_fabsf(l4);
                    f32 m84;
                    if (t79 <= v49) {
                        m84 = l4;
                    } else {
                        f32 v63 = At<f32>(frame, 0x10);
                        f32 v64 = At<f32>(frame, 0x14);
                        f32 t80 = l4 * v63;
                        f32 t81 = __builtin_bit_cast(f32, (u32)(t80 != t80 ? 0 : t80 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t80 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t80));
                        f32 t82 = (f32)__builtin_bit_cast(s32, t81);
                        f32 t83 = __builtin_elementwise_fma(t82, v54, l4);
                        f32 t84 = v53 - t83;
                        f32 t85 = t83 + v64;
                        f32 t86 = t83 + v53;
                        f32 t87 = t83 + v54;
                        f32 t88 = (t84 >= 0.0f) ? t85 : t83;
                        f32 t89 = (t86 >= 0.0f) ? t87 : t88;
                        m84 = t89;
                    }
                    f32 m89;
                    if (t79 <= v49) {
                        m89 = l4;
                    } else {
                        f32 v65 = At<f32>(frame, 0x10);
                        f32 v66 = At<f32>(frame, 0x14);
                        f32 t90 = l4 * v65;
                        f32 t91 = __builtin_bit_cast(f32, (u32)(t90 != t90 ? 0 : t90 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t90 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t90));
                        f32 t92 = (f32)__builtin_bit_cast(s32, t91);
                        f32 t93 = __builtin_elementwise_fma(t92, v54, l4);
                        f32 t94 = v53 - t93;
                        f32 t95 = t93 + v66;
                        f32 t96 = t93 + v53;
                        f32 t97 = t93 + v54;
                        f32 t98 = (t94 >= 0.0f) ? t95 : t93;
                        f32 t99 = (t96 >= 0.0f) ? t97 : t98;
                        m89 = t99;
                    }
                    u64 v67 = At<u64>(a2, 0x0);
                    u64 v68 = At<u64>(a2, 0x8);
                    u64 v69 = At<u64>(a2, 0x10);
                    u64 v70 = At<u64>(a2, 0x18);
                    f32 t100 = m84 * m84;
                    u64 v71 = At<u64>(a2, 0x20);
                    u64 v72 = At<u64>(a2, 0x28);
                    f32 t101 = m89 * m89;
                    f32 v73 = At<f32>(frame, 0x2C);
                    f32 v74 = At<f32>(frame, 0x30);
                    f32 t102 = __builtin_elementwise_fma(t100, v74, 1.0f);
                    v4f t103 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))));
                    v4f t104 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))));
                    v4f t105 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t106 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t107 = vzip1q_f32(t103, t105);
                    v4f t108 = vzip2q_f32(t103, t105);
                    f32 t109 = t100 * t100;
                    f32 t110 = __builtin_elementwise_fma(t109, v73, t102);
                    f32 t111 = t100 * t109;
                    f32 v75 = At<f32>(frame, 0x28);
                    f32 t112 = __builtin_elementwise_fma(t111, v75, t110);
                    f32 v76 = At<f32>(frame, 0x20);
                    f32 t113 = t100 * t111;
                    f32 t114 = m89 * t101;
                    f32 t115 = m89 * v76;
                    f32 v77 = At<f32>(frame, 0x1C);
                    f32 t116 = __builtin_elementwise_fma(t114, v77, t115);
                    f32 t117 = t101 * t114;
                    f32 t118 = t101 * t117;
                    f32 t119 = __builtin_elementwise_fma(t117, v61, t116);
                    f32 v78 = At<f32>(frame, 0x24);
                    f32 t120 = __builtin_elementwise_fma(t113, v78, t112);
                    f32 t121 = __builtin_elementwise_fma(t118, v62, t119);
                    f32 t122 = t61 * t120;
                    f32 t123 = t61 * t121;
                    v4f t124 = vmulq_laneq_f32(t107, vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0);
                    v4f t125 = vzip1q_f32(t104, t106);
                    v4f t126 = vfmaq_laneq_f32(t124, t108, vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0);
                    v4f t127 = vfmaq_f32(t126, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t125);
                    v4f t128 = vzip2q_f32(t104, t106);
                    v4f t129 = vaddq_f32(t128, t127);
                    f32 v79 = At<f32>(frame, 0x3C);
                    f32 t130 = vgetq_lane_f32(t129, 1);
                    f32 t131 = v79 + vgetq_lane_f32(t129, 0);
                    f32 v80 = At<f32>(frame, 0x38);
                    f32 t132 = vgetq_lane_f32(t129, 2);
                    At<f64>(frame, 0x288) = vgetq_lane_f64(vreinterpretq_f64_f32(t129), 0);
                    At<f32>(frame, 0x290) = vgetq_lane_f32(t129, 2);
                    At<f32>(frame, 0x294) = t131;
                    f32 t133 = v80 + t130;
                    f32 v81 = At<f32>(frame, 0x34);
                    f32 t134 = v81 + t132;
                    f32 t135 = t131 - vgetq_lane_f32(t129, 0);
                    f32 t136 = t133 - t130;
                    At<f32>(frame, 0x298) = t133;
                    u32 t137 = __builtin_bit_cast(u32, t135);
                    f32 t138 = t134 - t132;
                    At<f32>(frame, 0x29C) = t134;
                    At<f32>(frame, 0x2A0) = t135;
                    At<f32>(frame, 0x2A4) = t136;
                    At<f32>(frame, 0x2A8) = t138;
                    f32 m102;
                    v4f m104;
                    f32 m103;
                    f32 m105;
                    if ((u32)(0x7F800000u & (u32)~t137) == 0) {
                        goto tail3;
                    }
                    {
                        u32 t139 = __builtin_bit_cast(u32, t136);
                        u32 t140 = (u32)(0x7F800000u & ~ t139);
                        u32 t141 = __builtin_bit_cast(u32, t138);
                        u32 t142 = (u32)(t141 & 0x7F800000u);
                        if ((t140 != 0x0u) ? t142 == 0x7F800000u : 1) {
                            goto tail3;
                        }
                        f32 t143 = t136 * t136;
                        f32 t144 = __builtin_elementwise_fma(t135, t135, t143);
                        f32 v82 = G_71013BE960;
                        f32 t145 = __builtin_elementwise_fma(t138, t138, t144);
                        f32 m94;
                        v4f m96;
                        f32 m95;
                        f32 m97;
                        if (!(t145 >= v82)) {
                            m94 = t136;
                            m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m95 = 0.0f;
                            m97 = 0.0f;
                        } else {
                            f64 v83 = At<f64>(frame, 0x2A0);
                            v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t147 = __builtin_bit_cast(f64, (u64)t141);
                            f32 t148 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)), 1);
                            v4f t149 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0))), 1));
                            v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t151 = vcombine_f32(vget_low_f32(vaddq_f32(t150, t146)), vdup_n_f32(0));
                            v4f t152 = vcombine_f32(vpadd_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                            v4f t153 = vcombine_f32(vrsqrte_f32(vget_low_f32(t152)), vdup_n_f32(0));
                            v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
                            v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));
                            v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
                            v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
                            v4f t158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t157)), vdup_n_f32(0));
                            v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
                            v4f t160 = vmulxq_laneq_f32(t149, t159, 0);
                            f32 t161 = vgetq_lane_f32(t160, 2);
                            f32 t162 = vgetq_lane_f32(t160, 1);
                            m94 = t148;
                            m96 = t160;
                            m95 = t162;
                            m97 = t161;
                        }
                        m102 = m94;
                        m104 = m96;
                        m103 = m95;
                        m105 = m97;
                        goto tail4;
                    }
                    tail3:;
                    {
                        m102 = t136;
                        m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m103 = 0.0f;
                        m105 = 0.0f;
                    }
                    tail4:;
                    f32 t163 = t135 * t135;
                    f32 t164 = __builtin_elementwise_fma(m102, m102, t163);
                    At<f32>(frame, 0x2AC) = vgetq_lane_f32(m104, 0);
                    At<f32>(frame, 0x2B0) = m103;
                    f32 t165 = __builtin_elementwise_fma(t138, t138, t164);
                    At<f32>(frame, 0x2B4) = m105;
                    f32 m110;
                    v4f m111;
                    v4f m112;
                    if (!(t165 > 0.0f)) {
                        m110 = 0.0f;
                        m111 = vsetq_lane_f32(t138, vdupq_n_f32(0), 0);
                        m112 = vsetq_lane_f32(m102, vdupq_n_f32(0), 0);
                    } else {
                        f64 v84 = G_71013BF2E0;
                        v4f t166 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0), l5, 0);
                        v4f t167 = vcombine_f32(vget_low_f32(vmaxq_f32(t166, vreinterpretq_f32_f64(vsetq_lane_f64(v84, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t168 = vcombine_f32(vrsqrte_f32(vget_low_f32(t167)), vdup_n_f32(0));
                        v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
                        v4f t170 = vcombine_f32(vrsqrts_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
                        v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t170)), vdup_n_f32(0));
                        v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
                        v4f t173 = vcombine_f32(vrsqrts_f32(vget_low_f32(t167), vget_low_f32(t172)), vdup_n_f32(0));
                        v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));
                        f32 t175 = t165 * vgetq_lane_f32(t174, 0);
                        m110 = t175;
                        m111 = t171;
                        m112 = t172;
                    }
                    u64 v85 = self->mUnk1D8;
                    At<f32>(frame, 0x2B8) = m110;
                    At<u32>(frame, 0x80) = 0x0;
                    At<u32>(frame, 0x50) = 0xFFFFFFFF;
                    Fn_71000E4AF0((u8*)m11 + 0x1E190, (frame + 0x288), (frame + 0x50), v85, (frame + 0x80), m110, t165, vgetq_lane_f32(m111, 0), vgetq_lane_f32(m112, 0), m103, vgetq_lane_f32(m104, 0));
                    u64 v86 = self->mUnk1E8;
                    u32 v87 = G_71013CB294;
                    At<u64>(frame, 0x78) = 0x0;
                    At<u64>(frame, 0x60) = v26;
                    At<u32>(frame, 0x68) = v27;
                    At<u32>(frame, 0x6C) = v87;
                    At<u32>(frame, 0x70) = v87;
                    At<u32>(frame, 0x74) = v87;
                    At<u64>(frame, 0x50) = 0xFFFFFFFF00000000;
                    At<u64>(frame, 0x58) = 0xFFFFFFFF;
                    u64 r4 = Fn_7100122EA0(m11, (frame + 0x80), (frame + 0x288), v86, 0x1, (frame + 0x50));
                    if ((u32)r4 == 0) {
                        f32 v88 = At<f32>(frame, 0xC);  // cold
                        m117 = v88;  // cold
                        m115 = 0.0f;  // cold
                        m118 = r4;  // cold
                        break;
                    } else {
                        f32 v89 = At<f32>(frame, 0x5C);
                        f32 t176 = l7 - v89;
                        u64 v90 = At<u64>(frame, 0x40);
                        u64 v91 = At<u64>(frame, 0x48);
                        f32 t177 = (t176 >= 0.0f) ? l7 : v89;
                        f32 v92 = At<f32>(frame, 0x18);
                        f32 t178 = v92 + l4;
                        if (t178 < v49) {
                            f32 nl3 = v92;
                            f32 nl4 = t178;
                            v4f nl5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v90), vcreate_u64(0)));
                            f32 nl7 = t177;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l7 = nl7;
                            continue;
                        } else {
                            m117 = t177;
                            m115 = t176;
                            m118 = r4;
                            break;
                        }
                    }
                }
                m128 = m117;
                m121 = vsetq_lane_f32(m115, vdupq_n_f32(0), 0);
                m129 = m118;
            }
            m181 = m128;
            m167 = m121;
            m174 = 0.0f;
            m175 = 0.0f;
            m182 = m129;
            goto tail5;
        }
        tail0:;
        {
            m181 = f0;
            m167 = vsetq_lane_f32(m142, vdupq_n_f32(0), 0);
            m174 = m143;
            m175 = m144;
            m182 = m149;
        }
        tail5:;
        m220 = m181;
        m206 = m167;
        m213 = m174;
        m214 = m175;
        m221 = m182;
    }
    return {m220, vgetq_lane_f32(m206, 0), m213, m214};
}
