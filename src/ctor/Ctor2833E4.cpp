// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_QuatRotationY(void*) __asm__("_Z13QuatRotationYRKf");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj2833E4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1B8];
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x4];
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x18];
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    u8 mPad220[0xC];
    f32 mUnk22C;  // 0x22C
};

struct Ret2833E4 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret2833E4 Init2833E4(Obj2833E4* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71002833E4
Ret2833E4 Init2833E4(Obj2833E4* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0x3C];
    alignas(8) u8 loc40[0xC];
    alignas(4) u8 loc4C[0x4];
    alignas(16) u8 loc50[0x10];
    Ret2833E4 ret;
    ret.mUnk0C = 0x0;
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x137);
    u64 m94;
    f32 m89;
    f32 m90;
    f32 m91;
    f32 m92;
    if (v1 != 0) {
        u64 v2 = (u64)(s32)self->mUnk1F0;  // cold
        f32 m10;  // cold
        f32 m11;  // cold
        if ((u32)v2 == 0) {  // cold
            m10 = f1;  // cold
            m11 = f3;  // cold
        } else {
            u64 v3 = self->mUnk1F8;  // warm 1
            u64 t0 = (u64)(v2 << 5);  // warm 1
            u64 t1 = (u64)(t0 - (v2 << 2));  // warm 1
            f32 m5;  // warm 1
            f32 l0 = 3.4028234663852886e+38f;  // warm 1
            u64 l1 = (u64)((u64)v3 + 0xC);  // warm 1
            u64 l2 = 0x0;  // warm 1
            u64 l3 = t1;  // warm 1
            for (;;) {  // warm 1
                f32 v4 = At<f32>((void*)l1, 0xC);  // warm 1
                f32 m2;  // warm 1
                u64 m4;  // warm 1
                if (v4 == -3.4028234663852886e+38f) {  // warm 1
                    m2 = l0;  // warm 1
                    m4 = l2;  // warm 1
                } else {
                    f32 v5 = At<f32>((void*)l1, 0x0);  // warm 1
                    f32 t2 = f0 - v5;  // warm 1
                    f32 v6 = At<f32>((void*)l1, 0x8);  // warm 1
                    f32 t3 = f2 - v6;  // warm 1
                    f32 t4 = __builtin_elementwise_fma(t2, t2, 0.0f);  // warm 1
                    f32 t5 = __builtin_elementwise_fma(t3, t3, t4);  // warm 1
                    f32 m0;  // warm 1
                    u64 m1;  // warm 1
                    if (t5 < l0) {  // warm 1
                        u64 v7 = At<u64>((void*)l1, 0x0);  // warm 1
                        At<u64>(&ret, 0x0) = v7;  // warm 1
                        u32 v8 = At<u32>((void*)l1, 0x8);  // warm 1
                        At<u32>(&ret, 0x8) = v8;  // warm 1
                        if (!((u32)l2 != 0)) {  // warm 1
                            ret.mUnk0C = 0x1;  // warm 1
                        }
                        m0 = t5;  // warm 1
                        m1 = 0x1;  // warm 1
                    } else {
                        m0 = l0;  // warm 1
                        m1 = l2;  // warm 1
                    }
                    m2 = m0;  // warm 1
                    m4 = m1;  // warm 1
                }
                u64 t6 = (u64)(l3 - 0x1Cull);  // warm 1
                if (l3 != 0x1Cull) {  // warm 1
                    f32 nl0 = m2;  // warm 1
                    u64 nl1 = (u64)((u64)l1 + 0x1C);  // warm 1
                    u64 nl2 = m4;  // warm 1
                    u64 nl3 = t6;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    l2 = nl2;  // warm 1
                    l3 = nl3;  // warm 1
                    continue;
                } else {
                    m5 = m2;  // warm 1
                    break;
                }
            }
            m10 = 0.0f;  // warm 1
            m11 = m5;  // warm 1
        }
        m94 = (u64)(u64)self;  // warm 1
        m89 = f0;  // warm 1
        m90 = m10;  // warm 1
        m91 = f2;  // warm 1
        m92 = m11;  // warm 1
    } else {
        u64 v9 = self->mUnk20;
        u64 v10 = At<u64>((void*)v9, 0x38);
        f32 v11 = At<f32>((void*)v10, 0xC);
        f32 v12 = At<f32>((void*)v10, 0x2C);
        f32 t7 = f0 - v11;
        At<f32>(loc4, 0x34) = v11;
        At<f32>(loc4, 0x38) = v12;
        u32 t8 = __builtin_bit_cast(u32, t7);
        v4f m34;
        f32 m36;
        v4f m35;
        if ((u32)(0x7F800000u & (u32)~t8) == 0) {
            m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
            m36 = 0.0f;  // warm 1
            m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
        } else {
            f32 t9 = f2 - v12;
            u32 t10 = __builtin_bit_cast(u32, t9);
            v4f m26;
            f32 m28;
            v4f m27;
            if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                m28 = 0.0f;  // warm 1
                m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
            } else {
                f32 v13 = G_71013BE960;
                f32 t11 = __builtin_elementwise_fma(t7, t7, 0.0f);
                f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                v4f m19;
                f32 m21;
                v4f m20;
                if (!(t12 >= v13)) {
                    m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                    m21 = 0.0f;  // warm 1
                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                } else {
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    f64 t15 = __builtin_bit_cast(f64, (u64)t10);
                    v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t13), 1));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t14)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vmulxq_laneq_f32(t16, t26, 0);
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t26)), vdup_n_f32(0));
                    f32 t29 = vgetq_lane_f32(t27, 2);
                    m19 = t27;
                    m21 = t29;
                    m20 = t28;
                }
                m26 = m19;
                m28 = m21;
                m27 = m20;
            }
            m34 = m26;
            m36 = m28;
            m35 = m27;
        }
        f32 t30 = vgetq_lane_f32(m34, 1);
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(m34), vget_low_f32(m34)), vdup_n_f32(0));
        f32 v14 = At<f32>((void*)v10, 0x8);
        v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v15 = At<f32>((void*)v10, 0x18);
        f32 t33 = __builtin_elementwise_fma(t30, vgetq_lane_f32(m34, 1), vgetq_lane_f32(t31, 0));
        f32 v16 = At<f32>((void*)v10, 0x28);
        f32 t34 = __builtin_elementwise_fma(m36, m36, t33);
        f32 m39;
        if (!(t34 > 0.0f)) {
            m39 = 0.0f;
        } else {
            f64 v17 = G_71013BF2E0;
            v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t32, 0);
            v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
            f32 t44 = t34 * vgetq_lane_f32(t43, 0);
            m39 = t44;
        }
        f32 t45 = v14 * v14;
        f32 t46 = __builtin_elementwise_fma(v15, v15, t45);
        f32 v18 = At<f32>((void*)v10, 0x0);
        f32 v19 = At<f32>((void*)v10, 0x10);
        f32 t47 = __builtin_elementwise_fma(v16, v16, t46);
        f32 v20 = At<f32>((void*)v10, 0x1C);
        f32 v21 = At<f32>((void*)v10, 0x20);
        At<f32>(loc4, 0x0) = v21;
        At<f32>(loc4, 0x4) = v19;
        At<f32>(loc4, 0x8) = v18;
        v4f m65;
        f32 m61;
        v4f m64;
        u64 m66;
        v4f m56;
        f32 m52;
        v4f m55;
        u64 m57;
        if ((!(t47 > 0.0f)) || (!(m39 > 1.1920928955078125e-07f))) {
            m65 = m35;
            m61 = 0.0f;
            m64 = m34;
            m66 = (u64)(u64)self;
        } else {
            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t32, 0);
            f64 v22 = G_71013BF2E0;
            v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
            f32 t57 = t47 * vgetq_lane_f32(t56, 0);
            v4f m47;
            f32 m43;
            v4f m46;
            u64 m48;
            if (!(t57 > 1.1920928955078125e-07f)) {
                m47 = m35;
                m43 = 0.0f;
                m46 = m34;
                m48 = (u64)(u64)self;
            } else {
                f32 t58 = v15 * t30;
                f32 t59 = __builtin_elementwise_fma(vgetq_lane_f32(m34, 0), v14, t58);
                f32 t60 = m39 * t57;
                At<u64>(loc4, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(m35), 0);
                At<u64>(loc4, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(m35), 1);
                At<u64>(loc4, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(m34), 0);
                At<u64>(loc4, 0x24) = vgetq_lane_u64(vreinterpretq_u64_f32(m34), 1);
                f32 t61 = __builtin_elementwise_fma(m36, v16, t59);
                f32 t62 = t61 / t60;
                f32 t63 = -1.0f - t62;
                f32 t64 = (t63 >= 0.0f) ? -1.0f : t62;
                f32 t65 = t64 + -1.0f;
                f32 t66 = (t65 >= 0.0f) ? 1.0f : t64;
                f32 r0 = Fn_acosf(t66);
                u64 xj0_0 = JUNK_X(0);
                f32 v23 = G_71013BEE04;
                u64 v24 = At<u64>(loc4, 0xC);
                u64 v25 = At<u64>(loc4, 0x14);
                u64 v26 = At<u64>(loc4, 0x1C);
                u64 v27 = At<u64>(loc4, 0x24);
                f32 t67 = r0 * v23;
                f32 t68 = t67 * 360.0f;
                m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25)));
                m43 = t68;
                m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));
                m48 = xj0_0;
            }
            m56 = m47;
            m52 = m43;
            m55 = m46;
            m57 = m48;
            m65 = m56;
            m61 = m52;
            m64 = m55;
            m66 = m57;
        }
        f32 v28 = self->mUnk21C;
        f32 m70;
        if (vgetq_lane_f32(m65, 0) < v28) {
            m70 = v28;
        } else {
            f32 v29 = self->mUnk218;
            f32 t69 = (!(vgetq_lane_f32(m65, 0) > v29)) ? vgetq_lane_f32(m65, 0) : v29;
            m70 = t69;
        }
        f32 v30 = self->mUnk22C;
        f32 t70 = v30 + 1.0f;
        f32 v31 = G_71013BEEAC;
        f32 t71 = __builtin_fabsf(t70);
        f32 m86;
        v4f m84;
        f32 m85;
        u64 m87;
        if (!(t71 < v31)) {
            u64 v32 = self->mUnk30;  // warm 1
            f32 v33 = At<f32>((void*)v32, 0x10C);  // warm 1
            f32 m77;  // warm 1
            v4f m75;  // warm 1
            f32 m76;  // warm 1
            u64 m78;  // warm 1
            if (!(m61 > v33)) {  // warm 1
                m77 = t30;  // warm 1
                m75 = m64;  // warm 1
                m76 = m36;  // warm 1
                m78 = m66;  // warm 1
            } else {
                f32 v34 = At<f32>(loc4, 0x4);  // warm 1
                f32 v35 = At<f32>(loc4, 0x8);  // warm 1
                f32 t72 = v34 * t30;  // warm 1
                f32 t73 = __builtin_elementwise_fma(vgetq_lane_f32(m64, 0), v35, t72);  // warm 1
                f32 v36 = At<f32>(loc4, 0x0);  // warm 1
                f32 t74 = __builtin_elementwise_fma(m36, v36, t73);  // warm 1
                f32 t75 = -(v33);  // warm 1
                f32 v37 = G_71013BEF24;  // warm 1
                f32 t76 = (t74 >= 0.0f) ? v33 : t75;  // warm 1
                f32 t77 = t76 * v37;  // warm 1
                At<f32>(loc4C, 0x0) = t77;  // warm 1
                Floats4f r1 = Fn_QuatRotationY((loc4C + 0x0));  // warm 1
                At<f32>(loc50, 0x0) = r1.f0;  // warm 1
                At<f32>(loc50, 0x4) = r1.f1;  // warm 1
                At<f32>(loc50, 0x8) = r1.f2;  // warm 1
                At<f32>(loc50, 0xC) = r1.f3;  // warm 1
                At<f32>(loc40, 0x0) = v14;  // warm 1
                At<f32>(loc40, 0x4) = v15;  // warm 1
                At<f32>(loc40, 0x8) = v16;  // warm 1
                Floats3f r2 = Fn_QuatRotate((loc50 + 0x0), (loc40 + 0x0));  // warm 1
                u64 xj2_0 = JUNK_X(0);  // warm 1
                m77 = r2.f1;  // warm 1
                m75 = vsetq_lane_f32(r2.f0, vdupq_n_f32(0), 0);  // warm 1
                m76 = r2.f2;  // warm 1
                m78 = xj2_0;  // warm 1
            }
            m86 = m77;  // warm 1
            m84 = m75;  // warm 1
            m85 = m76;  // warm 1
            m87 = m78;  // warm 1
        } else {
            m86 = t30;
            m84 = m64;
            m85 = m36;
            m87 = m66;
        }
        f32 t78 = m70 * m86;
        f32 t79 = m70 * vgetq_lane_f32(m84, 0);
        f32 v38 = At<f32>(loc4, 0x34);
        f32 t80 = m70 * m85;
        ret.mUnk0C = 0x1;
        f32 t81 = v20 + t78;
        f32 t82 = v38 + t79;
        At<f32>(&ret, 0x4) = t81;
        f32 v39 = At<f32>(loc4, 0x38);
        At<f32>(&ret, 0x0) = t82;
        f32 t83 = v39 + t80;
        At<f32>(&ret, 0x8) = t83;
        m94 = m87;
        m89 = t83;
        m90 = t82;
        m91 = t80;
        m92 = v38;
    }
    return ret;
}
