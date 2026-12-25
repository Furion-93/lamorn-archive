// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Generated (compact); returns the weighted average as f32. Status M: equiv REAL-EQUAL with
// tools/synth/Weigh411998.py (--max-insns 30000 --native 0x7100412784), 97 % / 96 %; with that callee stubbed
// 98 % / 98 % and only a leftover s4 at its calls differs (the callee takes two floats).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u64 G_7101A84F20 __asm__("g_7101A84F20");
extern u64 G_7101A84F28 __asm__("g_7101A84F28");
f32 Fn_710009D860(void*, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u32, u32, void*, f32, f32, f32) __asm__("Fn_71001A11A0");
f32 Fn_71001A3224(void*, void*, u32, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A3224");
Pair2 Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
u64 Fn_7100412784(void*, u64, void*, void*, void*, f32, f32) __asm__("Fn_7100412784");
u64 Fn_Init2DD124(void*, void*) __asm__("_Z10Init2DD124P9Obj2DD124Ph");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");
f32 Fn_fn_7100033180(void*, void*, void*, void*) __asm__("fn_7100033180");

struct Obj411998 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x24];
    u32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

f32 Fn_7100411998(Obj411998* self, u8* a1) __asm__("Fn_7100411998");

// 0x7100411998
f32 Fn_7100411998(Obj411998* self, u8* a1) {
    alignas(16) u8 loc0[0x78];
    alignas(8) u8 loc78[0x128];
    u32 v0 = self->mUnk44;
    f32 m441;
    f32 m439;
    u64 m436;
    u64 m442;
    if ((u32)(v0 + 0x1u) == 0) {
        m436 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)(t0 << 4);
        u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m436 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m436 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m436 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x9605AED4u) {
            m436 = r0;
            goto tail0;
        }
        u32 v6 = At<u32>((void*)v1, 0x90);
        if ((u32)(v6 + 0x1u) == 0) {
            m436 = r0;
            goto tail0;
        }
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t5 = (u64)(t4 << 4);
        u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
        u64 v7 = At<u64>((void*)t6, 0x0);
        if (v7 == 0) {
            m436 = r0;
            goto tail0;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            m436 = r0;
            goto tail0;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t7 = (u32)(v9 & 0x6u);
        if (t7 != 0x2u) {
            m436 = r0;
            goto tail0;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v7);
        f32 m426;
        f32 m424;
        u64 m427;
        if ((u32)r1 != 0xF0240D23u) {
            m426 = 0.0f;
            m424 = 0.0f;
            m427 = r1;
        } else {
            u32 v12 = self->mUnk18;
            u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
            u64 t9 = (u64)(t8 << 4);
            u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
            u64 v13 = At<u64>((void*)t10, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x10);
            Floats4f r2 = ((Floats4f (*)(u64, f32))v15)(v13, 0.0f);
            u64 v16 = At<u64>((void*)v13, 0x20);
            u64 v17 = G_7101A84F20;
            u64 v18 = G_7101A84F28;
            f32 v19 = self->mUnk48;
            At<u64>(loc78, 0x0) = v17;
            At<u64>(loc78, 0x8) = v18;
            u64 v20 = At<u64>((void*)v16, 0x38);
            u32 v21 = At<u32>((void*)v7, 0x170);
            f32 m7;
            if (v21 == 0x2u) {
                goto tail2;
            }
            {
                f32 t11 = __builtin_bit_cast(f32, (u32)v17);
                if (!(t11 > 0.0f)) {
                    goto tail2;
                }
                u32 v22 = At<u32>((void*)v7, 0x100);
                u32 t12 = (u32)(v22 - 0x1u);
                f32 r3 = Fn_71001A3224((u8*)v7 + 0xC0, (u8*)v20 + 0x3C, 0x0, (u64)t12, (loc78 + 0x0), v19, t11, r2.f2, r2.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                m7 = r3;
                goto tail3;
            }
            tail2:;
            {
                u32 v23 = At<u32>((void*)v7, 0x100);
                u32 t13 = (u32)(v23 - 0x1u);
                f32 m1;
                if (v21 == 0x3u) {
                    f32 r4 = Fn_71001A11A0((u8*)v7 + 0xC0, (u8*)v20 + 0x3C, 0x0, (u64)t13, (loc78 + 0x0), v19, JUNK_S(1), r2.f2);
                    m1 = r4;
                } else {
                    f32 r5 = Fn_710009D860((u8*)v7 + 0xC0, (u8*)v20 + 0x3C, 0x0, (u64)t13, (loc78 + 0x0), v19, JUNK_S(1), r2.f2);
                    m1 = r5;
                }
                m7 = m1;
            }
            tail3:;
            u64 v24 = At<u64>(G_71013BFD50, 0);
            u32 v25 = At<u32>(G_71013BFD50, 0x8);
            At<u32>(loc78, 0x68) = 0x0;
            At<u64>(loc78, 0x60) = 0x0;
            At<u64>(loc78, 0x30) = v24;
            At<u32>(loc78, 0x38) = v25;
            Pair2 p6 = Fn_710032A650((u8*)v7 + 0xC0, (loc78 + 0x60), (loc78 + 0x30), m7);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            f32 v26 = At<f32>(loc78, 0x30);
            f32 v27 = At<f32>(loc78, 0x34);
            f32 v28 = At<f32>(loc78, 0x38);
            f32 t14 = v27 * -0.0f;
            f32 t15 = v28 + t14;
            u32 t16 = __builtin_bit_cast(u32, t15);
            f32 m34;
            f32 m35;
            v4f m38;
            if ((u32)(0x7F800000u & (u32)~t16) == 0) {
                m34 = 0.0f;
                m35 = 0.0f;
                m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t17 = v28 * -0.0f;
                f32 t18 = __builtin_elementwise_fma(v26, 0.0f, t17);
                u32 t19 = __builtin_bit_cast(u32, t18);
                f32 m27;
                f32 m28;
                v4f m31;
                if ((u32)(0x7F800000u & (u32)~t19) == 0) {
                    m27 = 0.0f;
                    m28 = 0.0f;
                    m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f32 t20 = __builtin_elementwise_fma(v27, 0.0f, -(v26));
                    u32 t21 = __builtin_bit_cast(u32, t20);
                    f32 m21;
                    f32 m22;
                    v4f m25;
                    if ((u32)(0x7F800000u & (u32)~t21) == 0) {
                        m21 = 0.0f;
                        m22 = 0.0f;
                        m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        f32 t22 = t18 * t18;
                        f32 t23 = __builtin_elementwise_fma(t15, t15, t22);
                        f32 v29 = At<f32>(G_71013BE960, 0);
                        f32 t24 = __builtin_elementwise_fma(t20, t20, t23);
                        f32 m14;
                        f32 m15;
                        v4f m19;
                        if (!(t24 >= v29)) {
                            m14 = 0.0f;
                            m15 = 0.0f;
                            m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        } else {
                            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 1);
                            f64 t26 = __builtin_bit_cast(f64, (u64)t21);
                            v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
                            v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t25), 1));
                            v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t27)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t33)), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t36)), vdup_n_f32(0));
                            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t37)), vdup_n_f32(0));
                            v4f t39 = vmulxq_laneq_f32(t28, t38, 0);
                            f32 t40 = vgetq_lane_f32(t39, 2);
                            f32 t41 = vgetq_lane_f32(t39, 1);
                            m14 = t41;
                            m15 = t40;
                            m19 = t39;
                        }
                        m21 = m14;
                        m22 = m15;
                        m25 = m19;
                    }
                    m27 = m21;
                    m28 = m22;
                    m31 = m25;
                }
                m34 = m27;
                m35 = m28;
                m38 = m31;
            }
            f32 t42 = -(m34 * v28);
            f32 t43 = __builtin_elementwise_fma(v27, m35, t42);
            u32 t44 = __builtin_bit_cast(u32, t43);
            f32 m47;
            f32 m49;
            v4f m50;
            if ((u32)(0x7F800000u & (u32)~t44) == 0) {
                goto tail4;  // cold
            }
            {
                f32 t45 = -(m35 * v26);
                f32 t46 = __builtin_elementwise_fma(v28, vgetq_lane_f32(m38, 0), t45);
                u32 t47 = __builtin_bit_cast(u32, t46);
                if ((u32)(0x7F800000u & (u32)~t47) == 0) {
                    goto tail4;  // cold
                }
                f32 t48 = -(vgetq_lane_f32(m38, 0) * v27);
                f32 t49 = __builtin_elementwise_fma(v26, m34, t48);
                u32 t50 = __builtin_bit_cast(u32, t49);
                if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                    goto tail4;  // cold
                }
                f32 t51 = t46 * t46;
                f32 t52 = __builtin_elementwise_fma(t43, t43, t51);
                f32 v30 = At<f32>(G_71013BE960, 0);
                f32 t53 = __builtin_elementwise_fma(t49, t49, t52);
                f32 m40;
                f32 m42;
                v4f m43;
                if (!(t53 >= v30)) {
                    m40 = 0.0f;
                    m42 = 0.0f;
                    m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 1);
                    f64 t55 = __builtin_bit_cast(f64, (u64)t50);
                    v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                    v4f t57 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t54), 1));
                    v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t56)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t61)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t60, t62)), vdup_n_f32(0));
                    v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t63)), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t64)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t60, t65)), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t66)), vdup_n_f32(0));
                    v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
                    f32 t69 = vgetq_lane_f32(t68, 2);
                    f32 t70 = vgetq_lane_f32(t68, 1);
                    m40 = t70;
                    m42 = t69;
                    m43 = t68;
                }
                m47 = m40;
                m49 = m42;
                m50 = m43;
                goto tail6;
            }
            tail4:;
            {
                m47 = 0.0f;
                m49 = 0.0f;
                m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            }
            tail6:;
            u64 v31 = At<u64>((void*)v16, 0x38);
            At<f32>(loc78, 0x10) = m34;
            At<f32>(loc78, 0x14) = m47;
            At<f32>(loc78, 0x20) = m35;
            At<f32>(loc78, 0x24) = m49;
            f32 v32 = At<f32>(loc78, 0x60);
            f32 v33 = At<f32>(loc78, 0x64);
            f32 v34 = At<f32>(loc78, 0x68);
            At<f32>(loc78, 0x0) = vgetq_lane_f32(m38, 0);
            At<f32>(loc78, 0x4) = vgetq_lane_f32(m50, 0);
            At<f32>(loc78, 0x18) = v27;
            At<f32>(loc78, 0x1C) = v33;
            f32 v35 = At<f32>((void*)v31, 0x44);
            f32 v36 = At<f32>((void*)v31, 0x3C);
            f32 v37 = At<f32>((void*)v31, 0x40);
            At<f32>(loc78, 0x8) = v26;
            At<f32>(loc78, 0xC) = v32;
            At<f32>(loc78, 0x28) = v28;
            At<f32>(loc78, 0x2C) = v34;
            f32 t71 = v37 - v33;
            At<f32>(loc0, 0x48) = v34;
            At<f32>(loc0, 0x4C) = v33;
            At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(m38), 0);
            At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(m38), 1);
            f32 t72 = v36 - v32;
            f32 t73 = v35 - v34;
            At<f32>(loc0, 0x44) = v32;
            f32 t74 = m34 * t71;
            f32 t75 = __builtin_elementwise_fma(vgetq_lane_f32(m38, 0), t72, t74);
            f32 t76 = __builtin_elementwise_fma(m35, t73, t75);
            f32 v38 = self->mUnk4C;
            f32 t77 = v38 * 0.25f;
            f32 t78 = v38 * -0.25f;
            f32 t79 = __builtin_fabsf(t76);
            f32 t80 = __builtin_fabsf(t76 - t77);
            f32 t81 = __builtin_fabsf(t76 - t78);
            f32 m55;
            f32 m53;
            if (t80 < t81) {
                if (!(t80 < t79)) {
                    goto tail7;
                }
                m53 = t77;
            } else {
                if (!(t81 < t79)) {
                    goto tail7;
                }
                m53 = t78;
            }
            m55 = m53;
            goto tail8;
            tail7:;
            {
                m55 = 0.0f;
            }
            tail8:;
            u64 v39 = self->mUnk08;
            f32 t82 = m55 + 0.0f;
            u32 v40 = (u32)At<u8>((void*)v39, 0xC9);
            f32 m402;
            f32 m416;
            f32 m403;
            f32 m417;
            u64 m406;
            u64 m420;
            f32 m410;
            f32 m398;
            f32 m409;
            if (v40 == 0) {
                m402 = m7;
                m403 = t76;
                m406 = (u64)(u64)a1;
                m398 = t82;
                goto tail9;
            }
            {
                u32 v41 = self->mUnk1C;
                At<void*>(loc0, 0x68) = a1;
                u64 m60;
                u64 m67;
                u64 m68;
                if ((u32)(v41 + 0x1u) == 0) {
                    m60 = y6;
                    goto tail10;
                }
                {
                    u64 t83 = (u64)((u64)v41 & 0x1FFFFull);
                    u64 t84 = (u64)(t83 << 4);
                    u64 t85 = (u64)((u8*)a1 + 0x570160) + t84;
                    u64 v42 = At<u64>((void*)t85, 0x0);
                    if (v42 == 0) {
                        m60 = y6;
                        goto tail10;
                    }
                    u32 v43 = At<u32>((void*)v42, 0x18);
                    if (v43 != v41) {
                        m60 = y6;
                        goto tail10;
                    }
                    u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                    u32 t86 = (u32)(v44 & 0x6u);
                    if (t86 != 0x2u) {
                        m60 = y6;
                        goto tail10;
                    }
                    u64 v45 = At<u64>((void*)v42, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x10);
                    Pair2 p7 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v46)(v42, m55, 0.0f, t78, t79, t81, vgetq_lane_f32(m38, 0), v33, v34);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    if ((u32)r7 != 0x228A335Du) {
                        m60 = y7;
                        goto tail10;
                    }
                    m67 = y7;
                    m68 = v42;
                    goto tail12;
                }
                tail10:;
                {
                    m67 = m60;
                    m68 = 0x0;
                }
                tail12:;
                u32 v47 = self->mUnk18;
                u64 m82;
                u64 m74;
                u64 m80;
                if ((u32)(v47 + 0x1u) == 0) {
                    m74 = m67;
                    goto tail13;
                }
                {
                    u64 t87 = (u64)((u64)v47 & 0x1FFFFull);
                    u64 t88 = (u64)(t87 << 4);
                    u64 t89 = (u64)((u8*)a1 + 0x570160) + t88;
                    u64 v48 = At<u64>((void*)t89, 0x0);
                    if (v48 == 0) {
                        m74 = m67;
                        goto tail13;
                    }
                    u32 v49 = At<u32>((void*)v48, 0x18);
                    if (v49 != v47) {
                        m74 = m67;
                        goto tail13;
                    }
                    u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                    u32 t90 = (u32)(v50 & 0x6u);
                    if (t90 != 0x2u) {
                        m74 = m67;
                        goto tail13;
                    }
                    u64 v51 = At<u64>((void*)v48, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x10);
                    Pair2 p8 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v52)(v48, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    if ((u32)r8 != 0xD5DCB013u) {
                        m74 = y8;
                        goto tail13;
                    }
                    m82 = v48;
                    m80 = y8;
                    goto tail15;
                }
                tail13:;
                {
                    m82 = 0x0;
                    m80 = m74;
                }
                tail15:;
                u32 v53 = At<u32>((void*)m82, 0x204);
                u64 m92;
                u32 m103;
                void* m100;
                f32 m96;
                f32 m111;
                f32 m154;
                f32 m155;
                v4f m153;
                f32 m156;
                u64 m179;
                f32 m175;
                f32 m177;
                f32 m174;
                f32 m157;
                f32 m178;
                f32 m195;
                f32 m196;
                f32 m148;
                f32 m188;
                f32 m150;
                f32 m176;
                f32 m190;
                f32 m191;
                f32 m194;
                u64 m102;
                u64 m118;
                u64 m161;
                u64 m185;
                u64 m201;
                u64 m225;
                u64 m241;
                u64 m260;
                f32 m215;
                f32 m232;
                f32 m249;
                f32 m218;
                f32 m234;
                f32 m252;
                f32 m247;
                v4f m253;
                f32 m220;
                f32 m236;
                f32 m255;
                f32 m248;
                f32 m219;
                f32 m235;
                f32 m254;
                f32 m221;
                f32 m237;
                f32 m256;
                f32 m213;
                f32 m230;
                f32 m246;
                f32 m269;
                f32 m266;
                f32 m274;
                f32 m270;
                f32 m267;
                f32 m268;
                f32 m271;
                u32 m279;
                f32 m285;
                f32 m293;
                f32 m286;
                f32 m292;
                f32 m289;
                f32 m287;
                u32 m296;
                f32 m301;
                f32 m308;
                f32 m302;
                f32 m305;
                f32 m304;
                f32 m303;
                u32 m312;
                f32 m324;
                u32 m327;
                f32 m322;
                f32 m333;
                f32 m349;
                f32 m315;
                f32 m335;
                f32 m351;
                f32 m323;
                f32 m343;
                f32 m359;
                f32 m388;
                f32 m373;
                f32 m344;
                f32 m360;
                f32 m389;
                f32 m374;
                u64 m363;
                u64 m392;
                f32 m382;
                f32 m381;
                f32 m369;
                if ((u32)(v53 + 0x1u) != 0) {
                    m92 = (u64)v53;
                    goto tail16;
                } else {
                    u64 v54 = (u64)(s32)At<u32>((void*)m82, 0x108);
                    if ((u32)v54 != 0) {
                        u64 v55 = At<u64>((void*)m82, 0x1C8);
                        u64 t91 = (u64)(v55 + (v54 << 5));
                        u64 l0 = (u64)v53;
                        u64 l1 = m80;
                        u64 l2 = t91;
                        for (;;) {
                            u64 v56 = At<u64>((void*)m82, 0x1C8);
                            if (l2 == v56) {
                                goto tail32;
                            } else {
                                u64 v57 = At<u64>((void*)l2, -0x20);
                                u64 v58 = At<u64>((void*)l2, -0x18);
                                u64 v59 = At<u64>((void*)l2, -0x10);
                                u64 t92 = (u64)(v57 + (u64)((s64)v59 >> 1));
                                u64 m83;
                                if ((((u32)v59 >> 0) & 1) == 0) {
                                    m83 = v58;
                                } else {
                                    u64 v60 = At<u64>((void*)t92, 0x0);
                                    u64 t93 = (u64)((u8*)v60) + v58;
                                    u64 v61 = At<u64>((void*)t93, 0x0);
                                    m83 = v61;
                                }
                                u64 v62 = At<u64>(loc0, 0x68);
                                Pair2 p9 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m83)(t92, v62, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                if ((u32)((u32)r9 + 0x1u) != 0) {
                                    m92 = r9;
                                    goto tail16;
                                } else {
                                    u64 nl0 = r9;
                                    u64 nl1 = y9;
                                    u64 nl2 = (u64)((u64)l2 - 0x20);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                }
                            }
                        }
                    } else {
                        goto tail32;
                    }
                    tail32:;
                    {
                        u32 v63 = At<u32>((void*)m82, 0xC0);
                        u64 t94 = (u64)((u64)v63 & 0x1FFFFull);
                        u64 t95 = (u64)(t94 << 4);
                        u64 t96 = (u64)((u8*)a1 + 0x570160) + t95;
                        u64 v64 = At<u64>((void*)t96, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x0);
                        u64 v66 = At<u64>((void*)v65, 0x10);
                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v66)(v64, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        u32 v67 = At<u32>((void*)v64, 0x120);
                        if ((u32)(v67 + 0x1u) == 0) {
                            m373 = m7;
                            m374 = t76;
                            m369 = t82;
                            goto tail31;
                        } else {
                            m92 = (u64)v67;
                            goto tail16;
                        }
                    }
                }
                tail16:;
                {
                    u32 t97 = (u32)((u32)m92 & 0x1FFFFu);
                    u64 t98 = (u64)(((u64)t97 & 0xFFFFFFFF) << 4);
                    u64 t99 = (u64)((u8*)a1 + 0x570160) + t98;
                    u64 v68 = At<u64>((void*)t99, 0x0);
                    if (v68 == 0) {
                        m373 = m7;
                        m374 = t76;
                        m369 = t82;
                        goto tail31;
                    } else {
                        u32 v69 = At<u32>((void*)v68, 0x18);
                        if (v69 != (u32)m92) {
                            m373 = m7;
                            m374 = t76;
                            m369 = t82;
                            goto tail31;
                        } else {
                            u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                            u32 t100 = (u32)(v70 & 0x6u);
                            if (t100 != 0x2u) {
                                m373 = m7;
                                m374 = t76;
                                m369 = t82;
                                goto tail31;
                            } else {
                                u64 v71 = At<u64>((void*)v68, 0x20);
                                if (v71 == 0) {
                                    m373 = m7;
                                    m374 = t76;
                                    m369 = t82;
                                    goto tail31;
                                } else {
                                    u64 v72 = At<u64>((void*)v71, 0x38);
                                    At<f32>(loc0, 0x74) = m7;
                                    At<f32>(loc0, 0x3C) = t82;
                                    At<f32>(loc0, 0x40) = t76;
                                    f32 v73 = self->mUnk48;
                                    u64 v74 = G_7101A84F20;
                                    u64 v75 = G_7101A84F28;
                                    At<u64>(loc78, 0x60) = v74;
                                    At<u64>(loc78, 0x68) = v75;
                                    u32 v76 = At<u32>((void*)v7, 0x170);
                                    if (v76 == 0x2u) {
                                        m103 = v76;
                                        m100 = (u8*)v72 + 0x3C;
                                        m96 = v73;
                                        m102 = v71;
                                        goto tail17;
                                    }
                                    f32 t101 = __builtin_bit_cast(f32, (u32)v74);
                                    if (!(t101 > 0.0f)) {
                                        m103 = v76;
                                        m100 = (u8*)v72 + 0x3C;
                                        m96 = v73;
                                        m102 = v71;
                                        goto tail17;
                                    }
                                    u32 v77 = At<u32>((void*)v7, 0x100);
                                    u32 t102 = (u32)(v77 - 0x1u);
                                    f32 r11 = Fn_71001A3224((u8*)v7 + 0xC0, (u8*)v72 + 0x3C, 0x0, (u64)t102, (loc78 + 0x60), v73, t101, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                    m111 = r11;
                                    m118 = v71;
                                    goto tail18;
                                }
                            }
                        }
                    }
                }
                tail17:;
                {
                    u32 v78 = At<u32>((void*)v7, 0x100);
                    u32 t103 = (u32)(v78 - 0x1u);
                    f32 m105;
                    if (m103 == 0x3u) {
                        f32 r12 = Fn_71001A11A0((u8*)v7 + 0xC0, m100, 0x0, (u64)t103, (loc78 + 0x60), m96, JUNK_S(1), JUNK_S(2));
                        m105 = r12;
                    } else {
                        f32 r13 = Fn_710009D860((u8*)v7 + 0xC0, m100, 0x0, (u64)t103, (loc78 + 0x60), m96, JUNK_S(1), JUNK_S(2));
                        m105 = r13;
                    }
                    m111 = m105;
                    m118 = m102;
                    goto tail18;
                }
                tail18:;
                {
                    At<u32>(loc78, 0x68) = 0x0;
                    At<u64>(loc78, 0x60) = 0x0;
                    At<u64>(loc78, 0x30) = v24;
                    At<u32>(loc78, 0x38) = v25;
                    At<f32>(loc0, 0x34) = m111;
                    Fn_710032A650((u8*)v7 + 0xC0, (loc78 + 0x60), (loc78 + 0x30), m111);
                    f32 v79 = At<f32>(loc78, 0x30);
                    f32 v80 = At<f32>(loc78, 0x34);
                    f32 v81 = At<f32>(loc78, 0x38);
                    f32 t104 = v80 * 0.0f;
                    f32 t105 = v81 - t104;
                    u32 t106 = __builtin_bit_cast(u32, t105);
                    f32 m144;
                    f32 m145;
                    v4f m143;
                    if ((u32)(0x7F800000u & (u32)~t106) == 0) {
                        m144 = 0.0f;
                        m145 = 0.0f;
                        m143 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        f32 t107 = v81 * -0.0f;
                        f32 t108 = __builtin_elementwise_fma(v79, 0.0f, t107);
                        u32 t109 = __builtin_bit_cast(u32, t108);
                        f32 m136;
                        f32 m137;
                        v4f m135;
                        if ((u32)(0x7F800000u & (u32)~t109) == 0) {
                            m136 = 0.0f;
                            m137 = 0.0f;
                            m135 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        } else {
                            f32 t110 = __builtin_elementwise_fma(v80, 0.0f, -(v79));
                            u32 t111 = __builtin_bit_cast(u32, t110);
                            f32 m129;
                            f32 m130;
                            v4f m128;
                            if ((u32)(0x7F800000u & (u32)~t111) == 0) {
                                m129 = 0.0f;
                                m130 = 0.0f;
                                m128 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            } else {
                                f32 t112 = t108 * t108;
                                f32 t113 = __builtin_elementwise_fma(t105, t105, t112);
                                f32 v82 = At<f32>(G_71013BE960, 0);
                                f32 t114 = __builtin_elementwise_fma(t110, t110, t113);
                                f32 m123;
                                f32 m124;
                                v4f m122;
                                if (!(t114 >= v82)) {
                                    m123 = 0.0f;
                                    m124 = 0.0f;
                                    m122 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                } else {
                                    v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 1);
                                    f64 t116 = __builtin_bit_cast(f64, (u64)t111);
                                    v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t115)), vdup_n_f32(0));
                                    v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t115), 1));
                                    v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t119, t117)), vdup_n_f32(0));
                                    v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                                    v4f t122 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t121)), vdup_n_f32(0));
                                    v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t122)), vdup_n_f32(0));
                                    v4f t124 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t121, t123)), vdup_n_f32(0));
                                    v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t124)), vdup_n_f32(0));
                                    v4f t126 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t125)), vdup_n_f32(0));
                                    v4f t127 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t121, t126)), vdup_n_f32(0));
                                    v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t127)), vdup_n_f32(0));
                                    v4f t129 = vmulxq_laneq_f32(t118, t128, 0);
                                    f32 t130 = vgetq_lane_f32(t129, 2);
                                    f32 t131 = vgetq_lane_f32(t129, 1);
                                    m123 = t131;
                                    m124 = t130;
                                    m122 = t129;
                                }
                                m129 = m123;
                                m130 = m124;
                                m128 = m122;
                            }
                            m136 = m129;
                            m137 = m130;
                            m135 = m128;
                        }
                        m144 = m136;
                        m145 = m137;
                        m143 = m135;
                    }
                    m154 = m144;
                    m155 = m145;
                    m153 = m143;
                    m156 = v79;
                    m157 = v80;
                    m148 = t104;
                    m150 = v81;
                    m161 = m118;
                    goto tail19;
                }
                tail19:;
                {
                    f32 v83 = At<f32>(loc78, 0x64);
                    f32 v84 = At<f32>(loc78, 0x60);
                    At<f32>(loc0, 0x1C) = m154;
                    At<f32>(loc0, 0x14) = v83;
                    At<f32>(loc0, 0x18) = m155;
                    f32 v85 = At<f32>(loc78, 0x68);
                    u32 v86 = self->mUnk50;
                    At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m153), 0);
                    At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m153), 1);
                    At<f32>(loc0, 0xC) = v84;
                    At<f32>(loc0, 0x10) = v85;
                    if (!(v86 == 0)) {
                        u64 v87 = self->mUnk68;
                        At<f32>(loc0, 0x38) = m156;
                        At<void*>(loc78, 0x30) = (u8*)self + 0x50;
                        At<u64>(loc78, 0x38) = 0x0;
                        At<void*>(loc78, 0x60) = (u8*)self + 0x50;
                        At<u64>(loc78, 0x68) = v87;
                        u64 r15 = Fn_Init2DD124((loc78 + 0x30), (loc78 + 0x60));
                        u64 v88 = self->mUnk58;
                        u64 v89 = self->mUnk60;
                        f32 v90 = At<f32>((void*)v87, 0x0);
                        f32 v91 = At<f32>((void*)v87, 0x4);
                        f32 v92 = At<f32>((void*)v87, 0x8);
                        u64 t132 = (u64)(v89 + v88 * 0xCull);
                        u64 t133 = (u64)(0x1ull - v88);
                        u64 t134 = (u64)(t132 - v87);
                        u64 t135 = (u64)(((s64)t134 <= (s64)0xCull) ? t133 : 0x0ull + 1);
                        u64 t136 = (u64)(v87 + t135 * 0xCull);
                        u64 v93 = self->mUnk70;
                        f32 m171;
                        f32 m172;
                        f32 m170;
                        if (t136 == v93) {
                            m171 = v91;
                            m172 = v90;
                            m170 = v92;
                        } else {
                            f32 m165;
                            f32 m166;
                            f32 m164;
                            f32 l3 = v92;
                            f32 l4 = v91;
                            f32 l5 = v90;
                            u64 l6 = t136;
                            for (;;) {
                                f32 v94 = At<f32>((void*)l6, 0x0);
                                f32 v95 = At<f32>((void*)l6, 0x4);
                                f32 t137 = l4 + v95;
                                f32 t138 = l5 + v94;
                                f32 v96 = At<f32>((void*)l6, 0x8);
                                u64 t139 = (u64)(((u64)((u64)l6 + 0xC) == t132) ? v89 : (u64)((u64)l6 + 0xC));
                                f32 t140 = l3 + v96;
                                if ((t139 != v93) ? t139 != 0x0ull : 0) {
                                    f32 nl3 = t140;
                                    f32 nl4 = t137;
                                    f32 nl5 = t138;
                                    u64 nl6 = t139;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m165 = t137;
                                    m166 = t138;
                                    m164 = t140;
                                    break;
                                }
                            }
                            m171 = m165;
                            m172 = m166;
                            m170 = m164;
                        }
                        m179 = r15;
                        m175 = m171;
                        m177 = m172;
                        m174 = m170;
                        m178 = m157;
                        m176 = m150;
                        m185 = m161;
                        goto tail20;
                    }
                    m195 = m156;
                    m196 = 0.0f;
                    m188 = m148;
                    m190 = m150;
                    m191 = 0.0f;
                    m194 = 0.0f;
                    m201 = m161;
                    goto tail21;
                }
                tail20:;
                {
                    f32 t141 = (f32)(s64)m179;
                    f32 v97 = At<f32>(loc0, 0x38);
                    f32 t142 = 1.0f / t141;
                    f32 t143 = t142 * m175;
                    f32 t144 = t142 * m177;
                    f32 t145 = t142 * m174;
                    f32 t146 = m178 * t143;
                    m195 = v97;
                    m196 = t144;
                    m188 = t146;
                    m190 = m176;
                    m191 = t145;
                    m194 = t143;
                    m201 = m185;
                    goto tail21;
                }
                tail21:;
                {
                    f32 v98 = At<f32>((void*)m68, 0x420);
                    f32 t147 = __builtin_elementwise_fma(m195, m196, m188);
                    f32 v99 = At<f32>((void*)m68, 0x424);
                    f32 t148 = v99 * v27;
                    f32 v100 = At<f32>((void*)m68, 0x428);
                    f32 t149 = __builtin_elementwise_fma(v26, v98, t148);
                    f32 v101 = At<f32>(G_71013BEC88, 0);
                    f32 t150 = __builtin_elementwise_fma(v28, v100, t149);
                    f32 t151 = __builtin_elementwise_fma(m190, m191, t147);
                    f32 t152 = __builtin_fabsf(t150 - t151);
                    if (t152 < v101) {
                        f32 v102 = At<f32>(loc0, 0x74);
                        f32 v103 = At<f32>(loc0, 0x3C);
                        f32 v104 = At<f32>(loc0, 0x40);
                        m373 = v102;
                        m374 = v104;
                        m369 = v103;
                        goto tail31;
                    }
                    f32 t153 = t150 - t151;
                    f32 v105 = At<f32>((void*)v7, 0x168);
                    At<f32>(loc0, 0x8) = m191;
                    f32 v106 = At<f32>(loc0, 0x34);
                    At<f32>(loc0, 0x38) = m194;
                    f32 t154 = v106 + v105;
                    f32 v107 = At<f32>(loc0, 0x74);
                    f32 t155 = t154 - v107;
                    f32 r16 = Fn_fmodf(t155, v105);
                    f32 t156 = r16 / t153;
                    if ((t156 >= 0.0f) ? t156 <= 2.0f : 0) {
                        u64 v108 = At<u64>((void*)m68, 0xF8);
                        f32 v109 = self->mUnk4C;
                        f32 v110 = At<f32>(G_71013BE964, 0);
                        f32 t157 = v109 * v110;
                        u64 v111 = (u64)(s32)At<u32>((void*)m68, 0x100);
                        u64 t158 = (u64)(v111 << 4);
                        u64 t159 = (u64)((u8*)v108) + t158;
                        u64 v112 = At<u64>((void*)t159, 0x0);
                        u64 v113 = At<u64>(loc0, 0x68);
                        u64 v114 = At<u64>((void*)v112, 0x0);
                        f32 t160 = t157 * 0.5f;
                        u64 v115 = At<u64>((void*)v114, 0x60);
                        f32 r17 = ((f32 (*)(u64, u64, f32, f32))v115)(v112, v113, t157, 0.5f);
                        f32 t161 = t160 + t160;
                        At<f32>(loc0, 0x0) = t161;
                        At<f32>(loc0, 0x4) = t160;
                        f32 t162 = t161 / r17;
                        f32 v116 = At<f32>((void*)v7, 0x168);
                        f32 t163 = (!(r17 > 0.0f)) ? 0.0f : t162;
                        f32 t164 = t156 + t163;
                        f32 t165 = __builtin_elementwise_fma(t164, t151, v106);
                        f32 r18 = Fn_fmodf(t165, v116);
                        At<u32>(loc78, 0x68) = 0x0;
                        At<u64>(loc78, 0x60) = 0x0;
                        At<u64>(loc78, 0x30) = v24;
                        At<u32>(loc78, 0x38) = v25;
                        Fn_710032A650((u8*)v7 + 0xC0, (loc78 + 0x60), (loc78 + 0x30), r18);
                        f32 v117 = At<f32>(loc78, 0x34);
                        f32 v118 = At<f32>(loc78, 0x38);
                        f32 t166 = v117 * -0.0f;
                        f32 t167 = v118 + t166;
                        u32 t168 = __builtin_bit_cast(u32, t167);
                        if ((u32)(0x7F800000u & (u32)~t168) == 0) {
                            f32 v119 = At<f32>(loc0, 0x18);  // cold
                            f32 v120 = At<f32>(loc0, 0x1C);  // cold
                            f32 v121 = At<f32>(loc0, 0x8);  // cold
                            m241 = m201;  // cold
                            m232 = v120;  // cold
                            m234 = v119;  // cold
                            m236 = m196;  // cold
                            m235 = v121;  // cold
                            m237 = t164;  // cold
                            m230 = t156;  // cold
                            goto tail23;  // cold
                        }
                        f32 v122 = At<f32>(loc78, 0x30);
                        f32 t169 = v118 * -0.0f;
                        f32 t170 = __builtin_elementwise_fma(v122, 0.0f, t169);
                        f32 v123 = At<f32>(loc0, 0x18);
                        f32 v124 = At<f32>(loc0, 0x1C);
                        f32 v125 = At<f32>(loc0, 0x8);
                        u32 t171 = __builtin_bit_cast(u32, t170);
                        if ((u32)(0x7F800000u & (u32)~t171) == 0) {
                            m225 = m201;  // cold
                            m215 = v124;  // cold
                            m218 = v123;  // cold
                            m220 = m196;  // cold
                            m219 = v125;  // cold
                            m221 = t164;  // cold
                            m213 = t156;  // cold
                            goto tail22;  // cold
                        }
                        f32 t172 = __builtin_elementwise_fma(v117, 0.0f, -(v122));
                        u32 t173 = __builtin_bit_cast(u32, t172);
                        if ((u32)(0x7F800000u & (u32)~t173) == 0) {
                            m225 = m201;  // cold
                            m215 = v124;  // cold
                            m218 = v123;  // cold
                            m220 = m196;  // cold
                            m219 = v125;  // cold
                            m221 = t164;  // cold
                            m213 = t156;  // cold
                            goto tail22;  // cold
                        }
                        f32 t174 = t170 * t170;
                        f32 t175 = __builtin_elementwise_fma(t167, t167, t174);
                        f32 v126 = At<f32>(G_71013BE960, 0);
                        f32 t176 = __builtin_elementwise_fma(t172, t172, t175);
                        f32 m206;
                        v4f m210;
                        f32 m207;
                        if (!(t176 >= v126)) {
                            m206 = 0.0f;
                            m210 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m207 = 0.0f;
                        } else {
                            v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t170, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t167, vdupq_n_f32(0), 0), 1);
                            f64 t178 = __builtin_bit_cast(f64, (u64)t173);
                            v4f t179 = vcombine_f32(vget_low_f32(vmulq_f32(t177, t177)), vdup_n_f32(0));
                            v4f t180 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t178, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t177), 1));
                            v4f t181 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t178, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t178, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t182 = vcombine_f32(vget_low_f32(vaddq_f32(t181, t179)), vdup_n_f32(0));
                            v4f t183 = vcombine_f32(vpadd_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
                            v4f t184 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t183)), vdup_n_f32(0));
                            v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t184)), vdup_n_f32(0));
                            v4f t186 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t183, t185)), vdup_n_f32(0));
                            v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t186)), vdup_n_f32(0));
                            v4f t188 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t187)), vdup_n_f32(0));
                            v4f t189 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t183, t188)), vdup_n_f32(0));
                            v4f t190 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t189)), vdup_n_f32(0));
                            v4f t191 = vmulxq_laneq_f32(t180, t190, 0);
                            f32 t192 = vgetq_lane_f32(t191, 2);
                            f32 t193 = vgetq_lane_f32(t191, 1);
                            m206 = t193;
                            m210 = t191;
                            m207 = t192;
                        }
                        m260 = m201;
                        m249 = v124;
                        m252 = v123;
                        m247 = m206;
                        m253 = m210;
                        m255 = m196;
                        m248 = m207;
                        m254 = v125;
                        m256 = t164;
                        m246 = t156;
                        goto tail24;
                    }
                    f32 v127 = At<f32>(loc0, 0x74);
                    u64 v128 = At<u64>(loc0, 0x68);
                    f32 v129 = At<f32>(loc0, 0x3C);
                    f32 v130 = At<f32>(loc0, 0x40);
                    m388 = v127;
                    m389 = v130;
                    m392 = v128;
                    m382 = 1.0f;
                    m381 = v129;
                    goto tail35;
                }
                tail22:;
                {
                    m241 = m225;
                    m232 = m215;
                    m234 = m218;
                    m236 = m220;
                    m235 = m219;
                    m237 = m221;
                    m230 = m213;
                    goto tail23;
                }
                tail23:;
                {
                    m260 = m241;
                    m249 = m232;
                    m252 = m234;
                    m247 = 0.0f;
                    m253 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m255 = m236;
                    m248 = 0.0f;
                    m254 = m235;
                    m256 = m237;
                    m246 = m230;
                    goto tail24;
                }
                tail24:;
                {
                    u64 v131 = At<u64>((void*)m260, 0x38);
                    f32 v132 = At<f32>(loc0, 0xC);
                    f32 v133 = At<f32>(loc0, 0x14);
                    f32 v134 = At<f32>((void*)v131, 0x3C);
                    f32 t194 = v134 - v132;
                    f32 v135 = At<f32>((void*)v131, 0x40);
                    f32 v136 = At<f32>((void*)v131, 0x44);
                    f32 t195 = v135 - v133;
                    f32 v137 = At<f32>(loc0, 0x10);
                    f32 t196 = v136 - v137;
                    u64 v138 = At<u64>(loc0, 0x20);
                    u64 v139 = At<u64>(loc0, 0x28);
                    f32 t197 = m249 * t195;
                    f32 t198 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v138), t194, t197);
                    f32 v140 = At<f32>(loc0, 0x38);
                    f32 t199 = __builtin_elementwise_fma(m252, t196, t198);
                    f32 t200 = v140 * m247;
                    f32 t201 = __builtin_elementwise_fma(vgetq_lane_f32(m253, 0), m255, t200);
                    f32 v141 = self->mUnk4C;
                    f32 t202 = __builtin_elementwise_fma(m248, m254, t201);
                    f32 t203 = -(v141 * 0.5f);
                    f32 t204 = __builtin_elementwise_fma(m256, t202, t199);
                    f32 t205 = v141 * 0.5f;
                    f32 t206 = t203 - t204;
                    f32 t207 = (t206 >= 0.0f) ? t203 : t204;
                    f32 t208 = t207 - t205;
                    f32 t209 = (t208 >= 0.0f) ? t205 : t207;
                    if (!(m246 > 0.5f)) {
                        At<f32>(loc0, 0x20) = t199;
                        f32 v142 = At<f32>(loc78, 0x60);
                        f32 v143 = At<f32>(loc78, 0x64);
                        f32 v144 = At<f32>(loc0, 0x40);
                        f32 t210 = vgetq_lane_f32(m253, 0) * t209;
                        f32 t211 = m247 * t209;
                        u64 v145 = At<u64>(loc0, 0x50);
                        u64 v146 = At<u64>(loc0, 0x58);
                        f32 t212 = m248 * t209;
                        f32 v147 = At<f32>(loc78, 0x68);
                        At<u32>(loc78, 0x4C) = 0x0;
                        f32 v148 = At<f32>(loc0, 0x4);
                        f32 t213 = v144 * __builtin_bit_cast(f32, (u32)v145);
                        f32 t214 = v144 * m34;
                        f32 t215 = v144 * m35;
                        f32 t216 = v147 + t212;
                        f32 t217 = v143 + t211;
                        f32 v149 = At<f32>(loc0, 0x44);
                        At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(m253), 0);
                        At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(m253), 1);
                        f32 t218 = v142 + t210;
                        f32 t219 = vgetq_lane_f32(m253, 0) * t205;
                        u64 v150 = At<u64>((void*)v131, 0x3C);
                        u32 v151 = At<u32>((void*)v131, 0x44);
                        At<u32>(loc78, 0x68) = v151;
                        At<f32>(loc78, 0x74) = t216;
                        At<f32>(loc78, 0x78) = v148;
                        f32 v152 = At<f32>(loc0, 0x4C);
                        f32 t220 = v149 + t213;
                        f32 t221 = m247 * t205;
                        At<f32>(loc78, 0x6C) = t218;
                        At<f32>(loc78, 0x70) = t217;
                        f32 t222 = m248 * t205;
                        At<u64>(loc78, 0x60) = v150;
                        At<f32>(loc78, 0x48) = v148;
                        f32 t223 = v152 + t214;
                        f32 t224 = v141 * -0.5f;
                        f32 t225 = v143 + t221;
                        At<f32>(loc78, 0x30) = t220;
                        At<f32>(loc78, 0x34) = t223;
                        At<f32>(loc0, 0x34) = t224;
                        f32 v153 = At<f32>(loc0, 0x48);
                        At<f32>(loc0, 0x48) = v147;
                        At<f32>(loc0, 0x4C) = v143;
                        f32 t226 = v153 + t215;
                        f32 t227 = v142 + t219;
                        At<f32>(loc78, 0x38) = t226;
                        At<f32>(loc78, 0x3C) = t227;
                        f32 t228 = v147 + t222;
                        At<f32>(loc0, 0x18) = t226;
                        At<f32>(loc78, 0x40) = t225;
                        At<f32>(loc78, 0x44) = t228;
                        f32 r20 = Fn_fn_7100033180((loc78 + 0x60), (loc78 + 0x6C), (loc78 + 0x30), (loc78 + 0x3C));
                        f32 v154 = At<f32>(loc0, 0x0);
                        f32 t229 = v154 * v154;
                        u32 m263;
                        if (r20 < t229) {
                            m263 = 0x0;
                        } else {
                            At<f32>(loc78, 0x50) = t205;
                            At<u32>(loc78, 0x4C) = 0x1;
                            m263 = 0x1;
                        }
                        m269 = t220;
                        m266 = t223;
                        m274 = v141;
                        m270 = v142;
                        m267 = m247;
                        m268 = m248;
                        m271 = v148;
                        m279 = m263;
                        goto tail25;
                    }
                    f32 v155 = At<f32>(loc0, 0x3C);
                    f32 v156 = At<f32>(loc0, 0x40);
                    u64 v157 = At<u64>(loc0, 0x68);
                    f32 t230 = v141 * 0.25f;
                    f32 t231 = -(v141 * 0.25f);
                    f32 t232 = t231 - t209;
                    f32 t233 = (t232 >= 0.0f) ? t231 : t209;
                    f32 t234 = t233 - t230;
                    f32 t235 = v141 * -0.25f;
                    f32 t236 = (t234 >= 0.0f) ? t230 : t233;
                    f32 v158 = At<f32>(loc0, 0x74);
                    f32 t237 = (t209 >= 0.0f) ? t235 : t230;
                    f32 t238 = t237 + t236;
                    f32 t239 = t238 * 0.5f;
                    m349 = t239;
                    m351 = v155;
                    m359 = v158;
                    m360 = v156;
                    m363 = v157;
                    goto tail30;
                }
                tail25:;
                {
                    f32 v159 = At<f32>(loc0, 0x34);
                    At<f32>(loc0, 0x44) = m269;
                    u64 v160 = At<u64>(loc0, 0x50);
                    u64 v161 = At<u64>(loc0, 0x58);
                    At<f32>(loc78, 0x30) = m269;
                    At<f32>(loc78, 0x34) = m266;
                    f32 v162 = At<f32>(loc0, 0x18);
                    f32 t240 = m274 * 0.25f;
                    f32 v163 = At<f32>(loc0, 0x4C);
                    At<f32>(loc0, 0x38) = m266;
                    At<f32>(loc0, 0x1C) = m270;
                    f32 t241 = __builtin_bit_cast(f32, (u32)v160) * v159;
                    f32 t242 = m267 * v159;
                    f32 t243 = m268 * v159;
                    At<f32>(loc78, 0x48) = m271;
                    f32 t244 = m270 + t241;
                    f32 t245 = v163 + t242;
                    f32 v164 = At<f32>(loc0, 0x48);
                    f32 t246 = v164 + t243;
                    At<f32>(loc78, 0x38) = v162;
                    At<f32>(loc78, 0x3C) = t244;
                    f32 v165 = At<f32>(loc78, 0x78);
                    At<f32>(loc78, 0x40) = t245;
                    At<f32>(loc78, 0x44) = t246;
                    f32 t247 = m271 + v165;
                    f32 r21 = Fn_fn_7100033180((loc78 + 0x60), (loc78 + 0x6C), (loc78 + 0x30), (loc78 + 0x3C));
                    f32 t248 = t247 * t247;
                    u32 m281;
                    if (r21 < t248) {
                        m281 = m279;
                    } else {
                        f32 v166 = At<f32>(loc0, 0x34);
                        u64 t249 = (u64)((loc78 + 0x50)) + ((u64)(u32)m279 << 2);
                        At<f32>((void*)t249, 0x0) = v166;
                        u32 t250 = (u32)(m279 + 0x1u);
                        At<u32>(loc78, 0x4C) = t250;
                        m281 = t250;
                    }
                    m285 = m267;
                    m293 = t240;
                    m286 = m268;
                    m292 = m274;
                    m289 = m271;
                    m287 = v162;
                    m296 = m281;
                    goto tail26;
                }
                tail26:;
                {
                    f32 v167 = At<f32>(loc0, 0x44);
                    f32 t251 = m285 * m293;
                    f32 v168 = At<f32>(loc0, 0x38);
                    f32 t252 = m286 * m293;
                    f32 v169 = At<f32>(loc0, 0x1C);
                    f32 t253 = m292 * -0.25f;
                    u64 v170 = At<u64>(loc0, 0x50);
                    u64 v171 = At<u64>(loc0, 0x58);
                    At<f32>(loc78, 0x48) = m289;
                    At<f32>(loc78, 0x30) = v167;
                    At<f32>(loc78, 0x34) = v168;
                    f32 v172 = At<f32>(loc0, 0x4C);
                    f32 t254 = __builtin_bit_cast(f32, (u32)v170) * m293;
                    f32 t255 = v172 + t251;
                    f32 v173 = At<f32>(loc0, 0x48);
                    f32 t256 = v169 + t254;
                    f32 t257 = v173 + t252;
                    At<f32>(loc78, 0x38) = m287;
                    At<f32>(loc78, 0x3C) = t256;
                    f32 v174 = At<f32>(loc78, 0x78);
                    At<f32>(loc78, 0x40) = t255;
                    At<f32>(loc78, 0x44) = t257;
                    f32 t258 = m289 + v174;
                    f32 r22 = Fn_fn_7100033180((loc78 + 0x60), (loc78 + 0x6C), (loc78 + 0x30), (loc78 + 0x3C));
                    f32 t259 = t258 * t258;
                    u32 m297;
                    if (r22 < t259) {
                        m297 = m296;
                    } else {
                        u64 t260 = (u64)((loc78 + 0x50)) + ((u64)(u32)m296 << 2);
                        At<f32>((void*)t260, 0x0) = m293;
                        u32 t261 = (u32)(m296 + 0x1u);
                        At<u32>(loc78, 0x4C) = t261;
                        m297 = t261;
                    }
                    m301 = m285;
                    m308 = t253;
                    m302 = m286;
                    m305 = m289;
                    m304 = v169;
                    m303 = m287;
                    m312 = m297;
                    goto tail27;
                }
                tail27:;
                {
                    u64 v175 = At<u64>(loc0, 0x50);
                    u64 v176 = At<u64>(loc0, 0x58);
                    f32 t262 = m301 * m308;
                    f32 t263 = m302 * m308;
                    f32 v177 = At<f32>(loc0, 0x44);
                    f32 v178 = At<f32>(loc0, 0x38);
                    f32 v179 = At<f32>(loc0, 0x3C);
                    At<f32>(loc78, 0x48) = m305;
                    f32 t264 = __builtin_bit_cast(f32, (u32)v175) * m308;
                    At<f32>(loc78, 0x30) = v177;
                    At<f32>(loc78, 0x34) = v178;
                    f32 v180 = At<f32>(loc0, 0x4C);
                    f32 t265 = m304 + t264;
                    f32 t266 = v180 + t262;
                    f32 v181 = At<f32>(loc0, 0x48);
                    f32 t267 = v181 + t263;
                    At<f32>(loc78, 0x38) = m303;
                    At<f32>(loc78, 0x3C) = t265;
                    f32 v182 = At<f32>(loc78, 0x78);
                    At<f32>(loc78, 0x40) = t266;
                    At<f32>(loc78, 0x44) = t267;
                    f32 t268 = m305 + v182;
                    f32 r23 = Fn_fn_7100033180((loc78 + 0x60), (loc78 + 0x6C), (loc78 + 0x30), (loc78 + 0x3C));
                    f32 t269 = t268 * t268;
                    if (!(r23 < t269)) {
                        u64 t270 = (u64)((loc78 + 0x50)) + ((u64)(u32)m312 << 2);  // cold
                        At<f32>((void*)t270, 0x0) = m308;  // cold
                        f32 v183 = At<f32>(loc0, 0x74);  // cold
                        f32 v184 = At<f32>(loc0, 0x40);  // cold
                        u32 t271 = (u32)(m312 + 0x1u);  // cold
                        At<u32>(loc78, 0x4C) = t271;  // cold
                        f32 v185 = At<f32>(loc0, 0x20);  // cold
                        m324 = v184;  // cold
                        m327 = t271;  // cold
                        m322 = v185;  // cold
                        m315 = v179;  // cold
                        m323 = v183;  // cold
                        goto tail28;  // cold
                    }
                    f32 v186 = At<f32>(loc0, 0x74);
                    f32 v187 = At<f32>(loc0, 0x40);
                    f32 v188 = At<f32>(loc0, 0x20);
                    if (!(m312 == 0)) {
                        m324 = v187;
                        m327 = m312;
                        m322 = v188;
                        m315 = v179;
                        m323 = v186;
                        goto tail28;
                    }
                    f32 t272 = v187 - v188;
                    f32 v189 = self->mUnk4C;
                    f32 t273 = (t272 >= 0.0f) ? 0.5f : -0.5f;
                    f32 t274 = t273 * v189;
                    m333 = t274;
                    m335 = v179;
                    m343 = v186;
                    m344 = v187;
                    goto tail29;
                }
                tail28:;
                {
                    u64 t275 = (u64)(((u64)m327 & 0xFFFFFFFF) << 2);
                    f32 m328;
                    f32 l7 = m324;
                    f32 l8 = -1.0f;
                    u64 l9 = (u64)(u64)(loc78 + 0x50);
                    u64 l10 = t275;
                    for (;;) {
                        f32 v190 = At<f32>((void*)l9, 0x0);
                        f32 t276 = __builtin_fabsf(v190 - m322);
                        f32 t277 = (t276 > l8) ? v190 : l7;
                        f32 t278 = (t276 > l8) ? t276 : l8;
                        u64 t279 = (u64)(l10 - 0x4ull);
                        if (l10 != 0x4ull) {
                            f32 nl7 = t277;
                            f32 nl8 = t278;
                            u64 nl9 = (u64)((u64)l9 + 0x4);
                            u64 nl10 = t279;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m328 = t277;
                            break;
                        }
                    }
                    m333 = m328;
                    m335 = m315;
                    m343 = m323;
                    m344 = m324;
                    goto tail29;
                }
                tail29:;
                {
                    u64 v191 = At<u64>(loc0, 0x68);
                    m349 = m333;
                    m351 = m335;
                    m359 = m343;
                    m360 = m344;
                    m363 = v191;
                    goto tail30;
                }
                tail30:;
                {
                    f32 t280 = __builtin_elementwise_fma(m349, 10.0f, m351);
                    m388 = m359;
                    m389 = m360;
                    m392 = m363;
                    m382 = 11.0f;
                    m381 = t280;
                    goto tail35;
                }
                tail31:;
                {
                    u64 v192 = At<u64>(loc0, 0x68);
                    m402 = m373;
                    m403 = m374;
                    m406 = v192;
                    m398 = m369;
                    goto tail9;
                }
                tail35:;
                m416 = m388;
                m417 = m389;
                m420 = m392;
                m410 = m382;
                m409 = m381;
                goto tail41;
            }
            tail9:;
            {
                m416 = m402;
                m417 = m403;
                m420 = m406;
                m410 = 1.0f;
                m409 = m398;
            }
            tail41:;
            At<u32>(loc78, 0x60) = 0x0;
            u64 r24 = Fn_7100412784(self, m420, (u8*)v7 + 0xC0, (loc78 + 0x0), (loc78 + 0x60), m416, m417);
            f32 v193 = At<f32>(loc78, 0x60);
            f32 t281 = m410 + 2.0f;
            f32 t282 = __builtin_elementwise_fma(v193, 2.0f, m409);
            f32 t283 = ((u32)((u32)r24 & 0x1u) != 0) ? t281 : m410;
            f32 t284 = ((u32)((u32)r24 & 0x1u) != 0) ? t282 : m409;
            m426 = t283;
            m424 = t284;
            m427 = r24;
        }
        m441 = m426;
        m439 = m424;
        m442 = m427;
        goto tail42;
    }
    tail0:;
    {
        m441 = 0.0f;
        m439 = 0.0f;
        m442 = m436;
    }
    tail42:;
    f32 t285 = (m441 > 0.0f) ? m441 : 1.0f;
    f32 t286 = m439 / t285;
    return t286;
}

