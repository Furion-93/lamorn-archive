// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(u64) __asm__("Fn_710017316C");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");

struct ObjBE1080 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

u32 InitBE1080(ObjBE1080* self, u8* a1);

// 0x7100BE1080
u32 InitBE1080(ObjBE1080* self, u8* a1) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x100];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x6F02B8);
    u64 m6;
    if (v1 == 0) {
        Fn_710017316C(v0);
        u64 v2 = At<u64>((void*)v0, 0x6F02B8);
        m6 = v2;
    } else {
        m6 = v1;
    }
    u64 v3 = (u64)(s32)At<u32>(a1, 0x80);
    At<u64>(loc10, 0x68) = 0x0;
    if (!((u32)v3 == 0)) {
        u64 v4 = At<u64>(a1, 0x88);
        u64 t0 = (u64)(v3 + (v3 << 4));
        u64 t1 = (u64)(t0 << 3);
        u64 l0 = t1;
        u64 l1 = (u64)(u64)(u8*)v4 + 0x80;
        u64 l2 = v4;
        for (;;) {
            u32 v5 = (u32)At<u8>((void*)l1, 0x0);
            if (v5 != 0) {
                u64 v6 = At<u64>(loc10, 0x68);
                if (v6 == 0) {
                    At<void*>(loc10, 0x68) = (loc10 + 0x70);
                    u64 v7 = At<u64>((void*)l1, -0x5C);
                    u32 v8 = At<u32>((void*)l1, -0x54);
                    At<u32>(loc10, 0x78) = v8;
                    At<u64>(loc10, 0x70) = v7;
                    u64 v9 = At<u64>((void*)l1, -0x5C);
                    u32 v10 = At<u32>((void*)l1, -0x54);
                    At<u32>(loc10, 0x84) = v10;
                    At<u64>(loc10, 0x7C) = v9;
                    f64 v11 = At<f64>((void*)l2, 0x30);
                    u32 v12 = At<u32>(loc10, 0x84);
                    f64 v13 = At<f64>(loc10, 0x7C);
                    u32 v14 = At<u32>((void*)l1, -0x48);
                    f64 t2 = __builtin_bit_cast(f64, (u64)v12);
                    f64 t3 = __builtin_bit_cast(f64, (u64)v14);
                    v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0))), 1));
                    u64 v15 = At<u64>(loc10, 0x70);
                    u64 v16 = At<u64>(loc10, 0x78);
                    At<f64>(loc10, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t4), 0);
                    v4f t6 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0))), 1));
                    v4f t7 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t6);
                    At<f64>(loc10, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t7), 0);
                    v4f t8 = vmaxq_f32(t5, t6);
                    At<f32>(loc10, 0x78) = vgetq_lane_f32(t7, 2);
                    At<f32>(loc10, 0x84) = vgetq_lane_f32(t8, 2);
                } else {
                    u32 v17 = At<u32>((void*)v6, 0x14);
                    f64 v18 = At<f64>((void*)v6, 0xC);
                    f64 v19 = At<f64>((void*)l1, -0x5C);
                    v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t10 = __builtin_bit_cast(f64, (u64)v17);
                    u32 v20 = At<u32>((void*)l1, -0x54);
                    f64 t11 = __builtin_bit_cast(f64, (u64)v20);
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), 1));
                    u64 v21 = At<u64>((void*)v6, 0x0);
                    u64 v22 = At<u64>((void*)v6, 0x8);
                    At<f64>((void*)v6, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t9), 0);
                    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0))), 1));
                    v4f t14 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), t13);
                    At<f64>((void*)v6, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
                    v4f t15 = vmaxq_f32(t12, t13);
                    At<f32>((void*)v6, 0x14) = vgetq_lane_f32(t15, 2);
                    At<f32>((void*)v6, 0x8) = vgetq_lane_f32(t14, 2);
                    u64 v23 = At<u64>(loc10, 0x68);
                    if (v23 != 0) {
                        f64 v24 = At<f64>((void*)l1, -0x50);
                        u32 v25 = At<u32>((void*)v23, 0x14);
                        f64 v26 = At<f64>((void*)v23, 0xC);
                        u32 v27 = At<u32>((void*)l1, -0x48);
                        f64 t16 = __builtin_bit_cast(f64, (u64)v25);
                        f64 t17 = __builtin_bit_cast(f64, (u64)v27);
                        v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
                        u64 v28 = At<u64>((void*)v23, 0x0);
                        u64 v29 = At<u64>((void*)v23, 0x8);
                        At<f64>((void*)v23, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t18), 0);
                        v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));
                        v4f t21 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), t20);
                        At<f64>((void*)v23, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t21), 0);
                        v4f t22 = vmaxq_f32(t19, t20);
                        At<f32>((void*)v23, 0x8) = vgetq_lane_f32(t21, 2);
                        At<f32>((void*)v23, 0x14) = vgetq_lane_f32(t22, 2);
                    } else {
                        At<void*>(loc10, 0x68) = (loc10 + 0x70);
                        u64 v30 = At<u64>((void*)l1, -0x50);
                        u32 v31 = At<u32>((void*)l1, -0x48);
                        At<u32>(loc10, 0x78) = v31;
                        At<u64>(loc10, 0x70) = v30;
                        u64 v32 = At<u64>((void*)l1, -0x50);
                        u32 v33 = At<u32>((void*)l1, -0x48);
                        At<u32>(loc10, 0x84) = v33;
                        At<u64>(loc10, 0x7C) = v32;
                    }
                }
            }
            u64 t23 = (u64)(l0 - 0x88ull);
            if (l0 != 0x88ull) {
                u64 nl0 = t23;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x88;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x88;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v34 = At<u64>(loc10, 0x68);
        if (v34 != 0) {
            f32 v35 = At<f32>(loc10, 0x70);
            f32 v36 = At<f32>(loc10, 0x74);
            f32 v37 = At<f32>(loc10, 0x78);
            f32 v38 = At<f32>(loc10, 0x7C);
            f32 v39 = At<f32>(loc10, 0x80);
            f32 v40 = At<f32>(loc10, 0x84);
            At<void*>(loc10, 0x68) = (loc10 + 0x70);
            f32 t24 = v36 + -0.5f;
            f32 t25 = v35 + -0.5f;
            f32 t26 = v37 + -0.5f;
            f32 t27 = v38 + 0.5f;
            f32 t28 = v39 + 0.5f;
            At<f32>(loc10, 0x70) = t25;
            At<f32>(loc10, 0x74) = t24;
            f32 t29 = v40 + 0.5f;
            At<f32>(loc10, 0x78) = t26;
            At<f32>(loc10, 0x7C) = t27;
            At<f32>(loc10, 0x80) = t28;
            At<f32>(loc10, 0x84) = t29;
            if (!((u64)(u64)((u8*)self + 0x38) == (u64)(u64)((loc10 + 0x68)))) {
                u64 v41 = At<u64>(loc10, 0x70);
                u64 v42 = At<u64>(loc10, 0x78);
                u64 v43 = At<u64>(loc10, 0x80);
                self->mUnk40 = v41;
                self->mUnk38 = (u8*)self + 0x40;
                self->mUnk48 = v42;
                self->mUnk50 = v43;
            }
            self->mUnk58 = 0x0;
            u64 v44 = self->mUnk08;
            u64 v45 = At<u64>((void*)v44, 0x6F02B8);
            u64 m29;
            if (v45 == 0) {
                Fn_710017316C(v44);
                u64 v46 = At<u64>((void*)v44, 0x6F02B8);
                m29 = v46;
            } else {
                m29 = v45;
            }
            u64 v47 = self->mUnk10;
            At<u32>(loc10, 0x30) = 0xFFFFFFFF;
            Fn_71001E1E60((u8*)m29 + 0x1E190, (u8*)self + 0x40, (loc10 + 0x30), v47, (u8*)self + 0x58);
            u64 v48 = (u64)(s32)At<u32>(a1, 0x80);
            if (!((u32)v48 == 0)) {
                u64 t30 = (u64)(v48 + (v48 << 4));
                u64 v49 = At<u64>(a1, 0x88);
                f64 v50 = G_71013BF2E0;
                v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u64 t32 = (u64)(t30 << 3);
                f32 v51 = At<f32>(G_71013BE960, 0);
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
                v4f l3 = t31;
                u64 l4 = (u64)(u64)(u8*)v49 + 0x83;
                u64 l5 = t32;
                for (;;) {
                    u32 v52 = (u32)At<u8>((void*)l4, -0x3);
                    if (!(v52 == 0)) {
                        u64 v53 = At<u64>((void*)l4, -0x5F);
                        u32 v54 = At<u32>((void*)l4, -0x57);
                        At<u32>(loc10, 0x38) = v54;
                        At<u64>(loc10, 0x30) = v53;
                        u64 v55 = At<u64>((void*)l4, -0x53);
                        u32 v56 = At<u32>((void*)l4, -0x4B);
                        f32 v57 = At<f32>(loc10, 0x30);
                        f32 v58 = At<f32>(loc10, 0x34);
                        At<u32>(loc10, 0x44) = v56;
                        At<u64>(loc10, 0x3C) = v55;
                        f32 v59 = At<f32>(loc10, 0x38);
                        f32 v60 = At<f32>(loc10, 0x3C);
                        f32 t33 = v60 - v57;
                        f32 v61 = At<f32>(loc10, 0x40);
                        f32 v62 = At<f32>(loc10, 0x44);
                        u32 t34 = __builtin_bit_cast(u32, t33);
                        f32 t35 = v61 - v58;
                        f32 t36 = v62 - v59;
                        At<f32>(loc10, 0x48) = t33;
                        At<f32>(loc10, 0x4C) = t35;
                        At<f32>(loc10, 0x50) = t36;
                        f32 m44;
                        v4f m46;
                        f32 m45;
                        f32 m47;
                        if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                            m44 = t35;
                            m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m45 = 0.0f;
                            m47 = 0.0f;
                        } else {
                            u32 t37 = __builtin_bit_cast(u32, t35);
                            f32 m38;
                            v4f m40;
                            f32 m39;
                            f32 m41;
                            if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                                m38 = t35;
                                m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m39 = 0.0f;
                                m41 = 0.0f;
                            } else {
                                u32 t38 = __builtin_bit_cast(u32, t36);
                                u32 t39 = (u32)(t38 & 0x7F800000u);
                                f32 m34;
                                v4f m36;
                                f32 m35;
                                f32 m37;
                                if (t39 == 0x7F800000u) {
                                    m34 = t35;
                                    m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m35 = 0.0f;
                                    m37 = 0.0f;
                                } else {
                                    f32 t40 = t35 * t35;
                                    f32 t41 = __builtin_elementwise_fma(t33, t33, t40);
                                    f32 t42 = __builtin_elementwise_fma(t36, t36, t41);
                                    f32 m30;
                                    v4f m32;
                                    f32 m31;
                                    f32 m33;
                                    if (!(t42 >= v51)) {
                                        m30 = t35;
                                        m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m31 = 0.0f;
                                        m33 = 0.0f;
                                    } else {
                                        f64 v63 = At<f64>(loc10, 0x48);
                                        v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t44 = __builtin_bit_cast(f64, (u64)t38);
                                        f32 t45 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)), 1);
                                        v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0))), 1));
                                        v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t43)), vdup_n_f32(0));
                                        v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                        v4f t50 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t49)), vdup_n_f32(0));
                                        v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
                                        v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t51)), vdup_n_f32(0));
                                        v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
                                        v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
                                        v4f t55 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t54)), vdup_n_f32(0));
                                        v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
                                        v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
                                        f32 t58 = vgetq_lane_f32(t57, 2);
                                        f32 t59 = vgetq_lane_f32(t57, 1);
                                        m30 = t45;
                                        m32 = t57;
                                        m31 = t59;
                                        m33 = t58;
                                    }
                                    m34 = m30;
                                    m36 = m32;
                                    m35 = m31;
                                    m37 = m33;
                                }
                                m38 = m34;
                                m40 = m36;
                                m39 = m35;
                                m41 = m37;
                            }
                            m44 = m38;
                            m46 = m40;
                            m45 = m39;
                            m47 = m41;
                        }
                        f32 t60 = t33 * t33;
                        f32 t61 = __builtin_elementwise_fma(m44, m44, t60);
                        At<f32>(loc10, 0x54) = vgetq_lane_f32(m46, 0);
                        At<f32>(loc10, 0x58) = m45;
                        At<f32>(loc10, 0x5C) = m47;
                        f32 t62 = __builtin_elementwise_fma(t36, t36, t61);
                        f32 m50;
                        if (!(t62 > 0.0f)) {
                            m50 = 0.0f;
                        } else {
                            u64 v64 = At<u64>(loc0, 0x0);
                            u64 v65 = At<u64>(loc0, 0x8);
                            v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 0);
                            v4f t64 = vcombine_f32(vget_low_f32(vmaxq_f32(t63, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t64)), vdup_n_f32(0));
                            v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t65)), vdup_n_f32(0));
                            v4f t67 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t66)), vdup_n_f32(0));
                            v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t65, t67)), vdup_n_f32(0));
                            v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t68)), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t64, t69)), vdup_n_f32(0));
                            v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t68, t70)), vdup_n_f32(0));
                            f32 t72 = t62 * vgetq_lane_f32(t71, 0);
                            m50 = t72;
                        }
                        u64 v66 = G_71013BFA88;
                        u32 v67 = At<u32>(G_71013CB294, 0);
                        u64 v68 = self->mUnk20;
                        At<f32>(loc10, 0x60) = m50;
                        At<u64>(loc10, 0x28) = 0x0;
                        At<u64>(loc10, 0x10) = v66;
                        At<u32>(loc10, 0x1C) = v67;
                        At<u32>(loc10, 0x20) = v67;
                        At<u32>(loc10, 0x24) = v67;
                        At<u64>(loc10, 0x0) = 0xFFFFFFFF00000000;
                        At<u64>(loc10, 0x8) = 0xFFFFFFFF;
                        u32 v69 = G_71013BFA90;
                        At<u32>(loc10, 0x18) = v69;
                        Fn_7100122EA0(m6, (u8*)self + 0x58, (loc10 + 0x30), v68, 0x1, (loc10 + 0x0));
                        u32 v70 = At<u32>(loc10, 0x0);
                        if (v70 != 0x2u) {
                            At<u8>((void*)l4, -0x2) = 0x0;
                        } else {
                            f32 v71 = At<f32>(loc10, 0xC);
                            f32 v72 = At<f32>(loc10, 0x54);
                            f32 t73 = v71 * v72;
                            f32 v73 = At<f32>(loc10, 0x58);
                            f32 v74 = At<f32>(loc10, 0x5C);
                            f32 v75 = At<f32>(loc10, 0x34);
                            f32 v76 = At<f32>(loc10, 0x38);
                            f32 t74 = v71 * v73;
                            f32 t75 = v71 * v74;
                            f32 v77 = At<f32>(loc10, 0x30);
                            At<u16>((void*)l4, -0x2) = 0x101;
                            u32 v78 = At<u32>(loc10, 0x8);
                            At<u8>((void*)l4, 0x0) = 0x0;
                            f32 t76 = t73 + v77;
                            f32 t77 = t74 + v75;
                            f32 t78 = t75 + v76;
                            At<f32>((void*)l4, -0x47) = t76;
                            At<f32>((void*)l4, -0x43) = t77;
                            At<f32>((void*)l4, -0x3F) = t78;
                            if (!((u32)(v78 + 0x1u) == 0)) {
                                u64 t79 = (u64)((u64)v78 & 0x7FFull);
                                u64 t80 = (u64)&((u64*)((u8*)m6 + 0x10))[t79];
                                u64 v79 = At<u64>((void*)t80, 0x0);
                                if (!(v79 == 0)) {
                                    u32 v80 = At<u32>((void*)v79, 0x0);
                                    if (!(v80 != v78)) {
                                        u32 v81 = At<u32>((void*)v79, 0xC);
                                        if (!(v81 != 0x2u)) {
                                            At<u8>((void*)l4, 0x0) = 0x1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    u64 t81 = (u64)(l5 - 0x88ull);
                    if (l5 != 0x88ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x88;
                        u64 nl5 = t81;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return 0x1;
}
