// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjFC295C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x24];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u8 mUnkE0;  // 0xE0
};

u64 InitFC295C(ObjFC295C* self, u8* a1);

// 0x7100FC295C
u64 InitFC295C(ObjFC295C* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u32 v3 = self->mUnk88;
    u64 m32;
    u64 m8;
    u64 m28;
    if ((u32)(v3 + 0x1u) == 0) {
        m8 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v4 = At<u64>((void*)t3, 0x0);
        if (v4 == 0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v4, 0x18);
        if (v5 != v3) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t4 = (u32)(v6 & 0x6u);
        if (t4 != 0x2u) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 r0 = ((u64 (*)(u64))v8)(v4);
        if (!((u32)r0 == 0x749749F1u)) {
            m8 = r0;
            goto tail0;
        }
        m32 = v4;
        m28 = r0;
        goto tail1;
    }
    tail0:;
    {
        m32 = 0x0;
        m28 = m8;
    }
    tail1:;
    u64 v9 = self->mUnk20;
    f32 v10 = At<f32>((void*)v9, 0x168);
    f32 v11 = At<f32>((void*)v9, 0x16C);
    v4f t5 = vsetq_lane_f32(v11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
    f32 v12 = At<f32>((void*)v9, 0x170);
    v4f t6 = vsetq_lane_f32(v12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
    u64 v13 = At<u64>((void*)v9, 0x138);
    u64 v14 = At<u64>((void*)v9, 0x140);
    u64 v15 = At<u64>((void*)v9, 0x148);
    u64 v16 = At<u64>((void*)v9, 0x150);
    v4f t7 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 3);
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(t7, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t9 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 3);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(t9, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t11 = vmulq_laneq_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0);
    v4f t12 = vfmaq_laneq_f32(t11, t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 1);
    v4f t13 = vfmaq_laneq_f32(t12, t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 2);
    v4f t14 = vmulq_laneq_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0);
    v4f t15 = vfmaq_laneq_f32(t14, t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 1);
    v4f t16 = vfmaq_laneq_f32(t15, t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 2);
    v4f t17 = vaddq_f32(t8, t13);
    v4f t18 = vaddq_f32(t10, t16);
    u64 v17 = At<u64>((void*)v9, 0x158);
    u64 v18 = At<u64>((void*)v9, 0x160);
    v4f t19 = vmulq_laneq_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0);
    v4f t20 = vfmaq_laneq_f32(t19, t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 1);
    v4f t21 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 3);
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(t21, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t23 = vfmaq_laneq_f32(t20, t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 2);
    v4f t24 = vaddq_f32(t22, t23);
    u64 m40;
    if (m32 != 0) {
        u64 v19 = At<u64>((void*)m32, 0x38);  // cold
        m40 = v19;  // cold
    } else {
        m40 = (u64)(u64)G_71013C0168;
    }
    u64 v20 = At<u64>((void*)m40, 0x0);
    u64 v21 = At<u64>((void*)m40, 0x8);
    u64 v22 = At<u64>((void*)m40, 0x10);
    u64 v23 = At<u64>((void*)m40, 0x18);
    v4f t25 = vdupq_laneq_f32(t17, 3);
    v4f t26 = vdupq_laneq_f32(t18, 3);
    u64 v24 = At<u64>((void*)m40, 0x20);
    u64 v25 = At<u64>((void*)m40, 0x28);
    v4f t27 = vsetq_lane_f32(vgetq_lane_f32(t25, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t28 = vsetq_lane_f32(vgetq_lane_f32(t26, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t29 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t17, 0);
    v4f t30 = vfmaq_laneq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t17, 1);
    v4f t31 = vfmaq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t17, 2);
    v4f t32 = vaddq_f32(t27, t31);
    v4f t33 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t18, 0);
    v4f t34 = vfmaq_laneq_f32(t33, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t18, 1);
    v4f t35 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t24, 0);
    v4f t36 = vfmaq_laneq_f32(t35, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t24, 1);
    v4f t37 = vdupq_laneq_f32(t24, 3);
    v4f t38 = vfmaq_laneq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t18, 2);
    v4f t39 = vfmaq_laneq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t24, 2);
    v4f t40 = vaddq_f32(t28, t38);
    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    self->mUnkB0 = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0);
    At<u64>(self, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 1);
    self->mUnkC0 = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 0);
    At<u64>(self, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 1);
    u32 v26 = (u32)self->mUnkE0;
    v4f t42 = vaddq_f32(t41, t39);
    self->mUnkD0 = vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0);
    At<u64>(self, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(t42), 1);
    u64 m132;
    if (v26 == 0) {
        u64 v27 = At<u64>((void*)v9, 0x38);  // warm 1
        f32 v28 = At<f32>((void*)v27, 0x0);  // warm 1
        f32 t43 = __builtin_fabsf(vgetq_lane_f32(t32, 0) - v28);  // warm 1
        u64 m52;  // warm 1
        u64 m53;  // warm 1
        u64 m50;  // warm 1
        f32 m47;  // warm 1
        f32 m48;  // warm 1
        f32 m49;  // warm 1
        u64 m75;  // warm 1
        if (!(t43 < 1.1920928955078125e-07f)) {  // warm 1
            goto tail2;  // warm 1
        }
        {
            f32 t44 = vgetq_lane_f32(t32, 1);  // warm 2
            f32 v29 = At<f32>((void*)v27, 0x4);  // warm 2
            f32 t45 = __builtin_fabsf(t44 - v29);  // warm 2
            if (!(t45 < 1.1920928955078125e-07f)) {  // warm 2
                goto tail2;  // warm 2
            }
            f32 t46 = vgetq_lane_f32(t32, 2);  // warm 3
            f32 v30 = At<f32>((void*)v27, 0x8);  // warm 3
            f32 t47 = __builtin_fabsf(t46 - v30);  // warm 3
            if (!(t47 < 1.1920928955078125e-07f)) {  // warm 3
                goto tail2;  // warm 3
            }
            f32 t48 = vgetq_lane_f32(t32, 3);  // warm 4
            f32 v31 = At<f32>((void*)v27, 0xC);  // warm 4
            f32 t49 = __builtin_fabsf(t48 - v31);  // warm 4
            if (!(t49 < 1.1920928955078125e-07f)) {  // warm 4
                goto tail2;  // warm 4
            }
            f32 v32 = At<f32>((void*)v27, 0x10);  // warm 5
            f32 t50 = __builtin_fabsf(vgetq_lane_f32(t40, 0) - v32);  // warm 5
            if (!(t50 < 1.1920928955078125e-07f)) {  // warm 5
                goto tail2;  // warm 5
            }
            f32 t51 = vgetq_lane_f32(t40, 1);  // warm 6
            f32 v33 = At<f32>((void*)v27, 0x14);  // warm 6
            f32 t52 = __builtin_fabsf(t51 - v33);  // warm 6
            if (!(t52 < 1.1920928955078125e-07f)) {  // warm 6
                goto tail2;  // warm 6
            }
            f32 t53 = vgetq_lane_f32(t40, 2);  // warm 7
            f32 v34 = At<f32>((void*)v27, 0x18);  // warm 7
            f32 t54 = __builtin_fabsf(t53 - v34);  // warm 7
            if (!(t54 < 1.1920928955078125e-07f)) {  // warm 7
                goto tail2;  // warm 7
            }
            f32 t55 = vgetq_lane_f32(t40, 3);  // warm 8
            f32 v35 = At<f32>((void*)v27, 0x1C);  // warm 8
            f32 t56 = __builtin_fabsf(t55 - v35);  // warm 8
            if (!(t56 < 1.1920928955078125e-07f)) {  // warm 8
                goto tail2;  // warm 8
            }
            f32 v36 = At<f32>((void*)v27, 0x20);  // warm 9
            f32 t57 = __builtin_fabsf(vgetq_lane_f32(t42, 0) - v36);  // warm 9
            if (!(t57 < 1.1920928955078125e-07f)) {  // warm 9
                goto tail2;  // warm 9
            }
            f32 t58 = vgetq_lane_f32(t42, 1);  // warm 10
            f32 v37 = At<f32>((void*)v27, 0x24);  // warm 10
            f32 t59 = __builtin_fabsf(t58 - v37);  // warm 10
            if (!(t59 < 1.1920928955078125e-07f)) {  // warm 10
                goto tail2;  // warm 10
            }
            f32 t60 = vgetq_lane_f32(t42, 2);  // warm 11
            f32 v38 = At<f32>((void*)v27, 0x28);  // warm 11
            f32 t61 = __builtin_fabsf(t60 - v38);  // warm 11
            if (!(t61 < 1.1920928955078125e-07f)) {  // warm 11
                goto tail2;  // warm 11
            }
            f32 t62 = vgetq_lane_f32(t42, 3);  // warm 12
            f32 v39 = At<f32>((void*)v27, 0x2C);  // warm 12
            f32 t63 = __builtin_fabsf(t62 - v39);  // warm 12
            if (!(t63 < 1.1920928955078125e-07f)) {  // warm 12
                goto tail2;  // warm 12
            }
            m75 = v27;  // warm 13
            goto tail14;  // warm 13
        }
        tail2:;
        {
            u64 r1 = Fn_memcpy(v27, (u8*)self + 0xB0, 0x30);  // warm 14
            f32 v40 = At<f32>(self, 0xBC);  // warm 14
            f32 v41 = At<f32>(self, 0xCC);  // warm 14
            f32 v42 = At<f32>(self, 0xDC);  // warm 14
            u64 v43 = At<u64>((void*)v9, 0x38);  // warm 14
            At<f32>((void*)v43, 0x3C) = v40;  // warm 14
            At<f32>((void*)v43, 0x40) = v41;  // warm 14
            At<f32>((void*)v43, 0x44) = v42;  // warm 14
            u64 v44 = At<u64>((void*)v9, 0x178);  // warm 14
            if (!(v44 == 0)) {  // warm 14
                f32 l0 = v40;  // warm 14
                f32 l1 = v41;  // warm 14
                f32 l2 = v42;  // warm 14
                u64 l3 = v44;  // warm 14
                for (;;) {  // warm 14
                    u64 v45 = At<u64>((void*)l3, 0x18);  // warm 14
                    u64 v46 = At<u64>((void*)l3, 0x20);  // warm 14
                    u64 v47 = At<u64>((void*)l3, 0x28);  // warm 14
                    u64 t64 = (u64)(v45 + (u64)((s64)v47 >> 1));  // warm 14
                    u64 m45;  // warm 14
                    if ((((u32)v47 >> 0) & 1) == 0) {  // warm 14
                        m45 = v46;  // warm 14
                    } else {
                        u64 v48 = At<u64>((void*)t64, 0x0);  // warm 15
                        u64 t65 = (u64)((u8*)v48) + v46;  // warm 15
                        u64 v49 = At<u64>((void*)t65, 0x0);  // warm 15
                        m45 = v49;  // warm 15
                    }
                    m52 = l3;  // warm 16
                    m53 = m45;  // warm 16
                    m50 = t64;  // warm 16
                    m47 = l0;  // warm 16
                    m48 = l1;  // warm 16
                    m49 = l2;  // warm 16
                    goto tail3;  // warm 16
                }
            }
            m75 = r1;  // warm 17
            goto tail14;  // warm 17
        }
        tail3:;
        {
            u64 v50 = At<u64>((void*)m52, 0x10);  // warm 18
            Floats3f r2 = ((Floats3f (*)(u64, u64, f32, f32, f32))m53)(m50, v9, m47, m48, m49);  // warm 18
            u64 xj2_0 = JUNK_X(0);  // warm 18
            u64 m68;  // warm 18
            if (v50 == 0) {  // warm 18
                m68 = xj2_0;  // warm 18
            } else {
                u64 m61;  // warm 19
                f32 l4 = r2.f0;  // warm 19
                f32 l5 = r2.f1;  // warm 19
                f32 l6 = r2.f2;  // warm 19
                u64 l7 = v50;  // warm 19
                for (;;) {  // warm 19
                    u64 v51 = At<u64>((void*)l7, 0x18);  // warm 19
                    u64 v52 = At<u64>((void*)l7, 0x20);  // warm 19
                    u64 v53 = At<u64>((void*)l7, 0x28);  // warm 19
                    u64 t66 = (u64)(v51 + (u64)((s64)v53 >> 1));  // warm 19
                    u64 m55;  // warm 19
                    if ((((u32)v53 >> 0) & 1) == 0) {  // warm 19
                        m55 = v52;  // warm 19
                    } else {
                        u64 v54 = At<u64>((void*)t66, 0x0);  // warm 20
                        u64 t67 = (u64)((u8*)v54) + v52;  // warm 20
                        u64 v55 = At<u64>((void*)t67, 0x0);  // warm 20
                        m55 = v55;  // warm 20
                    }
                    u64 v56 = At<u64>((void*)l7, 0x10);  // warm 21
                    Floats3f r3 = ((Floats3f (*)(u64, u64))m55)(t66, v9);  // warm 21
                    u64 xj3_0 = JUNK_X(0);  // warm 21
                    if (v56 == 0) {  // warm 21
                        m61 = xj3_0;  // warm 21
                        break;
                    } else {
                        f32 nl4 = r3.f0;  // warm 22
                        f32 nl5 = r3.f1;  // warm 22
                        f32 nl6 = r3.f2;  // warm 22
                        u64 nl7 = v56;  // warm 22
                        l4 = nl4;  // warm 22
                        l5 = nl5;  // warm 22
                        l6 = nl6;  // warm 22
                        l7 = nl7;  // warm 22
                        continue;
                    }
                }
                m68 = m61;  // warm 23
            }
            m75 = m68;  // warm 24
            goto tail14;  // warm 24
        }
        tail14:;
        m132 = m75;  // warm 25
    } else {
        u64 v57 = At<u64>((void*)v2, 0xD0);
        u64 v58 = At<u64>((void*)v2, 0xD8);
        u64 v59 = At<u64>((void*)v2, 0xE0);
        u64 v60 = At<u64>((void*)v2, 0xE8);
        v4f t68 = vdupq_laneq_f32(t32, 3);
        v4f t69 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), t32, 0);
        u64 v61 = At<u64>((void*)v2, 0xF0);
        u64 v62 = At<u64>((void*)v2, 0xF8);
        v4f t70 = vfmaq_laneq_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), t32, 1);
        u64 v63 = At<u64>((void*)v9, 0x38);
        v4f t71 = vfmaq_laneq_f32(t70, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), t32, 2);
        v4f t72 = vsetq_lane_f32(vgetq_lane_f32(t68, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t73 = vaddq_f32(t72, t71);
        v4f t74 = vdupq_laneq_f32(t40, 3);
        v4f t75 = vsetq_lane_f32(vgetq_lane_f32(t74, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t76 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), t40, 0);
        v4f t77 = vfmaq_laneq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), t40, 1);
        v4f t78 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), t42, 0);
        v4f t79 = vfmaq_laneq_f32(t78, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), t42, 1);
        v4f t80 = vdupq_laneq_f32(t42, 3);
        v4f t81 = vsetq_lane_f32(vgetq_lane_f32(t80, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t82 = vfmaq_laneq_f32(t79, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), t42, 2);
        v4f t83 = vfmaq_laneq_f32(t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), t40, 2);
        v4f t84 = vaddq_f32(t81, t82);
        f32 v64 = At<f32>((void*)v63, 0x0);
        v4f t85 = vaddq_f32(t75, t83);
        f32 t86 = __builtin_fabsf(vgetq_lane_f32(t73, 0) - v64);
        u64 m93;
        u64 m94;
        u64 m91;
        v4f m90;
        u64 m116;
        if (!(t86 < 1.1920928955078125e-07f)) {
            goto tail15;
        }
        {
            f32 t87 = vgetq_lane_f32(t73, 1);
            f32 v65 = At<f32>((void*)v63, 0x4);
            f32 t88 = __builtin_fabsf(t87 - v65);
            if (!(t88 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 t89 = vgetq_lane_f32(t73, 2);
            f32 v66 = At<f32>((void*)v63, 0x8);
            f32 t90 = __builtin_fabsf(t89 - v66);
            if (!(t90 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 t91 = vgetq_lane_f32(t73, 3);
            f32 v67 = At<f32>((void*)v63, 0xC);
            f32 t92 = __builtin_fabsf(t91 - v67);
            if (!(t92 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 v68 = At<f32>((void*)v63, 0x10);
            f32 t93 = __builtin_fabsf(vgetq_lane_f32(t85, 0) - v68);
            if (!(t93 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 t94 = vgetq_lane_f32(t85, 1);
            f32 v69 = At<f32>((void*)v63, 0x14);
            f32 t95 = __builtin_fabsf(t94 - v69);
            if (!(t95 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 t96 = vgetq_lane_f32(t85, 2);
            f32 v70 = At<f32>((void*)v63, 0x18);
            f32 t97 = __builtin_fabsf(t96 - v70);
            if (!(t97 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 t98 = vgetq_lane_f32(t85, 3);
            f32 v71 = At<f32>((void*)v63, 0x1C);
            f32 t99 = __builtin_fabsf(t98 - v71);
            if (!(t99 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 v72 = At<f32>((void*)v63, 0x20);
            f32 t100 = __builtin_fabsf(vgetq_lane_f32(t84, 0) - v72);
            if (!(t100 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 t101 = vgetq_lane_f32(t84, 1);
            f32 v73 = At<f32>((void*)v63, 0x24);
            f32 t102 = __builtin_fabsf(t101 - v73);
            if (!(t102 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 t103 = vgetq_lane_f32(t84, 2);
            f32 v74 = At<f32>((void*)v63, 0x28);
            f32 t104 = __builtin_fabsf(t103 - v74);
            if (!(t104 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            f32 t105 = vgetq_lane_f32(t84, 3);
            f32 v75 = At<f32>((void*)v63, 0x2C);
            f32 t106 = __builtin_fabsf(t105 - v75);
            if (!(t106 < 1.1920928955078125e-07f)) {
                goto tail15;
            }
            m116 = m28;
            goto tail27;
        }
        tail15:;
        {
            At<u64>((void*)v63, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t73), 0);
            At<u64>((void*)v63, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t73), 1);
            At<u64>((void*)v63, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 0);
            At<u64>((void*)v63, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 1);
            v4f t107 = vuzp2q_f32(t73, t85);
            v4f t108 = vuzp2q_f32(t107, t73);
            At<u64>((void*)v63, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0);
            At<u64>((void*)v63, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 1);
            u64 v76 = At<u64>((void*)v9, 0x38);
            At<f64>((void*)v76, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t108), 0);
            At<f32>((void*)v76, 0x44) = vgetq_lane_f32(t84, 3);
            u64 v77 = At<u64>((void*)v9, 0x178);
            if (v77 != 0) {
                v4f l8 = t84;  // warm 26
                u64 l9 = m28;  // warm 26
                u64 l10 = v77;  // warm 26
                for (;;) {  // warm 26
                    u64 v78 = At<u64>((void*)l10, 0x18);  // warm 26
                    u64 v79 = At<u64>((void*)l10, 0x20);  // warm 26
                    u64 v80 = At<u64>((void*)l10, 0x28);  // warm 26
                    u64 t109 = (u64)(v78 + (u64)((s64)v80 >> 1));  // warm 26
                    u64 m88;  // warm 26
                    if ((((u32)v80 >> 0) & 1) == 0) {  // warm 26
                        m88 = v79;  // warm 26
                    } else {
                        u64 v81 = At<u64>((void*)t109, 0x0);  // warm 27
                        u64 t110 = (u64)((u8*)v81) + v79;  // warm 27
                        u64 v82 = At<u64>((void*)t110, 0x0);  // warm 27
                        m88 = v82;  // warm 27
                    }
                    m93 = l10;  // warm 28
                    m94 = m88;  // warm 28
                    m91 = t109;  // warm 28
                    m90 = l8;  // warm 28
                    goto tail16;  // warm 28
                }
            }
            m116 = m28;
            goto tail27;
        }
        tail16:;
        {
            u64 v83 = At<u64>((void*)m93, 0x10);
            u64 r4 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m94)(m91, v9, vgetq_lane_f32(m90, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            u64 m109;
            if (v83 == 0) {
                m109 = r4;
            } else {
                u64 m102;
                u64 l11 = v83;
                for (;;) {
                    u64 v84 = At<u64>((void*)l11, 0x18);
                    u64 v85 = At<u64>((void*)l11, 0x20);
                    u64 v86 = At<u64>((void*)l11, 0x28);
                    u64 t111 = (u64)(v84 + (u64)((s64)v86 >> 1));
                    u64 m96;
                    if ((((u32)v86 >> 0) & 1) == 0) {
                        m96 = v85;
                    } else {
                        u64 v87 = At<u64>((void*)t111, 0x0);
                        u64 t112 = (u64)((u8*)v87) + v85;
                        u64 v88 = At<u64>((void*)t112, 0x0);
                        m96 = v88;
                    }
                    u64 v89 = At<u64>((void*)l11, 0x10);
                    u64 r5 = ((u64 (*)(u64, u64))m96)(t111, v9);
                    if (v89 == 0) {
                        m102 = r5;
                        break;
                    } else {
                        l11 = v89;
                        continue;
                    }
                }
                m109 = m102;
            }
            m116 = m109;
            goto tail27;
        }
        tail27:;
        m132 = m116;
    }
    return m132;
}
