// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013D0DDC[] __asm__("g_71013D0DDC");
extern u8 G_71013D0DF0[] __asm__("g_71013D0DF0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71001ED3FC(void*, void*, f32, f32, f32, f32) __asm__("Fn_71001ED3FC");
u64 Fn_71002C0B74(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002C0B74");

struct Obj2C0570 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC];
    u32 mUnk124;  // 0x124
    u8 mPad128[0x8];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x4];
    u64 mUnk138;  // 0x138
};

struct Ret2C0570 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret2C0570 Fn_71002C0570(Obj2C0570* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u8* a1, u64 a2, u64 a3) __asm__("Fn_71002C0570");

// 0x71002C0570
Ret2C0570 Fn_71002C0570(Obj2C0570* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    Ret2C0570 ret;
    At<u32>(frame, 0x8) = (u32)a3;
    At<f32>(frame, 0x34) = f3;
    At<f32>(frame, 0x38) = f4;
    At<f32>(frame, 0x3C) = f5;
    At<f32>(frame, 0x24) = f2;
    u64 r0 = Fn_71002C0B74(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    f32 t0 = f0 - f3;
    At<u32>(frame, 0x20) = 0x0;
    u32 t1 = __builtin_bit_cast(u32, t0);
    f32 m17;
    v4f m18;
    f32 m16;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m17 = 0.0f;
        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m16 = 0.0f;
    } else {
        f32 t2 = f1 - f4;
        u32 t3 = __builtin_bit_cast(u32, t2);
        f32 m10;
        v4f m11;
        f32 m9;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m10 = 0.0f;
            m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m9 = 0.0f;
        } else {
            f32 v0 = At<f32>(frame, 0x24);
            f32 t4 = v0 - f5;
            u32 t5 = __builtin_bit_cast(u32, t4);
            f32 m6;
            v4f m7;
            f32 m5;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m6 = 0.0f;
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
            } else {
                f32 t6 = t2 * t2;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v1 = At<f32>(G_71013BE960, 0);
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                f32 m2;
                v4f m3;
                f32 m1;
                if (!(t8 >= v1)) {
                    m2 = 0.0f;
                    m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                    f32 t24 = vgetq_lane_f32(t23, 2);
                    f32 t25 = vgetq_lane_f32(t23, 1);
                    m2 = t25;
                    m3 = t23;
                    m1 = t24;
                }
                m6 = m2;
                m7 = m3;
                m5 = m1;
            }
            m10 = m6;
            m11 = m7;
            m9 = m5;
        }
        m17 = m10;
        m18 = m11;
        m16 = m9;
    }
    u64 v2 = self->mUnk20;
    f32 v3 = At<f32>(frame, 0x24);
    u64 v4 = At<u64>((void*)v2, 0x38);
    f32 v5 = At<f32>((void*)v4, 0x4);
    f32 v6 = At<f32>((void*)v4, 0x14);
    f32 v7 = At<f32>((void*)v4, 0x24);
    f32 t26 = f1 * v6;
    f32 t27 = __builtin_elementwise_fma(f0, v5, t26);
    f32 t28 = m17 * v6;
    f32 t29 = __builtin_elementwise_fma(v5, vgetq_lane_f32(m18, 0), t28);
    f32 t30 = __builtin_elementwise_fma(v3, v7, t27);
    f32 t31 = __builtin_elementwise_fma(v7, m16, t29);
    At<f32>(frame, 0xC) = t30;
    f32 t32 = t31 - t30;
    f32 t33 = v5 * t32;
    f32 t34 = vgetq_lane_f32(m18, 0) - t33;
    u32 t35 = __builtin_bit_cast(u32, t34);
    f32 m33;
    f32 m28;
    v4f m34;
    f32 m29;
    v4f m36;
    v4f m30;
    v4f m37;
    f32 m35;
    if ((u32)(0x7F800000u & (u32)~t35) == 0) {
        m28 = m16;  // cold
        m29 = m17;  // cold
        m30 = m18;  // cold
        goto tail0;  // cold
    }
    {
        f32 t36 = v6 * t32;
        f32 t37 = m17 - t36;
        u32 t38 = __builtin_bit_cast(u32, t37);
        if ((u32)(0x7F800000u & (u32)~t38) == 0) {
            m28 = m16;  // cold
            m29 = t37;  // cold
            m30 = vsetq_lane_f32(t36, vdupq_n_f32(0), 0);  // cold
            goto tail0;  // cold
        }
        f32 t39 = v7 * t32;
        f32 t40 = m16 - t39;
        u32 t41 = __builtin_bit_cast(u32, t40);
        if ((u32)(0x7F800000u & (u32)~t41) == 0) {
            m28 = t40;  // cold
            m29 = t37;  // cold
            m30 = vsetq_lane_f32(t39, vdupq_n_f32(0), 0);  // cold
            goto tail0;  // cold
        }
        f32 t42 = t37 * t37;
        f32 t43 = __builtin_elementwise_fma(t34, t34, t42);
        [[gnu::nodebug]] f32 t44 = __builtin_elementwise_fma(t40, t40, t43);
        f32 v8 = At<f32>(G_71013BE960, 0);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        f32 m23;
        v4f m24;
        v4f m26;
        v4f m27;
        f32 m25;
        if (!(t44 >= v8)) {
            m23 = t34;
            m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m26 = vsetq_lane_f32(t37, vdupq_n_f32(0), 0);
            m27 = vsetq_lane_f32(v8, vdupq_n_f32(0), 0);
            m25 = 0.0f;
        } else {
            v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 1);
            f64 t46 = __builtin_bit_cast(f64, (u64)t41);
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t45), 1));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t49, t47)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
            v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t59 = vmulxq_laneq_f32(t48, t58, 0);
            f32 t60 = vgetq_lane_f32(t59, 2);
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t59), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t59), 1);
            f32 t61 = vgetq_lane_f32(t59, 1);
            At<f32>(frame, 0x20) = t61;
            m23 = t61;
            m24 = t55;
            m26 = t48;
            m27 = t56;
            m25 = t60;
        }
        m33 = m23;
        m34 = m24;
        m36 = m26;
        m37 = m27;
        m35 = m25;
        goto tail2;
    }
    tail0:;
    {
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        m33 = 0.0f;
        m34 = vsetq_lane_f32(m28, vdupq_n_f32(0), 0);
        m36 = vsetq_lane_f32(m29, vdupq_n_f32(0), 0);
        m37 = m30;
        m35 = 0.0f;
    }
    tail2:;
    u32 v9 = self->mUnk124;
    u64 m64;
    u64 m79;
    void* m69;
    void* m84;
    u32 m86;
    f32 m62;
    f32 m77;
    f32 m63;
    f32 m78;
    if ((u32)(v9 + 0x1u) == 0) {
        m64 = r0;
        m69 = a1;
        m62 = t32;
        m63 = t31;
        goto tail3;
    }
    {
        u64 t62 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t64 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t62];
        u64 v10 = At<u64>((void*)t64, 0x0);
        if (v10 == 0) {
            m64 = r0;
            m69 = a1;
            m62 = t32;
            m63 = t31;
            goto tail3;
        }
        u32 v11 = At<u32>((void*)v10, 0x18);
        if (v11 != v9) {
            m64 = r0;
            m69 = a1;
            m62 = t32;
            m63 = t31;
            goto tail3;
        }
        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
        u32 t65 = (u32)(v12 & 0x6u);
        if (t65 != 0x2u) {
            m64 = r0;
            m69 = a1;
            m62 = t32;
            m63 = t31;
            goto tail3;
        }
        u64 v13 = At<u64>((void*)v10, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v14)(v10, m33, vgetq_lane_f32(m34, 0), vgetq_lane_f32(m36, 0), vgetq_lane_f32(m37, 0), t32, t31);
        if ((u32)r1 != 0x228A335Du) {
            m64 = r1;
            m69 = a1;
            m62 = JUNK_S(4);
            m63 = JUNK_S(5);
            goto tail3;
        }
        u32 v15 = (u32)At<u8>((void*)v10, 0x458);
        u64 m55;
        u64 m52;
        if (v15 != 0) {
            m55 = (u64)((u64)v10 + 0x454);
            m52 = r1;
        } else {
            u32 v16 = (u32)At<u8>((void*)v10, 0x450);
            u64 m47;
            u64 m44;
            if (v16 != 0) {
                u32 v17 = At<u32>((void*)v10, 0xC8);
                u64 t66 = (u64)((u64)v17 & 0x1FFFFull);
                u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
                u64 v18 = At<u64>((void*)t68, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x10);
                Floats4f r2 = ((Floats4f (*)(u64))v20)(v18);
                u64 v21 = At<u64>((void*)v18, 0x2E8);
                f32 v22 = At<f32>((void*)v10, 0x44C);
                u64 v23 = At<u64>((void*)v21, 0x0);
                u64 r3 = Fn_71001ED3FC((u8*)v23 + 0x4D0, a1, v22, r2.f1, r2.f2, r2.f3);
                u64 t69 = (u64)((u64)(u64)G_71013D0DDC + ((u64)(s32)(u32)r3 << 2));
                m47 = t69;
                m44 = r3;
            } else {
                u64 v24 = (u64)(s32)At<u32>((void*)v10, 0x100);
                u64 v25 = At<u64>((void*)v10, 0xF8);
                u64 t71 = (u64)&((Elem10*)((u8*)v25))[v24];
                u64 v26 = At<u64>((void*)t71, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x188);
                u64 r4 = ((u64 (*)(u64))v28)(v26);
                m47 = (u64)((u64)r4 + 0x48);
                m44 = r4;
            }
            m55 = m47;
            m52 = m44;
        }
        u32 v29 = At<u32>((void*)m55, 0x0);
        u32 m56;
        if (v29 > 0x4u) {
            m56 = 0xFFFFFFFF;  // cold
        } else {
            u64 t72 = (u64)(G_71013D0DF0) + ((u64)v29 << 2);
            u32 v30 = At<u32>((void*)t72, 0x0);
            m56 = v30;
        }
        m79 = m52;
        m84 = a1;
        m86 = m56;
        m77 = JUNK_S(4);
        m78 = JUNK_S(5);
        goto tail5;
    }
    tail3:;
    {
        m79 = m64;
        m84 = m69;
        m86 = 0x0;
        m77 = m62;
        m78 = m63;
    }
    tail5:;
    ret.mUnk00 = 0x0;
    At<void*>(&ret, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v31 = (u64)(s32)self->mUnk130;
    f32 m169;
    f32 m170;
    u64 m172;
    u64 m234;
    u64 m154;
    if ((u32)v31 == 0) {
        u64 v32 = self->mUnk30;  // cold
        u32 v33 = (u32)At<u8>((void*)v32, 0xAE);  // cold
        if (!(v33 == 0)) {  // cold
            m169 = m77;  // cold
            m170 = m78;  // cold
            m172 = m79;  // cold
            goto tail6;  // cold
        }
        m154 = m79;  // cold
    } else {
        u64 v34 = self->mUnk138;
        u32 t77 = (u32)((u32)a2 & 0xFFu);
        u64 t78 = (u64)(v34 + (v31 << 4));
        u64 m139;
        f32 l0 = 0.0f;
        u64 l1 = m79;
        u64 l2 = v34;
        for (;;) {
            u64 v35 = At<u64>((void*)l2, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x20);
            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v37)(v35, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            u32 v38 = (u32)At<u8>((void*)r5, 0x136);
            f32 m126;
            u64 m127;
            if (v38 != 0) {
                m126 = l0;
                m127 = r5;
                goto tail7;
            } else {
                f32 v39 = At<f32>(frame, 0x24);
                At<f32>(frame, 0x28) = f0;
                At<f32>(frame, 0x2C) = f1;
                At<f32>(frame, 0x30) = v39;
                u64 v40 = At<u64>((void*)l2, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x20);
                u64 r6 = ((u64 (*)(u64, f32))v42)(v40, v39);
                u32 v43 = (u32)At<u8>((void*)r6, 0x134);
                if (v43 == 0) {
                    m126 = l0;
                    m127 = r6;
                    goto tail7;
                } else {
                    u64 v44 = At<u64>((void*)l2, 0x0);
                    u32 t79 = (u32)((t77 == 0x1u) ? 1 : 0);
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x58);
                    f32 r7 = ((f32 (*)(u64, void*, u64))v46)(v44, m84, (u64)m86);
                    u64 v47 = At<u64>(frame, 0x10);
                    u64 v48 = At<u64>(frame, 0x18);
                    f32 t80 = __builtin_bit_cast(f32, (u32)v47) * r7;
                    f32 v49 = At<f32>(frame, 0x20);
                    f32 v50 = At<f32>(frame, 0x28);
                    f32 v51 = At<f32>(frame, 0x2C);
                    f32 t81 = v49 * r7;
                    f32 t82 = m35 * r7;
                    f32 t83 = t80 + v50;
                    f32 v52 = At<f32>(frame, 0x30);
                    f32 t84 = t81 + v51;
                    f32 v53 = At<f32>(frame, 0xC);
                    f32 t85 = t82 + v52;
                    f32 t86 = v6 * t84;
                    f32 t87 = __builtin_elementwise_fma(v5, t83, t86);
                    f32 t88 = __builtin_elementwise_fma(v7, t85, t87);
                    f32 t89 = t88 - v53;
                    f32 t90 = v5 * t89;
                    f32 t91 = v6 * t89;
                    f32 t92 = v7 * t89;
                    f32 t93 = t83 - t90;
                    f32 t94 = t84 - t91;
                    f32 t95 = t85 - t92;
                    At<f32>(frame, 0x28) = t93;
                    At<f32>(frame, 0x2C) = t94;
                    At<f32>(frame, 0x30) = t95;
                    u64 v54 = At<u64>((void*)l2, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x28);
                    u64 r8 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v56)(v54, (u64)t79, t95, t93, t94, t92, t90, t91);
                    u32 v57 = (u32)At<u8>((void*)r8, 0x50);
                    u32 t96 = (u32)((v57 == 0x0u) ? 1 : 0);
                    u32 t97 = (u32)((u32)r0 & t96);
                    f32 m93;
                    u64 m96;
                    if (((t97 >> 0) & 1) != 0) {
                        m93 = 0.0f;  // cold
                        m96 = r8;  // cold
                    } else {
                        u64 v58 = At<u64>((void*)l2, 0x0);
                        u32 v59 = At<u32>(frame, 0x8);
                        u64 v60 = At<u64>((void*)v58, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x48);
                        f32 r9 = ((f32 (*)(u64, void*, void*, void*, void*, u64, u64))v61)(v58, m84, self, (frame + 0x28), (frame + 0x34), (u64)v59, r8);
                        u64 xj9_0 = JUNK_X(0);
                        m93 = r9;
                        m96 = xj9_0;
                    }
                    if (m93 > l0) {
                        u64 v62 = ret.mUnk00;
                        u64 v63 = At<u64>((void*)l2, 0x0);
                        u64 m116;
                        if (v62 == v63) {
                            m116 = m96;
                        } else {
                            u64 v64 = At<u64>(&ret, 0x8);
                            u32 m100;
                            u32 t99 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m100 = t99;
                            u64 m105;
                            if ((s32)m100 <= (s32)0x0u) {
                                u64 v65 = At<u64>(&ret, 0x8);
                                u64 v66 = At<u64>((void*)v65, 0x0);
                                u64 v67 = At<u64>((void*)v66, 0x8);
                                u64 r10 = ((u64 (*)(u64))v67)(v65);
                                m105 = r10;
                            } else {
                                m105 = m96;
                            }
                            u64 v68 = At<u64>((void*)l2, 0x0);
                            u64 v69 = At<u64>((void*)l2, 0x8);
                            ret.mUnk00 = v68;
                            At<u64>(&ret, 0x8) = v69;
                            __atomic_add_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m116 = m105;
                        }
                        if (!(m93 == 100.0f)) {
                            m126 = m93;
                            m127 = m116;
                            goto tail7;
                        } else {
                            m139 = m116;
                            break;
                        }
                    } else {
                        m126 = l0;
                        m127 = m96;
                        goto tail7;
                    }
                }
            }
            tail7:;
            {
                if ((u64)((u64)l2 + 0x10) != t78) {
                    f32 nl0 = m126;
                    u64 nl1 = m127;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    u64 v70 = self->mUnk30;
                    u32 v71 = (u32)At<u8>((void*)v70, 0xAE);
                    if (v71 == 0) {
                        m139 = m127;
                        break;
                    } else {
                        if (!(m126 == 100.0f)) {
                            m169 = JUNK_S(4);  // cold
                            m170 = JUNK_S(5);  // cold
                            m172 = m127;  // cold
                            goto tail6;  // cold
                        } else {
                            m139 = m127;
                            break;
                        }
                    }
                }
            }
        }
        m154 = m139;
    }
    m234 = m154;
    goto tail11;
    tail6:;
    {
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v72 = ret.mUnk00;
        f32 m204;
        f32 m205;
        u64 m206;
        if (v72 == 0) {
            m204 = m169;
            m205 = m170;
            m206 = m172;
        } else {
            u64 v73 = At<u64>(&ret, 0x8);
            u32 m185;
            u32 t111 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m185 = t111;
            f32 m190;
            f32 m191;
            u64 m192;
            if ((s32)m185 <= (s32)0x0u) {
                u64 v74 = At<u64>(&ret, 0x8);
                u64 v75 = At<u64>((void*)v74, 0x0);
                u64 v76 = At<u64>((void*)v75, 0x8);
                u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v76)(v74, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m169, m170);
                m190 = JUNK_S(4);
                m191 = JUNK_S(5);
                m192 = r11;
            } else {
                m190 = m169;
                m191 = m170;
                m192 = m172;
            }
            ret.mUnk00 = 0x0;
            At<void*>(&ret, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m204 = m190;
            m205 = m191;
            m206 = m192;
        }
        u32 m213;
        u32 t119 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m213 = t119;
        u64 m220;
        if ((s32)m213 > (s32)0x0u) {
            m220 = m206;
        } else {
            u64 v77 = At<u64>(G_7101825338, 0);
            u64 v78 = At<u64>((void*)v77, 0x8);
            u64 r12 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32))v78)(G_7101825338, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m204, m205);
            m220 = r12;
        }
        m234 = m220;
    }
    tail11:;
    return ret;
}
