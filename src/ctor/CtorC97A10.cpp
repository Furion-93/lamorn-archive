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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED94 __asm__("g_71013BED94");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
u64 Fn_InitB194B0(void*, u64) __asm__("_Z10InitB194B0P9ObjB194B0m");
u64 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjC97A10 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitC97A10(ObjC97A10* self, u8* a1);

// 0x7100C97A10
u32 InitC97A10(ObjC97A10* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk08;
    At<f32>(frame, 0x18) = 1.0f;
    f32 v1 = At<f32>((void*)v0, 0x18);
    f32 v2 = At<f32>((void*)v0, 0x10);
    f32 v3 = At<f32>((void*)v0, 0x20);
    f32 v4 = At<f32>((void*)v0, 0x8);
    At<f32>(frame, 0x1C) = v1;
    At<f32>(frame, 0x20) = v4;
    void* m101;
    if (!(v1 > 0.0f)) {
        goto tail0;
    }
    {
        f32 v5 = At<f32>((void*)v0, 0xC);
        f32 v6 = At<f32>(frame, 0x20);
        f32 t0 = v5 - v6;
        f32 v7 = At<f32>(frame, 0x1C);
        f32 t1 = t0 / v7;
        f32 t2 = __builtin_floorf(t1);
        f32 t3 = t2 + 1.0f;
        At<f32>(frame, 0x18) = t3;
        if (!(!(t3 > 0.0f))) {
            goto tail0;
        }
        m101 = a1;
        goto tail1;
    }
    tail0:;
    {
        f32 v8 = At<f32>((void*)v0, 0x14);
        f32 v9 = G_71013BED94;
        f32 v10 = G_71013BE478;
        [[gnu::nodebug]] f32 t4 = v2 * v9;
        f32 v11 = G_71013BEC34;
        [[gnu::nodebug]] f32 t5 = v3 * v9;
        f32 t6 = (f32)__builtin_bit_cast(s32, v8);
        f32 t7 = t4 * v10;
        f32 t8 = t5 * v10;
        f32 t9 = t7 + v11;
        At<f32>(frame, 0x88) = t8;
        f32 v12 = At<f32>((void*)v0, 0x1C);
        f32 t10 = t7 * 0.5f;
        At<f32>(frame, 0x10) = t6;
        At<f32>(frame, 0x14) = t7;
        f32 t11 = __builtin_fabsf(t9);
        f32 t12 = -(t7 * 0.5f);
        At<f32>(frame, 0xC) = v12;
        At<f32>(frame, 0x8) = t11;
        f32 v13 = G_71013BEEAC;
        At<f32>(frame, 0x24) = t10;
        At<f32>(frame, 0x28) = t12;
        At<f32>(frame, 0x4) = v13;
        f32 v14 = G_71013BEF18;
        At<f32>(frame, 0x2C) = v14;
        void* m78;
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
        f32 l1 = v12;
        f32 l2 = t6;
        f32 l3 = 1.0f;
        f32 l4 = t7;
        u64 l5 = (u64)(u64)self;
        u64 l6 = 0x0;
        for (;;) {
            f32 v15 = At<f32>(frame, 0x1C);
            f32 v16 = At<f32>(frame, 0x20);
            f32 t13 = __builtin_elementwise_fma(v15, vgetq_lane_f32(l0, 0), v16);
            f32 m2;
            if (!(l1 > 0.0f)) {
                m2 = l2;
            } else {
                f32 t14 = l4 * t13;
                f32 t15 = t14 / l1;
                f32 t16 = __builtin_floorf(t15);
                f32 t17 = t16 + l3;
                f32 t18 = l2 - t17;
                f32 t19 = (t18 >= 0.0f) ? t17 : l2;
                m2 = t19;
            }
            f32 v17 = At<f32>(frame, 0x4);
            f32 v18 = At<f32>(frame, 0x8);
            f32 t20 = m2 + l3;
            f32 t21 = (v18 < v17) ? t20 : m2;
            f32 t22 = t21 + -1.0f;
            f32 t23 = l4 / t22;
            At<f32>(frame, 0x8C) = t23;
            f32 t24 = (v18 < v17) ? t23 : 0.0f;
            f32 v19 = At<f32>(frame, 0x24);
            f32 t25 = v19 - t24;
            f32 v20 = At<f32>(frame, 0x28);
            f32 m5;
            u64 m53;
            void* m56;
            if (t25 >= v20) {
                m5 = v19;
                goto tail2;
            }
            {
                f32 v21 = At<f32>(frame, 0x24);
                f32 t26 = v21 + t25;
                f32 v22 = At<f32>(frame, 0x2C);
                f32 t27 = __builtin_fabsf(t26);
                if (!(!(t27 < v22))) {
                    m5 = v22;
                    goto tail2;
                }
                m53 = l5;
                m56 = a1;
                goto tail3;
            }
            tail2:;
            {
                f32 v23 = At<f32>(frame, 0x28);
                f32 t28 = -(t13);
                f32 t29 = t13 * 0.0f;
                f32 t30 = -(t29);
                u64 m33;
                v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                f32 l8 = m5;
                f32 l9 = v23;
                u64 l10 = l5;
                for (;;) {
                    f32 v24 = At<f32>(frame, 0x88);
                    f32 t31 = v24 + l9;
                    f32 t32 = t31 * 0.5f;
                    f32 r0 = Fn_cosf(t32);
                    f32 r1 = Fn_sinf(t32);
                    u64 xj1_0 = JUNK_X(0);
                    u32 v25 = At<u32>(a1, 0x0);
                    u32 v26 = At<u32>(a1, 0x4);
                    u32 m12;
                    u32 m13;
                    u64 m10;
                    if (v25 == v26) {
                        u64 r2 = Fn_InitB194B0(a1, 0x1);  // cold
                        u32 v27 = At<u32>(a1, 0x0);  // cold
                        u32 v28 = At<u32>(a1, 0x4);  // cold
                        m12 = v27;  // cold
                        m13 = v28;  // cold
                        m10 = r2;  // cold
                    } else {
                        m12 = v25;
                        m13 = v26;
                        m10 = xj1_0;
                    }
                    u32 m20;
                    u64 m18;
                    if ((s32)m12 >= (s32)m13) {
                        u32 t33 = (u32)(m13 << 1);  // cold
                        u32 t34 = (u32)((m13 == 0x0u) ? 0x4u : t33);  // cold
                        u64 t35 = (u64)(s32)t34;  // cold
                        u64 r3 = Fn_ReservePacked12HeapArray(a1, t35);  // cold
                        u32 v29 = At<u32>(a1, 0x0);  // cold
                        m20 = v29;  // cold
                        m18 = r3;  // cold
                    } else {
                        m20 = m12;
                        m18 = m10;
                    }
                    f32 t36 = t29 * r1;
                    u64 v30 = At<u64>(a1, 0x8);
                    f32 t37 = t13 * r1;
                    f32 t38 = __builtin_elementwise_fma(r0, t29, t37);
                    u32 t39 = (u32)(m20 + 0x1u);
                    At<u32>(a1, 0x0) = t39;
                    f32 t40 = r1 * 0.0f;
                    u64 t41 = (u64)(v30 + (u64)(s64)(s32)m20 * (u64)(s64)(s32)0xCu);
                    f32 t42 = __builtin_elementwise_fma(t40, t29, t36);
                    f32 t43 = t29 * t40;
                    f32 t44 = __builtin_elementwise_fma(r0, t29, t43);
                    f32 t45 = __builtin_elementwise_fma(r0, t13, t43);
                    f32 t46 = __builtin_elementwise_fma(t30, t40, t38);
                    f32 t47 = __builtin_elementwise_fma(t40, t13, t42);
                    f32 t48 = __builtin_elementwise_fma(t28, t40, t44);
                    f32 t49 = __builtin_elementwise_fma(t30, r1, t45);
                    f32 t50 = t40 * t47;
                    f32 t51 = r1 * t47;
                    f32 t52 = __builtin_elementwise_fma(t48, r0, t51);
                    f32 t53 = __builtin_elementwise_fma(t49, r0, t50);
                    f32 t54 = __builtin_elementwise_fma(t46, r0, t50);
                    f32 t55 = __builtin_elementwise_fma(-(t49), t40, t52);
                    f32 t56 = __builtin_elementwise_fma(-(t46), r1, t53);
                    f32 t57 = __builtin_elementwise_fma(-(t48), t40, t54);
                    f32 t58 = __builtin_elementwise_fma(t40, t46, t55);
                    f32 t59 = __builtin_elementwise_fma(t40, t48, t56);
                    f32 t60 = __builtin_elementwise_fma(r1, t49, t57);
                    At<f32>((void*)t41, 0x8) = t59;
                    f32 v31 = At<f32>(frame, 0x8C);
                    At<f32>((void*)t41, 0x0) = t60;
                    At<f32>((void*)t41, 0x4) = t58;
                    f32 t61 = v31 + l9;
                    if (t61 <= t25) {
                        v4f nl7 = vsetq_lane_f32(v31, vdupq_n_f32(0), 0);
                        f32 nl8 = t58;
                        f32 nl9 = t61;
                        u64 nl10 = m18;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        f32 t62 = __builtin_fabsf(t25 - t61);
                        f32 v32 = At<f32>(frame, 0x2C);
                        if (t62 < v32) {
                            v4f nl7 = vsetq_lane_f32(t62, vdupq_n_f32(0), 0);
                            f32 nl8 = v32;
                            f32 nl9 = t61;
                            u64 nl10 = m18;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m33 = m18;
                            break;
                        }
                    }
                }
                m53 = m33;
                m56 = a1;
            }
            tail3:;
            u32 t63 = (u32)((u32)l6 + 0x1u);
            f32 v33 = At<f32>(frame, 0x14);
            f32 v34 = At<f32>(frame, 0x18);
            f32 t64 = (f32)(s32)t63;
            f32 v35 = At<f32>(frame, 0xC);
            f32 v36 = At<f32>(frame, 0x10);
            if (v34 > t64) {
                v4f nl0 = vsetq_lane_f32(t64, vdupq_n_f32(0), 0);
                f32 nl1 = v35;
                f32 nl2 = v36;
                f32 nl3 = 1.0f;
                f32 nl4 = v33;
                u64 nl5 = m53;
                u64 nl6 = (u64)t63;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m78 = m56;
                break;
            }
        }
        m101 = m78;
    }
    tail1:;
    u32 v37 = At<u32>((void*)m101, 0x0);
    u32 t65 = (u32)(((s32)v37 > (s32)0x0u) ? 1 : 0);
    return t65;
}
