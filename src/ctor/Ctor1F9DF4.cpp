// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f { f32 f0, f1, f2, f3; };
struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001FA0B8(u64, u64) __asm__("Fn_71001FA0B8");
u64 Fn_7100683AB4(void*, u64, u64) __asm__("Fn_7100683AB4");
Floats3f Fn_Get1FA290(u64, void*, void*) __asm__("_Z9Get1FA290P9Obj1FA290PhS1_");
f32 Fn_Get1FA610(u64, void*, void*) __asm__("_Z9Get1FA610P9Obj1FA610PhS1_");

struct Obj1F9DF4 {
    u8 mPad0[0x38];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x58];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
};

Floats4f Fn_71001F9DF4(Obj1F9DF4* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71001F9DF4");

// 0x71001F9DF4
Floats4f Fn_71001F9DF4(Obj1F9DF4* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xC];
    u64 v0 = self->mUnkB8;
    u64 v1 = self->mUnkD8;
    u64 v2 = (u64)(s32)self->mUnkB0;
    u64 t0 = (u64)(v0 + (v1 << 4));
    u64 m21;
    u64 m22;
    f32 m8;
    u64 m16;
    if ((s64)v1 >= (s64)0x1ull) {
        u64 t1 = (u64)(v1 & 0xFFFFFFFFFFFFFFFull);
        u64 m4;
        u64 m5;
        u64 m0;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        u64 l3 = v0;
        u64 l4 = 0x0;
        u64 l5 = t1;
        for (;;) {
            u64 t2 = (u64)(l5 >> 1);
            At<u64>(loc0, 0x0) = l3;
            u64 t3 = (u64)(l2 + (t2 << 4));
            u64 r0 = Fn_7100683AB4((loc14 + 0x0), t3, a1);
            u64 t4 = (u64)(t3 + 0x10ull);
            u64 v3 = At<u64>(loc0, 0x0);
            u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
            u64 t6 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? t4 : l2);
            u64 t7 = (u64)(l5 + t5);
            u64 t8 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? t7 : t2);
            if ((s64)t8 <= (s64)0x0ull) {
                m4 = t6;
                m5 = v3;
                m0 = r0;
                break;
            } else {
                u64 nl1 = r0;
                u64 nl2 = t6;
                u64 nl3 = v3;
                u64 nl4 = t2;
                u64 nl5 = t8;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m21 = m4;
        m22 = m5;
        m8 = l0;
        m16 = m0;
    } else {
        m21 = v0;
        m22 = v0;
        m8 = f0;
        m16 = (u64)(u64)self;
    }
    u64 m30;
    u64 m99;
    u64 m93;
    if (!(t0 != m21)) {
        m30 = m16;
        goto tail0;
    }
    {
        u64 r1 = Fn_7100683AB4((loc8 + 0x0), a1, m21);
        if ((((u32)r1 >> 0) & 1) != 0) {
            m30 = r1;
            goto tail0;
        }
        m99 = m21;
        m93 = r1;
        goto tail1;
    }
    tail0:;
    {
        u64 m56;
        u64 m78;
        u64 m51;
        u64 m72;
        if (!(v1 != v2)) {
            m56 = t0;
            m51 = m30;
            goto tail2;
        }
        {
            u64 t9 = (u64)(v2 << 4);
            u64 t10 = (u64)(m22 + (v2 << 4));
            u64 t11 = (u64)(t9 - (v1 << 4));
            u64 m40;
            f32 l6 = m8;
            u64 l7 = m30;
            u64 l8 = t0;
            u64 l9 = t11;
            for (;;) {
                u64 r2 = Fn_71001FA0B8(a1, l8);
                if ((((u32)r2 >> 0) & 1) != 0) {
                    m56 = l8;
                    m51 = r2;
                    goto tail2;
                } else {
                    u64 t12 = (u64)(l9 - 0x10ull);
                    if (l9 == 0x10ull) {
                        m40 = r2;
                        break;
                    } else {
                        u64 nl7 = r2;
                        u64 nl8 = (u64)((u64)l8 + 0x10);
                        u64 nl9 = t12;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
            }
            m78 = t10;
            m72 = m40;
            goto tail3;
        }
        tail2:;
        {
            m78 = m56;
            m72 = m51;
        }
        tail3:;
        m99 = m78;
        m93 = m72;
    }
    tail1:;
    u64 v4 = self->mUnkB8;
    u64 t13 = (u64)(m99 - m22);
    u64 t14 = (u64)((s64)t13 >> 4);
    u64 v5 = (u64)(s32)self->mUnkB0;
    u64 t15 = (u64)(v4 + (v5 << 4));
    u64 v6 = (u64)(s32)self->mUnkC0;
    u64 v7 = self->mUnkC8;
    f32 m125;
    f32 m148;
    u64 m126;
    u64 m149;
    f32 m117;
    v4f m140;
    f32 m118;
    f32 m141;
    f32 m142;
    if (!((((u8*)m99 != (u8*)t15) ? (u8*)v6 != (u8*)t14 : 0) ? v7 != 0x0ull : 0)) {
        f32 v51 = At<f32>(a2, 0x0);
        f32 v52 = At<f32>(a2, 0x4);
        m125 = -1.0f;
        m126 = m93;
        m117 = v51;
        m118 = v52;
        goto tail4;
    }
    {
        f32 v8 = self->mUnk38;
        f32 v9 = self->mUnk3C;
        u64 t16 = (u64)(v7 + t14 * 0x48ull);
        f32 v10 = self->mUnk40;
        u64 v11 = At<u64>((void*)t16, 0x10);
        f32 v12 = At<f32>((void*)t16, 0x18);
        f32 v13 = At<f32>((void*)t16, 0x44);
        f32 v14 = At<f32>((void*)t16, 0x24);
        f32 v15 = At<f32>((void*)t16, 0x28);
        f32 t17 = v8 - v14;
        f32 v16 = At<f32>((void*)t16, 0x34);
        f32 v17 = At<f32>((void*)t16, 0x38);
        f32 t18 = v9 - v16;
        f32 v18 = At<f32>((void*)t16, 0x1C);
        f32 v19 = At<f32>((void*)t16, 0x20);
        f32 t19 = v10 - v13;
        f32 v20 = At<f32>((void*)t16, 0x2C);
        f32 v21 = At<f32>((void*)t16, 0x30);
        f32 t20 = t18 * v15;
        f32 t21 = __builtin_elementwise_fma(v12, t17, t20);
        f32 t22 = t18 * v20;
        f32 t23 = __builtin_elementwise_fma(v18, t17, t22);
        f32 v22 = At<f32>((void*)t16, 0x3C);
        f32 v23 = At<f32>((void*)t16, 0x40);
        f32 t24 = t18 * v21;
        f32 t25 = __builtin_elementwise_fma(v19, t17, t24);
        f32 t26 = __builtin_elementwise_fma(v17, t19, t21);
        f32 t27 = __builtin_elementwise_fma(v23, t19, t25);
        f32 t28 = __builtin_elementwise_fma(v22, t19, t23);
        At<f32>(loc14, 0x8) = t27;
        At<f32>(loc14, 0x0) = t26;
        At<f32>(loc14, 0x4) = t28;
        f32 v24 = At<f32>(a2, 0x0);
        f32 v25 = At<f32>(a2, 0x4);
        f32 v26 = At<f32>(a2, 0x8);
        f32 v27 = At<f32>((void*)t16, 0x20);
        f32 v28 = At<f32>((void*)t16, 0x24);
        f32 t29 = v24 - v28;
        f32 v29 = At<f32>((void*)t16, 0x30);
        f32 v30 = At<f32>((void*)t16, 0x34);
        f32 t30 = v25 - v30;
        f32 v31 = At<f32>((void*)t16, 0x40);
        f32 v32 = At<f32>((void*)t16, 0x44);
        f32 t31 = v26 - v32;
        f32 v33 = At<f32>((void*)t16, 0x18);
        f32 v34 = At<f32>((void*)t16, 0x1C);
        f32 v35 = At<f32>((void*)t16, 0x28);
        f32 v36 = At<f32>((void*)t16, 0x2C);
        f32 t32 = t30 * v35;
        f32 t33 = __builtin_elementwise_fma(v33, t29, t32);
        f32 t34 = t30 * v36;
        f32 t35 = __builtin_elementwise_fma(v34, t29, t34);
        f32 t36 = t30 * v29;
        f32 v37 = At<f32>((void*)t16, 0x38);
        f32 v38 = At<f32>((void*)t16, 0x3C);
        f32 t37 = __builtin_elementwise_fma(v27, t29, t36);
        f32 t38 = __builtin_elementwise_fma(v31, t31, t37);
        f32 t39 = __builtin_elementwise_fma(v37, t31, t33);
        f32 t40 = __builtin_elementwise_fma(v38, t31, t35);
        At<f32>(loc8, 0x8) = t38;
        At<f32>(loc8, 0x0) = t39;
        At<f32>(loc8, 0x4) = t40;
        f32 r3 = Fn_Get1FA610(v11, (loc14 + 0x0), (loc8 + 0x0));
        u64 xj3_0 = JUNK_X(0);
        u64 m115;
        v4f m107;
        f32 m108;
        f32 m109;
        if (!(r3 > 0.0f)) {
            goto tail5;
        }
        {
            if (!(r3 < f0)) {
                goto tail5;
            }
            u32 v39 = self->mUnk54;
            if (v39 != 0) {
                goto tail5;
            }
            Floats3f r4 = Fn_Get1FA290(v11, (loc14 + 0x0), (loc8 + 0x0));
            u64 xj4_0 = JUNK_X(0);
            f32 t41 = r3 * r4.f0;
            f32 t42 = r3 * r4.f1;
            u64 v40 = At<u64>((void*)t16, 0x38);
            u64 v41 = At<u64>((void*)t16, 0x40);
            f32 v42 = At<f32>(loc14, 0x0);
            f32 v43 = At<f32>(loc14, 0x4);
            f32 t43 = r3 * r4.f2;
            f32 t44 = v42 + t41;
            f32 t45 = v43 + t42;
            u64 v44 = At<u64>((void*)t16, 0x18);
            u64 v45 = At<u64>((void*)t16, 0x20);
            u64 v46 = At<u64>((void*)t16, 0x28);
            u64 v47 = At<u64>((void*)t16, 0x30);
            v4f t46 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))));
            v4f t47 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))));
            f32 v48 = At<f32>(loc14, 0x8);
            f32 t48 = t43 + v48;
            v4f t49 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t50 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t51 = vzip1q_f32(t46, t49);
            v4f t52 = vzip2q_f32(t46, t49);
            v4f t53 = vzip1q_f32(t47, t50);
            v4f t54 = vzip2q_f32(t47, t50);
            v4f t55 = vmulq_laneq_f32(t51, vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0);
            v4f t56 = vfmaq_laneq_f32(t55, t52, vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0);
            v4f t57 = vfmaq_laneq_f32(t56, t53, vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0);
            v4f t58 = vaddq_f32(t54, t57);
            f32 t59 = vgetq_lane_f32(t58, 2);
            f32 t60 = vgetq_lane_f32(t58, 1);
            m115 = xj4_0;
            m107 = t58;
            m108 = t60;
            m109 = t59;
            goto tail7;
        }
        tail5:;
        {
            f32 v49 = At<f32>(a2, 0x0);
            f32 v50 = At<f32>(a2, 0x4);
            m125 = r3;
            m126 = xj3_0;
            m117 = v49;
            m118 = v50;
            goto tail4;
        }
        tail7:;
        m148 = r3;
        m149 = m115;
        m140 = m107;
        m141 = m108;
        m142 = m109;
        goto tail8;
    }
    tail4:;
    {
        f32 v53 = At<f32>(a2, 0x8);
        m148 = m125;
        m149 = m126;
        m140 = vsetq_lane_f32(m117, vdupq_n_f32(0), 0);
        m141 = m118;
        m142 = v53;
    }
    tail8:;
    (void)m149;
    return Floats4f{vgetq_lane_f32(m140, 0), m141, m142, m148};
}
