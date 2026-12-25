// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj2BA9D4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

f32 Fn_71002BA9D4(Obj2BA9D4* self, u8* a1, u8* a2, u32 a3, u32 a4, f32 f0) __asm__("Fn_71002BA9D4");

// 0x71002BA9D4
f32 Fn_71002BA9D4(Obj2BA9D4* self, u8* a1, u8* a2, u32 a3, u32 a4, f32 f0) {
    // frame: entry sp - 0xB0
    alignas(4) u8 loc4[0x10];
    alignas(4) u8 loc14[0xC];
    u32 v0 = self->mUnk18;
    u32 t0 = (u32)(v0 - 0x1u);
    u32 t1 = (u32)(v0 - 0x2u);
    f32 m98;
    u64 m102;
    if (((s32)v0 >= (s32)0x2u) ? (s32)t0 <= (s32)(u32)a3 : 1) {
        m98 = f0;  // cold
        m102 = (u64)(u64)self;  // cold
    } else {
        u64 t2 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)a3 * (u64)(s64)(s32)0x58u);
        u64 t3 = (u64)(t2 + 0x78ull);
        Floats3f r0 = Fn_LocalPoint2BAD3C_WorldPoint(t3);
        u64 t4 = (u64)(t2 + 0x20ull);
        Floats3f r1 = Fn_LocalPoint2BAD3C_WorldPoint(t4);
        f32 t5 = r0.f0 - r1.f0;
        f32 t6 = r0.f1 - r1.f1;
        f32 t7 = r0.f2 - r1.f2;
        u32 t8 = __builtin_bit_cast(u32, t5);
        u32 t9 = (u32)(0x7F800000u & ~ t8);
        u32 t10 = __builtin_bit_cast(u32, t6);
        u32 t11 = (u32)(0x7F800000u & ~ t10);
        u32 t12 = __builtin_bit_cast(u32, t7);
        u32 t13 = (u32)(0x7F800000u & ~ t12);
        f32 m85;
        u64 m91;
        if (((t9 != 0x0u) ? t11 != 0x0u : 0) ? t13 == 0x0u : 1) {
            Floats3f r2 = Fn_LocalPoint2BAD3C_WorldPoint(t3);  // warm 1
            At<f32>(a1, 0x0) = r2.f0;  // warm 1
            At<f32>(a1, 0x4) = r2.f1;  // warm 1
            At<f32>(a1, 0x8) = r2.f2;  // warm 1
            m85 = 0.0f;  // warm 1
            m91 = 0x0;  // warm 1
        } else {
            f32 t14 = t6 * t6;
            f32 t15 = __builtin_elementwise_fma(t5, t5, t14);
            f32 v1 = At<f32>(G_71013BE960, 0);
            f32 t16 = __builtin_elementwise_fma(t7, t7, t15);
            f32 m72;
            u64 m78;
            if (!(t16 >= v1)) {
                Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint(t3);  // warm 2
                At<f32>(a1, 0x0) = r3.f0;  // warm 2
                At<f32>(a1, 0x4) = r3.f1;  // warm 2
                At<f32>(a1, 0x8) = r3.f2;  // warm 2
                m72 = 0.0f;  // warm 2
                m78 = 0x0;  // warm 2
            } else {
                f32 t17 = t5 * t5;
                f32 t18 = __builtin_elementwise_fma(t6, t6, t17);
                At<f32>(loc4, 0xC) = f0;
                f32 t19 = __builtin_elementwise_fma(t7, t7, t18);
                f32 m0;
                if (!(t19 > 0.0f)) {
                    m0 = 0.0f;  // warm 3
                } else {
                    v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v2 = At<f64>(G_71013BF2E0, 0);
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);
                    v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                    f32 t30 = t19 * vgetq_lane_f32(t29, 0);
                    m0 = t30;
                }
                f32 t31 = 1.0f / m0;
                f32 t32 = t5 * t31;
                f32 t33 = t6 * t31;
                f32 t34 = t7 * t31;
                Floats3f r4 = Fn_LocalPoint2BAD3C_WorldPoint(t4);
                f32 v3 = At<f32>(a2, 0x0);
                f32 v4 = At<f32>(a2, 0x4);
                At<f32>(loc4, 0x4) = t33;
                At<f32>(loc4, 0x8) = t34;
                f32 v5 = At<f32>(a2, 0x8);
                f32 t35 = v4 - r4.f1;
                f32 t36 = v3 - r4.f0;
                f32 t37 = v5 - r4.f2;
                f32 t38 = t33 * t35;
                f32 t39 = __builtin_elementwise_fma(t36, t32, t38);
                f32 t40 = __builtin_elementwise_fma(t37, t34, t39);
                f32 v6 = At<f32>(loc4, 0xC);
                f32 t41 = t40 + v6;
                f32 m60;
                u64 m66;
                if (!(t41 <= m0)) {
                    f32 t42 = m0 - t40;  // warm 4
                    f32 t43 = v6 - t42;  // warm 4
                    f32 m9;  // warm 4
                    u64 m12;  // warm 4
                    if ((s32)t1 <= (s32)(u32)a3) {  // warm 4
                        Floats3f r5 = Fn_LocalPoint2BAD3C_WorldPoint(t3);  // warm 4
                        f32 m3;  // warm 4
                        f32 m5;  // warm 4
                        f32 m4;  // warm 4
                        if ((((u32)a4 >> 0) & 1) == 0) {  // warm 4
                            At<f32>(a1, 0x0) = r5.f0;  // warm 4
                            m3 = r5.f1;  // warm 4
                            m5 = r5.f2;  // warm 4
                            m4 = t42;  // warm 4
                        } else {
                            f32 v7 = At<f32>(loc4, 0x4);  // warm 5
                            f32 v8 = At<f32>(loc4, 0x8);  // warm 5
                            f32 t44 = t32 * t43;  // warm 5
                            f32 t45 = v8 * t43;  // warm 5
                            f32 t46 = v7 * t43;  // warm 5
                            f32 t47 = t44 + r5.f0;  // warm 5
                            f32 t48 = t45 + r5.f2;  // warm 5
                            f32 t49 = t46 + r5.f1;  // warm 5
                            At<f32>(a1, 0x0) = t47;  // warm 5
                            m3 = t49;  // warm 5
                            m5 = t48;  // warm 5
                            m4 = 0.0f;  // warm 5
                        }
                        At<f32>(a1, 0x4) = m3;  // warm 6
                        At<f32>(a1, 0x8) = m5;  // warm 6
                        m9 = m4;  // warm 6
                        m12 = 0x0;  // warm 6
                    } else {
                        u32 t50 = (u32)((u32)a3 + 0x1u);  // warm 7
                        Floats3f r6 = Fn_LocalPoint2BAD3C_WorldPoint(t3);  // warm 7
                        At<f32>(loc14, 0x0) = r6.f0;  // warm 7
                        At<f32>(loc14, 0x4) = r6.f1;  // warm 7
                        At<f32>(loc14, 0x8) = r6.f2;  // warm 7
                        u64 r7 = ((u64 (*)(void*, void*, void*, u32, u32, f32))Fn_71002BA9D4)(self, a1, (loc14 + 0x0), (u64)t50, 0x1, t43);  // warm 7
                        m9 = t43;  // warm 7
                        m12 = r7;  // warm 7
                    }
                    m60 = m9;  // warm 8
                    m66 = m12;  // warm 8
                } else {
                    u32 v9 = self->mUnk18;
                    u64 m55;
                    if ((s32)v9 < (s32)0x2u) {
                        m55 = 0x0;
                    } else {
                        u32 t51 = (u32)(v9 - 0x1u);
                        At<f32>(loc4, 0x0) = v1;
                        u64 m46;
                        if ((s32)t51 <= (s32)(u32)a3) {
                            m46 = 0x0;
                        } else {
                            Floats3f r8 = Fn_LocalPoint2BAD3C_WorldPoint(t4);
                            Floats3f r9 = Fn_LocalPoint2BAD3C_WorldPoint(t3);
                            f32 t52 = r9.f0 - r8.f0;
                            u32 t53 = __builtin_bit_cast(u32, t52);
                            f32 m34;
                            f32 m35;
                            f32 m36;
                            u64 m38;
                            if ((u32)(0x7F800000u & (u32)~t53) == 0) {
                                Floats3f r10 = Fn_LocalPoint2BAD3C_WorldPoint(t4);  // warm 9
                                m34 = r10.f0;  // warm 9
                                m35 = r10.f1;  // warm 9
                                m36 = r10.f2;  // warm 9
                                m38 = 0x0;  // warm 9
                            } else {
                                f32 t54 = r9.f1 - r8.f1;
                                u32 t55 = __builtin_bit_cast(u32, t54);
                                f32 m28;
                                f32 m29;
                                f32 m30;
                                u64 m32;
                                if ((u32)(0x7F800000u & (u32)~t55) == 0) {
                                    Floats3f r11 = Fn_LocalPoint2BAD3C_WorldPoint(t4);  // warm 10
                                    m28 = r11.f0;  // warm 10
                                    m29 = r11.f1;  // warm 10
                                    m30 = r11.f2;  // warm 10
                                    m32 = 0x0;  // warm 10
                                } else {
                                    f32 t56 = r9.f2 - r8.f2;
                                    u32 t57 = __builtin_bit_cast(u32, t56);
                                    f32 m22;
                                    f32 m23;
                                    f32 m24;
                                    u64 m26;
                                    if ((u32)(0x7F800000u & (u32)~t57) == 0) {
                                        Floats3f r12 = Fn_LocalPoint2BAD3C_WorldPoint(t4);  // warm 11
                                        m22 = r12.f0;  // warm 11
                                        m23 = r12.f1;  // warm 11
                                        m24 = r12.f2;  // warm 11
                                        m26 = 0x0;  // warm 11
                                    } else {
                                        f32 t58 = t54 * t54;
                                        f32 t59 = __builtin_elementwise_fma(t52, t52, t58);
                                        f32 v10 = At<f32>(loc4, 0x0);
                                        f32 t60 = __builtin_elementwise_fma(t56, t56, t59);
                                        f32 m16;
                                        f32 m17;
                                        f32 m18;
                                        u64 m20;
                                        if (!(t60 >= v10)) {
                                            Floats3f r13 = Fn_LocalPoint2BAD3C_WorldPoint(t4);  // warm 12
                                            m16 = r13.f0;  // warm 12
                                            m17 = r13.f1;  // warm 12
                                            m18 = r13.f2;  // warm 12
                                            m20 = 0x0;  // warm 12
                                        } else {
                                            f32 v11 = At<f32>(loc4, 0x4);
                                            f32 v12 = At<f32>(loc4, 0x8);
                                            f32 v13 = At<f32>(loc4, 0xC);
                                            f32 t61 = t32 * v13;
                                            f32 t62 = v11 * v13;
                                            f32 t63 = v12 * v13;
                                            f32 t64 = v3 + t61;
                                            f32 t65 = v4 + t62;
                                            f32 t66 = t63 + v5;
                                            f32 t67 = t64 - r8.f0;
                                            f32 t68 = t65 - r8.f1;
                                            f32 t69 = t66 - r8.f2;
                                            [[gnu::nodebug]] f32 t70 = t68 * t54;
                                            [[gnu::nodebug]] f32 t71 = __builtin_elementwise_fma(t67, t52, t70);
                                            [[gnu::nodebug]] f32 t72 = __builtin_elementwise_fma(t69, t56, t71);
                                            f32 t73 = t72 / t60;
                                            f32 t74 = 0.0f - t73;
                                            f32 t75 = (t74 >= 0.0f) ? 0.0f : t73;
                                            f32 t76 = t75 + -1.0f;
                                            f32 t77 = (t76 >= 0.0f) ? 1.0f : t75;
                                            f32 t78 = 1.0f - t77;
                                            f32 t79 = r9.f0 * t77;
                                            f32 t80 = r9.f1 * t77;
                                            f32 t81 = r9.f2 * t77;
                                            f32 t82 = __builtin_elementwise_fma(r8.f0, t78, t79);
                                            f32 t83 = __builtin_elementwise_fma(r8.f1, t78, t80);
                                            f32 t84 = __builtin_elementwise_fma(r8.f2, t78, t81);
                                            m16 = t82;
                                            m17 = t83;
                                            m18 = t84;
                                            m20 = 0x0;
                                        }
                                        m22 = m16;
                                        m23 = m17;
                                        m24 = m18;
                                        m26 = m20;
                                    }
                                    m28 = m22;
                                    m29 = m23;
                                    m30 = m24;
                                    m32 = m26;
                                }
                                m34 = m28;
                                m35 = m29;
                                m36 = m30;
                                m38 = m32;
                            }
                            At<f32>(a1, 0x0) = m34;
                            At<f32>(a1, 0x4) = m35;
                            At<f32>(a1, 0x8) = m36;
                            m46 = m38;
                        }
                        m55 = m46;
                    }
                    m60 = 0.0f;
                    m66 = m55;
                }
                m72 = m60;
                m78 = m66;
            }
            m85 = m72;
            m91 = m78;
        }
        m98 = m85;
        m102 = m91;
    }
    return m98;
}
