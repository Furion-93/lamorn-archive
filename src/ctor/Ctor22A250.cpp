// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv 99/99 %, 0 different; the call-3 s5 note is a leftover (Fn_71002A1370 and its callees use only s0-s2;
// its vfunc +0x10 takes x0 only), the rounding note is the d12/d14 save slot past TestBox's 0x18-byte box.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_710198BAD8[] __asm__("g_710198BAD8") __attribute__((aligned(8)));
u64 Fn_71002A1370(void*, void*) __asm__("Fn_71002A1370");
u64 Fn_7100EC74A8(void*) __asm__("Fn_7100EC74A8");
u64 Fn_TestBox1B51E0(void*, void*) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj22A250 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA8];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x20];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x1C];
    u32 mUnk10C;  // 0x10C
};

f32 Fn_710022A250(Obj22A250* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) __asm__("Fn_710022A250");

// 0x710022A250
f32 Fn_710022A250(Obj22A250* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x18];
    u32 v0 = self->mUnkC4;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v5 = At<f32>(a2, 0x0);
    u64 v6 = At<u64>((void*)v4, 0x38);
    f32 v7 = At<f32>((void*)v6, 0x3C);
    f32 v8 = At<f32>((void*)v6, 0x44);
    f32 t4 = v5 - v7;
    f32 v9 = At<f32>(a2, 0x8);
    f32 t5 = v9 - v8;
    f32 t6 = t4 * t4;
    f32 t7 = __builtin_elementwise_fma(t5, t5, t6);
    f32 m0;
    if (!(t7 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v10 = At<f64>(G_71013BF2E0, 0);
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
        f32 t17 = t7 * vgetq_lane_f32(t16, 0);
        m0 = t17;
    }
    u64 v11 = self->mUnk08;
    f32 t18 = m0 / -100.0f;
    u32 v12 = (u32)At<u8>((void*)v11, 0xB1);
    f32 t19 = t18 + 1.0f;
    f32 t20 = 0.0f - t19;
    f32 t21 = (t20 >= 0.0f) ? 0.0f : t19;
    f32 t22 = t21 + -1.0f;
    f32 t23 = (t22 >= 0.0f) ? 1.0f : t21;
    u64 m73;
    v4f m67;
    f32 m63;
    f32 m61;
    f32 m62;
    f32 m64;
    u64 m69;
    if (v12 != 0) {
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);
        u8 t24 = __atomic_load_n((u8*)(G_710198BAD8 + 0x18), __ATOMIC_ACQUIRE);
        if ((((u32)t24 >> 0) & 1) == 0) {
            u64 r1 = Fn___cxa_guard_acquire(G_710198BAD8 + 0x18);
            if (!((u32)r1 == 0)) {
                At<u64>(G_710198BAD8, 0) = 0xBF800000;
                At<u64>(G_710198BAD8, 0x8) = 0x3F800000BF800000;
                At<u64>(G_710198BAD8, 0x10) = 0x3F80000040000000;
                Fn___cxa_guard_release(G_710198BAD8 + 0x18);
            }
        }
        f32 v13 = At<f32>(G_710198BAD8, 0);
        f32 v14 = At<f32>(G_710198BAD8, 0x4);
        f32 v15 = At<f32>(a2, 0x0);
        f32 v16 = At<f32>(a2, 0x4);
        f32 t25 = v14 + v16;
        f32 v17 = At<f32>(G_710198BAD8, 0x8);
        f32 v18 = At<f32>(G_710198BAD8, 0xC);
        f32 t26 = v13 + v15;
        f32 t27 = v15 + v18;
        f32 v19 = At<f32>(G_710198BAD8, 0x10);
        f32 v20 = At<f32>(G_710198BAD8, 0x14);
        u64 v21 = At<u64>(a1, 0x6F0298);
        u64 v22 = At<u64>(a1, 0x6F02A0);
        u32 v23 = (u32)At<u8>((void*)v22, 0xF8);
        f32 t28 = v16 + v19;
        f32 v24 = At<f32>(a2, 0x8);
        At<f32>(loc28, 0x0) = t26;
        At<f32>(loc28, 0x4) = t25;
        f32 t29 = v17 + v24;
        f32 t30 = v24 + v20;
        At<f32>(loc28, 0x8) = t29;
        At<f32>(loc28, 0xC) = t27;
        At<f32>(loc28, 0x10) = t28;
        At<f32>(loc28, 0x14) = t30;
        u64 m16;
        u64 m32;
        f32 m49;
        f32 m47;
        f32 m35;
        f32 m48;
        f32 m36;
        f32 m50;
        u64 m41;
        u64 m55;
        if ((u32)(0xAu & (u32)~v23) == 0) {
            u32 v25 = At<u32>((void*)v22, 0xC4);
            if (v25 != 0) {
                goto tail0;
            } else {
                At<u64>(loc0, 0x0) = v22;
                At<u64>(loc0, 0x8) = v21;
                m16 = (u64)((u64)v22 + 0xB0);
                goto tail1;
            }
        } else {
            goto tail0;
        }
        tail0:;
        {
            u64 v26 = At<u64>((void*)v22, 0x20);
            if (v26 != 0) {
                At<u64>(loc0, 0x0) = v22;
                At<u64>(loc0, 0x8) = v21;
                u64 r3 = Fn_7100EC74A8((u8*)v26 + 0x68);
                m16 = r3;
                goto tail1;
            } else {
                m32 = v21;
                goto tail2;
            }
        }
        tail1:;
        {
            u32 v27 = (u32)At<u8>((void*)m16, 0x8);
            u64 v28 = At<u64>(loc0, 0x0);
            u64 v29 = At<u64>(loc0, 0x8);
            if (v27 == 0) {
                m32 = v29;
                goto tail2;
            } else {
                u32 v30 = (u32)At<u8>((void*)v28, 0xF8);
                u64 m22;
                if (((v30 >> 1) & 1) != 0) {
                    m22 = m16;
                } else {
                    u64 v31 = At<u64>((void*)v28, 0x20);
                    u64 r4 = Fn_7100EC74A8((u8*)v31 + 0x68);
                    m22 = r4;
                }
                m35 = t25;
                m36 = t27;
                m41 = m22;
                goto tail3;
            }
        }
        tail2:;
        {
            u64 r5 = Fn_TestBox1B51E0((u8*)m32 + 0x18, (loc28 + 0x0));
            if (!((((u32)r5 >> 0) & 1) == 0)) {
                m35 = JUNK_S(1);
                m36 = JUNK_S(2);
                m41 = r5;
                goto tail3;
            }
            m49 = t23;
            m47 = JUNK_S(0);
            m48 = JUNK_S(1);
            m50 = JUNK_S(2);
            m55 = r5;
            goto tail5;
        }
        tail3:;
        {
            f32 t31 = t23 + 100.0f;
            m49 = t31;
            m47 = 100.0f;
            m48 = m35;
            m50 = m36;
            m55 = m41;
            goto tail5;
        }
        tail5:;
        u64 v32 = At<u64>(loc0, 0x10);
        u64 v33 = At<u64>(loc0, 0x18);
        u64 v34 = self->mUnk08;
        m73 = v34;
        m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33)));
        m63 = m49;
        m61 = m47;
        m62 = m48;
        m64 = m50;
        m69 = m55;
    } else {
        m73 = v11;
        m67 = t3;
        m63 = t23;
        m61 = t21;
        m62 = t22;
        m64 = t20;
        m69 = r0;
    }
    u32 v35 = (u32)At<u8>((void*)m73, 0xB2);
    f32 m89;
    f32 m87;
    f32 m88;
    f32 m90;
    if (v35 != 0) {
        u64 v36 = At<u64>(a1, 0x6F0268);
        u64 v37 = At<u64>((void*)v36, 0x20);
        f32 m81;
        f32 m79;
        f32 m80;
        f32 m82;
        if (v37 == 0) {
            m81 = m63;
            m79 = m61;
            m80 = m62;
            m82 = m64;
        } else {
            u64 v38 = At<u64>((void*)v37, 0x38);
            f32 v39 = At<f32>(a2, 0x0);
            f32 v40 = At<f32>(a2, 0x8);
            f32 v41 = At<f32>((void*)v38, 0x3C);
            f32 t32 = v41 - v39;
            f32 v42 = At<f32>((void*)v38, 0x44);
            f32 t33 = v42 - v40;
            f32 t34 = t32 * t32;
            f32 t35 = __builtin_elementwise_fma(t33, t33, t34);
            f32 m75;
            if (!(t35 > 0.0f)) {
                m75 = 0.0f;
            } else {
                v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), m67, 0);
                f64 v43 = At<f64>(G_71013BF2E0, 0);
                v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                f32 t45 = t35 * vgetq_lane_f32(t44, 0);
                m75 = t45;
            }
            f32 t46 = m75 / 100.0f;
            f32 t47 = 1.0f - t46;
            f32 t48 = 0.0f - t47;
            f32 t49 = (t48 >= 0.0f) ? 0.0f : t47;
            f32 t50 = t49 + -1.0f;
            f32 t51 = (t50 >= 0.0f) ? 1.0f : t49;
            f32 t52 = __builtin_elementwise_fma(t51, 100.0f, m63);
            m81 = t52;
            m79 = t51;
            m80 = 100.0f;
            m82 = t50;
        }
        m89 = m81;
        m87 = m79;
        m88 = m80;
        m90 = m82;
    } else {
        m89 = m63;
        m87 = m61;
        m88 = m62;
        m90 = m64;
    }
    u32 v44 = (u32)At<u8>((void*)m73, 0xAF);
    void* m153;
    f32 m136;
    f32 m137;
    f32 m143;
    f32 m138;
    if (v44 != 0) {
        f32 v45 = At<f32>(a3, 0x0);
        f32 v46 = At<f32>((void*)v6, 0x3C);
        f32 t53 = v45 - v46;
        f32 v47 = At<f32>(a3, 0x8);
        f32 v48 = At<f32>((void*)v6, 0x44);
        f32 v49 = At<f32>(a2, 0x0);
        f32 v50 = At<f32>(a2, 0x8);
        f32 t54 = v47 - v48;
        f32 t55 = v49 - v46;
        f32 t56 = v50 - v48;
        f32 t57 = t54 * t56;
        f32 t58 = __builtin_elementwise_fma(t53, t55, t57);
        f32 m118;
        f32 m119;
        f32 m125;
        f32 m120;
        if (!(t58 > 0.0f)) {
            m118 = v45;
            m119 = v47;
            m125 = v49;
            m120 = m89;
        } else {
            u32 t59 = __builtin_bit_cast(u32, t55);
            f32 v51 = At<f32>(a2, 0x4);
            f32 v52 = At<f32>((void*)v6, 0x40);
            f32 m102;
            v4f m104;
            f32 m105;
            if ((u32)(0x7F800000u & (u32)~t59) == 0) {
                goto tail8;
            }
            {
                f32 t60 = v51 - v52;
                u32 t61 = __builtin_bit_cast(u32, t60);
                if ((u32)(0x7F800000u & (u32)~t61) == 0) {
                    goto tail8;
                }
                u32 t62 = __builtin_bit_cast(u32, t56);
                if ((u32)(0x7F800000u & (u32)~t62) == 0) {
                    goto tail8;
                }
                f32 t63 = t60 * t60;
                f32 t64 = __builtin_elementwise_fma(t55, t55, t63);
                f32 v53 = At<f32>(G_71013BE960, 0);
                f32 t65 = __builtin_elementwise_fma(t56, t56, t64);
                f32 m95;
                v4f m97;
                f32 m98;
                if (!(t65 >= v53)) {
                    m95 = 0.0f;
                    m97 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m98 = 0.0f;
                } else {
                    v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 1);
                    f64 t67 = __builtin_bit_cast(f64, (u64)t62);
                    v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                    v4f t69 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t66), 1));
                    v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vget_low_f32(vaddq_f32(t70, t68)), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vpadd_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vmulxq_laneq_f32(t69, t79, 0);
                    f32 t81 = vgetq_lane_f32(t80, 2);
                    f32 t82 = vgetq_lane_f32(t80, 1);
                    m95 = t82;
                    m97 = t80;
                    m98 = t81;
                }
                m102 = m95;
                m104 = m97;
                m105 = m98;
                goto tail10;
            }
            tail8:;
            {
                m102 = 0.0f;
                m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m105 = 0.0f;
            }
            tail10:;
            f32 v54 = At<f32>(a3, 0x4);
            f32 t83 = v54 - v52;
            f32 t84 = m102 * t83;
            f32 t85 = __builtin_elementwise_fma(t53, vgetq_lane_f32(m104, 0), t84);
            f32 t86 = __builtin_elementwise_fma(t54, m105, t85);
            f32 m116;
            f32 m115;
            if (t86 < 0.0f) {
                m116 = v48;
                m115 = v46;
            } else {
                f32 t87 = v45 - v49;
                f32 t88 = v54 - v51;
                f32 t89 = v47 - v50;
                f32 t90 = m102 * t88;
                f32 t91 = __builtin_elementwise_fma(t87, vgetq_lane_f32(m104, 0), t90);
                f32 t92 = __builtin_elementwise_fma(t89, m105, t91);
                f32 m111;
                f32 m110;
                if (t92 > 0.0f) {
                    m111 = v50;
                    m110 = v49;
                } else {
                    f32 t93 = vgetq_lane_f32(m104, 0) * t86;
                    f32 t94 = m105 * t86;
                    f32 t95 = v46 + t93;
                    f32 t96 = v48 + t94;
                    m111 = t96;
                    m110 = t95;
                }
                m116 = m111;
                m115 = m110;
            }
            f32 t97 = m116 - v47;
            f32 t98 = m115 - v45;
            f32 t99 = t97 * t97;
            f32 t100 = f0 + f1;
            f32 t101 = __builtin_elementwise_fma(t98, t98, t99);
            f32 t102 = m89 + -1000.0f;
            f32 t103 = t100 * t100;
            f32 t104 = (!(t101 <= t103)) ? m89 : t102;
            m118 = t101;
            m119 = t103;
            m125 = t102;
            m120 = t104;
        }
        m153 = a3;
        m136 = m118;
        m137 = m119;
        m143 = m125;
        m138 = m120;
    } else {
        m153 = a3;
        m136 = m87;
        m137 = m88;
        m143 = m90;
        m138 = m89;
    }
    u32 v55 = (u32)At<u8>((void*)m73, 0xB3);
    f32 m158;
    u64 m169;
    if (v55 != 0) {
        u64 v56 = At<u64>((void*)m153, 0x0);
        u32 v57 = At<u32>((void*)m153, 0x8);
        u32 v58 = self->mUnkE8;
        At<u64>(self, 0x104) = v56;
        u32 v59 = self->mUnk18;
        self->mUnk10C = v57;
        if (v58 == 0) {
            self->mUnkE8 = 0x1;
            self->mUnkEC = v59;
        } else {
            u32 t105 = (u32)(v58 - 0x1u);
            u64 t106 = (u64)((u64)(u64)self + ((u64)(s32)t105 << 2));
            At<u32>((void*)t106, 0xEC) = v59;
        }
        u64 r6 = Fn_71002A1370(a1, (u8*)self + 0xE8);
        f32 t107 = m138 + -100.0f;
        f32 t108 = ((u32)((u32)r6 & 0x1u) == 0) ? m138 : t107;
        m158 = t108;
        m169 = r6;
    } else {
        m158 = m138;
        m169 = m69;
    }
    return m158;
}
