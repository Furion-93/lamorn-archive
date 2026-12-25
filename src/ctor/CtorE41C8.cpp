// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_71000E4AF0(u64, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0");
u64 Fn_71000E4EA0(u64, void*, void*, u64, u64) __asm__("Fn_71000E4EA0");
u64 Fn_71000E57E0(void*, void*, void*, void*) __asm__("Fn_71000E57E0");
u64 Fn_71000E5AA0(void*, void*) __asm__("Fn_71000E5AA0");
u64 Fn_71000E5CD0(void*, void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E5CD0");
u64 Fn_71002B9510(void*, void*) __asm__("Fn_71002B9510");
u64 Fn_71002EA060(void*, void*, void*) __asm__("Fn_71002EA060");
u64 Fn_GetE5D00(void*, void*) __asm__("_Z8GetE5D00P8ObjE5D00Ph");
u64 Fn_RayAA1A70_Intersect(void*, void*, void*) __asm__("_ZNK9RayAA1A709IntersectERK12SphereAA1A70Pf");

struct ObjE41C8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x1C];
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mPad54[0xC];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
};

u32 Fn_71000E41C8(ObjE41C8* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71000E41C8");

// 0x71000E41C8
u32 Fn_71000E41C8(ObjE41C8* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x620];
    f32 v0 = G_71013BEC88;
    u32 m419;
    if (f0 < v0) {
        goto tail0;
    }
    {
        f32 v1 = At<f32>(a1, 0x0);
        f32 v2 = At<f32>(a1, 0x4);
        f32 v3 = At<f32>(self, 0x38);
        f32 t0 = f0 * f0;
        f32 t1 = v1 - v3;
        f32 v4 = At<f32>(self, 0x3C);
        f32 v5 = At<f32>(self, 0x40);
        f32 t2 = v2 - v4;
        f32 v6 = At<f32>(a1, 0x8);
        f32 t3 = v6 - v5;
        f32 t4 = t2 * t2;
        f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
        f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
        if ((!(t6 < v0)) ? t0 < t6 : 1) {
            goto tail0;
        }
        u64 v7 = At<u64>(self, 0x38);
        u32 v8 = At<u32>(self, 0x40);
        u64 v9 = At<u64>(a1, 0x0);
        At<u32>(frame, 0x38) = v8;
        u32 v10 = At<u32>(a1, 0x8);
        At<u64>(frame, 0x30) = v7;
        At<u64>(frame, 0x3C) = v9;
        At<u32>(frame, 0x44) = v10;
        At<u32>(frame, 0x2C) = 0x1;
        u64 v11 = (u64)(s32)self->mUnk70;
        u64 m175;
        if ((u32)v11 != 0) {
            u64 v12 = self->mUnk78;
            v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u64 t8 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x60u);
            At<u64>(frame, 0x5A8) = t8;
            At<void*>(frame, 0x8) = (frame + 0x368);
            f64 v13 = G_71013BF2E0;
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t7), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t7), 1);
            f32 v14 = G_71013BE960;
            u64 m153;
            v4f l0 = t7;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v12;
            for (;;) {
                u64 m145;
                u64 m136;
                v4f l3 = l0;
                u64 l4 = l1;
                u64 l5 = (u64)(u64)(frame + 0x30);
                for (;;) {
                    f32 v15 = At<f32>((void*)l5, 0x0);
                    f32 v16 = At<f32>((void*)l5, 0x4);
                    At<f32>(frame, 0x360) = v16;
                    f32 v17 = At<f32>((void*)l5, 0x8);
                    f32 v18 = At<f32>((void*)l5, 0xC);
                    At<f32>(frame, 0x368) = v18;
                    f32 v19 = At<f32>((void*)l5, 0x10);
                    f32 v20 = At<f32>((void*)l5, 0x14);
                    At<f32>(frame, 0x370) = v20;
                    f32 t9 = v18 - v15;
                    At<f32>(frame, 0x36C) = v19;
                    f32 t10 = v19 - v16;
                    f32 t11 = v20 - v17;
                    At<f32>(frame, 0x35C) = v15;
                    At<f32>(frame, 0x364) = v17;
                    u32 t12 = __builtin_bit_cast(u32, t9);
                    At<f32>(frame, 0x374) = t9;
                    At<f32>(frame, 0x378) = t10;
                    At<f32>(frame, 0x37C) = t11;
                    f32 m7;
                    v4f m9;
                    f32 m8;
                    f32 m10;
                    if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                        goto tail1;
                    }
                    {
                        u32 t13 = __builtin_bit_cast(u32, t10);
                        u32 t14 = (u32)(0x7F800000u & ~ t13);
                        u32 t15 = __builtin_bit_cast(u32, t11);
                        u32 t16 = (u32)(t15 & 0x7F800000u);
                        if ((t14 != 0x0u) ? t16 == 0x7F800000u : 1) {
                            goto tail1;
                        }
                        f32 t17 = t10 * t10;
                        f32 t18 = __builtin_elementwise_fma(t9, t9, t17);
                        f32 t19 = __builtin_elementwise_fma(t11, t11, t18);
                        f32 m0;
                        v4f m2;
                        f32 m1;
                        f32 m3;
                        if (!(t19 >= v14)) {
                            m0 = t10;
                            m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m1 = 0.0f;
                            m3 = 0.0f;
                        } else {
                            f64 t20 = __builtin_bit_cast(f64, (u64)t15);
                            f64 v21 = At<f64>(frame, 0x374);
                            v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f32 t22 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
                            v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), 1));
                            v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t21)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t28)), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t29)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));
                            v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
                            f32 t35 = vgetq_lane_f32(t34, 2);
                            f32 t36 = vgetq_lane_f32(t34, 1);
                            m0 = t22;
                            m2 = t34;
                            m1 = t36;
                            m3 = t35;
                        }
                        m7 = m0;
                        m9 = m2;
                        m8 = m1;
                        m10 = m3;
                        goto tail2;
                    }
                    tail1:;
                    {
                        m7 = t10;
                        m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m8 = 0.0f;
                        m10 = 0.0f;
                    }
                    tail2:;
                    f32 t37 = t9 * t9;
                    f32 t38 = __builtin_elementwise_fma(m7, m7, t37);
                    At<f32>(frame, 0x380) = vgetq_lane_f32(m9, 0);
                    At<f32>(frame, 0x384) = m8;
                    f32 t39 = __builtin_elementwise_fma(t11, t11, t38);
                    At<f32>(frame, 0x388) = m10;
                    f32 m14;
                    v4f m15;
                    v4f m16;
                    if (!(t39 > 0.0f)) {
                        m14 = 0.0f;
                        m15 = vsetq_lane_f32(t11, vdupq_n_f32(0), 0);
                        m16 = vsetq_lane_f32(m7, vdupq_n_f32(0), 0);
                    } else {
                        u64 v22 = At<u64>(frame, 0x10);
                        u64 v23 = At<u64>(frame, 0x18);
                        v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
                        v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t41, t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t44)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t41, t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                        f32 t49 = t39 * vgetq_lane_f32(t48, 0);
                        m14 = t49;
                        m15 = t45;
                        m16 = t46;
                    }
                    At<f32>(frame, 0x38C) = m14;
                    u32 v24 = At<u32>((void*)l2, 0x0);
                    u64 m33;
                    if (v24 == 0x5u) {
                        u64 r0 = Fn_71002EA060((frame + 0x35C), (u8*)l2 + 0x40, (frame + 0x34C));
                        m33 = r0;
                    } else {
                        u64 m27;
                        if (v24 == 0x3u) {
                            u64 r1 = Fn_RayAA1A70_Intersect((frame + 0x35C), (u8*)l2 + 0x40, (frame + 0x34C));
                            m27 = r1;
                        } else {
                            u64 m21;
                            if (v24 == 0x1u) {
                                u64 r2 = Fn_71000E5CD0((frame + 0x35C), (u8*)l2 + 0x40, (frame + 0x34C), m14, t39, vgetq_lane_f32(m15, 0), vgetq_lane_f32(m16, 0), m8, vgetq_lane_f32(m9, 0));
                                m21 = r2;
                            } else {
                                u64 r3 = Fn_71000E57E0((frame + 0x35C), (u8*)l2 + 0x4, (frame + 0x560), (frame + 0x34C));
                                m21 = r3;
                            }
                            m27 = m21;
                        }
                        m33 = m27;
                    }
                    u64 m127;
                    u64 m109;
                    u64 m120;
                    if (!((u32)m33 != 0)) {
                        m109 = m33;
                        goto tail3;
                    }
                    {
                        f32 v25 = At<f32>(frame, 0x380);
                        f32 t50 = -(v25);
                        f32 v26 = At<f32>(frame, 0x38C);
                        f32 v27 = At<f32>(frame, 0x384);
                        f32 v28 = At<f32>(frame, 0x388);
                        f32 t51 = v25 * v26;
                        f32 v29 = At<f32>(frame, 0x368);
                        u64 v30 = At<u64>(frame, 0x8);
                        f32 t52 = -(v27);
                        f32 t53 = v27 * v26;
                        At<f32>(frame, 0x584) = t50;
                        At<f32>(frame, 0x588) = t52;
                        f32 v31 = At<f32>(frame, 0x370);
                        f32 v32 = At<f32>(frame, 0x36C);
                        u64 v33 = At<u64>((void*)v30, 0x0);
                        At<u64>(frame, 0x560) = v33;
                        f32 t54 = v29 - t51;
                        f32 t55 = -(v28);
                        f32 t56 = v28 * v26;
                        u32 v34 = At<u32>((void*)v30, 0x8);
                        f32 t57 = v32 - t53;
                        At<u32>(frame, 0x568) = v34;
                        At<f32>(frame, 0x58C) = t55;
                        At<f32>(frame, 0x590) = v26;
                        f32 t58 = v31 - t56;
                        At<f32>(frame, 0x56C) = t54;
                        At<f32>(frame, 0x570) = t57;
                        f32 v35 = At<f32>(frame, 0x560);
                        f32 v36 = At<f32>(frame, 0x564);
                        f32 t59 = t54 - v35;
                        f32 t60 = t57 - v36;
                        f32 v37 = At<f32>(frame, 0x568);
                        f32 t61 = t58 - v37;
                        At<f32>(frame, 0x574) = t58;
                        At<f32>(frame, 0x578) = t59;
                        At<f32>(frame, 0x57C) = t60;
                        At<f32>(frame, 0x580) = t61;
                        u32 v38 = At<u32>((void*)l2, 0x0);
                        u64 m51;
                        if (v38 == 0x5u) {
                            u64 r4 = Fn_71002EA060((frame + 0x560), (u8*)l2 + 0x40, (frame + 0x348));
                            m51 = r4;
                        } else {
                            u64 m45;
                            if (v38 == 0x3u) {
                                u64 r5 = Fn_RayAA1A70_Intersect((frame + 0x560), (u8*)l2 + 0x40, (frame + 0x348));
                                m45 = r5;
                            } else {
                                u64 m39;
                                if (v38 == 0x1u) {
                                    u64 r6 = Fn_71000E5CD0((frame + 0x560), (u8*)l2 + 0x40, (frame + 0x348), t60, t58, t50, t61, t59, t52);
                                    m39 = r6;
                                } else {
                                    u64 r7 = Fn_71000E57E0((frame + 0x560), (u8*)l2 + 0x4, (frame + 0x350), (frame + 0x348));
                                    m39 = r7;
                                }
                                m45 = m39;
                            }
                            m51 = m45;
                        }
                        if ((u32)m51 == 0) {
                            m109 = m51;
                            goto tail3;
                        }
                        f32 v39 = At<f32>(frame, 0x348);
                        f32 v40 = At<f32>(frame, 0x34C);
                        u32 t62 = (u32)(((v39 < v0) ? (u32)m51 == 0x2u : 0) ? 1 : 0);
                        if (!((u32)m33 == 0x2u)) {
                            goto tail4;
                        }
                        {
                            if (!(v40 < v0)) {
                                goto tail4;
                            }
                            {
                                u32 t63 = (u32)(((u32)m51 != 0x1u) ? t62 : 0x0u + 1);
                                if (((t63 >> 0) & 1) == 0) {
                                    goto tail5;
                                }
                                u64 t64 = (u64)(l5 - (u64)(u64)((frame + 0x30)));
                                u64 t65 = (u64)(((__int128)(s64)t64 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                                u64 t66 = (u64)((s64)t65 >> 2);
                                u64 t67 = (u64)(t66 + (t65 >> 63));
                                u64 v41 = (u64)(s32)At<u32>(frame, 0x2C);
                                u64 t68 = (u64)((u64)(u64)((frame + 0x30)) + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x18u);
                                u64 m61;
                                if (t68 != (u64)(u64)((u8*)l5 + 0x18)) {
                                    u64 t69 = (u64)&((u16*)(t67))[t67];
                                    u64 t70 = (u64)(0x4ull | (t69 << 3));
                                    u64 l6 = t70;
                                    u64 l7 = t67;
                                    u64 l8 = (u64)(u64)(u8*)l5 + 0x18;
                                    for (;;) {
                                        u64 v42 = At<u64>((void*)l8, 0x0);
                                        u64 v43 = At<u64>((void*)l8, 0x8);
                                        u64 v44 = At<u64>((void*)l8, 0x10);
                                        u64 t71 = (u64)((u64)(u64)((frame + 0x2C)) + l6);
                                        At<u64>((void*)t71, 0x0) = v42;
                                        At<u64>((void*)t71, 0x8) = v43;
                                        At<u64>((void*)t71, 0x10) = v44;
                                        u64 v45 = (u64)(s32)At<u32>(frame, 0x2C);
                                        u64 t72 = (u64)((u64)(u64)((frame + 0x30)) + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x18u);
                                        if ((u64)(u64)((u8*)l8 + 0x18) == t72) {
                                            break;
                                        } else {
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x18;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        }
                                    }
                                    m61 = (u64)(u64)(u8*)l7 + 0x1;
                                } else {
                                    m61 = t67;
                                }
                                At<u32>(frame, 0x2C) = (u32)m61;
                                goto tail6;
                            }
                            tail5:;
                            {
                                f32 v46 = At<f32>(frame, 0x588);
                                f32 v47 = At<f32>(frame, 0x58C);
                                f32 t73 = v39 * v46;
                                f32 v48 = At<f32>(frame, 0x584);
                                f32 v49 = At<f32>(frame, 0x564);
                                f32 v50 = At<f32>(frame, 0x568);
                                f32 t74 = v39 * v48;
                                f32 t75 = v39 * v47;
                                f32 v51 = At<f32>(frame, 0x560);
                                f32 t76 = t74 + v51;
                                f32 t77 = t73 + v49;
                                At<f32>((void*)l5, 0x0) = t76;
                                At<f32>((void*)l5, 0x4) = t77;
                                f32 t78 = t75 + v50;
                                At<f32>((void*)l5, 0x8) = t78;
                                m109 = m51;
                                goto tail3;
                            }
                            tail6:;
                            goto tail7;
                        }
                        tail4:;
                        {
                            if (((t62 >> 0) & 1) != 0) {
                                if ((u32)m33 != 0x1u) {
                                    f32 v52 = At<f32>(frame, 0x384);
                                    f32 t79 = v40 * v52;
                                    f32 v53 = At<f32>(frame, 0x388);
                                    f32 v54 = At<f32>(frame, 0x380);
                                    f32 v55 = At<f32>(frame, 0x364);
                                    f32 t80 = v40 * v54;
                                    f32 t81 = v40 * v53;
                                    f32 v56 = At<f32>(frame, 0x35C);
                                    f32 v57 = At<f32>(frame, 0x360);
                                    f32 t82 = t80 + v56;
                                    f32 t83 = t79 + v57;
                                    f32 t84 = t81 + v55;
                                    At<f32>((void*)l5, 0xC) = t82;
                                    At<f32>((void*)l5, 0x10) = t83;
                                    At<f32>((void*)l5, 0x14) = t84;
                                    m109 = m51;
                                    goto tail3;
                                } else {
                                    goto tail8;
                                }
                            } else {
                                if ((u32)m33 != 0x1u) {
                                    if (!((u32)m51 != 0x2u)) {
                                        f32 v58 = At<f32>(frame, 0x584);
                                        f32 v59 = At<f32>(frame, 0x588);
                                        f32 v60 = At<f32>(frame, 0x58C);
                                        f32 t85 = v39 * v59;
                                        u64 v61 = (u64)(s32)At<u32>(frame, 0x2C);
                                        u32 v62 = At<u32>(frame, 0x568);
                                        u64 t86 = (u64)((u64)(u64)((frame + 0x30)) + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)0x18u);
                                        f32 t87 = v39 * v58;
                                        f32 t88 = v39 * v60;
                                        f32 v63 = At<f32>(frame, 0x560);
                                        f32 v64 = At<f32>(frame, 0x564);
                                        At<u32>((void*)t86, 0x14) = v62;
                                        u64 v65 = At<u64>(frame, 0x560);
                                        f32 t89 = t85 + v64;
                                        f32 t90 = t87 + v63;
                                        f32 v66 = At<f32>(frame, 0x568);
                                        At<u64>((void*)t86, 0xC) = v65;
                                        f32 t91 = t88 + v66;
                                        At<f32>((void*)t86, 0x0) = t90;
                                        At<f32>((void*)t86, 0x4) = t89;
                                        At<f32>((void*)t86, 0x8) = t91;
                                        u32 v67 = At<u32>(frame, 0x2C);
                                        u32 t92 = (u32)(v67 + 0x1u);
                                        At<u32>(frame, 0x2C) = t92;
                                    }
                                    f32 v68 = At<f32>(frame, 0x384);
                                    f32 t93 = v40 * v68;
                                    f32 v69 = At<f32>(frame, 0x388);
                                    f32 v70 = At<f32>(frame, 0x380);
                                    f32 v71 = At<f32>(frame, 0x364);
                                    f32 t94 = v40 * v70;
                                    f32 t95 = v40 * v69;
                                    f32 v72 = At<f32>(frame, 0x35C);
                                    f32 v73 = At<f32>(frame, 0x360);
                                    f32 t96 = t94 + v72;
                                    f32 t97 = t93 + v73;
                                    f32 t98 = t95 + v71;
                                    At<f32>((void*)l5, 0xC) = t96;
                                    At<f32>((void*)l5, 0x10) = t97;
                                    At<f32>((void*)l5, 0x14) = t98;
                                    m109 = m51;
                                    goto tail3;
                                } else {
                                    if ((u32)m51 == 0x1u) {
                                        goto tail8;
                                    } else {
                                        f32 v74 = At<f32>(frame, 0x588);
                                        f32 v75 = At<f32>(frame, 0x58C);
                                        f32 t99 = v39 * v74;
                                        f32 v76 = At<f32>(frame, 0x584);
                                        f32 v77 = At<f32>(frame, 0x564);
                                        f32 v78 = At<f32>(frame, 0x568);
                                        f32 t100 = v39 * v76;
                                        f32 t101 = v39 * v75;
                                        f32 v79 = At<f32>(frame, 0x560);
                                        f32 t102 = t100 + v79;
                                        f32 t103 = t99 + v77;
                                        At<f32>((void*)l5, 0x0) = t102;
                                        At<f32>((void*)l5, 0x4) = t103;
                                        f32 t104 = t101 + v78;
                                        At<f32>((void*)l5, 0x8) = t104;
                                        m109 = m51;
                                        goto tail3;
                                    }
                                }
                            }
                            tail8:;
                            {
                                u64 t105 = (u64)(l5 - (u64)(u64)((frame + 0x30)));
                                u64 t106 = (u64)(((__int128)(s64)t105 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                                u64 t107 = (u64)((s64)t106 >> 2);
                                u64 t108 = (u64)(t107 + (t106 >> 63));
                                u64 v80 = (u64)(s32)At<u32>(frame, 0x2C);
                                u64 t109 = (u64)((u64)(u64)((frame + 0x30)) + (u64)(s64)(s32)(u32)v80 * (u64)(s64)(s32)0x18u);
                                u64 m87;
                                if (t109 != (u64)(u64)((u8*)l5 + 0x18)) {
                                    u64 t110 = (u64)&((u16*)(t108))[t108];
                                    u64 t111 = (u64)(0x4ull | (t110 << 3));
                                    u64 l9 = t111;
                                    u64 l10 = t108;
                                    u64 l11 = (u64)(u64)(u8*)l5 + 0x18;
                                    for (;;) {
                                        u64 v81 = At<u64>((void*)l11, 0x0);
                                        u64 v82 = At<u64>((void*)l11, 0x8);
                                        u64 v83 = At<u64>((void*)l11, 0x10);
                                        u64 t112 = (u64)((u64)(u64)((frame + 0x2C)) + l9);
                                        At<u64>((void*)t112, 0x0) = v81;
                                        At<u64>((void*)t112, 0x8) = v82;
                                        At<u64>((void*)t112, 0x10) = v83;
                                        u64 v84 = (u64)(s32)At<u32>(frame, 0x2C);
                                        u64 t113 = (u64)((u64)(u64)((frame + 0x30)) + (u64)(s64)(s32)(u32)v84 * (u64)(s64)(s32)0x18u);
                                        if ((u64)(u64)((u8*)l11 + 0x18) == t113) {
                                            break;
                                        } else {
                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x18;
                                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x18;
                                            l9 = nl9;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        }
                                    }
                                    m87 = (u64)(u64)(u8*)l10 + 0x1;
                                } else {
                                    m87 = t108;
                                }
                                At<u32>(frame, 0x2C) = (u32)m87;
                            }
                        }
                        tail7:;
                        m127 = l5;
                        m120 = m51;
                        goto tail10;
                    }
                    tail3:;
                    {
                        m127 = (u64)(u64)(u8*)l5 + 0x18;
                        m120 = m109;
                    }
                    tail10:;
                    u64 v85 = (u64)(s32)At<u32>(frame, 0x2C);
                    u64 t114 = (u64)((u64)(u64)((frame + 0x30)) + (u64)(s64)(s32)(u32)v85 * (u64)(s64)(s32)0x18u);
                    if (m127 != t114) {
                        u64 nl4 = m120;
                        u64 nl5 = m127;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m145 = v85;
                        m136 = m120;
                        break;
                    }
                }
                if ((u32)m145 == 0) {
                    m153 = m136;
                    break;
                } else {
                    u64 v86 = At<u64>(frame, 0x5A8);
                    if ((u64)(u64)((u8*)l2 + 0x60) == v86) {
                        m153 = m136;
                        break;
                    } else {
                        u64 nl1 = m136;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x60;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
            }
            m175 = m153;
        } else {
            m175 = (u64)(u64)self;
        }
        u32 v87 = self->mUnk4C;
        u32 m356;
        if (v87 != 0) {
            goto tail11;
        }
        {
            u64 v88 = (u64)(s32)self->mUnk60;
            if (!((u32)v88 != 0)) {
                goto tail11;
            }
            u64 v89 = self->mUnk68;
            v4f t115 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u64 t116 = (u64)(v89 + (u64)(s64)(s32)(u32)v88 * (u64)(s64)(s32)0x60u);
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t115), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t115), 1);
            At<void*>(frame, 0x8) = (frame + 0x380);
            f64 v90 = G_71013BF2E0;
            f32 v91 = G_71013BE960;
            v4f l12 = t115;
            u64 l13 = m175;
            u64 l14 = v89;
            for (;;) {
                u64 v92 = (u64)(s32)At<u32>(frame, 0x2C);
                u64 m233;
                if ((u32)v92 == 0) {
                    m233 = l13;
                    goto tail13;
                } else {
                    u64 t117 = (u64)((u64)(u64)((frame + 0x30)) + (u64)(s64)(s32)(u32)v92 * (u64)(s64)(s32)0x18u);
                    At<u64>(frame, 0x5A8) = t117;
                    v4f l15 = l12;
                    u64 l16 = l13;
                    u64 l17 = (u64)(u64)(frame + 0x30);
                    for (;;) {
                        f32 v93 = At<f32>((void*)l17, 0x0);
                        f32 v94 = At<f32>((void*)l17, 0x4);
                        At<f32>(frame, 0x360) = v94;
                        f32 v95 = At<f32>((void*)l17, 0x8);
                        f32 v96 = At<f32>((void*)l17, 0xC);
                        At<f32>(frame, 0x368) = v96;
                        f32 v97 = At<f32>((void*)l17, 0x10);
                        f32 v98 = At<f32>((void*)l17, 0x14);
                        At<f32>(frame, 0x370) = v98;
                        f32 t118 = v96 - v93;
                        At<f32>(frame, 0x36C) = v97;
                        f32 t119 = v97 - v94;
                        f32 t120 = v98 - v95;
                        At<f32>(frame, 0x35C) = v93;
                        At<f32>(frame, 0x364) = v95;
                        u32 t121 = __builtin_bit_cast(u32, t118);
                        At<f32>(frame, 0x374) = t118;
                        At<f32>(frame, 0x378) = t119;
                        At<f32>(frame, 0x37C) = t120;
                        f32 m201;
                        v4f m203;
                        f32 m202;
                        f32 m204;
                        if ((u32)(0x7F800000u & (u32)~t121) == 0) {
                            goto tail14;
                        }
                        {
                            u32 t122 = __builtin_bit_cast(u32, t119);
                            u32 t123 = (u32)(0x7F800000u & ~ t122);
                            u32 t124 = __builtin_bit_cast(u32, t120);
                            u32 t125 = (u32)(t124 & 0x7F800000u);
                            if ((t123 != 0x0u) ? t125 == 0x7F800000u : 1) {
                                goto tail14;
                            }
                            f32 t126 = t119 * t119;
                            f32 t127 = __builtin_elementwise_fma(t118, t118, t126);
                            f32 t128 = __builtin_elementwise_fma(t120, t120, t127);
                            f32 m194;
                            v4f m196;
                            f32 m195;
                            f32 m197;
                            if (!(t128 >= v91)) {
                                m194 = t119;
                                m196 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m195 = 0.0f;
                                m197 = 0.0f;
                            } else {
                                f64 t129 = __builtin_bit_cast(f64, (u64)t124);
                                f64 v99 = At<f64>(frame, 0x374);
                                v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                f32 t131 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)), 1);
                                v4f t132 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0))), 1));
                                v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t134 = vcombine_f32(vget_low_f32(vaddq_f32(t133, t130)), vdup_n_f32(0));
                                v4f t135 = vcombine_f32(vpadd_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
                                v4f t136 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t135)), vdup_n_f32(0));
                                v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t136)), vdup_n_f32(0));
                                v4f t138 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t135, t137)), vdup_n_f32(0));
                                v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t138)), vdup_n_f32(0));
                                v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t139)), vdup_n_f32(0));
                                v4f t141 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t135, t140)), vdup_n_f32(0));
                                v4f t142 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t141)), vdup_n_f32(0));
                                v4f t143 = vmulxq_laneq_f32(t132, t142, 0);
                                f32 t144 = vgetq_lane_f32(t143, 2);
                                f32 t145 = vgetq_lane_f32(t143, 1);
                                m194 = t131;
                                m196 = t143;
                                m195 = t145;
                                m197 = t144;
                            }
                            m201 = m194;
                            m203 = m196;
                            m202 = m195;
                            m204 = m197;
                            goto tail15;
                        }
                        tail14:;
                        {
                            m201 = t119;
                            m203 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m202 = 0.0f;
                            m204 = 0.0f;
                        }
                        tail15:;
                        f32 t146 = t118 * t118;
                        f32 t147 = __builtin_elementwise_fma(m201, m201, t146);
                        At<f32>(frame, 0x380) = vgetq_lane_f32(m203, 0);
                        At<f32>(frame, 0x384) = m202;
                        f32 t148 = __builtin_elementwise_fma(t120, t120, t147);
                        At<f32>(frame, 0x388) = m204;
                        f32 m208;
                        if (!(t148 > 0.0f)) {
                            m208 = 0.0f;
                        } else {
                            u64 v100 = At<u64>(frame, 0x10);
                            u64 v101 = At<u64>(frame, 0x18);
                            v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), 0);
                            v4f t150 = vcombine_f32(vget_low_f32(vmaxq_f32(t149, vreinterpretq_f32_f64(vsetq_lane_f64(v90, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t151 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t150)), vdup_n_f32(0));
                            v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t151)), vdup_n_f32(0));
                            v4f t153 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t150, t152)), vdup_n_f32(0));
                            v4f t154 = vcombine_f32(vget_low_f32(vmulq_f32(t151, t153)), vdup_n_f32(0));
                            v4f t155 = vcombine_f32(vget_low_f32(vmulq_f32(t154, t154)), vdup_n_f32(0));
                            v4f t156 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t150, t155)), vdup_n_f32(0));
                            v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(t154, t156)), vdup_n_f32(0));
                            f32 t158 = t148 * vgetq_lane_f32(t157, 0);
                            m208 = t158;
                        }
                        At<f32>(frame, 0x38C) = m208;
                        u32 v102 = At<u32>((void*)l14, 0x0);
                        u64 m227;
                        if (v102 == 0x5u) {
                            u64 r8 = Fn_71002EA060((frame + 0x35C), (u8*)l14 + 0x40, (frame + 0x560));
                            m227 = r8;
                        } else {
                            u64 m221;
                            if (v102 == 0x3u) {
                                u64 v103 = At<u64>(frame, 0x8);
                                u64 v104 = At<u64>(frame, 0x35C);
                                At<u64>(frame, 0x560) = v104;
                                u32 v105 = At<u32>(frame, 0x364);
                                u64 v106 = At<u64>((void*)v103, 0x0);
                                u32 v107 = At<u32>((void*)v103, 0x8);
                                At<u32>(frame, 0x568) = v105;
                                At<u64>(frame, 0x56C) = v106;
                                At<u32>(frame, 0x574) = v107;
                                u64 r9 = Fn_GetE5D00((frame + 0x560), (u8*)l14 + 0x40);
                                m221 = r9;
                            } else {
                                u64 m215;
                                if (v102 == 0x1u) {
                                    u64 r10 = Fn_71002B9510((frame + 0x35C), (u8*)l14 + 0x40);
                                    m215 = r10;
                                } else {
                                    u64 r11 = Fn_71000E5AA0((frame + 0x35C), (u8*)l14 + 0x4);
                                    m215 = r11;
                                }
                                m221 = m215;
                            }
                            m227 = m221;
                        }
                        if ((u32)m227 != 0) {
                            goto brk4;
                        } else {
                            u64 v108 = At<u64>(frame, 0x5A8);
                            if ((u64)(u64)((u8*)l17 + 0x18) != v108) {
                                u64 nl16 = m227;
                                u64 nl17 = (u64)(u64)(u8*)l17 + 0x18;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                m233 = m227;
                                goto tail13;
                            }
                        }
                    }
                }
                tail13:;
                {
                    if ((u64)(u64)((u8*)l14 + 0x60) == t116) {
                        goto tail11;
                    } else {
                        u64 nl13 = m233;
                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x60;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    }
                }
            }
            brk4:;
            m356 = 0x1;
            goto tail17;
        }
        tail11:;
        {
            u64 v109 = self->mUnk10;
            u32 m326;
            if (v109 == 0) {
                m326 = 0x0;
            } else {
                u32 v110 = self->mUnk50;
                u32 m297;
                if (v110 != 0) {
                    m297 = 0x0;
                } else {
                    u64 v111 = self->mUnk18;
                    u64 t159 = (u64)(((u64)a2 == 0x0ull) ? v111 : (u64)a2);
                    u64 v112 = self->mUnk28;
                    u64 t160 = (u64)(((u64)a3 == 0x0ull) ? v112 : (u64)a3);
                    u64 v113 = (u64)(s32)At<u32>(frame, 0x2C);
                    if ((u32)v113 == 0) {
                        goto tail0;
                    }
                    v4f t161 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    u64 t162 = (u64)((u64)(u64)((frame + 0x30)) + (u64)(s64)(s32)(u32)v113 * (u64)(s64)(s32)0x18u);
                    f64 v114 = G_71013BF2E0;
                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t161), 0);
                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t161), 1);
                    v4f l18 = t161;
                    u64 l19 = 0x0;
                    u64 l20 = (u64)(u64)(frame + 0x30);
                    for (;;) {
                        f32 v115 = At<f32>((void*)l20, 0x0);
                        f32 v116 = At<f32>((void*)l20, 0x4);
                        f32 v117 = At<f32>((void*)l20, 0x10);
                        f32 v118 = At<f32>((void*)l20, 0x14);
                        f32 t163 = v117 - v116;
                        f32 v119 = At<f32>((void*)l20, 0x8);
                        f32 v120 = At<f32>((void*)l20, 0xC);
                        f32 t164 = v120 - v115;
                        f32 t165 = v118 - v119;
                        f32 t166 = t163 * t163;
                        f32 t167 = __builtin_elementwise_fma(t164, t164, t166);
                        f32 t168 = __builtin_elementwise_fma(t165, t165, t167);
                        u64 m279;
                        if (t168 < 0.0625f) {
                            m279 = l19;
                            goto tail18;
                        } else {
                            u64 v121 = At<u64>(frame, 0x10);
                            u64 v122 = At<u64>(frame, 0x18);
                            At<f32>(frame, 0x560) = v115;
                            At<f32>(frame, 0x564) = v116;
                            u64 v123 = self->mUnk10;
                            At<u32>(frame, 0x35C) = 0x0;
                            At<u32>(frame, 0x350) = 0xFFFFFFFF;
                            u64 t169 = (u64)(v123 + 0x1E190ull);
                            v4f t170 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122))), 0);
                            v4f t171 = vcombine_f32(vget_low_f32(vmaxq_f32(t170, vreinterpretq_f32_f64(vsetq_lane_f64(v114, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t172 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t171)), vdup_n_f32(0));
                            v4f t173 = vcombine_f32(vget_low_f32(vmulq_f32(t172, t172)), vdup_n_f32(0));
                            v4f t174 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t171, t173)), vdup_n_f32(0));
                            v4f t175 = vcombine_f32(vget_low_f32(vmulq_f32(t172, t174)), vdup_n_f32(0));
                            v4f t176 = vcombine_f32(vget_low_f32(vmulq_f32(t175, t175)), vdup_n_f32(0));
                            v4f t177 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t171, t176)), vdup_n_f32(0));
                            v4f t178 = vcombine_f32(vget_low_f32(vmulq_f32(t175, t177)), vdup_n_f32(0));
                            f32 t179 = t164 * vgetq_lane_f32(t178, 0);
                            f32 t180 = t163 * vgetq_lane_f32(t178, 0);
                            f32 t181 = t165 * vgetq_lane_f32(t178, 0);
                            f32 t182 = t168 * vgetq_lane_f32(t178, 0);
                            f32 t183 = t179 * t182;
                            f32 t184 = t180 * t182;
                            At<f32>(frame, 0x588) = t180;
                            At<f32>(frame, 0x58C) = t181;
                            f32 t185 = t181 * t182;
                            At<f32>(frame, 0x590) = t182;
                            f32 t186 = v115 + t183;
                            f32 t187 = v116 + t184;
                            f32 t188 = v119 + t185;
                            At<f32>(frame, 0x568) = v119;
                            At<f32>(frame, 0x56C) = t186;
                            f32 t189 = t186 - v115;
                            f32 t190 = t187 - v116;
                            f32 t191 = t188 - v119;
                            At<f32>(frame, 0x570) = t187;
                            At<f32>(frame, 0x574) = t188;
                            At<f32>(frame, 0x578) = t189;
                            At<f32>(frame, 0x57C) = t190;
                            At<f32>(frame, 0x580) = t191;
                            At<f32>(frame, 0x584) = t179;
                            Fn_71000E4AF0(t169, (frame + 0x560), (frame + 0x350), t159, (frame + 0x35C), t189, t190, t191, t188, t186, t187);
                            u64 r13 = Fn_71000E4EA0(v123, (frame + 0x35C), (frame + 0x560), t160, 0x0);
                            if ((u32)r13 != 0) {
                                break;
                            } else {
                                m279 = r13;
                                goto tail18;
                            }
                        }
                        tail18:;
                        {
                            if ((u64)(u64)((u8*)l20 + 0x18) != t162) {
                                u64 nl19 = m279;
                                u64 nl20 = (u64)(u64)(u8*)l20 + 0x18;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                goto tail0;
                            }
                        }
                    }
                    m297 = 0x1;
                }
                m326 = m297;
            }
            m356 = m326;
        }
        tail17:;
        m419 = m356;
        goto tail20;
    }
    tail0:;
    {
        m419 = 0x0;
    }
    tail20:;
    return m419;
}
