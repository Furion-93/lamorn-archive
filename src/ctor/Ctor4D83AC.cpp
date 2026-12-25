// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv REAL-EQUAL, 94 % / 89 % covered by tools/synth/Split4D83AC.py (node and point helpers native, see
// NATIVE there); a broken result comes out DIFFERENT, broken split points only as weak notes (they land in
// the buffers of the operator new stub).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA08[] __asm__("g_71013BEA08") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71017B5990[] __asm__("g_71017B5990");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71004D95FC(u64, u64) __asm__("Fn_71004D95FC");
Floats4f Fn_71004D96BC(u64, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71004D96BC") NOCAPTURE;
Result Fn_Init4D9A38(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init4D9A38P9Obj4D9A38Ph") NOCAPTURE;
Floats4f Fn_Init4D9CCC(u64, u64) __asm__("_Z10Init4D9CCCP9Obj4D9CCCPh");
void Fn_Init4D9E3C(u64) __asm__("_Z10Init4D9E3CP9Obj4D9E3Cffff");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4D83AC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x28];
    u32 mUnk58;  // 0x58
};

u32 Get4D83AC(Obj4D83AC* self, u64 a1, u8* a2);

// 0x71004D83AC
u32 Get4D83AC(Obj4D83AC* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0xF0];
    u64 v0 = At<u64>(self, 0x20);
    u32 m1158;
    if (!(v0 != 0)) {
        goto tail0;
    }
    {
        u32 v1 = At<u32>((void*)v0, 0x0);
        u32 m532;
        if (v1 == 0) {
            goto tail0;
        }
        {
            if ((s32)v1 < (s32)0x3u) {
                goto tail2;
            } else {
                goto tail1;
            }
            tail2:;
            {
            }
            m532 = 0x0;
            goto tail4;
        }
        tail1:;
        {
            f32 v2 = At<f32>(a2, 0x10);
            f32 v3 = At<f32>(a2, 0x14);
            f32 v4 = At<f32>(a2, 0x8);
            f32 v5 = At<f32>(a2, 0xC);
            u64 v6 = At<u64>((void*)v0, 0x200);
            [[gnu::nodebug]] f32 t0 = v5 * -0.0f;
            [[gnu::nodebug]] f32 t1 = __builtin_elementwise_fma(v3, 0.0f, t0);
            [[gnu::nodebug]] f32 t2 = __builtin_elementwise_fma(v2, 0.0f, -(v3));
            [[gnu::nodebug]] f32 t3 = v2 * -0.0f;
            f32 t4 = v5 + t3;
            u32 t5 = __builtin_bit_cast(u32, t1);
            [[gnu::nodebug]] f32 t6 = t1 * t1;
            u32 t7 = __builtin_bit_cast(u32, t2);
            [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(t2, t2, t6);
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
            f32 v7 = At<f32>(a2, 0x0);
            f32 v8 = At<f32>(a2, 0x4);
            [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t4, t4, t8);
            u64 v9 = self->mUnk08;
            u32 t11 = (u32)(((u32)(0x7F800000u & (u32)~t7) == 0) ? 1 : 0);
            u32 t12 = __builtin_bit_cast(u32, t4);
            u32 t13 = (u32)(((u32)(0x7F800000u & (u32)~t5) != 0) ? t11 : 0x0u + 1);
            [[gnu::nodebug]] v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            f64 t15 = __builtin_bit_cast(f64, (u64)t12);
            u32 t16 = (u32)(((u32)(0x7F800000u & (u32)~t12) != 0) ? t13 : 0x0u + 1);
            f32 v10 = At<f32>(G_71013BE960, 0);
            u32 t17 = (u32)(-v1);
            [[gnu::nodebug]] v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
            u32 t20 = (u32)((t10 >= v10) ? t16 : 0x0u + 1);
            v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t14)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t30 = vmulxq_laneq_f32(t19, t29, 0);
            f32 t31 = vgetq_lane_f32(t30, 2);
            f32 t32 = vgetq_lane_f32(t30, 1);
            u32 m479;
            u64 l0 = v6;
            u64 l1 = 0x0;
            u64 l2 = 0x1;
            for (;;) {
                u32 t33 = (u32)(((u32)(t17 + (u32)l2) == 0) ? 0x0u : (u32)l2);
                u64 m1;
                if (!(v0 != 0)) {
                    goto tail5;
                }
                {
                    u32 v11 = At<u32>((void*)v0, 0x0);
                    if (v11 == 0) {
                        goto tail5;
                    }
                    u64 v12 = At<u64>((void*)v0, 0x200);
                    u64 t34 = (u64)(v12 + (u64)(u64)(u32)t33 * (u64)(u64)(u32)0x28u);
                    m1 = t34;
                    goto tail6;
                }
                tail5:;
                {
                    u64 t35 = (u64)(v9 + (u64)(u64)(u32)t33 * (u64)(u64)(u32)0x28u);
                    m1 = t35;
                }
                tail6:;
                [[gnu::nodebug]] f32 m3;
                [[gnu::nodebug]] f32 m4;
                [[gnu::nodebug]] f32 m5;
                if (((t20 >> 0) & 1) != 0) {
                    m3 = 0.0f;
                    m4 = 0.0f;
                    m5 = 0.0f;
                } else {
                    m3 = t32;
                    m4 = vgetq_lane_f32(t30, 0);
                    m5 = t31;
                }
                f32 v13 = At<f32>((void*)l0, 0x0);
                f32 v14 = At<f32>((void*)l0, 0x4);
                [[gnu::nodebug]] f32 t36 = m3 * v8;
                f32 v15 = At<f32>((void*)l0, 0x8);
                [[gnu::nodebug]] f32 t37 = __builtin_elementwise_fma(v7, m4, t36);
                [[gnu::nodebug]] f32 t38 = m3 * v14;
                [[gnu::nodebug]] f32 t39 = __builtin_elementwise_fma(v4, m5, t37);
                [[gnu::nodebug]] f32 t40 = __builtin_elementwise_fma(m4, v13, t38);
                [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(m5, v15, t40);
                if (t41 >= t39) {
                    goto tail7;
                } else {
                    f32 v16 = At<f32>((void*)m1, 0x0);
                    f32 v17 = At<f32>((void*)m1, 0x4);
                    [[gnu::nodebug]] f32 t42 = m3 * v17;
                    [[gnu::nodebug]] f32 t43 = __builtin_elementwise_fma(m4, v16, t42);
                    f32 v18 = At<f32>((void*)m1, 0x8);
                    [[gnu::nodebug]] f32 t44 = __builtin_elementwise_fma(m5, v18, t43);
                    if (t44 >= t39) {
                        f32 t45 = v16 - v13;
                        f32 t46 = v17 - v14;
                        f32 t47 = v18 - v15;
                        f32 v19 = At<f32>(G_71013BEA08, 0);
                        [[gnu::nodebug]] f32 t48 = m3 * t46;
                        [[gnu::nodebug]] f32 t49 = __builtin_elementwise_fma(t45, m4, t48);
                        [[gnu::nodebug]] f32 t50 = __builtin_elementwise_fma(t47, m5, t49);
                        f32 t51 = __builtin_fabsf(t50);
                        [[gnu::nodebug]] f32 m6;
                        if (t51 < v19) {
                            m6 = 1.0f;
                        } else {
                            f32 t52 = t41 - t39;
                            f32 t53 = -(t52);
                            f32 t54 = t53 / t50;
                            f32 t55 = 0.0f - t54;
                            f32 t56 = (t55 >= 0.0f) ? 0.0f : t54;
                            f32 t57 = t56 + -1.0f;
                            f32 t58 = (t57 >= 0.0f) ? 1.0f : t56;
                            m6 = t58;
                        }
                        f32 t59 = 1.0f - m6;
                        [[gnu::nodebug]] f32 t60 = v16 * m6;
                        [[gnu::nodebug]] f32 t61 = v18 * m6;
                        [[gnu::nodebug]] f32 t62 = __builtin_elementwise_fma(v13, t59, t60);
                        [[gnu::nodebug]] f32 t63 = __builtin_elementwise_fma(v15, t59, t61);
                        f32 t64 = t62 - v7;
                        f32 t65 = t63 - v4;
                        [[gnu::nodebug]] f32 t66 = v3 * t65;
                        [[gnu::nodebug]] f32 t67 = __builtin_elementwise_fma(v5, t64, t66);
                        if (t67 <= 0.0f) {
                            goto tail8;
                        } else {
                            f32 t68 = __builtin_fabsf(t64);
                            f32 v20 = At<f32>(G_71013BEE0C, 0);
                            if (!(t68 < v20)) {
                                goto tail9;
                            } else {
                                f32 t69 = __builtin_fabsf(t65);
                                if (t69 < v20) {
                                    goto tail8;
                                } else {
                                    goto tail9;
                                }
                            }
                            tail9:;
                            {
                                [[gnu::nodebug]] f32 t70 = v17 * m6;
                                u32 t71 = (u32)((u32)l2 - 0x1u);
                                [[gnu::nodebug]] f32 t72 = __builtin_elementwise_fma(v14, t59, t70);
                                new ((loc20 + 0x38)) Result(Fn_Init4D9A38(a1, self, t70, v5, t65, t64, m6, t59, t60, t61));
                                new ((loc20 + 0x28)) Result(Fn_Init4D9A38(a1, self, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f));
                                u64 v21 = At<u64>(self, 0x20);
                                u64 m11;
                                if (!(v21 != 0)) {
                                    goto tail11;
                                }
                                {
                                    u32 v22 = At<u32>((void*)v21, 0x0);
                                    if (v22 == 0) {
                                        goto tail11;
                                    }
                                    u64 v23 = At<u64>((void*)v21, 0x200);
                                    m11 = v23;
                                    goto tail12;
                                }
                                tail11:;
                                {
                                    u64 v24 = self->mUnk08;
                                    m11 = v24;
                                }
                                tail12:;
                                u64 v25 = At<u64>(loc20, 0x38);
                                u64 t73 = (u64)(m11 - l1);
                                At<f32>(loc20, 0x0) = t62;
                                At<f32>(loc20, 0x4) = t72;
                                At<f32>(loc20, 0x8) = t63;
                                At<u64>(loc20, 0xC) = 0x0;
                                At<u64>(loc20, 0x14) = 0xFFFFFFFF00000000;
                                u64 v26 = At<u64>((void*)v25, 0x20);
                                At<u64>(loc20, 0x20) = 0x0;
                                Floats4f r2 = Fn_71004D96BC(v26, (loc20 + 0x0), self, (u64)t71, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                u64 v27 = At<u64>(loc20, 0x28);
                                At<f32>(loc20, 0x0) = t62;
                                At<f32>(loc20, 0x4) = t72;
                                At<f32>(loc20, 0x8) = t63;
                                At<u64>(loc20, 0xC) = 0x0;
                                u64 v28 = At<u64>((void*)v27, 0x20);
                                At<u64>(loc20, 0x58) = v27;
                                At<u64>(loc20, 0x14) = 0xFFFFFFFF00000000;
                                At<u64>(loc20, 0x20) = 0x0;
                                Fn_71004D96BC(v28, (loc20 + 0x0), self, 0xFFFFFFFF, r2.f0, r2.f1, r2.f2, r2.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                                u64 v29 = At<u64>(self, 0x20);
                                u32 m14;
                                if (!(v29 != 0)) {
                                    goto tail13;
                                }
                                {
                                    u32 v30 = At<u32>((void*)v29, 0x0);
                                    if (!(v30 != 0)) {
                                        goto tail13;
                                    }
                                    m14 = v30;
                                    goto tail14;
                                }
                                tail13:;
                                {
                                    u32 v31 = self->mUnk00;
                                    m14 = v31;
                                }
                                tail14:;
                                [[gnu::nodebug]] f32 m362;
                                [[gnu::nodebug]] f32 m392;
                                [[gnu::nodebug]] f32 m363;
                                [[gnu::nodebug]] f32 m393;
                                [[gnu::nodebug]] f32 m364;
                                [[gnu::nodebug]] f32 m394;
                                [[gnu::nodebug]] f32 m365;
                                [[gnu::nodebug]] f32 m395;
                                u32 m402;
                                if ((s32)m14 < (s32)0x1u) {
                                    m362 = 0.0f;
                                    m363 = 0.0f;
                                    m364 = 0.0f;
                                    m365 = 0.0f;
                                    goto tail15;
                                }
                                {
                                    At<u64>(loc0, 0x18) = a1;
                                    u64 l3 = (u64)t71;
                                    u64 l4 = 0x28;
                                    u64 l5 = t73;
                                    u64 l6 = 0x0;
                                    for (;;) {
                                        u32 t74 = (u32)((u32)l3 + 0x1u);
                                        u32 t75 = (u32)(m14 == 0 ? 0 : ((s32)t74 == (u32)1 << 31 && (s32)m14 == -1) ? (s32)t74 : (s32)t74 / (s32)m14);
                                        u32 t76 = (u32)(t74 - t75 * m14);
                                        u64 v32 = At<u64>(self, 0x20);
                                        u64 m16;
                                        if (!(v32 != 0)) {
                                            goto tail16;
                                        }
                                        {
                                            u32 v33 = At<u32>((void*)v32, 0x0);
                                            if (v33 == 0) {
                                                goto tail16;
                                            }
                                            u64 v34 = At<u64>((void*)v32, 0x200);
                                            m16 = v34;
                                            goto tail17;
                                        }
                                        tail16:;
                                        {
                                            u64 v35 = self->mUnk08;
                                            m16 = v35;
                                        }
                                        tail17:;
                                        f32 v36 = At<f32>(a2, 0x10);
                                        f32 v37 = At<f32>(a2, 0x14);
                                        u64 t77 = (u64)(m16 + (u64)(s64)(s32)t76 * (u64)(s64)(s32)(u32)l4);
                                        [[gnu::nodebug]] f32 t78 = __builtin_elementwise_fma(-(v36), 0.0f, v37);
                                        u32 t79 = __builtin_bit_cast(u32, t78);
                                        [[gnu::nodebug]] f32 m30;
                                        [[gnu::nodebug]] v4f m31;
                                        [[gnu::nodebug]] f32 m34;
                                        if ((u32)(0x7F800000u & (u32)~t79) == 0) {
                                            goto tail18;
                                        }
                                        {
                                            f32 v38 = At<f32>(a2, 0xC);
                                            [[gnu::nodebug]] f32 t80 = v38 * 0.0f;
                                            [[gnu::nodebug]] f32 t81 = __builtin_elementwise_fma(-(v37), 0.0f, t80);
                                            u32 t82 = __builtin_bit_cast(u32, t81);
                                            if ((u32)(0x7F800000u & (u32)~t82) == 0) {
                                                goto tail18;
                                            }
                                            [[gnu::nodebug]] f32 t83 = v36 * 0.0f;
                                            f32 t84 = t83 - v38;
                                            u32 t85 = __builtin_bit_cast(u32, t84);
                                            if ((u32)(0x7F800000u & (u32)~t85) == 0) {
                                                goto tail18;
                                            }
                                            [[gnu::nodebug]] f32 t86 = t81 * t81;
                                            [[gnu::nodebug]] f32 t87 = __builtin_elementwise_fma(t78, t78, t86);
                                            [[gnu::nodebug]] f32 t88 = __builtin_elementwise_fma(t84, t84, t87);
                                            [[gnu::nodebug]] f32 m20;
                                            [[gnu::nodebug]] v4f m21;
                                            [[gnu::nodebug]] f32 m22;
                                            if (!(t88 >= v10)) {
                                                m20 = 0.0f;
                                                m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m22 = 0.0f;
                                            } else {
                                                v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 1);
                                                f64 t90 = __builtin_bit_cast(f64, (u64)t85);
                                                [[gnu::nodebug]] v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                                                v4f t92 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t90, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t89), 1));
                                                [[gnu::nodebug]] v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t90, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t90, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t93, t91)), vdup_n_f32(0));
                                                v4f t95 = vcombine_f32(vpadd_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                                v4f t96 = vcombine_f32(vrsqrte_f32(vget_low_f32(t95)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                                                v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                                                v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t100)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t103 = vmulxq_laneq_f32(t92, t102, 0);
                                                f32 t104 = vgetq_lane_f32(t103, 2);
                                                f32 t105 = vgetq_lane_f32(t103, 1);
                                                m20 = t105;
                                                m21 = t103;
                                                m22 = t104;
                                            }
                                            m30 = m20;
                                            m31 = m21;
                                            m34 = m22;
                                            goto tail20;
                                        }
                                        tail18:;
                                        {
                                            m30 = 0.0f;
                                            m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m34 = 0.0f;
                                        }
                                        tail20:;
                                        f32 v39 = At<f32>(a2, 0x0);
                                        f32 v40 = At<f32>(a2, 0x4);
                                        [[gnu::nodebug]] f32 t106 = m30 * v40;
                                        f32 v41 = At<f32>((void*)l5, 0x0);
                                        f32 v42 = At<f32>((void*)l5, 0x4);
                                        f32 v43 = At<f32>((void*)l5, 0x8);
                                        [[gnu::nodebug]] f32 t107 = v42 * m30;
                                        [[gnu::nodebug]] f32 t108 = __builtin_elementwise_fma(v39, vgetq_lane_f32(m31, 0), t106);
                                        f32 v44 = At<f32>(a2, 0x8);
                                        [[gnu::nodebug]] f32 t109 = __builtin_elementwise_fma(vgetq_lane_f32(m31, 0), v41, t107);
                                        [[gnu::nodebug]] f32 t110 = __builtin_elementwise_fma(m34, v43, t109);
                                        [[gnu::nodebug]] f32 t111 = __builtin_elementwise_fma(v44, m34, t108);
                                        [[gnu::nodebug]] f32 m324;
                                        if (t110 >= t111) {
                                            m324 = v44;
                                            goto tail21;
                                        } else {
                                            f32 v45 = At<f32>((void*)t77, 0x0);
                                            f32 v46 = At<f32>((void*)t77, 0x4);
                                            [[gnu::nodebug]] f32 t112 = v46 * m30;
                                            f32 v47 = At<f32>((void*)t77, 0x8);
                                            [[gnu::nodebug]] f32 t113 = __builtin_elementwise_fma(vgetq_lane_f32(m31, 0), v45, t112);
                                            [[gnu::nodebug]] f32 t114 = __builtin_elementwise_fma(m34, v47, t113);
                                            if (t114 >= t111) {
                                                f32 t115 = v45 - v41;
                                                f32 t116 = v46 - v42;
                                                f32 t117 = v47 - v43;
                                                [[gnu::nodebug]] f32 t118 = t116 * m30;
                                                [[gnu::nodebug]] f32 t119 = __builtin_elementwise_fma(t115, vgetq_lane_f32(m31, 0), t118);
                                                [[gnu::nodebug]] f32 t120 = __builtin_elementwise_fma(t117, m34, t119);
                                                f32 t121 = __builtin_fabsf(t120);
                                                [[gnu::nodebug]] f32 m37;
                                                if (t121 < v19) {
                                                    m37 = 1.0f;
                                                } else {
                                                    f32 t122 = t110 - t111;
                                                    f32 t123 = -(t122);
                                                    f32 t124 = t123 / t120;
                                                    f32 t125 = 0.0f - t124;
                                                    f32 t126 = (t125 >= 0.0f) ? 0.0f : t124;
                                                    f32 t127 = t126 + -1.0f;
                                                    f32 t128 = (t127 >= 0.0f) ? 1.0f : t126;
                                                    m37 = t128;
                                                }
                                                f32 t129 = 1.0f - m37;
                                                [[gnu::nodebug]] f32 t130 = v45 * m37;
                                                u64 v48 = At<u64>(loc20, 0x58);
                                                [[gnu::nodebug]] f32 t131 = v47 * m37;
                                                [[gnu::nodebug]] f32 t132 = __builtin_elementwise_fma(v41, t129, t130);
                                                [[gnu::nodebug]] f32 t133 = __builtin_elementwise_fma(v43, t129, t131);
                                                f32 t134 = __builtin_fabsf(t132 - v41);
                                                [[gnu::nodebug]] f32 m39;
                                                if (!(t134 < v20)) {
                                                    m39 = v43;
                                                    goto tail22;
                                                } else {
                                                    f32 t135 = __builtin_fabsf(t133 - v43);
                                                    if (t135 < v20) {
                                                        m362 = t135;
                                                        m363 = t134;
                                                        m364 = t131;
                                                        m365 = v45;
                                                        goto tail15;
                                                    } else {
                                                        m39 = t135;
                                                        goto tail22;
                                                    }
                                                }
                                                tail22:;
                                                {
                                                    u64 v49 = At<u64>((void*)v25, 0x20);
                                                    u32 v50 = At<u32>((void*)v49, 0x0);
                                                    [[gnu::nodebug]] f32 m40;
                                                    [[gnu::nodebug]] f32 m41;
                                                    [[gnu::nodebug]] f32 m42;
                                                    if (v50 == 0) {
                                                        m40 = m39;
                                                        m41 = t134;
                                                        m42 = t131;
                                                        goto tail24;
                                                    } else {
                                                        u64 v51 = At<u64>((void*)v49, 0x200);
                                                        u32 t136 = (u32)(v50 - 0x1u);
                                                        u64 t137 = (u64)(v51 + (u64)(s64)(s32)t136 * (u64)(s64)(s32)0x28u);
                                                        f32 v52 = At<f32>((void*)t137, 0x0);
                                                        f32 t138 = v52 - t132;
                                                        u32 t139 = __builtin_bit_cast(u32, t138);
                                                        if ((u32)(0x7F800000u & (u32)~t139) == 0) {
                                                            m362 = t138;
                                                            m363 = t134;
                                                            m364 = t131;
                                                            m365 = v45;
                                                            goto tail15;
                                                        } else {
                                                            f32 v53 = At<f32>((void*)t137, 0x8);
                                                            f32 t140 = v53 - t133;
                                                            u32 t141 = __builtin_bit_cast(u32, t140);
                                                            if ((u32)(0x7F800000u & (u32)~t141) == 0) {
                                                                m362 = t138;
                                                                m363 = t140;
                                                                m364 = t131;
                                                                m365 = v45;
                                                                goto tail15;
                                                            } else {
                                                                [[gnu::nodebug]] f32 t142 = __builtin_elementwise_fma(t138, t138, 0.0f);
                                                                [[gnu::nodebug]] f32 t143 = __builtin_elementwise_fma(t140, t140, t142);
                                                                if (t143 >= v10) {
                                                                    if ((s32)v50 < (s32)0x2u) {
                                                                        m40 = t143;
                                                                        m41 = t140;
                                                                        m42 = 0.0f;
                                                                        goto tail24;
                                                                    } else {
                                                                        f32 v54 = At<f32>((void*)v51, 0x0);
                                                                        f32 t144 = v54 - t132;
                                                                        u32 t145 = __builtin_bit_cast(u32, t144);
                                                                        if ((u32)(0x7F800000u & (u32)~t145) == 0) {
                                                                            m362 = t144;
                                                                            m363 = t140;
                                                                            m364 = 0.0f;
                                                                            m365 = v45;
                                                                            goto tail15;
                                                                        } else {
                                                                            f32 v55 = At<f32>((void*)v51, 0x8);
                                                                            f32 t146 = v55 - t133;
                                                                            u32 t147 = __builtin_bit_cast(u32, t146);
                                                                            if ((u32)(0x7F800000u & (u32)~t147) == 0) {
                                                                                m362 = t144;
                                                                                m363 = t146;
                                                                                m364 = 0.0f;
                                                                                m365 = v45;
                                                                                goto tail15;
                                                                            } else {
                                                                                [[gnu::nodebug]] f32 t148 = __builtin_elementwise_fma(t144, t144, 0.0f);
                                                                                [[gnu::nodebug]] f32 t149 = __builtin_elementwise_fma(t146, t146, t148);
                                                                                if (!(t149 >= v10)) {
                                                                                    m362 = t149;
                                                                                    m363 = t146;
                                                                                    m364 = 0.0f;
                                                                                    m365 = v45;
                                                                                    goto tail15;
                                                                                } else {
                                                                                    m40 = t149;
                                                                                    m41 = t146;
                                                                                    m42 = 0.0f;
                                                                                    goto tail24;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    m362 = t143;
                                                                    m363 = t140;
                                                                    m364 = 0.0f;
                                                                    m365 = v45;
                                                                    goto tail15;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    tail24:;
                                                    {
                                                        u64 v56 = At<u64>((void*)v48, 0x20);
                                                        u32 v57 = At<u32>((void*)v56, 0x0);
                                                        [[gnu::nodebug]] f32 m48;
                                                        [[gnu::nodebug]] f32 m49;
                                                        [[gnu::nodebug]] f32 m50;
                                                        if (v57 == 0) {
                                                            m48 = m40;
                                                            m49 = m41;
                                                            m50 = m42;
                                                            goto tail27;
                                                        } else {
                                                            u64 v58 = At<u64>((void*)v56, 0x200);
                                                            u32 t150 = (u32)(v57 - 0x1u);
                                                            u64 t151 = (u64)(v58 + (u64)(s64)(s32)t150 * (u64)(s64)(s32)0x28u);
                                                            f32 v59 = At<f32>((void*)t151, 0x0);
                                                            f32 t152 = v59 - t132;
                                                            u32 t153 = __builtin_bit_cast(u32, t152);
                                                            if ((u32)(0x7F800000u & (u32)~t153) == 0) {
                                                                m362 = t152;
                                                                m363 = m41;
                                                                m364 = m42;
                                                                m365 = v45;
                                                                goto tail15;
                                                            } else {
                                                                f32 v60 = At<f32>((void*)t151, 0x8);
                                                                f32 t154 = v60 - t133;
                                                                u32 t155 = __builtin_bit_cast(u32, t154);
                                                                if ((u32)(0x7F800000u & (u32)~t155) == 0) {
                                                                    m362 = t152;
                                                                    m363 = t154;
                                                                    m364 = m42;
                                                                    m365 = v45;
                                                                    goto tail15;
                                                                } else {
                                                                    [[gnu::nodebug]] f32 t156 = __builtin_elementwise_fma(t152, t152, 0.0f);
                                                                    [[gnu::nodebug]] f32 t157 = __builtin_elementwise_fma(t154, t154, t156);
                                                                    if (!(t157 >= v10)) {
                                                                        m362 = t157;
                                                                        m363 = t154;
                                                                        m364 = 0.0f;
                                                                        m365 = v45;
                                                                        goto tail15;
                                                                    } else {
                                                                        if ((s32)v57 < (s32)0x2u) {
                                                                            m48 = t157;
                                                                            m49 = t154;
                                                                            m50 = 0.0f;
                                                                            goto tail27;
                                                                        } else {
                                                                            f32 v61 = At<f32>((void*)v58, 0x0);
                                                                            f32 t158 = v61 - t132;
                                                                            u32 t159 = __builtin_bit_cast(u32, t158);
                                                                            if ((u32)(0x7F800000u & (u32)~t159) == 0) {
                                                                                m362 = t158;
                                                                                m363 = t154;
                                                                                m364 = 0.0f;
                                                                                m365 = v45;
                                                                                goto tail15;
                                                                            } else {
                                                                                f32 v62 = At<f32>((void*)v58, 0x8);
                                                                                f32 t160 = v62 - t133;
                                                                                u32 t161 = __builtin_bit_cast(u32, t160);
                                                                                if ((u32)(0x7F800000u & (u32)~t161) == 0) {
                                                                                    m362 = t158;
                                                                                    m363 = t160;
                                                                                    m364 = 0.0f;
                                                                                    m365 = v45;
                                                                                    goto tail15;
                                                                                } else {
                                                                                    [[gnu::nodebug]] f32 t162 = __builtin_elementwise_fma(t158, t158, 0.0f);
                                                                                    [[gnu::nodebug]] f32 t163 = __builtin_elementwise_fma(t160, t160, t162);
                                                                                    if (!(t163 >= v10)) {
                                                                                        m362 = t163;
                                                                                        m363 = t160;
                                                                                        m364 = 0.0f;
                                                                                        m365 = v45;
                                                                                        goto tail15;
                                                                                    } else {
                                                                                        m48 = t163;
                                                                                        m49 = t160;
                                                                                        m50 = 0.0f;
                                                                                        goto tail27;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        tail27:;
                                                        {
                                                            [[gnu::nodebug]] f32 t164 = v46 * m37;
                                                            [[gnu::nodebug]] f32 t165 = __builtin_elementwise_fma(v42, t129, t164);
                                                            At<u64>(loc20, 0xC) = 0x0;
                                                            At<f32>(loc20, 0x0) = t132;
                                                            At<u64>(loc20, 0x14) = 0xFFFFFFFF00000000;
                                                            At<u64>(loc20, 0x20) = 0x0;
                                                            At<f32>(loc20, 0x4) = t165;
                                                            At<f32>(loc20, 0x8) = t133;
                                                            Floats4f r4 = Fn_71004D96BC(v49, (loc20 + 0x0), self, 0xFFFFFFFF, v42, t164, m37, t129, m48, m49, m50, v45);
                                                            u64 v63 = At<u64>((void*)v48, 0x20);
                                                            u32 t166 = (u32)(((s32)t76 > (s32)0x0u) ? t76 : m14);
                                                            At<f32>(loc20, 0x0) = t132;
                                                            At<f32>(loc20, 0x4) = t165;
                                                            u32 t167 = (u32)(t166 - 0x1u);
                                                            At<f32>(loc20, 0x8) = t133;
                                                            At<u64>(loc20, 0xC) = 0x0;
                                                            At<u64>(loc20, 0x14) = 0xFFFFFFFF00000000;
                                                            At<u64>(loc20, 0x20) = 0x0;
                                                            Fn_71004D96BC(v63, (loc20 + 0x0), self, (u64)t167, r4.f0, r4.f1, r4.f2, r4.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                                                            if (!((s32)m14 <= (s32)(u32)l6)) {
                                                                u32 t168 = (u32)(m14 - (u32)l6);
                                                                u64 l7 = (u64)t168;
                                                                u64 l8 = (u64)t76;
                                                                u64 l9 = 0x28;
                                                                for (;;) {
                                                                    u64 v64 = At<u64>(self, 0x20);
                                                                    u64 m57;
                                                                    if (!(v64 != 0)) {
                                                                        goto tail30;
                                                                    }
                                                                    {
                                                                        u32 v65 = At<u32>((void*)v64, 0x0);
                                                                        if (v65 == 0) {
                                                                            goto tail30;
                                                                        }
                                                                        u64 v66 = At<u64>((void*)v64, 0x200);
                                                                        m57 = v66;
                                                                        goto tail31;
                                                                    }
                                                                    tail30:;
                                                                    {
                                                                        u64 v67 = self->mUnk08;
                                                                        m57 = v67;
                                                                    }
                                                                    tail31:;
                                                                    u64 t169 = (u64)(m57 + (u64)(s64)(s32)(u32)l8 * (u64)(s64)(s32)(u32)l9);
                                                                    u64 v68 = At<u64>(loc20, 0x58);
                                                                    u64 v69 = At<u64>((void*)v68, 0x20);
                                                                    u64 r6 = Fn_71004D95FC(v69, t169);
                                                                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                                                                        u64 v70 = At<u64>((void*)t169, 0x0);
                                                                        u32 v71 = At<u32>((void*)t169, 0x8);
                                                                        At<u64>(loc20, 0xC) = 0x0;
                                                                        At<u32>(loc20, 0x14) = 0x0;
                                                                        At<u32>(loc20, 0x18) = 0xFFFFFFFF;
                                                                        At<u64>(loc20, 0x20) = 0x0;
                                                                        At<u64>(loc20, 0x0) = v70;
                                                                        At<u32>(loc20, 0x8) = v71;
                                                                        Fn_71004D96BC(v69, (loc20 + 0x0), self, (u64)(u32)l8, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                                                    }
                                                                    u32 t170 = (u32)((u32)l8 + 0x1u);
                                                                    u32 t171 = (u32)((u32)l7 - 0x1u);
                                                                    u32 t172 = (u32)(m14 == 0 ? 0 : ((s32)t170 == (u32)1 << 31 && (s32)m14 == -1) ? (s32)t170 : (s32)t170 / (s32)m14);
                                                                    u32 t173 = (u32)(t170 - t172 * m14);
                                                                    if ((u32)l7 != 0x1u) {
                                                                        u64 nl7 = (u64)t171;
                                                                        u64 nl8 = (u64)t173;
                                                                        u64 nl9 = 0x28;
                                                                        l7 = nl7;
                                                                        l8 = nl8;
                                                                        l9 = nl9;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v72 = At<u64>(loc20, 0x58);
                                                            u64 v73 = At<u64>((void*)v72, 0x20);
                                                            u32 v74 = At<u32>((void*)v73, 0x0);
                                                            if ((s32)v74 < (s32)0x3u) {
                                                                m362 = 0.0f;
                                                                m363 = 0.0f;
                                                                m364 = 0.0f;
                                                                m365 = 0.0f;
                                                                goto tail15;
                                                            } else {
                                                                Fn_Init4D9E3C(v25);
                                                                u64 v75 = At<u64>((void*)v25, 0x20);
                                                                v4f t174 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                u64 v76 = At<u64>(loc0, 0x18);
                                                                if (!(v75 == 0)) {
                                                                    u32 v77 = At<u32>((void*)v75, 0x0);
                                                                    u32 m101;
                                                                    [[gnu::nodebug]] v4f m96;
                                                                    if ((s32)v77 <= (s32)0x0u) {
                                                                        f64 v78 = At<f64>((void*)v25, 0x78);
                                                                        u32 v79 = At<u32>((void*)v25, 0x80);
                                                                        m101 = v79;
                                                                        m96 = vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0));
                                                                    } else {
                                                                        f32 v80 = At<f32>((void*)v25, 0x44);
                                                                        u32 v81 = At<u32>((void*)v25, 0x80);
                                                                        [[gnu::nodebug]] f32 t175 = v80 * 0.0f;
                                                                        f64 v82 = At<f64>((void*)v25, 0x78);
                                                                        u32 m94;
                                                                        [[gnu::nodebug]] v4f m88;
                                                                        f64 l10 = v82;
                                                                        u64 l11 = 0x0;
                                                                        u64 l12 = (u64)v81;
                                                                        u64 l13 = 0x0;
                                                                        for (;;) {
                                                                            u64 v83 = At<u64>((void*)v75, 0x200);
                                                                            f64 t176 = __builtin_bit_cast(f64, (u64)(u32)l12);
                                                                            u64 v84 = At<u64>((void*)v25, 0x6C);
                                                                            u64 v85 = At<u64>((void*)v25, 0x74);
                                                                            u64 t177 = (u64)(v83 + l13);
                                                                            u32 v86 = At<u32>((void*)t177, 0x8);
                                                                            f64 v87 = At<f64>((void*)t177, 0x0);
                                                                            f64 t178 = __builtin_bit_cast(f64, (u64)v86);
                                                                            v4f t179 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l10, vdupq_n_f64(0), 0))), 1));
                                                                            v4f t180 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l10, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            v4f t181 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t178, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0))), 1));
                                                                            v4f t182 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t178, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            At<f64>((void*)v25, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t180), 0);
                                                                            v4f t183 = vsetq_lane_f32(0.0f, t182, 1);
                                                                            v4f t184 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), t181);
                                                                            At<f64>((void*)v25, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t184), 0);
                                                                            v4f t185 = vmaxq_f32(t179, t181);
                                                                            At<f32>((void*)v25, 0x74) = vgetq_lane_f32(t184, 2);
                                                                            At<f32>((void*)v25, 0x80) = vgetq_lane_f32(t185, 2);
                                                                            v4f t186 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t183), 0), vreinterpretq_u64_f32(t180), 1));
                                                                            f32 v88 = At<f32>((void*)t177, 0x8);
                                                                            f32 v89 = At<f32>((void*)t177, 0x0);
                                                                            f32 v90 = At<f32>((void*)t177, 0x4);
                                                                            f32 t187 = v80 + v90;
                                                                            f32 t188 = t175 + v89;
                                                                            f32 t189 = t175 + v88;
                                                                            v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t191 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t187, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 1);
                                                                            v4f t192 = vcombine_f32(vget_low_f32(vmaxq_f32(t180, t191)), vdup_n_f32(0));
                                                                            v4f t193 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t187, vdupq_n_f32(0), 0), 0), t190, 1);
                                                                            v4f t194 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t189, vdupq_n_f32(0), 0), 0), t193, 2);
                                                                            u64 v91 = At<u64>((void*)v25, 0x6C);
                                                                            u64 v92 = At<u64>((void*)v25, 0x74);
                                                                            At<f64>((void*)v25, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t192), 0);
                                                                            v4f t195 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), t194);
                                                                            v4f t196 = vmaxq_f32(t186, t194);
                                                                            At<f64>((void*)v25, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t195), 0);
                                                                            At<f32>((void*)v25, 0x74) = vgetq_lane_f32(t195, 2);
                                                                            f32 t197 = vgetq_lane_f32(t196, 2);
                                                                            At<f32>((void*)v25, 0x80) = vgetq_lane_f32(t196, 2);
                                                                            u64 v93 = (u64)(s32)At<u32>((void*)v75, 0x0);
                                                                            u32 t198 = __builtin_bit_cast(u32, t197);
                                                                            if ((s64)(u64)((u64)l11 + 0x1) < (s64)v93) {
                                                                                f64 nl10 = vgetq_lane_f64(vreinterpretq_f64_f32(t192), 0);
                                                                                u64 nl11 = (u64)((u64)l11 + 0x1);
                                                                                u64 nl12 = (u64)t198;
                                                                                u64 nl13 = (u64)((u64)l13 + 0x28);
                                                                                l10 = nl10;
                                                                                l11 = nl11;
                                                                                l12 = nl12;
                                                                                l13 = nl13;
                                                                                continue;
                                                                            } else {
                                                                                m94 = t198;
                                                                                m88 = t192;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m101 = m94;
                                                                        m96 = m88;
                                                                    }
                                                                    f32 v94 = At<f32>((void*)v25, 0x48);
                                                                    f32 v95 = At<f32>((void*)v25, 0x4C);
                                                                    f32 v96 = At<f32>((void*)v25, 0x60);
                                                                    f32 v97 = At<f32>((void*)v25, 0x64);
                                                                    f32 v98 = At<f32>((void*)v25, 0x50);
                                                                    f32 v99 = At<f32>((void*)v25, 0x54);
                                                                    [[gnu::nodebug]] f32 t199 = v94 * v95;
                                                                    [[gnu::nodebug]] f32 t200 = v94 * v98;
                                                                    [[gnu::nodebug]] f32 t201 = v94 * v99;
                                                                    f64 t202 = __builtin_bit_cast(f64, (u64)m101);
                                                                    f32 t203 = v96 - t199;
                                                                    f32 t204 = v97 - t200;
                                                                    v4f t205 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t202, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m96), 1));
                                                                    f32 v100 = At<f32>((void*)v25, 0x68);
                                                                    v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                    f32 t207 = v100 - t201;
                                                                    v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 1);
                                                                    v4f t209 = vcombine_f32(vget_low_f32(vmaxq_f32(m96, t208)), vdup_n_f32(0));
                                                                    v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 0), t206, 1);
                                                                    v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), t210, 2);
                                                                    u64 v101 = At<u64>((void*)v25, 0x6C);
                                                                    u64 v102 = At<u64>((void*)v25, 0x74);
                                                                    At<f64>((void*)v25, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t209), 0);
                                                                    v4f t212 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102))), t211);
                                                                    v4f t213 = vmaxq_f32(t205, t211);
                                                                    At<f64>((void*)v25, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t212), 0);
                                                                    At<f32>((void*)v25, 0x74) = vgetq_lane_f32(t212, 2);
                                                                    At<f32>((void*)v25, 0x80) = vgetq_lane_f32(t213, 2);
                                                                    u32 v103 = At<u32>((void*)v75, 0x0);
                                                                    u64 m135;
                                                                    [[gnu::nodebug]] v4f m125;
                                                                    [[gnu::nodebug]] v4f m126;
                                                                    [[gnu::nodebug]] v4f m127;
                                                                    [[gnu::nodebug]] v4f m128;
                                                                    if ((s32)v103 < (s32)0x1u) {
                                                                        m135 = v75;
                                                                        m125 = t208;
                                                                        m126 = t213;
                                                                        m127 = vsetq_lane_f32(v100, vdupq_n_f32(0), 0);
                                                                        m128 = t211;
                                                                    } else {
                                                                        u64 m122;
                                                                        [[gnu::nodebug]] v4f m114;
                                                                        [[gnu::nodebug]] v4f m115;
                                                                        [[gnu::nodebug]] v4f m116;
                                                                        [[gnu::nodebug]] v4f m117;
                                                                        v4f l14 = t211;
                                                                        v4f l15 = t205;
                                                                        u64 l16 = 0x0;
                                                                        u64 l17 = (u64)v103;
                                                                        u64 l18 = v75;
                                                                        u64 l19 = 0x0;
                                                                        for (;;) {
                                                                            u64 v104 = At<u64>((void*)l18, 0x200);
                                                                            u32 t214 = (u32)((u32)l17 == 0 ? 0 : ((s32)(u32)(u64)((u64)l16 + 0x1) == (u32)1 << 31 && (s32)(u32)l17 == -1) ? (s32)(u32)(u64)((u64)l16 + 0x1) : (s32)(u32)(u64)((u64)l16 + 0x1) / (s32)(u32)l17);
                                                                            u64 t215 = (u64)(v104 + l19);
                                                                            f32 v105 = At<f32>((void*)t215, 0x0);
                                                                            f32 v106 = At<f32>((void*)t215, 0x8);
                                                                            u32 t216 = (u32)((u32)(u64)((u64)l16 + 0x1) - t214 * (u32)l17);
                                                                            u64 t217 = (u64)(v104 + (u64)(u64)(u32)t216 * (u64)(u64)(u32)0x28u);
                                                                            f32 v107 = At<f32>((void*)t217, 0x0);
                                                                            f32 t218 = v107 - v105;
                                                                            f32 v108 = At<f32>((void*)t217, 0x8);
                                                                            u32 t219 = __builtin_bit_cast(u32, t218);
                                                                            f32 t220 = v108 - v106;
                                                                            u32 t221 = (u32)(0x7F800000u & ~ t219);
                                                                            u32 t222 = __builtin_bit_cast(u32, t220);
                                                                            u32 t223 = (u32)(0x7F800000u & ~ t222);
                                                                            [[gnu::nodebug]] v4f m109;
                                                                            [[gnu::nodebug]] v4f m110;
                                                                            [[gnu::nodebug]] v4f m106;
                                                                            [[gnu::nodebug]] v4f m107;
                                                                            [[gnu::nodebug]] f32 m105;
                                                                            [[gnu::nodebug]] v4f m108;
                                                                            if ((t221 != 0x0u) ? t223 == 0x0u : 1) {
                                                                                m105 = v106;
                                                                                goto tail32;
                                                                            }
                                                                            {
                                                                                [[gnu::nodebug]] f32 t224 = __builtin_elementwise_fma(t218, t218, 0.0f);
                                                                                [[gnu::nodebug]] f32 t225 = __builtin_elementwise_fma(t220, t220, t224);
                                                                                if (!(t225 >= v10)) {
                                                                                    m105 = t225;
                                                                                    goto tail32;
                                                                                }
                                                                                v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t227 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                [[gnu::nodebug]] v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t226)), vdup_n_f32(0));
                                                                                v4f t229 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t227), 0), vreinterpretq_u64_f32(t226), 1));
                                                                                [[gnu::nodebug]] v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
                                                                                v4f t231 = vcombine_f32(vget_low_f32(vaddq_f32(t230, t228)), vdup_n_f32(0));
                                                                                v4f t232 = vcombine_f32(vpadd_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
                                                                                v4f t233 = vcombine_f32(vrsqrte_f32(vget_low_f32(t232)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t233), vget_low_f32(t233)), vdup_n_f32(0));
                                                                                v4f t235 = vcombine_f32(vrsqrts_f32(vget_low_f32(t232), vget_low_f32(t234)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(t233), vget_low_f32(t235)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
                                                                                v4f t238 = vcombine_f32(vrsqrts_f32(vget_low_f32(t232), vget_low_f32(t237)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t238)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t240 = vmulxq_laneq_f32(t229, t239, 0);
                                                                                [[gnu::nodebug]] f32 t241 = -0.0f * vgetq_lane_f32(t240, 0);
                                                                                f32 t242 = vgetq_lane_f32(t240, 2);
                                                                                [[gnu::nodebug]] f32 t243 = -0.0f * vgetq_lane_f32(t240, 1);
                                                                                [[gnu::nodebug]] f32 t244 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t240, 2), t241);
                                                                                f32 t245 = -(t242);
                                                                                [[gnu::nodebug]] f32 t246 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t240, 1), t245);
                                                                                f32 t247 = vgetq_lane_f32(t240, 0) + t243;
                                                                                v4f t248 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t247, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t249 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t246, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t250 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t244, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t246, vdupq_n_f32(0), 0), 1);
                                                                                [[gnu::nodebug]] v4f t251 = vcombine_f32(vmul_f32(vget_low_f32(t250), vget_low_f32(t250)), vdup_n_f32(0));
                                                                                v4f t252 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t244, vdupq_n_f32(0), 0), 0), t249, 1);
                                                                                v4f t253 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t247, vdupq_n_f32(0), 0), 0), t252, 2);
                                                                                [[gnu::nodebug]] v4f t254 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t248)), vdup_n_f32(0));
                                                                                v4f t255 = vcombine_f32(vget_low_f32(vaddq_f32(t254, t251)), vdup_n_f32(0));
                                                                                v4f t256 = vcombine_f32(vpadd_f32(vget_low_f32(t255), vget_low_f32(t255)), vdup_n_f32(0));
                                                                                v4f t257 = vcombine_f32(vrsqrte_f32(vget_low_f32(t256)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t257)), vdup_n_f32(0));
                                                                                v4f t259 = vcombine_f32(vrsqrts_f32(vget_low_f32(t256), vget_low_f32(t258)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t260)), vdup_n_f32(0));
                                                                                v4f t262 = vcombine_f32(vrsqrts_f32(vget_low_f32(t256), vget_low_f32(t261)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t263 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t262)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t264 = vmulxq_laneq_f32(t253, t263, 0);
                                                                                At<f64>((void*)t215, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t264), 0);
                                                                                u64 t265 = (u64)(t215 + 0x14ull);
                                                                                At<f32>((void*)t265, 0x0) = vgetq_lane_f32(t264, 2);
                                                                                m109 = t253;
                                                                                m110 = t248;
                                                                                m106 = t264;
                                                                                m107 = t260;
                                                                                m108 = t261;
                                                                                goto tail33;
                                                                            }
                                                                            tail32:;
                                                                            {
                                                                                u64 v109 = At<u64>(G_71013BFA88, 0);
                                                                                u32 v110 = At<u32>(G_71013BFA88, 0x8);
                                                                                At<u64>((void*)t215, 0xC) = v109;
                                                                                At<u32>((void*)t215, 0x14) = v110;
                                                                                m109 = l14;
                                                                                m110 = l15;
                                                                                m106 = vsetq_lane_f32(t220, vdupq_n_f32(0), 0);
                                                                                m107 = vsetq_lane_f32(t218, vdupq_n_f32(0), 0);
                                                                                m108 = vsetq_lane_f32(m105, vdupq_n_f32(0), 0);
                                                                            }
                                                                            tail33:;
                                                                            u64 v111 = At<u64>((void*)v25, 0x20);
                                                                            u64 v112 = (u64)(s32)At<u32>((void*)v111, 0x0);
                                                                            if ((s64)(u64)((u64)l16 + 0x1) < (s64)v112) {
                                                                                v4f nl14 = m109;
                                                                                v4f nl15 = m110;
                                                                                u64 nl16 = (u64)((u64)l16 + 0x1);
                                                                                u64 nl17 = v112;
                                                                                u64 nl18 = v111;
                                                                                u64 nl19 = (u64)((u64)l19 + 0x28);
                                                                                l14 = nl14;
                                                                                l15 = nl15;
                                                                                l16 = nl16;
                                                                                l17 = nl17;
                                                                                l18 = nl18;
                                                                                l19 = nl19;
                                                                                continue;
                                                                            } else {
                                                                                m122 = v111;
                                                                                m114 = m106;
                                                                                m115 = m107;
                                                                                m116 = m108;
                                                                                m117 = m109;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m135 = m122;
                                                                        m125 = m114;
                                                                        m126 = m115;
                                                                        m127 = m116;
                                                                        m128 = m117;
                                                                    }
                                                                    u32 v113 = At<u32>((void*)m135, 0x4F8);
                                                                    if (!((s32)v113 < (s32)0x1u)) {
                                                                        f64 v114 = At<f64>(G_71013BF2E0, 0);
                                                                        v4f l20 = m125;
                                                                        v4f l21 = m126;
                                                                        v4f l22 = m127;
                                                                        v4f l23 = m128;
                                                                        u64 l24 = 0x0;
                                                                        u64 l25 = m135;
                                                                        u64 l26 = 0x0;
                                                                        for (;;) {
                                                                            u64 v115 = At<u64>((void*)l25, 0x608);
                                                                            u64 t266 = (u64)(v115 + l26);
                                                                            u32 v116 = At<u32>((void*)t266, 0x10);
                                                                            u32 t267 = (u32)(v116 - 0x1u);
                                                                            u64 m149;
                                                                            [[gnu::nodebug]] v4f m141;
                                                                            [[gnu::nodebug]] v4f m142;
                                                                            [[gnu::nodebug]] v4f m143;
                                                                            [[gnu::nodebug]] v4f m144;
                                                                            if (t267 < 0x2u) {
                                                                                m149 = l25;
                                                                                m141 = l20;
                                                                                m142 = l21;
                                                                                m143 = l22;
                                                                                m144 = l23;
                                                                            } else {
                                                                                u64 t268 = (u64)((u8*)v115) + l26;
                                                                                u64 v117 = (u64)(s32)At<u32>((void*)t268, 0x0);
                                                                                u64 v118 = At<u64>((void*)l25, 0x200);
                                                                                u64 t269 = (u64)(v118 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0x28u);
                                                                                u32 v119 = At<u32>((void*)l25, 0x0);
                                                                                u32 t270 = (u32)((u32)v117 + 0x1u);
                                                                                u32 t271 = (u32)(v119 == 0 ? 0 : ((s32)t270 == (u32)1 << 31 && (s32)v119 == -1) ? (s32)t270 : (s32)t270 / (s32)v119);
                                                                                f32 v120 = At<f32>((void*)t269, 0x0);
                                                                                f32 v121 = At<f32>((void*)t269, 0x8);
                                                                                u32 t272 = (u32)(t270 - t271 * v119);
                                                                                u64 t273 = (u64)(v118 + (u64)(s64)(s32)t272 * (u64)(s64)(s32)0x28u);
                                                                                f32 v122 = At<f32>((void*)t273, 0x0);
                                                                                f32 t274 = v122 - v120;
                                                                                f32 v123 = At<f32>((void*)t273, 0x8);
                                                                                f32 t275 = v123 - v121;
                                                                                [[gnu::nodebug]] f32 t276 = t274 * t274;
                                                                                [[gnu::nodebug]] f32 t277 = __builtin_elementwise_fma(t275, t275, t276);
                                                                                [[gnu::nodebug]] f32 m137;
                                                                                [[gnu::nodebug]] v4f m139;
                                                                                [[gnu::nodebug]] v4f m140;
                                                                                if (!(t277 > 0.0f)) {
                                                                                    m137 = 0.0f;
                                                                                    m139 = vsetq_lane_f32(v121, vdupq_n_f32(0), 0);
                                                                                    m140 = l23;
                                                                                } else {
                                                                                    v4f t278 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t277, vdupq_n_f32(0), 0), 0), t174, 0);
                                                                                    v4f t279 = vcombine_f32(vget_low_f32(vmaxq_f32(t278, vreinterpretq_f32_f64(vsetq_lane_f64(v114, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t280 = vcombine_f32(vrsqrte_f32(vget_low_f32(t279)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t281 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t280)), vdup_n_f32(0));
                                                                                    v4f t282 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t281)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t283 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t282)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
                                                                                    v4f t285 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t284)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] f32 t287 = t277 * vgetq_lane_f32(t286, 0);
                                                                                    m137 = t287;
                                                                                    m139 = t283;
                                                                                    m140 = t284;
                                                                                }
                                                                                f32 t288 = (m137 > 0.0f) ? m137 : 1.0f;
                                                                                f32 t289 = 1.0f / t288;
                                                                                At<f32>((void*)t266, 0x8) = t288;
                                                                                At<f32>((void*)t266, 0xC) = t289;
                                                                                u64 v124 = At<u64>((void*)v25, 0x20);
                                                                                m149 = v124;
                                                                                m141 = vsetq_lane_f32(t288, vdupq_n_f32(0), 0);
                                                                                m142 = vsetq_lane_f32(t289, vdupq_n_f32(0), 0);
                                                                                m143 = m139;
                                                                                m144 = m140;
                                                                            }
                                                                            u64 v125 = (u64)(s32)At<u32>((void*)m149, 0x4F8);
                                                                            if ((s64)(u64)((u64)l24 + 0x1) < (s64)v125) {
                                                                                v4f nl20 = m141;
                                                                                v4f nl21 = m142;
                                                                                v4f nl22 = m143;
                                                                                v4f nl23 = m144;
                                                                                u64 nl24 = (u64)((u64)l24 + 0x1);
                                                                                u64 nl25 = m149;
                                                                                u64 nl26 = (u64)((u64)l26 + 0x14);
                                                                                l20 = nl20;
                                                                                l21 = nl21;
                                                                                l22 = nl22;
                                                                                l23 = nl23;
                                                                                l24 = nl24;
                                                                                l25 = nl25;
                                                                                l26 = nl26;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t174), 0);
                                                                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t174), 1);
                                                                Fn_Init4D9E3C(v72);
                                                                u64 v126 = At<u64>(loc0, 0x0);
                                                                u64 v127 = At<u64>(loc0, 0x8);
                                                                u64 v128 = At<u64>((void*)v72, 0x20);
                                                                if (!(v128 == 0)) {
                                                                    u32 v129 = At<u32>((void*)v128, 0x0);
                                                                    u32 m199;
                                                                    [[gnu::nodebug]] v4f m194;
                                                                    if ((s32)v129 <= (s32)0x0u) {
                                                                        f64 v130 = At<f64>((void*)v72, 0x78);
                                                                        u32 v131 = At<u32>((void*)v72, 0x80);
                                                                        m199 = v131;
                                                                        m194 = vreinterpretq_f32_f64(vsetq_lane_f64(v130, vdupq_n_f64(0), 0));
                                                                    } else {
                                                                        f32 v132 = At<f32>((void*)v72, 0x44);
                                                                        u32 v133 = At<u32>((void*)v72, 0x80);
                                                                        [[gnu::nodebug]] f32 t290 = v132 * 0.0f;
                                                                        f64 v134 = At<f64>((void*)v72, 0x78);
                                                                        u32 m192;
                                                                        [[gnu::nodebug]] v4f m186;
                                                                        f64 l27 = v134;
                                                                        u64 l28 = 0x0;
                                                                        u64 l29 = (u64)v133;
                                                                        u64 l30 = 0x0;
                                                                        for (;;) {
                                                                            u64 v135 = At<u64>((void*)v128, 0x200);
                                                                            f64 t291 = __builtin_bit_cast(f64, (u64)(u32)l29);
                                                                            u64 v136 = At<u64>((void*)v72, 0x6C);
                                                                            u64 v137 = At<u64>((void*)v72, 0x74);
                                                                            u64 t292 = (u64)(v135 + l30);
                                                                            u32 v138 = At<u32>((void*)t292, 0x8);
                                                                            f64 v139 = At<f64>((void*)t292, 0x0);
                                                                            f64 t293 = __builtin_bit_cast(f64, (u64)v138);
                                                                            v4f t294 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t291, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l27, vdupq_n_f64(0), 0))), 1));
                                                                            v4f t295 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l27, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            v4f t296 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t293, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0))), 1));
                                                                            v4f t297 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t291, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t293, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            At<f64>((void*)v72, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t295), 0);
                                                                            v4f t298 = vsetq_lane_f32(0.0f, t297, 1);
                                                                            v4f t299 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), t296);
                                                                            At<f64>((void*)v72, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t299), 0);
                                                                            v4f t300 = vmaxq_f32(t294, t296);
                                                                            At<f32>((void*)v72, 0x74) = vgetq_lane_f32(t299, 2);
                                                                            At<f32>((void*)v72, 0x80) = vgetq_lane_f32(t300, 2);
                                                                            v4f t301 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t298), 0), vreinterpretq_u64_f32(t295), 1));
                                                                            f32 v140 = At<f32>((void*)t292, 0x8);
                                                                            f32 v141 = At<f32>((void*)t292, 0x0);
                                                                            f32 v142 = At<f32>((void*)t292, 0x4);
                                                                            f32 t302 = v132 + v142;
                                                                            f32 t303 = t290 + v141;
                                                                            f32 t304 = t290 + v140;
                                                                            v4f t305 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t303, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t306 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t302, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t303, vdupq_n_f32(0), 0), 1);
                                                                            v4f t307 = vcombine_f32(vget_low_f32(vmaxq_f32(t295, t306)), vdup_n_f32(0));
                                                                            v4f t308 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t302, vdupq_n_f32(0), 0), 0), t305, 1);
                                                                            v4f t309 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t304, vdupq_n_f32(0), 0), 0), t308, 2);
                                                                            u64 v143 = At<u64>((void*)v72, 0x6C);
                                                                            u64 v144 = At<u64>((void*)v72, 0x74);
                                                                            At<f64>((void*)v72, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t307), 0);
                                                                            v4f t310 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), t309);
                                                                            v4f t311 = vmaxq_f32(t301, t309);
                                                                            At<f64>((void*)v72, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t310), 0);
                                                                            At<f32>((void*)v72, 0x74) = vgetq_lane_f32(t310, 2);
                                                                            f32 t312 = vgetq_lane_f32(t311, 2);
                                                                            At<f32>((void*)v72, 0x80) = vgetq_lane_f32(t311, 2);
                                                                            u64 v145 = (u64)(s32)At<u32>((void*)v128, 0x0);
                                                                            u32 t313 = __builtin_bit_cast(u32, t312);
                                                                            if ((s64)(u64)((u64)l28 + 0x1) < (s64)v145) {
                                                                                f64 nl27 = vgetq_lane_f64(vreinterpretq_f64_f32(t307), 0);
                                                                                u64 nl28 = (u64)((u64)l28 + 0x1);
                                                                                u64 nl29 = (u64)t313;
                                                                                u64 nl30 = (u64)((u64)l30 + 0x28);
                                                                                l27 = nl27;
                                                                                l28 = nl28;
                                                                                l29 = nl29;
                                                                                l30 = nl30;
                                                                                continue;
                                                                            } else {
                                                                                m192 = t313;
                                                                                m186 = t307;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m199 = m192;
                                                                        m194 = m186;
                                                                    }
                                                                    f32 v146 = At<f32>((void*)v72, 0x48);
                                                                    f32 v147 = At<f32>((void*)v72, 0x4C);
                                                                    f32 v148 = At<f32>((void*)v72, 0x60);
                                                                    f32 v149 = At<f32>((void*)v72, 0x64);
                                                                    f32 v150 = At<f32>((void*)v72, 0x50);
                                                                    f32 v151 = At<f32>((void*)v72, 0x54);
                                                                    [[gnu::nodebug]] f32 t314 = v146 * v147;
                                                                    [[gnu::nodebug]] f32 t315 = v146 * v150;
                                                                    [[gnu::nodebug]] f32 t316 = v146 * v151;
                                                                    f64 t317 = __builtin_bit_cast(f64, (u64)m199);
                                                                    f32 t318 = v148 - t314;
                                                                    f32 t319 = v149 - t315;
                                                                    v4f t320 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t317, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m194), 1));
                                                                    f32 v152 = At<f32>((void*)v72, 0x68);
                                                                    v4f t321 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t318, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                    f32 t322 = v152 - t316;
                                                                    v4f t323 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t319, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t318, vdupq_n_f32(0), 0), 1);
                                                                    v4f t324 = vcombine_f32(vget_low_f32(vmaxq_f32(m194, t323)), vdup_n_f32(0));
                                                                    v4f t325 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t319, vdupq_n_f32(0), 0), 0), t321, 1);
                                                                    v4f t326 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t322, vdupq_n_f32(0), 0), 0), t325, 2);
                                                                    u64 v153 = At<u64>((void*)v72, 0x6C);
                                                                    u64 v154 = At<u64>((void*)v72, 0x74);
                                                                    At<f64>((void*)v72, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t324), 0);
                                                                    v4f t327 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), t326);
                                                                    v4f t328 = vmaxq_f32(t320, t326);
                                                                    At<f64>((void*)v72, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t327), 0);
                                                                    At<f32>((void*)v72, 0x74) = vgetq_lane_f32(t327, 2);
                                                                    At<f32>((void*)v72, 0x80) = vgetq_lane_f32(t328, 2);
                                                                    u32 v155 = At<u32>((void*)v128, 0x0);
                                                                    u64 m227;
                                                                    if ((s32)v155 < (s32)0x1u) {
                                                                        m227 = v128;
                                                                    } else {
                                                                        u64 m216;
                                                                        u64 l31 = 0x0;
                                                                        u64 l32 = (u64)v155;
                                                                        u64 l33 = v128;
                                                                        u64 l34 = 0x0;
                                                                        for (;;) {
                                                                            u64 v156 = At<u64>((void*)l33, 0x200);
                                                                            u32 t329 = (u32)((u32)l32 == 0 ? 0 : ((s32)(u32)(u64)((u64)l31 + 0x1) == (u32)1 << 31 && (s32)(u32)l32 == -1) ? (s32)(u32)(u64)((u64)l31 + 0x1) : (s32)(u32)(u64)((u64)l31 + 0x1) / (s32)(u32)l32);
                                                                            u64 t330 = (u64)(v156 + l34);
                                                                            f32 v157 = At<f32>((void*)t330, 0x0);
                                                                            f32 v158 = At<f32>((void*)t330, 0x8);
                                                                            u32 t331 = (u32)((u32)(u64)((u64)l31 + 0x1) - t329 * (u32)l32);
                                                                            u64 t332 = (u64)(v156 + (u64)(u64)(u32)t331 * (u64)(u64)(u32)0x28u);
                                                                            f32 v159 = At<f32>((void*)t332, 0x0);
                                                                            f32 t333 = v159 - v157;
                                                                            f32 v160 = At<f32>((void*)t332, 0x8);
                                                                            u32 t334 = __builtin_bit_cast(u32, t333);
                                                                            f32 t335 = v160 - v158;
                                                                            u32 t336 = (u32)(0x7F800000u & ~ t334);
                                                                            u32 t337 = __builtin_bit_cast(u32, t335);
                                                                            u32 t338 = (u32)(0x7F800000u & ~ t337);
                                                                            if ((t336 != 0x0u) ? t338 == 0x0u : 1) {
                                                                                goto tail34;
                                                                            }
                                                                            {
                                                                                [[gnu::nodebug]] f32 t339 = __builtin_elementwise_fma(t333, t333, 0.0f);
                                                                                [[gnu::nodebug]] f32 t340 = __builtin_elementwise_fma(t335, t335, t339);
                                                                                if (!(t340 >= v10)) {
                                                                                    goto tail34;
                                                                                }
                                                                                v4f t341 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t333, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t342 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t335, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                [[gnu::nodebug]] v4f t343 = vcombine_f32(vmul_f32(vget_low_f32(t341), vget_low_f32(t341)), vdup_n_f32(0));
                                                                                v4f t344 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t342), 0), vreinterpretq_u64_f32(t341), 1));
                                                                                [[gnu::nodebug]] v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t342)), vdup_n_f32(0));
                                                                                v4f t346 = vcombine_f32(vget_low_f32(vaddq_f32(t345, t343)), vdup_n_f32(0));
                                                                                v4f t347 = vcombine_f32(vpadd_f32(vget_low_f32(t346), vget_low_f32(t346)), vdup_n_f32(0));
                                                                                v4f t348 = vcombine_f32(vrsqrte_f32(vget_low_f32(t347)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t349 = vcombine_f32(vmul_f32(vget_low_f32(t348), vget_low_f32(t348)), vdup_n_f32(0));
                                                                                v4f t350 = vcombine_f32(vrsqrts_f32(vget_low_f32(t347), vget_low_f32(t349)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t351 = vcombine_f32(vmul_f32(vget_low_f32(t348), vget_low_f32(t350)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t352 = vcombine_f32(vmul_f32(vget_low_f32(t351), vget_low_f32(t351)), vdup_n_f32(0));
                                                                                v4f t353 = vcombine_f32(vrsqrts_f32(vget_low_f32(t347), vget_low_f32(t352)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t354 = vcombine_f32(vmul_f32(vget_low_f32(t351), vget_low_f32(t353)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t355 = vmulxq_laneq_f32(t344, t354, 0);
                                                                                [[gnu::nodebug]] f32 t356 = -0.0f * vgetq_lane_f32(t355, 0);
                                                                                f32 t357 = vgetq_lane_f32(t355, 2);
                                                                                [[gnu::nodebug]] f32 t358 = -0.0f * vgetq_lane_f32(t355, 1);
                                                                                [[gnu::nodebug]] f32 t359 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t355, 2), t356);
                                                                                f32 t360 = -(t357);
                                                                                [[gnu::nodebug]] f32 t361 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t355, 1), t360);
                                                                                f32 t362 = vgetq_lane_f32(t355, 0) + t358;
                                                                                v4f t363 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t362, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t364 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t361, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t365 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t359, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t361, vdupq_n_f32(0), 0), 1);
                                                                                [[gnu::nodebug]] v4f t366 = vcombine_f32(vmul_f32(vget_low_f32(t365), vget_low_f32(t365)), vdup_n_f32(0));
                                                                                v4f t367 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t359, vdupq_n_f32(0), 0), 0), t364, 1);
                                                                                v4f t368 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t362, vdupq_n_f32(0), 0), 0), t367, 2);
                                                                                [[gnu::nodebug]] v4f t369 = vcombine_f32(vmul_f32(vget_low_f32(t363), vget_low_f32(t363)), vdup_n_f32(0));
                                                                                v4f t370 = vcombine_f32(vget_low_f32(vaddq_f32(t369, t366)), vdup_n_f32(0));
                                                                                v4f t371 = vcombine_f32(vpadd_f32(vget_low_f32(t370), vget_low_f32(t370)), vdup_n_f32(0));
                                                                                v4f t372 = vcombine_f32(vrsqrte_f32(vget_low_f32(t371)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t373 = vcombine_f32(vmul_f32(vget_low_f32(t372), vget_low_f32(t372)), vdup_n_f32(0));
                                                                                v4f t374 = vcombine_f32(vrsqrts_f32(vget_low_f32(t371), vget_low_f32(t373)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t375 = vcombine_f32(vmul_f32(vget_low_f32(t372), vget_low_f32(t374)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t376 = vcombine_f32(vmul_f32(vget_low_f32(t375), vget_low_f32(t375)), vdup_n_f32(0));
                                                                                v4f t377 = vcombine_f32(vrsqrts_f32(vget_low_f32(t371), vget_low_f32(t376)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t378 = vcombine_f32(vmul_f32(vget_low_f32(t375), vget_low_f32(t377)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t379 = vmulxq_laneq_f32(t368, t378, 0);
                                                                                At<f64>((void*)t330, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t379), 0);
                                                                                u64 t380 = (u64)(t330 + 0x14ull);
                                                                                At<f32>((void*)t380, 0x0) = vgetq_lane_f32(t379, 2);
                                                                                goto tail35;
                                                                            }
                                                                            tail34:;
                                                                            {
                                                                                u64 v161 = At<u64>(G_71013BFA88, 0);
                                                                                u32 v162 = At<u32>(G_71013BFA88, 0x8);
                                                                                At<u64>((void*)t330, 0xC) = v161;
                                                                                At<u32>((void*)t330, 0x14) = v162;
                                                                            }
                                                                            tail35:;
                                                                            u64 v163 = At<u64>((void*)v72, 0x20);
                                                                            u64 v164 = (u64)(s32)At<u32>((void*)v163, 0x0);
                                                                            if ((s64)(u64)((u64)l31 + 0x1) < (s64)v164) {
                                                                                u64 nl31 = (u64)((u64)l31 + 0x1);
                                                                                u64 nl32 = v164;
                                                                                u64 nl33 = v163;
                                                                                u64 nl34 = (u64)((u64)l34 + 0x28);
                                                                                l31 = nl31;
                                                                                l32 = nl32;
                                                                                l33 = nl33;
                                                                                l34 = nl34;
                                                                                continue;
                                                                            } else {
                                                                                m216 = v163;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m227 = m216;
                                                                    }
                                                                    u32 v165 = At<u32>((void*)m227, 0x4F8);
                                                                    if (!((s32)v165 < (s32)0x1u)) {
                                                                        f64 v166 = At<f64>(G_71013BF2E0, 0);
                                                                        u64 l35 = 0x0;
                                                                        u64 l36 = m227;
                                                                        u64 l37 = 0x0;
                                                                        for (;;) {
                                                                            u64 v167 = At<u64>((void*)l36, 0x608);
                                                                            u64 t381 = (u64)(v167 + l37);
                                                                            u32 v168 = At<u32>((void*)t381, 0x10);
                                                                            u32 t382 = (u32)(v168 - 0x1u);
                                                                            u64 m238;
                                                                            if (t382 < 0x2u) {
                                                                                m238 = l36;
                                                                            } else {
                                                                                u64 t383 = (u64)((u8*)v167) + l37;
                                                                                u64 v169 = (u64)(s32)At<u32>((void*)t383, 0x0);
                                                                                u64 v170 = At<u64>((void*)l36, 0x200);
                                                                                u64 t384 = (u64)(v170 + (u64)(s64)(s32)(u32)v169 * (u64)(s64)(s32)0x28u);
                                                                                u32 v171 = At<u32>((void*)l36, 0x0);
                                                                                u32 t385 = (u32)((u32)v169 + 0x1u);
                                                                                u32 t386 = (u32)(v171 == 0 ? 0 : ((s32)t385 == (u32)1 << 31 && (s32)v171 == -1) ? (s32)t385 : (s32)t385 / (s32)v171);
                                                                                f32 v172 = At<f32>((void*)t384, 0x0);
                                                                                f32 v173 = At<f32>((void*)t384, 0x8);
                                                                                u32 t387 = (u32)(t385 - t386 * v171);
                                                                                u64 t388 = (u64)(v170 + (u64)(s64)(s32)t387 * (u64)(s64)(s32)0x28u);
                                                                                f32 v174 = At<f32>((void*)t388, 0x0);
                                                                                f32 t389 = v174 - v172;
                                                                                f32 v175 = At<f32>((void*)t388, 0x8);
                                                                                f32 t390 = v175 - v173;
                                                                                [[gnu::nodebug]] f32 t391 = t389 * t389;
                                                                                [[gnu::nodebug]] f32 t392 = __builtin_elementwise_fma(t390, t390, t391);
                                                                                [[gnu::nodebug]] f32 m229;
                                                                                if (!(t392 > 0.0f)) {
                                                                                    m229 = 0.0f;
                                                                                } else {
                                                                                    v4f t393 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t392, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), 0);
                                                                                    v4f t394 = vcombine_f32(vget_low_f32(vmaxq_f32(t393, vreinterpretq_f32_f64(vsetq_lane_f64(v166, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t395 = vcombine_f32(vrsqrte_f32(vget_low_f32(t394)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t396 = vcombine_f32(vmul_f32(vget_low_f32(t395), vget_low_f32(t395)), vdup_n_f32(0));
                                                                                    v4f t397 = vcombine_f32(vrsqrts_f32(vget_low_f32(t394), vget_low_f32(t396)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t398 = vcombine_f32(vmul_f32(vget_low_f32(t395), vget_low_f32(t397)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t399 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t398)), vdup_n_f32(0));
                                                                                    v4f t400 = vcombine_f32(vrsqrts_f32(vget_low_f32(t394), vget_low_f32(t399)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t401 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t400)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] f32 t402 = t392 * vgetq_lane_f32(t401, 0);
                                                                                    m229 = t402;
                                                                                }
                                                                                f32 t403 = (m229 > 0.0f) ? m229 : 1.0f;
                                                                                f32 t404 = 1.0f / t403;
                                                                                At<f32>((void*)t381, 0x8) = t403;
                                                                                At<f32>((void*)t381, 0xC) = t404;
                                                                                u64 v176 = At<u64>((void*)v72, 0x20);
                                                                                m238 = v176;
                                                                            }
                                                                            u64 v177 = (u64)(s32)At<u32>((void*)m238, 0x4F8);
                                                                            if ((s64)(u64)((u64)l35 + 0x1) < (s64)v177) {
                                                                                u64 nl35 = (u64)((u64)l35 + 0x1);
                                                                                u64 nl36 = m238;
                                                                                u64 nl37 = (u64)((u64)l37 + 0x14);
                                                                                l35 = nl35;
                                                                                l36 = nl36;
                                                                                l37 = nl37;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                u64 r10 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
                                                                At<u64>((void*)r10, 0x0) = 0x0;
                                                                At<u64>((void*)r10, 0x8) = 0x0;
                                                                At<u8>((void*)r10, 0x10) = 0x0;
                                                                At<u32>((void*)r10, 0x14) = 0xFFFFFFFF;
                                                                At<u64>((void*)r10, 0x18) = 0x0;
                                                                At<u64>((void*)r10, 0x20) = 0x0;
                                                                At<u64>((void*)r10, 0x28) = 0x0;
                                                                At<u64>((void*)r10, 0x30) = 0x0;
                                                                At<u64>((void*)r10, 0x38) = 0x0;
                                                                At<u64>((void*)r10, 0x40) = 0x0;
                                                                At<u64>((void*)r10, 0x48) = 0x0;
                                                                At<u64>((void*)r10, 0x50) = 0xFFFFFFFF;
                                                                At<u64>((void*)v25, 0x150) = r10;
                                                                u64 r11 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
                                                                At<u64>((void*)r11, 0x0) = 0x0;
                                                                At<u64>((void*)r11, 0x8) = 0x0;
                                                                At<u8>((void*)r11, 0x10) = 0x0;
                                                                At<u32>((void*)r11, 0x14) = 0xFFFFFFFF;
                                                                At<u64>((void*)r11, 0x18) = 0x0;
                                                                At<u64>((void*)r11, 0x20) = 0x0;
                                                                At<u64>((void*)r11, 0x28) = 0x0;
                                                                At<u64>((void*)r11, 0x30) = 0x0;
                                                                At<u64>((void*)r11, 0x38) = 0x0;
                                                                At<u64>((void*)r11, 0x40) = 0x0;
                                                                At<u64>((void*)r11, 0x48) = 0x0;
                                                                At<u64>((void*)r11, 0x50) = 0xFFFFFFFF;
                                                                At<u64>((void*)v72, 0x150) = r11;
                                                                Floats4f r12 = Fn_Init4D9CCC(v76, v25);
                                                                Floats4f r13 = Fn_Init4D9CCC(v76, v72);
                                                                u64 v178 = At<u64>(self, 0x20);
                                                                if (v178 == 0) {
                                                                    u32 v179 = self->mUnk58;
                                                                    u64 r14 = Fn__ZnwmPKcPv(0x650, G_71013B3A56, 0x0);
                                                                    At<u8>((void*)r14, 0x14) = 0x0;
                                                                    At<u32>((void*)r14, 0x8) = 0x1;
                                                                    At<void*>((void*)r14, 0x210) = (u8*)r14 + 0x20;
                                                                    At<void*>((void*)r14, 0x418) = (u8*)r14 + 0x228;
                                                                    At<void*>((void*)r14, 0x500) = (u8*)r14 + 0x430;
                                                                    At<void*>((void*)r14, 0x0) = G_71017B5990;
                                                                    At<u32>((void*)r14, 0x10) = 0x0;
                                                                    At<u32>((void*)r14, 0x18) = 0x0;
                                                                    At<u64>((void*)r14, 0x200) = 0x0;
                                                                    At<u64>((void*)r14, 0x208) = 0x0;
                                                                    At<u32>((void*)r14, 0x218) = 0x0;
                                                                    At<u8>((void*)r14, 0x21C) = 0x0;
                                                                    At<u32>((void*)r14, 0x220) = 0x0;
                                                                    At<u64>((void*)r14, 0x408) = 0x0;
                                                                    At<u64>((void*)r14, 0x410) = 0x0;
                                                                    At<u32>((void*)r14, 0x420) = 0x0;
                                                                    At<u8>((void*)r14, 0x424) = 0x0;
                                                                    At<u32>((void*)r14, 0x428) = 0x0;
                                                                    At<u64>((void*)r14, 0x4F8) = 0x0;
                                                                    At<u64>((void*)r14, 0x4F0) = 0x0;
                                                                    At<u32>((void*)r14, 0x508) = 0x0;
                                                                    At<u8>((void*)r14, 0x50C) = 0x0;
                                                                    At<u32>((void*)r14, 0x510) = 0x0;
                                                                    At<u64>((void*)r14, 0x608) = 0x0;
                                                                    At<u64>((void*)r14, 0x610) = 0x0;
                                                                    At<void*>((void*)r14, 0x618) = (u8*)r14 + 0x514;
                                                                    At<u32>((void*)r14, 0x620) = 0x0;
                                                                    At<u32>((void*)r14, 0x648) = v179;
                                                                    u64 v180 = At<u64>(self, 0x20);
                                                                    u64 m291;
                                                                    if (v180 == (u64)((u64)r14 + 0x10)) {
                                                                        m291 = r14;
                                                                    } else {
                                                                        u64 v181 = self->mUnk28;
                                                                        u32 m272;
                                                                        u32 t406 = __atomic_sub_fetch((u32*)((u8*)v181 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m272 = t406;
                                                                        if ((s32)m272 <= (s32)0x0u) {
                                                                            u64 v182 = self->mUnk28;
                                                                            u64 v183 = At<u64>((void*)v182, 0x0);
                                                                            u64 v184 = At<u64>((void*)v183, 0x8);
                                                                            ((void (*)(u64))v184)(v182);
                                                                        }
                                                                        At<void*>(self, 0x20) = (u8*)r14 + 0x10;
                                                                        self->mUnk28 = r14;
                                                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m291 = (u64)(u64)G_7101825338;
                                                                    }
                                                                    u32 m295;
                                                                    u32 t414 = __atomic_sub_fetch((u32*)((u8*)m291 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m295 = t414;
                                                                    if (!((s32)m295 > (s32)0x0u)) {
                                                                        u64 v185 = At<u64>((void*)m291, 0x0);
                                                                        u64 v186 = At<u64>((void*)v185, 0x8);
                                                                        ((void (*)(u64))v186)(m291);
                                                                    }
                                                                }
                                                                u64 v187 = At<u64>(self, 0x20);
                                                                u64 v188 = (u64)(s32)At<u32>((void*)v187, 0x610);
                                                                u64 t417 = (u64)((u64)((u64)v187 + 0x610) + (v188 << 4));
                                                                u64 v189 = At<u64>(loc20, 0x38);
                                                                u64 v190 = At<u64>(loc20, 0x40);
                                                                At<u64>((void*)t417, 0x8) = v189;
                                                                At<u64>((void*)t417, 0x10) = v190;
                                                                __atomic_add_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u32 v191 = At<u32>((void*)v187, 0x610);
                                                                u32 t422 = (u32)(v191 + 0x1u);
                                                                At<u32>((void*)v187, 0x610) = t422;
                                                                u64 v192 = At<u64>(self, 0x20);
                                                                u64 v193 = (u64)(s32)At<u32>((void*)v192, 0x610);
                                                                u64 t423 = (u64)((u64)((u64)v192 + 0x610) + (v193 << 4));
                                                                u64 v194 = At<u64>(loc20, 0x28);
                                                                u64 v195 = At<u64>(loc20, 0x30);
                                                                At<u64>((void*)t423, 0x8) = v194;
                                                                At<u64>((void*)t423, 0x10) = v195;
                                                                __atomic_add_fetch((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u32 v196 = At<u32>((void*)v192, 0x610);
                                                                u32 t428 = (u32)(v196 + 0x1u);
                                                                At<u32>((void*)v192, 0x610) = t428;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                m324 = v45;
                                                goto tail21;
                                            }
                                        }
                                        tail21:;
                                        {
                                            u64 v197 = At<u64>((void*)v25, 0x20);
                                            u64 r17 = Fn_71004D95FC(v197, t77);
                                            [[gnu::nodebug]] f32 m329;
                                            [[gnu::nodebug]] f32 m330;
                                            if ((((u32)r17 >> 0) & 1) == 0) {
                                                m329 = m34;
                                                m330 = m324;
                                            } else {
                                                u64 v198 = At<u64>((void*)t77, 0x0);
                                                u32 v199 = At<u32>((void*)t77, 0x8);
                                                At<u64>(loc20, 0xC) = 0x0;
                                                At<u32>(loc20, 0x14) = 0x0;
                                                At<u64>(loc20, 0x20) = 0x0;
                                                At<u64>(loc20, 0x0) = v198;
                                                At<u32>(loc20, 0x8) = v199;
                                                At<u32>(loc20, 0x18) = 0xFFFFFFFF;
                                                Fn_71004D96BC(v197, (loc20 + 0x0), self, (u64)t76, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                                m329 = 0.0f;
                                                m330 = 0.0f;
                                            }
                                            u32 t429 = (u32)((u32)l6 + 0x1u);
                                            if (m14 != t429) {
                                                u64 nl3 = (u64)t76;
                                                u64 nl4 = 0x28;
                                                u64 nl5 = t77;
                                                u64 nl6 = (u64)t429;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m362 = 0.0f;
                                                m363 = 0.0f;
                                                m364 = m329;
                                                m365 = m330;
                                                goto tail15;
                                            }
                                        }
                                    }
                                    m392 = 0.0f;
                                    m393 = 0.0f;
                                    m394 = 0.0f;
                                    m395 = 0.0f;
                                    m402 = 0x1;
                                    goto tail37;
                                }
                                tail15:;
                                {
                                    m392 = m362;
                                    m393 = m363;
                                    m394 = m364;
                                    m395 = m365;
                                    m402 = 0x0;
                                }
                                tail37:;
                                u64 v200 = At<u64>(loc20, 0x30);
                                u32 m414;
                                u32 t431 = __atomic_sub_fetch((u32*)((u8*)v200 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m414 = t431;
                                [[gnu::nodebug]] f32 m425;
                                [[gnu::nodebug]] f32 m426;
                                [[gnu::nodebug]] f32 m427;
                                [[gnu::nodebug]] f32 m428;
                                if ((s32)m414 <= (s32)0x0u) {
                                    u64 v201 = At<u64>(loc20, 0x30);
                                    u64 v202 = At<u64>((void*)v201, 0x0);
                                    u64 v203 = At<u64>((void*)v202, 0x8);
                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v203)(v201, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m392, m393, m394, m395);
                                    m425 = 0.0f;
                                    m426 = 0.0f;
                                    m427 = 0.0f;
                                    m428 = 0.0f;
                                } else {
                                    m425 = m392;
                                    m426 = m393;
                                    m427 = m394;
                                    m428 = m395;
                                }
                                u64 v204 = At<u64>(loc20, 0x40);
                                u32 m437;
                                u32 t435 = __atomic_sub_fetch((u32*)((u8*)v204 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m437 = t435;
                                if ((s32)m437 > (s32)0x0u) {
                                    m479 = m402;
                                    break;
                                } else {
                                    u64 v205 = At<u64>(loc20, 0x40);
                                    u64 v206 = At<u64>((void*)v205, 0x0);
                                    u64 v207 = At<u64>((void*)v206, 0x8);
                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v207)(v205, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m425, m426, m427, m428);
                                    m479 = m402;
                                    break;
                                }
                            }
                        }
                        tail8:;
                        {
                            m479 = 0x0;
                            break;
                        }
                    } else {
                        goto tail7;
                    }
                }
                tail7:;
                {
                    u32 t438 = (u32)((u32)l2 + 0x1u);
                    u32 t439 = (u32)(t17 + t438);
                    if (t439 != 0x1u) {
                        u64 nl0 = m1;
                        u64 nl1 = (u64)((u64)l1 - 0x28);
                        u64 nl2 = (u64)t438;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m479 = 0x0;
                        break;
                    }
                }
            }
            m532 = m479;
        }
        tail4:;
        m1158 = m532;
        goto tail40;
    }
    tail0:;
    {
        u32 v208 = self->mUnk00;
        u32 m1104;
        if ((s32)v208 <= (s32)0x2u) {
            goto tail41;
        }
        {
            f32 v209 = At<f32>(a2, 0x10);
            f32 v210 = At<f32>(a2, 0x14);
            f32 v211 = At<f32>(a2, 0x8);
            f32 v212 = At<f32>(a2, 0xC);
            u64 v213 = self->mUnk08;
            [[gnu::nodebug]] f32 t440 = v212 * -0.0f;
            [[gnu::nodebug]] f32 t441 = __builtin_elementwise_fma(v210, 0.0f, t440);
            [[gnu::nodebug]] f32 t442 = __builtin_elementwise_fma(v209, 0.0f, -(v210));
            [[gnu::nodebug]] f32 t443 = v209 * -0.0f;
            f32 t444 = v212 + t443;
            u32 t445 = __builtin_bit_cast(u32, t441);
            [[gnu::nodebug]] f32 t446 = t441 * t441;
            u32 t447 = __builtin_bit_cast(u32, t442);
            [[gnu::nodebug]] f32 t448 = __builtin_elementwise_fma(t442, t442, t446);
            v4f t449 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t441, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t442, vdupq_n_f32(0), 0), 1);
            f32 v214 = At<f32>(a2, 0x0);
            f32 v215 = At<f32>(a2, 0x4);
            [[gnu::nodebug]] f32 t450 = __builtin_elementwise_fma(t444, t444, t448);
            u64 v216 = self->mUnk08;
            u32 t451 = (u32)(((u32)(0x7F800000u & (u32)~t447) == 0) ? 1 : 0);
            u32 t452 = __builtin_bit_cast(u32, t444);
            u32 t453 = (u32)(((u32)(0x7F800000u & (u32)~t445) != 0) ? t451 : 0x0u + 1);
            [[gnu::nodebug]] v4f t454 = vcombine_f32(vmul_f32(vget_low_f32(t449), vget_low_f32(t449)), vdup_n_f32(0));
            f64 t455 = __builtin_bit_cast(f64, (u64)t452);
            u32 t456 = (u32)(((u32)(0x7F800000u & (u32)~t452) != 0) ? t453 : 0x0u + 1);
            f32 v217 = At<f32>(G_71013BE960, 0);
            u32 t457 = (u32)(-v208);
            [[gnu::nodebug]] v4f t458 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t455, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t455, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t459 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t455, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t449), 1));
            u32 t460 = (u32)((t450 >= v217) ? t456 : 0x0u + 1);
            v4f t461 = vcombine_f32(vget_low_f32(vaddq_f32(t458, t454)), vdup_n_f32(0));
            v4f t462 = vcombine_f32(vpadd_f32(vget_low_f32(t461), vget_low_f32(t461)), vdup_n_f32(0));
            v4f t463 = vcombine_f32(vrsqrte_f32(vget_low_f32(t462)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t464 = vcombine_f32(vmul_f32(vget_low_f32(t463), vget_low_f32(t463)), vdup_n_f32(0));
            v4f t465 = vcombine_f32(vrsqrts_f32(vget_low_f32(t462), vget_low_f32(t464)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t466 = vcombine_f32(vmul_f32(vget_low_f32(t463), vget_low_f32(t465)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t467 = vcombine_f32(vmul_f32(vget_low_f32(t466), vget_low_f32(t466)), vdup_n_f32(0));
            v4f t468 = vcombine_f32(vrsqrts_f32(vget_low_f32(t462), vget_low_f32(t467)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t469 = vcombine_f32(vmul_f32(vget_low_f32(t466), vget_low_f32(t468)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t470 = vmulxq_laneq_f32(t459, t469, 0);
            f32 t471 = vgetq_lane_f32(t470, 2);
            f32 t472 = vgetq_lane_f32(t470, 1);
            u32 m1018;
            u64 l38 = v213;
            u64 l39 = 0x0;
            u64 l40 = 0x1;
            for (;;) {
                u32 t473 = (u32)(((u32)(t457 + (u32)l40) == 0) ? 0x0u : (u32)l40);
                u64 m552;
                if (!(v0 != 0)) {
                    goto tail42;
                }
                {
                    u32 v218 = At<u32>((void*)v0, 0x0);
                    if (v218 == 0) {
                        goto tail42;
                    }
                    u64 v219 = At<u64>((void*)v0, 0x200);
                    u64 t474 = (u64)(v219 + (u64)(u64)(u32)t473 * (u64)(u64)(u32)0x28u);
                    m552 = t474;
                    goto tail43;
                }
                tail42:;
                {
                    u64 t475 = (u64)(v216 + (u64)(u64)(u32)t473 * (u64)(u64)(u32)0x28u);
                    m552 = t475;
                }
                tail43:;
                [[gnu::nodebug]] f32 m554;
                [[gnu::nodebug]] f32 m555;
                [[gnu::nodebug]] f32 m556;
                if (((t460 >> 0) & 1) != 0) {
                    m554 = 0.0f;
                    m555 = 0.0f;
                    m556 = 0.0f;
                } else {
                    m554 = t472;
                    m555 = vgetq_lane_f32(t470, 0);
                    m556 = t471;
                }
                f32 v220 = At<f32>((void*)l38, 0x0);
                f32 v221 = At<f32>((void*)l38, 0x4);
                [[gnu::nodebug]] f32 t476 = m554 * v215;
                f32 v222 = At<f32>((void*)l38, 0x8);
                [[gnu::nodebug]] f32 t477 = __builtin_elementwise_fma(v214, m555, t476);
                [[gnu::nodebug]] f32 t478 = m554 * v221;
                [[gnu::nodebug]] f32 t479 = __builtin_elementwise_fma(v211, m556, t477);
                [[gnu::nodebug]] f32 t480 = __builtin_elementwise_fma(m555, v220, t478);
                [[gnu::nodebug]] f32 t481 = __builtin_elementwise_fma(m556, v222, t480);
                if (t481 >= t479) {
                    goto tail44;
                } else {
                    f32 v223 = At<f32>((void*)m552, 0x0);
                    f32 v224 = At<f32>((void*)m552, 0x4);
                    [[gnu::nodebug]] f32 t482 = m554 * v224;
                    [[gnu::nodebug]] f32 t483 = __builtin_elementwise_fma(m555, v223, t482);
                    f32 v225 = At<f32>((void*)m552, 0x8);
                    [[gnu::nodebug]] f32 t484 = __builtin_elementwise_fma(m556, v225, t483);
                    if (t484 >= t479) {
                        f32 t485 = v223 - v220;
                        f32 t486 = v224 - v221;
                        f32 t487 = v225 - v222;
                        f32 v226 = At<f32>(G_71013BEA08, 0);
                        [[gnu::nodebug]] f32 t488 = m554 * t486;
                        [[gnu::nodebug]] f32 t489 = __builtin_elementwise_fma(t485, m555, t488);
                        [[gnu::nodebug]] f32 t490 = __builtin_elementwise_fma(t487, m556, t489);
                        f32 t491 = __builtin_fabsf(t490);
                        [[gnu::nodebug]] f32 m557;
                        if (t491 < v226) {
                            m557 = 1.0f;
                        } else {
                            f32 t492 = t481 - t479;
                            f32 t493 = -(t492);
                            f32 t494 = t493 / t490;
                            f32 t495 = 0.0f - t494;
                            f32 t496 = (t495 >= 0.0f) ? 0.0f : t494;
                            f32 t497 = t496 + -1.0f;
                            f32 t498 = (t497 >= 0.0f) ? 1.0f : t496;
                            m557 = t498;
                        }
                        f32 t499 = 1.0f - m557;
                        [[gnu::nodebug]] f32 t500 = v223 * m557;
                        [[gnu::nodebug]] f32 t501 = v225 * m557;
                        [[gnu::nodebug]] f32 t502 = __builtin_elementwise_fma(v220, t499, t500);
                        [[gnu::nodebug]] f32 t503 = __builtin_elementwise_fma(v222, t499, t501);
                        f32 t504 = t502 - v214;
                        f32 t505 = t503 - v211;
                        [[gnu::nodebug]] f32 t506 = v210 * t505;
                        [[gnu::nodebug]] f32 t507 = __builtin_elementwise_fma(v212, t504, t506);
                        if (t507 <= 0.0f) {
                            goto tail41;
                        } else {
                            f32 t508 = __builtin_fabsf(t504);
                            f32 v227 = At<f32>(G_71013BEE0C, 0);
                            if (!(t508 < v227)) {
                                goto tail45;
                            } else {
                                f32 t509 = __builtin_fabsf(t505);
                                if (t509 < v227) {
                                    goto tail41;
                                } else {
                                    goto tail45;
                                }
                            }
                            tail45:;
                            {
                                [[gnu::nodebug]] f32 t510 = v224 * m557;
                                u32 t511 = (u32)((u32)l40 - 0x1u);
                                [[gnu::nodebug]] f32 t512 = __builtin_elementwise_fma(v221, t499, t510);
                                new ((loc20 + 0x38)) Result(Fn_Init4D9A38(a1, self, t510, v212, t505, t504, m557, t499, t500, t501));
                                new ((loc20 + 0x28)) Result(Fn_Init4D9A38(a1, self, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f));
                                u64 v228 = At<u64>(self, 0x20);
                                u64 m562;
                                if (!(v228 != 0)) {
                                    goto tail47;
                                }
                                {
                                    u32 v229 = At<u32>((void*)v228, 0x0);
                                    if (v229 == 0) {
                                        goto tail47;
                                    }
                                    u64 v230 = At<u64>((void*)v228, 0x200);
                                    m562 = v230;
                                    goto tail48;
                                }
                                tail47:;
                                {
                                    u64 v231 = self->mUnk08;
                                    m562 = v231;
                                }
                                tail48:;
                                u64 v232 = At<u64>(loc20, 0x38);
                                u64 t513 = (u64)(m562 - l39);
                                At<f32>(loc20, 0x0) = t502;
                                At<f32>(loc20, 0x4) = t512;
                                At<f32>(loc20, 0x8) = t503;
                                At<u64>(loc20, 0xC) = 0x0;
                                At<u64>(loc20, 0x14) = 0xFFFFFFFF00000000;
                                u64 v233 = At<u64>((void*)v232, 0x20);
                                At<u64>(loc20, 0x20) = 0x0;
                                Floats4f r23 = Fn_71004D96BC(v233, (loc20 + 0x0), self, (u64)t511, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                u64 v234 = At<u64>(loc20, 0x28);
                                At<f32>(loc20, 0x0) = t502;
                                At<f32>(loc20, 0x4) = t512;
                                At<f32>(loc20, 0x8) = t503;
                                At<u64>(loc20, 0xC) = 0x0;
                                u64 v235 = At<u64>((void*)v234, 0x20);
                                At<u64>(loc20, 0x58) = v234;
                                At<u64>(loc20, 0x14) = 0xFFFFFFFF00000000;
                                At<u64>(loc20, 0x20) = 0x0;
                                Fn_71004D96BC(v235, (loc20 + 0x0), self, 0xFFFFFFFF, r23.f0, r23.f1, r23.f2, r23.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                                u64 v236 = At<u64>(self, 0x20);
                                u32 m565;
                                if (!(v236 != 0)) {
                                    goto tail49;
                                }
                                {
                                    u32 v237 = At<u32>((void*)v236, 0x0);
                                    if (!(v237 != 0)) {
                                        goto tail49;
                                    }
                                    m565 = v237;
                                    goto tail50;
                                }
                                tail49:;
                                {
                                    u32 v238 = self->mUnk00;
                                    m565 = v238;
                                }
                                tail50:;
                                [[gnu::nodebug]] f32 m913;
                                [[gnu::nodebug]] f32 m943;
                                [[gnu::nodebug]] f32 m914;
                                [[gnu::nodebug]] f32 m944;
                                [[gnu::nodebug]] f32 m915;
                                [[gnu::nodebug]] f32 m945;
                                [[gnu::nodebug]] f32 m916;
                                [[gnu::nodebug]] f32 m946;
                                u32 m953;
                                if ((s32)m565 < (s32)0x1u) {
                                    m913 = 0.0f;
                                    m914 = 0.0f;
                                    m915 = 0.0f;
                                    m916 = 0.0f;
                                    goto tail51;
                                }
                                {
                                    At<u64>(loc0, 0x18) = a1;
                                    u64 l41 = (u64)t511;
                                    u64 l42 = 0x28;
                                    u64 l43 = t513;
                                    u64 l44 = 0x0;
                                    for (;;) {
                                        u32 t514 = (u32)((u32)l41 + 0x1u);
                                        u32 t515 = (u32)(m565 == 0 ? 0 : ((s32)t514 == (u32)1 << 31 && (s32)m565 == -1) ? (s32)t514 : (s32)t514 / (s32)m565);
                                        u32 t516 = (u32)(t514 - t515 * m565);
                                        u64 v239 = At<u64>(self, 0x20);
                                        u64 m567;
                                        if (!(v239 != 0)) {
                                            goto tail52;
                                        }
                                        {
                                            u32 v240 = At<u32>((void*)v239, 0x0);
                                            if (v240 == 0) {
                                                goto tail52;
                                            }
                                            u64 v241 = At<u64>((void*)v239, 0x200);
                                            m567 = v241;
                                            goto tail53;
                                        }
                                        tail52:;
                                        {
                                            u64 v242 = self->mUnk08;
                                            m567 = v242;
                                        }
                                        tail53:;
                                        f32 v243 = At<f32>(a2, 0x10);
                                        f32 v244 = At<f32>(a2, 0x14);
                                        u64 t517 = (u64)(m567 + (u64)(s64)(s32)t516 * (u64)(s64)(s32)(u32)l42);
                                        [[gnu::nodebug]] f32 t518 = __builtin_elementwise_fma(-(v243), 0.0f, v244);
                                        u32 t519 = __builtin_bit_cast(u32, t518);
                                        [[gnu::nodebug]] f32 m581;
                                        [[gnu::nodebug]] v4f m582;
                                        [[gnu::nodebug]] f32 m585;
                                        if ((u32)(0x7F800000u & (u32)~t519) == 0) {
                                            goto tail54;
                                        }
                                        {
                                            f32 v245 = At<f32>(a2, 0xC);
                                            [[gnu::nodebug]] f32 t520 = v245 * 0.0f;
                                            [[gnu::nodebug]] f32 t521 = __builtin_elementwise_fma(-(v244), 0.0f, t520);
                                            u32 t522 = __builtin_bit_cast(u32, t521);
                                            if ((u32)(0x7F800000u & (u32)~t522) == 0) {
                                                goto tail54;
                                            }
                                            [[gnu::nodebug]] f32 t523 = v243 * 0.0f;
                                            f32 t524 = t523 - v245;
                                            u32 t525 = __builtin_bit_cast(u32, t524);
                                            if ((u32)(0x7F800000u & (u32)~t525) == 0) {
                                                goto tail54;
                                            }
                                            [[gnu::nodebug]] f32 t526 = t521 * t521;
                                            [[gnu::nodebug]] f32 t527 = __builtin_elementwise_fma(t518, t518, t526);
                                            [[gnu::nodebug]] f32 t528 = __builtin_elementwise_fma(t524, t524, t527);
                                            [[gnu::nodebug]] f32 m571;
                                            [[gnu::nodebug]] v4f m572;
                                            [[gnu::nodebug]] f32 m573;
                                            if (!(t528 >= v217)) {
                                                m571 = 0.0f;
                                                m572 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m573 = 0.0f;
                                            } else {
                                                v4f t529 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t521, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t518, vdupq_n_f32(0), 0), 1);
                                                f64 t530 = __builtin_bit_cast(f64, (u64)t525);
                                                [[gnu::nodebug]] v4f t531 = vcombine_f32(vmul_f32(vget_low_f32(t529), vget_low_f32(t529)), vdup_n_f32(0));
                                                v4f t532 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t530, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t529), 1));
                                                [[gnu::nodebug]] v4f t533 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t530, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t530, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t534 = vcombine_f32(vget_low_f32(vaddq_f32(t533, t531)), vdup_n_f32(0));
                                                v4f t535 = vcombine_f32(vpadd_f32(vget_low_f32(t534), vget_low_f32(t534)), vdup_n_f32(0));
                                                v4f t536 = vcombine_f32(vrsqrte_f32(vget_low_f32(t535)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t537 = vcombine_f32(vmul_f32(vget_low_f32(t536), vget_low_f32(t536)), vdup_n_f32(0));
                                                v4f t538 = vcombine_f32(vrsqrts_f32(vget_low_f32(t535), vget_low_f32(t537)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t539 = vcombine_f32(vmul_f32(vget_low_f32(t536), vget_low_f32(t538)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t540 = vcombine_f32(vmul_f32(vget_low_f32(t539), vget_low_f32(t539)), vdup_n_f32(0));
                                                v4f t541 = vcombine_f32(vrsqrts_f32(vget_low_f32(t535), vget_low_f32(t540)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t542 = vcombine_f32(vmul_f32(vget_low_f32(t539), vget_low_f32(t541)), vdup_n_f32(0));
                                                [[gnu::nodebug]] v4f t543 = vmulxq_laneq_f32(t532, t542, 0);
                                                f32 t544 = vgetq_lane_f32(t543, 2);
                                                f32 t545 = vgetq_lane_f32(t543, 1);
                                                m571 = t545;
                                                m572 = t543;
                                                m573 = t544;
                                            }
                                            m581 = m571;
                                            m582 = m572;
                                            m585 = m573;
                                            goto tail56;
                                        }
                                        tail54:;
                                        {
                                            m581 = 0.0f;
                                            m582 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m585 = 0.0f;
                                        }
                                        tail56:;
                                        f32 v246 = At<f32>(a2, 0x0);
                                        f32 v247 = At<f32>(a2, 0x4);
                                        [[gnu::nodebug]] f32 t546 = m581 * v247;
                                        f32 v248 = At<f32>((void*)l43, 0x0);
                                        f32 v249 = At<f32>((void*)l43, 0x4);
                                        f32 v250 = At<f32>((void*)l43, 0x8);
                                        [[gnu::nodebug]] f32 t547 = v249 * m581;
                                        [[gnu::nodebug]] f32 t548 = __builtin_elementwise_fma(v246, vgetq_lane_f32(m582, 0), t546);
                                        f32 v251 = At<f32>(a2, 0x8);
                                        [[gnu::nodebug]] f32 t549 = __builtin_elementwise_fma(vgetq_lane_f32(m582, 0), v248, t547);
                                        [[gnu::nodebug]] f32 t550 = __builtin_elementwise_fma(m585, v250, t549);
                                        [[gnu::nodebug]] f32 t551 = __builtin_elementwise_fma(v251, m585, t548);
                                        [[gnu::nodebug]] f32 m875;
                                        if (t550 >= t551) {
                                            m875 = v251;
                                            goto tail57;
                                        } else {
                                            f32 v252 = At<f32>((void*)t517, 0x0);
                                            f32 v253 = At<f32>((void*)t517, 0x4);
                                            [[gnu::nodebug]] f32 t552 = v253 * m581;
                                            f32 v254 = At<f32>((void*)t517, 0x8);
                                            [[gnu::nodebug]] f32 t553 = __builtin_elementwise_fma(vgetq_lane_f32(m582, 0), v252, t552);
                                            [[gnu::nodebug]] f32 t554 = __builtin_elementwise_fma(m585, v254, t553);
                                            if (t554 >= t551) {
                                                f32 t555 = v252 - v248;
                                                f32 t556 = v253 - v249;
                                                f32 t557 = v254 - v250;
                                                [[gnu::nodebug]] f32 t558 = t556 * m581;
                                                [[gnu::nodebug]] f32 t559 = __builtin_elementwise_fma(t555, vgetq_lane_f32(m582, 0), t558);
                                                [[gnu::nodebug]] f32 t560 = __builtin_elementwise_fma(t557, m585, t559);
                                                f32 t561 = __builtin_fabsf(t560);
                                                [[gnu::nodebug]] f32 m588;
                                                if (t561 < v226) {
                                                    m588 = 1.0f;
                                                } else {
                                                    f32 t562 = t550 - t551;
                                                    f32 t563 = -(t562);
                                                    f32 t564 = t563 / t560;
                                                    f32 t565 = 0.0f - t564;
                                                    f32 t566 = (t565 >= 0.0f) ? 0.0f : t564;
                                                    f32 t567 = t566 + -1.0f;
                                                    f32 t568 = (t567 >= 0.0f) ? 1.0f : t566;
                                                    m588 = t568;
                                                }
                                                f32 t569 = 1.0f - m588;
                                                [[gnu::nodebug]] f32 t570 = v252 * m588;
                                                u64 v255 = At<u64>(loc20, 0x58);
                                                [[gnu::nodebug]] f32 t571 = v254 * m588;
                                                [[gnu::nodebug]] f32 t572 = __builtin_elementwise_fma(v248, t569, t570);
                                                [[gnu::nodebug]] f32 t573 = __builtin_elementwise_fma(v250, t569, t571);
                                                f32 t574 = __builtin_fabsf(t572 - v248);
                                                [[gnu::nodebug]] f32 m590;
                                                if (!(t574 < v227)) {
                                                    m590 = v250;
                                                    goto tail58;
                                                } else {
                                                    f32 t575 = __builtin_fabsf(t573 - v250);
                                                    if (t575 < v227) {
                                                        m913 = t575;
                                                        m914 = t574;
                                                        m915 = t571;
                                                        m916 = v252;
                                                        goto tail51;
                                                    } else {
                                                        m590 = t575;
                                                        goto tail58;
                                                    }
                                                }
                                                tail58:;
                                                {
                                                    u64 v256 = At<u64>((void*)v232, 0x20);
                                                    u32 v257 = At<u32>((void*)v256, 0x0);
                                                    [[gnu::nodebug]] f32 m591;
                                                    [[gnu::nodebug]] f32 m592;
                                                    [[gnu::nodebug]] f32 m593;
                                                    if (v257 == 0) {
                                                        m591 = m590;
                                                        m592 = t574;
                                                        m593 = t571;
                                                        goto tail60;
                                                    } else {
                                                        u64 v258 = At<u64>((void*)v256, 0x200);
                                                        u32 t576 = (u32)(v257 - 0x1u);
                                                        u64 t577 = (u64)(v258 + (u64)(s64)(s32)t576 * (u64)(s64)(s32)0x28u);
                                                        f32 v259 = At<f32>((void*)t577, 0x0);
                                                        f32 t578 = v259 - t572;
                                                        u32 t579 = __builtin_bit_cast(u32, t578);
                                                        if ((u32)(0x7F800000u & (u32)~t579) == 0) {
                                                            m913 = t578;
                                                            m914 = t574;
                                                            m915 = t571;
                                                            m916 = v252;
                                                            goto tail51;
                                                        } else {
                                                            f32 v260 = At<f32>((void*)t577, 0x8);
                                                            f32 t580 = v260 - t573;
                                                            u32 t581 = __builtin_bit_cast(u32, t580);
                                                            if ((u32)(0x7F800000u & (u32)~t581) == 0) {
                                                                m913 = t578;
                                                                m914 = t580;
                                                                m915 = t571;
                                                                m916 = v252;
                                                                goto tail51;
                                                            } else {
                                                                [[gnu::nodebug]] f32 t582 = __builtin_elementwise_fma(t578, t578, 0.0f);
                                                                [[gnu::nodebug]] f32 t583 = __builtin_elementwise_fma(t580, t580, t582);
                                                                if (t583 >= v217) {
                                                                    if ((s32)v257 < (s32)0x2u) {
                                                                        m591 = t583;
                                                                        m592 = t580;
                                                                        m593 = 0.0f;
                                                                        goto tail60;
                                                                    } else {
                                                                        f32 v261 = At<f32>((void*)v258, 0x0);
                                                                        f32 t584 = v261 - t572;
                                                                        u32 t585 = __builtin_bit_cast(u32, t584);
                                                                        if ((u32)(0x7F800000u & (u32)~t585) == 0) {
                                                                            m913 = t584;
                                                                            m914 = t580;
                                                                            m915 = 0.0f;
                                                                            m916 = v252;
                                                                            goto tail51;
                                                                        } else {
                                                                            f32 v262 = At<f32>((void*)v258, 0x8);
                                                                            f32 t586 = v262 - t573;
                                                                            u32 t587 = __builtin_bit_cast(u32, t586);
                                                                            if ((u32)(0x7F800000u & (u32)~t587) == 0) {
                                                                                m913 = t584;
                                                                                m914 = t586;
                                                                                m915 = 0.0f;
                                                                                m916 = v252;
                                                                                goto tail51;
                                                                            } else {
                                                                                [[gnu::nodebug]] f32 t588 = __builtin_elementwise_fma(t584, t584, 0.0f);
                                                                                [[gnu::nodebug]] f32 t589 = __builtin_elementwise_fma(t586, t586, t588);
                                                                                if (!(t589 >= v217)) {
                                                                                    m913 = t589;
                                                                                    m914 = t586;
                                                                                    m915 = 0.0f;
                                                                                    m916 = v252;
                                                                                    goto tail51;
                                                                                } else {
                                                                                    m591 = t589;
                                                                                    m592 = t586;
                                                                                    m593 = 0.0f;
                                                                                    goto tail60;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    m913 = t583;
                                                                    m914 = t580;
                                                                    m915 = 0.0f;
                                                                    m916 = v252;
                                                                    goto tail51;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    tail60:;
                                                    {
                                                        u64 v263 = At<u64>((void*)v255, 0x20);
                                                        u32 v264 = At<u32>((void*)v263, 0x0);
                                                        [[gnu::nodebug]] f32 m599;
                                                        [[gnu::nodebug]] f32 m600;
                                                        [[gnu::nodebug]] f32 m601;
                                                        if (v264 == 0) {
                                                            m599 = m591;
                                                            m600 = m592;
                                                            m601 = m593;
                                                            goto tail63;
                                                        } else {
                                                            u64 v265 = At<u64>((void*)v263, 0x200);
                                                            u32 t590 = (u32)(v264 - 0x1u);
                                                            u64 t591 = (u64)(v265 + (u64)(s64)(s32)t590 * (u64)(s64)(s32)0x28u);
                                                            f32 v266 = At<f32>((void*)t591, 0x0);
                                                            f32 t592 = v266 - t572;
                                                            u32 t593 = __builtin_bit_cast(u32, t592);
                                                            if ((u32)(0x7F800000u & (u32)~t593) == 0) {
                                                                m913 = t592;
                                                                m914 = m592;
                                                                m915 = m593;
                                                                m916 = v252;
                                                                goto tail51;
                                                            } else {
                                                                f32 v267 = At<f32>((void*)t591, 0x8);
                                                                f32 t594 = v267 - t573;
                                                                u32 t595 = __builtin_bit_cast(u32, t594);
                                                                if ((u32)(0x7F800000u & (u32)~t595) == 0) {
                                                                    m913 = t592;
                                                                    m914 = t594;
                                                                    m915 = m593;
                                                                    m916 = v252;
                                                                    goto tail51;
                                                                } else {
                                                                    [[gnu::nodebug]] f32 t596 = __builtin_elementwise_fma(t592, t592, 0.0f);
                                                                    [[gnu::nodebug]] f32 t597 = __builtin_elementwise_fma(t594, t594, t596);
                                                                    if (!(t597 >= v217)) {
                                                                        m913 = t597;
                                                                        m914 = t594;
                                                                        m915 = 0.0f;
                                                                        m916 = v252;
                                                                        goto tail51;
                                                                    } else {
                                                                        if ((s32)v264 < (s32)0x2u) {
                                                                            m599 = t597;
                                                                            m600 = t594;
                                                                            m601 = 0.0f;
                                                                            goto tail63;
                                                                        } else {
                                                                            f32 v268 = At<f32>((void*)v265, 0x0);
                                                                            f32 t598 = v268 - t572;
                                                                            u32 t599 = __builtin_bit_cast(u32, t598);
                                                                            if ((u32)(0x7F800000u & (u32)~t599) == 0) {
                                                                                m913 = t598;
                                                                                m914 = t594;
                                                                                m915 = 0.0f;
                                                                                m916 = v252;
                                                                                goto tail51;
                                                                            } else {
                                                                                f32 v269 = At<f32>((void*)v265, 0x8);
                                                                                f32 t600 = v269 - t573;
                                                                                u32 t601 = __builtin_bit_cast(u32, t600);
                                                                                if ((u32)(0x7F800000u & (u32)~t601) == 0) {
                                                                                    m913 = t598;
                                                                                    m914 = t600;
                                                                                    m915 = 0.0f;
                                                                                    m916 = v252;
                                                                                    goto tail51;
                                                                                } else {
                                                                                    [[gnu::nodebug]] f32 t602 = __builtin_elementwise_fma(t598, t598, 0.0f);
                                                                                    [[gnu::nodebug]] f32 t603 = __builtin_elementwise_fma(t600, t600, t602);
                                                                                    if (!(t603 >= v217)) {
                                                                                        m913 = t603;
                                                                                        m914 = t600;
                                                                                        m915 = 0.0f;
                                                                                        m916 = v252;
                                                                                        goto tail51;
                                                                                    } else {
                                                                                        m599 = t603;
                                                                                        m600 = t600;
                                                                                        m601 = 0.0f;
                                                                                        goto tail63;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        tail63:;
                                                        {
                                                            [[gnu::nodebug]] f32 t604 = v253 * m588;
                                                            [[gnu::nodebug]] f32 t605 = __builtin_elementwise_fma(v249, t569, t604);
                                                            At<u64>(loc20, 0xC) = 0x0;
                                                            At<f32>(loc20, 0x0) = t572;
                                                            At<u64>(loc20, 0x14) = 0xFFFFFFFF00000000;
                                                            At<u64>(loc20, 0x20) = 0x0;
                                                            At<f32>(loc20, 0x4) = t605;
                                                            At<f32>(loc20, 0x8) = t573;
                                                            Floats4f r25 = Fn_71004D96BC(v256, (loc20 + 0x0), self, 0xFFFFFFFF, v249, t604, m588, t569, m599, m600, m601, v252);
                                                            u64 v270 = At<u64>((void*)v255, 0x20);
                                                            u32 t606 = (u32)(((s32)t516 > (s32)0x0u) ? t516 : m565);
                                                            At<f32>(loc20, 0x0) = t572;
                                                            At<f32>(loc20, 0x4) = t605;
                                                            u32 t607 = (u32)(t606 - 0x1u);
                                                            At<f32>(loc20, 0x8) = t573;
                                                            At<u64>(loc20, 0xC) = 0x0;
                                                            At<u64>(loc20, 0x14) = 0xFFFFFFFF00000000;
                                                            At<u64>(loc20, 0x20) = 0x0;
                                                            Fn_71004D96BC(v270, (loc20 + 0x0), self, (u64)t607, r25.f0, r25.f1, r25.f2, r25.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                                                            if (!((s32)m565 <= (s32)(u32)l44)) {
                                                                u32 t608 = (u32)(m565 - (u32)l44);
                                                                u64 l45 = (u64)t608;
                                                                u64 l46 = (u64)t516;
                                                                u64 l47 = 0x28;
                                                                for (;;) {
                                                                    u64 v271 = At<u64>(self, 0x20);
                                                                    u64 m608;
                                                                    if (!(v271 != 0)) {
                                                                        goto tail66;
                                                                    }
                                                                    {
                                                                        u32 v272 = At<u32>((void*)v271, 0x0);
                                                                        if (v272 == 0) {
                                                                            goto tail66;
                                                                        }
                                                                        u64 v273 = At<u64>((void*)v271, 0x200);
                                                                        m608 = v273;
                                                                        goto tail67;
                                                                    }
                                                                    tail66:;
                                                                    {
                                                                        u64 v274 = self->mUnk08;
                                                                        m608 = v274;
                                                                    }
                                                                    tail67:;
                                                                    u64 t609 = (u64)(m608 + (u64)(s64)(s32)(u32)l46 * (u64)(s64)(s32)(u32)l47);
                                                                    u64 v275 = At<u64>(loc20, 0x58);
                                                                    u64 v276 = At<u64>((void*)v275, 0x20);
                                                                    u64 r27 = Fn_71004D95FC(v276, t609);
                                                                    if (!((((u32)r27 >> 0) & 1) == 0)) {
                                                                        u64 v277 = At<u64>((void*)t609, 0x0);
                                                                        u32 v278 = At<u32>((void*)t609, 0x8);
                                                                        At<u64>(loc20, 0xC) = 0x0;
                                                                        At<u32>(loc20, 0x14) = 0x0;
                                                                        At<u32>(loc20, 0x18) = 0xFFFFFFFF;
                                                                        At<u64>(loc20, 0x20) = 0x0;
                                                                        At<u64>(loc20, 0x0) = v277;
                                                                        At<u32>(loc20, 0x8) = v278;
                                                                        Fn_71004D96BC(v276, (loc20 + 0x0), self, (u64)(u32)l46, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                                                    }
                                                                    u32 t610 = (u32)((u32)l46 + 0x1u);
                                                                    u32 t611 = (u32)((u32)l45 - 0x1u);
                                                                    u32 t612 = (u32)(m565 == 0 ? 0 : ((s32)t610 == (u32)1 << 31 && (s32)m565 == -1) ? (s32)t610 : (s32)t610 / (s32)m565);
                                                                    u32 t613 = (u32)(t610 - t612 * m565);
                                                                    if ((u32)l45 != 0x1u) {
                                                                        u64 nl45 = (u64)t611;
                                                                        u64 nl46 = (u64)t613;
                                                                        u64 nl47 = 0x28;
                                                                        l45 = nl45;
                                                                        l46 = nl46;
                                                                        l47 = nl47;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u64 v279 = At<u64>(loc20, 0x58);
                                                            u64 v280 = At<u64>((void*)v279, 0x20);
                                                            u32 v281 = At<u32>((void*)v280, 0x0);
                                                            if ((s32)v281 < (s32)0x3u) {
                                                                m913 = 0.0f;
                                                                m914 = 0.0f;
                                                                m915 = 0.0f;
                                                                m916 = 0.0f;
                                                                goto tail51;
                                                            } else {
                                                                Fn_Init4D9E3C(v232);
                                                                u64 v282 = At<u64>((void*)v232, 0x20);
                                                                v4f t614 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                u64 v283 = At<u64>(loc0, 0x18);
                                                                if (!(v282 == 0)) {
                                                                    u32 v284 = At<u32>((void*)v282, 0x0);
                                                                    u32 m652;
                                                                    [[gnu::nodebug]] v4f m647;
                                                                    if ((s32)v284 <= (s32)0x0u) {
                                                                        f64 v285 = At<f64>((void*)v232, 0x78);
                                                                        u32 v286 = At<u32>((void*)v232, 0x80);
                                                                        m652 = v286;
                                                                        m647 = vreinterpretq_f32_f64(vsetq_lane_f64(v285, vdupq_n_f64(0), 0));
                                                                    } else {
                                                                        f32 v287 = At<f32>((void*)v232, 0x44);
                                                                        u32 v288 = At<u32>((void*)v232, 0x80);
                                                                        [[gnu::nodebug]] f32 t615 = v287 * 0.0f;
                                                                        f64 v289 = At<f64>((void*)v232, 0x78);
                                                                        u32 m645;
                                                                        [[gnu::nodebug]] v4f m639;
                                                                        f64 l48 = v289;
                                                                        u64 l49 = 0x0;
                                                                        u64 l50 = (u64)v288;
                                                                        u64 l51 = 0x0;
                                                                        for (;;) {
                                                                            u64 v290 = At<u64>((void*)v282, 0x200);
                                                                            f64 t616 = __builtin_bit_cast(f64, (u64)(u32)l50);
                                                                            u64 v291 = At<u64>((void*)v232, 0x6C);
                                                                            u64 v292 = At<u64>((void*)v232, 0x74);
                                                                            u64 t617 = (u64)(v290 + l51);
                                                                            u32 v293 = At<u32>((void*)t617, 0x8);
                                                                            f64 v294 = At<f64>((void*)t617, 0x0);
                                                                            f64 t618 = __builtin_bit_cast(f64, (u64)v293);
                                                                            v4f t619 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t616, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l48, vdupq_n_f64(0), 0))), 1));
                                                                            v4f t620 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l48, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v294, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            v4f t621 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t618, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v294, vdupq_n_f64(0), 0))), 1));
                                                                            v4f t622 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t616, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t618, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            At<f64>((void*)v232, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t620), 0);
                                                                            v4f t623 = vsetq_lane_f32(0.0f, t622, 1);
                                                                            v4f t624 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v291), vcreate_u64(v292))), t621);
                                                                            At<f64>((void*)v232, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t624), 0);
                                                                            v4f t625 = vmaxq_f32(t619, t621);
                                                                            At<f32>((void*)v232, 0x74) = vgetq_lane_f32(t624, 2);
                                                                            At<f32>((void*)v232, 0x80) = vgetq_lane_f32(t625, 2);
                                                                            v4f t626 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t623), 0), vreinterpretq_u64_f32(t620), 1));
                                                                            f32 v295 = At<f32>((void*)t617, 0x8);
                                                                            f32 v296 = At<f32>((void*)t617, 0x0);
                                                                            f32 v297 = At<f32>((void*)t617, 0x4);
                                                                            f32 t627 = v287 + v297;
                                                                            f32 t628 = t615 + v296;
                                                                            f32 t629 = t615 + v295;
                                                                            v4f t630 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t628, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t631 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t627, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t628, vdupq_n_f32(0), 0), 1);
                                                                            v4f t632 = vcombine_f32(vget_low_f32(vmaxq_f32(t620, t631)), vdup_n_f32(0));
                                                                            v4f t633 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t627, vdupq_n_f32(0), 0), 0), t630, 1);
                                                                            v4f t634 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t629, vdupq_n_f32(0), 0), 0), t633, 2);
                                                                            u64 v298 = At<u64>((void*)v232, 0x6C);
                                                                            u64 v299 = At<u64>((void*)v232, 0x74);
                                                                            At<f64>((void*)v232, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t632), 0);
                                                                            v4f t635 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v298), vcreate_u64(v299))), t634);
                                                                            v4f t636 = vmaxq_f32(t626, t634);
                                                                            At<f64>((void*)v232, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t635), 0);
                                                                            At<f32>((void*)v232, 0x74) = vgetq_lane_f32(t635, 2);
                                                                            f32 t637 = vgetq_lane_f32(t636, 2);
                                                                            At<f32>((void*)v232, 0x80) = vgetq_lane_f32(t636, 2);
                                                                            u64 v300 = (u64)(s32)At<u32>((void*)v282, 0x0);
                                                                            u32 t638 = __builtin_bit_cast(u32, t637);
                                                                            if ((s64)(u64)((u64)l49 + 0x1) < (s64)v300) {
                                                                                f64 nl48 = vgetq_lane_f64(vreinterpretq_f64_f32(t632), 0);
                                                                                u64 nl49 = (u64)((u64)l49 + 0x1);
                                                                                u64 nl50 = (u64)t638;
                                                                                u64 nl51 = (u64)((u64)l51 + 0x28);
                                                                                l48 = nl48;
                                                                                l49 = nl49;
                                                                                l50 = nl50;
                                                                                l51 = nl51;
                                                                                continue;
                                                                            } else {
                                                                                m645 = t638;
                                                                                m639 = t632;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m652 = m645;
                                                                        m647 = m639;
                                                                    }
                                                                    f32 v301 = At<f32>((void*)v232, 0x48);
                                                                    f32 v302 = At<f32>((void*)v232, 0x4C);
                                                                    f32 v303 = At<f32>((void*)v232, 0x60);
                                                                    f32 v304 = At<f32>((void*)v232, 0x64);
                                                                    f32 v305 = At<f32>((void*)v232, 0x50);
                                                                    f32 v306 = At<f32>((void*)v232, 0x54);
                                                                    [[gnu::nodebug]] f32 t639 = v301 * v302;
                                                                    [[gnu::nodebug]] f32 t640 = v301 * v305;
                                                                    [[gnu::nodebug]] f32 t641 = v301 * v306;
                                                                    f64 t642 = __builtin_bit_cast(f64, (u64)m652);
                                                                    f32 t643 = v303 - t639;
                                                                    f32 t644 = v304 - t640;
                                                                    v4f t645 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t642, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m647), 1));
                                                                    f32 v307 = At<f32>((void*)v232, 0x68);
                                                                    v4f t646 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t643, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                    f32 t647 = v307 - t641;
                                                                    v4f t648 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t644, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t643, vdupq_n_f32(0), 0), 1);
                                                                    v4f t649 = vcombine_f32(vget_low_f32(vmaxq_f32(m647, t648)), vdup_n_f32(0));
                                                                    v4f t650 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t644, vdupq_n_f32(0), 0), 0), t646, 1);
                                                                    v4f t651 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t647, vdupq_n_f32(0), 0), 0), t650, 2);
                                                                    u64 v308 = At<u64>((void*)v232, 0x6C);
                                                                    u64 v309 = At<u64>((void*)v232, 0x74);
                                                                    At<f64>((void*)v232, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t649), 0);
                                                                    v4f t652 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v308), vcreate_u64(v309))), t651);
                                                                    v4f t653 = vmaxq_f32(t645, t651);
                                                                    At<f64>((void*)v232, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t652), 0);
                                                                    At<f32>((void*)v232, 0x74) = vgetq_lane_f32(t652, 2);
                                                                    At<f32>((void*)v232, 0x80) = vgetq_lane_f32(t653, 2);
                                                                    u32 v310 = At<u32>((void*)v282, 0x0);
                                                                    u64 m686;
                                                                    [[gnu::nodebug]] v4f m676;
                                                                    [[gnu::nodebug]] v4f m677;
                                                                    [[gnu::nodebug]] v4f m678;
                                                                    [[gnu::nodebug]] v4f m679;
                                                                    if ((s32)v310 < (s32)0x1u) {
                                                                        m686 = v282;
                                                                        m676 = t648;
                                                                        m677 = t653;
                                                                        m678 = vsetq_lane_f32(v307, vdupq_n_f32(0), 0);
                                                                        m679 = t651;
                                                                    } else {
                                                                        u64 m673;
                                                                        [[gnu::nodebug]] v4f m665;
                                                                        [[gnu::nodebug]] v4f m666;
                                                                        [[gnu::nodebug]] v4f m667;
                                                                        [[gnu::nodebug]] v4f m668;
                                                                        v4f l52 = t651;
                                                                        v4f l53 = t645;
                                                                        u64 l54 = 0x0;
                                                                        u64 l55 = (u64)v310;
                                                                        u64 l56 = v282;
                                                                        u64 l57 = 0x0;
                                                                        for (;;) {
                                                                            u64 v311 = At<u64>((void*)l56, 0x200);
                                                                            u32 t654 = (u32)((u32)l55 == 0 ? 0 : ((s32)(u32)(u64)((u64)l54 + 0x1) == (u32)1 << 31 && (s32)(u32)l55 == -1) ? (s32)(u32)(u64)((u64)l54 + 0x1) : (s32)(u32)(u64)((u64)l54 + 0x1) / (s32)(u32)l55);
                                                                            u64 t655 = (u64)(v311 + l57);
                                                                            f32 v312 = At<f32>((void*)t655, 0x0);
                                                                            f32 v313 = At<f32>((void*)t655, 0x8);
                                                                            u32 t656 = (u32)((u32)(u64)((u64)l54 + 0x1) - t654 * (u32)l55);
                                                                            u64 t657 = (u64)(v311 + (u64)(u64)(u32)t656 * (u64)(u64)(u32)0x28u);
                                                                            f32 v314 = At<f32>((void*)t657, 0x0);
                                                                            f32 t658 = v314 - v312;
                                                                            f32 v315 = At<f32>((void*)t657, 0x8);
                                                                            u32 t659 = __builtin_bit_cast(u32, t658);
                                                                            f32 t660 = v315 - v313;
                                                                            u32 t661 = (u32)(0x7F800000u & ~ t659);
                                                                            u32 t662 = __builtin_bit_cast(u32, t660);
                                                                            u32 t663 = (u32)(0x7F800000u & ~ t662);
                                                                            [[gnu::nodebug]] v4f m660;
                                                                            [[gnu::nodebug]] v4f m661;
                                                                            [[gnu::nodebug]] v4f m657;
                                                                            [[gnu::nodebug]] v4f m658;
                                                                            [[gnu::nodebug]] f32 m656;
                                                                            [[gnu::nodebug]] v4f m659;
                                                                            if ((t661 != 0x0u) ? t663 == 0x0u : 1) {
                                                                                m656 = v313;
                                                                                goto tail68;
                                                                            }
                                                                            {
                                                                                [[gnu::nodebug]] f32 t664 = __builtin_elementwise_fma(t658, t658, 0.0f);
                                                                                [[gnu::nodebug]] f32 t665 = __builtin_elementwise_fma(t660, t660, t664);
                                                                                if (!(t665 >= v217)) {
                                                                                    m656 = t665;
                                                                                    goto tail68;
                                                                                }
                                                                                v4f t666 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t658, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t667 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t660, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                [[gnu::nodebug]] v4f t668 = vcombine_f32(vmul_f32(vget_low_f32(t666), vget_low_f32(t666)), vdup_n_f32(0));
                                                                                v4f t669 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t667), 0), vreinterpretq_u64_f32(t666), 1));
                                                                                [[gnu::nodebug]] v4f t670 = vcombine_f32(vmul_f32(vget_low_f32(t667), vget_low_f32(t667)), vdup_n_f32(0));
                                                                                v4f t671 = vcombine_f32(vget_low_f32(vaddq_f32(t670, t668)), vdup_n_f32(0));
                                                                                v4f t672 = vcombine_f32(vpadd_f32(vget_low_f32(t671), vget_low_f32(t671)), vdup_n_f32(0));
                                                                                v4f t673 = vcombine_f32(vrsqrte_f32(vget_low_f32(t672)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t674 = vcombine_f32(vmul_f32(vget_low_f32(t673), vget_low_f32(t673)), vdup_n_f32(0));
                                                                                v4f t675 = vcombine_f32(vrsqrts_f32(vget_low_f32(t672), vget_low_f32(t674)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t676 = vcombine_f32(vmul_f32(vget_low_f32(t673), vget_low_f32(t675)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t677 = vcombine_f32(vmul_f32(vget_low_f32(t676), vget_low_f32(t676)), vdup_n_f32(0));
                                                                                v4f t678 = vcombine_f32(vrsqrts_f32(vget_low_f32(t672), vget_low_f32(t677)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t679 = vcombine_f32(vmul_f32(vget_low_f32(t676), vget_low_f32(t678)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t680 = vmulxq_laneq_f32(t669, t679, 0);
                                                                                [[gnu::nodebug]] f32 t681 = -0.0f * vgetq_lane_f32(t680, 0);
                                                                                f32 t682 = vgetq_lane_f32(t680, 2);
                                                                                [[gnu::nodebug]] f32 t683 = -0.0f * vgetq_lane_f32(t680, 1);
                                                                                [[gnu::nodebug]] f32 t684 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t680, 2), t681);
                                                                                f32 t685 = -(t682);
                                                                                [[gnu::nodebug]] f32 t686 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t680, 1), t685);
                                                                                f32 t687 = vgetq_lane_f32(t680, 0) + t683;
                                                                                v4f t688 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t687, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t689 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t686, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t690 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t684, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t686, vdupq_n_f32(0), 0), 1);
                                                                                [[gnu::nodebug]] v4f t691 = vcombine_f32(vmul_f32(vget_low_f32(t690), vget_low_f32(t690)), vdup_n_f32(0));
                                                                                v4f t692 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t684, vdupq_n_f32(0), 0), 0), t689, 1);
                                                                                v4f t693 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t687, vdupq_n_f32(0), 0), 0), t692, 2);
                                                                                [[gnu::nodebug]] v4f t694 = vcombine_f32(vmul_f32(vget_low_f32(t688), vget_low_f32(t688)), vdup_n_f32(0));
                                                                                v4f t695 = vcombine_f32(vget_low_f32(vaddq_f32(t694, t691)), vdup_n_f32(0));
                                                                                v4f t696 = vcombine_f32(vpadd_f32(vget_low_f32(t695), vget_low_f32(t695)), vdup_n_f32(0));
                                                                                v4f t697 = vcombine_f32(vrsqrte_f32(vget_low_f32(t696)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t698 = vcombine_f32(vmul_f32(vget_low_f32(t697), vget_low_f32(t697)), vdup_n_f32(0));
                                                                                v4f t699 = vcombine_f32(vrsqrts_f32(vget_low_f32(t696), vget_low_f32(t698)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t700 = vcombine_f32(vmul_f32(vget_low_f32(t697), vget_low_f32(t699)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t701 = vcombine_f32(vmul_f32(vget_low_f32(t700), vget_low_f32(t700)), vdup_n_f32(0));
                                                                                v4f t702 = vcombine_f32(vrsqrts_f32(vget_low_f32(t696), vget_low_f32(t701)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t703 = vcombine_f32(vmul_f32(vget_low_f32(t700), vget_low_f32(t702)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t704 = vmulxq_laneq_f32(t693, t703, 0);
                                                                                At<f64>((void*)t655, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t704), 0);
                                                                                u64 t705 = (u64)(t655 + 0x14ull);
                                                                                At<f32>((void*)t705, 0x0) = vgetq_lane_f32(t704, 2);
                                                                                m660 = t693;
                                                                                m661 = t688;
                                                                                m657 = t704;
                                                                                m658 = t700;
                                                                                m659 = t701;
                                                                                goto tail69;
                                                                            }
                                                                            tail68:;
                                                                            {
                                                                                u64 v316 = At<u64>(G_71013BFA88, 0);
                                                                                u32 v317 = At<u32>(G_71013BFA88, 0x8);
                                                                                At<u64>((void*)t655, 0xC) = v316;
                                                                                At<u32>((void*)t655, 0x14) = v317;
                                                                                m660 = l52;
                                                                                m661 = l53;
                                                                                m657 = vsetq_lane_f32(t660, vdupq_n_f32(0), 0);
                                                                                m658 = vsetq_lane_f32(t658, vdupq_n_f32(0), 0);
                                                                                m659 = vsetq_lane_f32(m656, vdupq_n_f32(0), 0);
                                                                            }
                                                                            tail69:;
                                                                            u64 v318 = At<u64>((void*)v232, 0x20);
                                                                            u64 v319 = (u64)(s32)At<u32>((void*)v318, 0x0);
                                                                            if ((s64)(u64)((u64)l54 + 0x1) < (s64)v319) {
                                                                                v4f nl52 = m660;
                                                                                v4f nl53 = m661;
                                                                                u64 nl54 = (u64)((u64)l54 + 0x1);
                                                                                u64 nl55 = v319;
                                                                                u64 nl56 = v318;
                                                                                u64 nl57 = (u64)((u64)l57 + 0x28);
                                                                                l52 = nl52;
                                                                                l53 = nl53;
                                                                                l54 = nl54;
                                                                                l55 = nl55;
                                                                                l56 = nl56;
                                                                                l57 = nl57;
                                                                                continue;
                                                                            } else {
                                                                                m673 = v318;
                                                                                m665 = m657;
                                                                                m666 = m658;
                                                                                m667 = m659;
                                                                                m668 = m660;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m686 = m673;
                                                                        m676 = m665;
                                                                        m677 = m666;
                                                                        m678 = m667;
                                                                        m679 = m668;
                                                                    }
                                                                    u32 v320 = At<u32>((void*)m686, 0x4F8);
                                                                    if (!((s32)v320 < (s32)0x1u)) {
                                                                        f64 v321 = At<f64>(G_71013BF2E0, 0);
                                                                        v4f l58 = m676;
                                                                        v4f l59 = m677;
                                                                        v4f l60 = m678;
                                                                        v4f l61 = m679;
                                                                        u64 l62 = 0x0;
                                                                        u64 l63 = m686;
                                                                        u64 l64 = 0x0;
                                                                        for (;;) {
                                                                            u64 v322 = At<u64>((void*)l63, 0x608);
                                                                            u64 t706 = (u64)(v322 + l64);
                                                                            u32 v323 = At<u32>((void*)t706, 0x10);
                                                                            u32 t707 = (u32)(v323 - 0x1u);
                                                                            u64 m700;
                                                                            [[gnu::nodebug]] v4f m692;
                                                                            [[gnu::nodebug]] v4f m693;
                                                                            [[gnu::nodebug]] v4f m694;
                                                                            [[gnu::nodebug]] v4f m695;
                                                                            if (t707 < 0x2u) {
                                                                                m700 = l63;
                                                                                m692 = l58;
                                                                                m693 = l59;
                                                                                m694 = l60;
                                                                                m695 = l61;
                                                                            } else {
                                                                                u64 t708 = (u64)((u8*)v322) + l64;
                                                                                u64 v324 = (u64)(s32)At<u32>((void*)t708, 0x0);
                                                                                u64 v325 = At<u64>((void*)l63, 0x200);
                                                                                u64 t709 = (u64)(v325 + (u64)(s64)(s32)(u32)v324 * (u64)(s64)(s32)0x28u);
                                                                                u32 v326 = At<u32>((void*)l63, 0x0);
                                                                                u32 t710 = (u32)((u32)v324 + 0x1u);
                                                                                u32 t711 = (u32)(v326 == 0 ? 0 : ((s32)t710 == (u32)1 << 31 && (s32)v326 == -1) ? (s32)t710 : (s32)t710 / (s32)v326);
                                                                                f32 v327 = At<f32>((void*)t709, 0x0);
                                                                                f32 v328 = At<f32>((void*)t709, 0x8);
                                                                                u32 t712 = (u32)(t710 - t711 * v326);
                                                                                u64 t713 = (u64)(v325 + (u64)(s64)(s32)t712 * (u64)(s64)(s32)0x28u);
                                                                                f32 v329 = At<f32>((void*)t713, 0x0);
                                                                                f32 t714 = v329 - v327;
                                                                                f32 v330 = At<f32>((void*)t713, 0x8);
                                                                                f32 t715 = v330 - v328;
                                                                                [[gnu::nodebug]] f32 t716 = t714 * t714;
                                                                                [[gnu::nodebug]] f32 t717 = __builtin_elementwise_fma(t715, t715, t716);
                                                                                [[gnu::nodebug]] f32 m688;
                                                                                [[gnu::nodebug]] v4f m690;
                                                                                [[gnu::nodebug]] v4f m691;
                                                                                if (!(t717 > 0.0f)) {
                                                                                    m688 = 0.0f;
                                                                                    m690 = vsetq_lane_f32(v328, vdupq_n_f32(0), 0);
                                                                                    m691 = l61;
                                                                                } else {
                                                                                    v4f t718 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t717, vdupq_n_f32(0), 0), 0), t614, 0);
                                                                                    v4f t719 = vcombine_f32(vget_low_f32(vmaxq_f32(t718, vreinterpretq_f32_f64(vsetq_lane_f64(v321, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t720 = vcombine_f32(vrsqrte_f32(vget_low_f32(t719)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t721 = vcombine_f32(vmul_f32(vget_low_f32(t720), vget_low_f32(t720)), vdup_n_f32(0));
                                                                                    v4f t722 = vcombine_f32(vrsqrts_f32(vget_low_f32(t719), vget_low_f32(t721)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t723 = vcombine_f32(vmul_f32(vget_low_f32(t720), vget_low_f32(t722)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t724 = vcombine_f32(vmul_f32(vget_low_f32(t723), vget_low_f32(t723)), vdup_n_f32(0));
                                                                                    v4f t725 = vcombine_f32(vrsqrts_f32(vget_low_f32(t719), vget_low_f32(t724)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t726 = vcombine_f32(vmul_f32(vget_low_f32(t723), vget_low_f32(t725)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] f32 t727 = t717 * vgetq_lane_f32(t726, 0);
                                                                                    m688 = t727;
                                                                                    m690 = t723;
                                                                                    m691 = t724;
                                                                                }
                                                                                f32 t728 = (m688 > 0.0f) ? m688 : 1.0f;
                                                                                f32 t729 = 1.0f / t728;
                                                                                At<f32>((void*)t706, 0x8) = t728;
                                                                                At<f32>((void*)t706, 0xC) = t729;
                                                                                u64 v331 = At<u64>((void*)v232, 0x20);
                                                                                m700 = v331;
                                                                                m692 = vsetq_lane_f32(t728, vdupq_n_f32(0), 0);
                                                                                m693 = vsetq_lane_f32(t729, vdupq_n_f32(0), 0);
                                                                                m694 = m690;
                                                                                m695 = m691;
                                                                            }
                                                                            u64 v332 = (u64)(s32)At<u32>((void*)m700, 0x4F8);
                                                                            if ((s64)(u64)((u64)l62 + 0x1) < (s64)v332) {
                                                                                v4f nl58 = m692;
                                                                                v4f nl59 = m693;
                                                                                v4f nl60 = m694;
                                                                                v4f nl61 = m695;
                                                                                u64 nl62 = (u64)((u64)l62 + 0x1);
                                                                                u64 nl63 = m700;
                                                                                u64 nl64 = (u64)((u64)l64 + 0x14);
                                                                                l58 = nl58;
                                                                                l59 = nl59;
                                                                                l60 = nl60;
                                                                                l61 = nl61;
                                                                                l62 = nl62;
                                                                                l63 = nl63;
                                                                                l64 = nl64;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t614), 0);
                                                                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t614), 1);
                                                                Fn_Init4D9E3C(v279);
                                                                u64 v333 = At<u64>(loc0, 0x0);
                                                                u64 v334 = At<u64>(loc0, 0x8);
                                                                u64 v335 = At<u64>((void*)v279, 0x20);
                                                                if (!(v335 == 0)) {
                                                                    u32 v336 = At<u32>((void*)v335, 0x0);
                                                                    u32 m750;
                                                                    [[gnu::nodebug]] v4f m745;
                                                                    if ((s32)v336 <= (s32)0x0u) {
                                                                        f64 v337 = At<f64>((void*)v279, 0x78);
                                                                        u32 v338 = At<u32>((void*)v279, 0x80);
                                                                        m750 = v338;
                                                                        m745 = vreinterpretq_f32_f64(vsetq_lane_f64(v337, vdupq_n_f64(0), 0));
                                                                    } else {
                                                                        f32 v339 = At<f32>((void*)v279, 0x44);
                                                                        u32 v340 = At<u32>((void*)v279, 0x80);
                                                                        [[gnu::nodebug]] f32 t730 = v339 * 0.0f;
                                                                        f64 v341 = At<f64>((void*)v279, 0x78);
                                                                        u32 m743;
                                                                        [[gnu::nodebug]] v4f m737;
                                                                        f64 l65 = v341;
                                                                        u64 l66 = 0x0;
                                                                        u64 l67 = (u64)v340;
                                                                        u64 l68 = 0x0;
                                                                        for (;;) {
                                                                            u64 v342 = At<u64>((void*)v335, 0x200);
                                                                            f64 t731 = __builtin_bit_cast(f64, (u64)(u32)l67);
                                                                            u64 v343 = At<u64>((void*)v279, 0x6C);
                                                                            u64 v344 = At<u64>((void*)v279, 0x74);
                                                                            u64 t732 = (u64)(v342 + l68);
                                                                            u32 v345 = At<u32>((void*)t732, 0x8);
                                                                            f64 v346 = At<f64>((void*)t732, 0x0);
                                                                            f64 t733 = __builtin_bit_cast(f64, (u64)v345);
                                                                            v4f t734 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t731, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l65, vdupq_n_f64(0), 0))), 1));
                                                                            v4f t735 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l65, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v346, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            v4f t736 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t733, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v346, vdupq_n_f64(0), 0))), 1));
                                                                            v4f t737 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t731, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t733, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            At<f64>((void*)v279, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t735), 0);
                                                                            v4f t738 = vsetq_lane_f32(0.0f, t737, 1);
                                                                            v4f t739 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344))), t736);
                                                                            At<f64>((void*)v279, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t739), 0);
                                                                            v4f t740 = vmaxq_f32(t734, t736);
                                                                            At<f32>((void*)v279, 0x74) = vgetq_lane_f32(t739, 2);
                                                                            At<f32>((void*)v279, 0x80) = vgetq_lane_f32(t740, 2);
                                                                            v4f t741 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t738), 0), vreinterpretq_u64_f32(t735), 1));
                                                                            f32 v347 = At<f32>((void*)t732, 0x8);
                                                                            f32 v348 = At<f32>((void*)t732, 0x0);
                                                                            f32 v349 = At<f32>((void*)t732, 0x4);
                                                                            f32 t742 = v339 + v349;
                                                                            f32 t743 = t730 + v348;
                                                                            f32 t744 = t730 + v347;
                                                                            v4f t745 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t743, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t746 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t742, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t743, vdupq_n_f32(0), 0), 1);
                                                                            v4f t747 = vcombine_f32(vget_low_f32(vmaxq_f32(t735, t746)), vdup_n_f32(0));
                                                                            v4f t748 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t742, vdupq_n_f32(0), 0), 0), t745, 1);
                                                                            v4f t749 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t744, vdupq_n_f32(0), 0), 0), t748, 2);
                                                                            u64 v350 = At<u64>((void*)v279, 0x6C);
                                                                            u64 v351 = At<u64>((void*)v279, 0x74);
                                                                            At<f64>((void*)v279, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t747), 0);
                                                                            v4f t750 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v350), vcreate_u64(v351))), t749);
                                                                            v4f t751 = vmaxq_f32(t741, t749);
                                                                            At<f64>((void*)v279, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t750), 0);
                                                                            At<f32>((void*)v279, 0x74) = vgetq_lane_f32(t750, 2);
                                                                            f32 t752 = vgetq_lane_f32(t751, 2);
                                                                            At<f32>((void*)v279, 0x80) = vgetq_lane_f32(t751, 2);
                                                                            u64 v352 = (u64)(s32)At<u32>((void*)v335, 0x0);
                                                                            u32 t753 = __builtin_bit_cast(u32, t752);
                                                                            if ((s64)(u64)((u64)l66 + 0x1) < (s64)v352) {
                                                                                f64 nl65 = vgetq_lane_f64(vreinterpretq_f64_f32(t747), 0);
                                                                                u64 nl66 = (u64)((u64)l66 + 0x1);
                                                                                u64 nl67 = (u64)t753;
                                                                                u64 nl68 = (u64)((u64)l68 + 0x28);
                                                                                l65 = nl65;
                                                                                l66 = nl66;
                                                                                l67 = nl67;
                                                                                l68 = nl68;
                                                                                continue;
                                                                            } else {
                                                                                m743 = t753;
                                                                                m737 = t747;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m750 = m743;
                                                                        m745 = m737;
                                                                    }
                                                                    f32 v353 = At<f32>((void*)v279, 0x48);
                                                                    f32 v354 = At<f32>((void*)v279, 0x4C);
                                                                    f32 v355 = At<f32>((void*)v279, 0x60);
                                                                    f32 v356 = At<f32>((void*)v279, 0x64);
                                                                    f32 v357 = At<f32>((void*)v279, 0x50);
                                                                    f32 v358 = At<f32>((void*)v279, 0x54);
                                                                    [[gnu::nodebug]] f32 t754 = v353 * v354;
                                                                    [[gnu::nodebug]] f32 t755 = v353 * v357;
                                                                    [[gnu::nodebug]] f32 t756 = v353 * v358;
                                                                    f64 t757 = __builtin_bit_cast(f64, (u64)m750);
                                                                    f32 t758 = v355 - t754;
                                                                    f32 t759 = v356 - t755;
                                                                    v4f t760 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t757, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m745), 1));
                                                                    f32 v359 = At<f32>((void*)v279, 0x68);
                                                                    v4f t761 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t758, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                    f32 t762 = v359 - t756;
                                                                    v4f t763 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t759, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t758, vdupq_n_f32(0), 0), 1);
                                                                    v4f t764 = vcombine_f32(vget_low_f32(vmaxq_f32(m745, t763)), vdup_n_f32(0));
                                                                    v4f t765 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t759, vdupq_n_f32(0), 0), 0), t761, 1);
                                                                    v4f t766 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t762, vdupq_n_f32(0), 0), 0), t765, 2);
                                                                    u64 v360 = At<u64>((void*)v279, 0x6C);
                                                                    u64 v361 = At<u64>((void*)v279, 0x74);
                                                                    At<f64>((void*)v279, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t764), 0);
                                                                    v4f t767 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v360), vcreate_u64(v361))), t766);
                                                                    v4f t768 = vmaxq_f32(t760, t766);
                                                                    At<f64>((void*)v279, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t767), 0);
                                                                    At<f32>((void*)v279, 0x74) = vgetq_lane_f32(t767, 2);
                                                                    At<f32>((void*)v279, 0x80) = vgetq_lane_f32(t768, 2);
                                                                    u32 v362 = At<u32>((void*)v335, 0x0);
                                                                    u64 m778;
                                                                    if ((s32)v362 < (s32)0x1u) {
                                                                        m778 = v335;
                                                                    } else {
                                                                        u64 m767;
                                                                        u64 l69 = 0x0;
                                                                        u64 l70 = (u64)v362;
                                                                        u64 l71 = v335;
                                                                        u64 l72 = 0x0;
                                                                        for (;;) {
                                                                            u64 v363 = At<u64>((void*)l71, 0x200);
                                                                            u32 t769 = (u32)((u32)l70 == 0 ? 0 : ((s32)(u32)(u64)((u64)l69 + 0x1) == (u32)1 << 31 && (s32)(u32)l70 == -1) ? (s32)(u32)(u64)((u64)l69 + 0x1) : (s32)(u32)(u64)((u64)l69 + 0x1) / (s32)(u32)l70);
                                                                            u64 t770 = (u64)(v363 + l72);
                                                                            f32 v364 = At<f32>((void*)t770, 0x0);
                                                                            f32 v365 = At<f32>((void*)t770, 0x8);
                                                                            u32 t771 = (u32)((u32)(u64)((u64)l69 + 0x1) - t769 * (u32)l70);
                                                                            u64 t772 = (u64)(v363 + (u64)(u64)(u32)t771 * (u64)(u64)(u32)0x28u);
                                                                            f32 v366 = At<f32>((void*)t772, 0x0);
                                                                            f32 t773 = v366 - v364;
                                                                            f32 v367 = At<f32>((void*)t772, 0x8);
                                                                            u32 t774 = __builtin_bit_cast(u32, t773);
                                                                            f32 t775 = v367 - v365;
                                                                            u32 t776 = (u32)(0x7F800000u & ~ t774);
                                                                            u32 t777 = __builtin_bit_cast(u32, t775);
                                                                            u32 t778 = (u32)(0x7F800000u & ~ t777);
                                                                            if ((t776 != 0x0u) ? t778 == 0x0u : 1) {
                                                                                goto tail70;
                                                                            }
                                                                            {
                                                                                [[gnu::nodebug]] f32 t779 = __builtin_elementwise_fma(t773, t773, 0.0f);
                                                                                [[gnu::nodebug]] f32 t780 = __builtin_elementwise_fma(t775, t775, t779);
                                                                                if (!(t780 >= v217)) {
                                                                                    goto tail70;
                                                                                }
                                                                                v4f t781 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t773, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t782 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t775, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                [[gnu::nodebug]] v4f t783 = vcombine_f32(vmul_f32(vget_low_f32(t781), vget_low_f32(t781)), vdup_n_f32(0));
                                                                                v4f t784 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t782), 0), vreinterpretq_u64_f32(t781), 1));
                                                                                [[gnu::nodebug]] v4f t785 = vcombine_f32(vmul_f32(vget_low_f32(t782), vget_low_f32(t782)), vdup_n_f32(0));
                                                                                v4f t786 = vcombine_f32(vget_low_f32(vaddq_f32(t785, t783)), vdup_n_f32(0));
                                                                                v4f t787 = vcombine_f32(vpadd_f32(vget_low_f32(t786), vget_low_f32(t786)), vdup_n_f32(0));
                                                                                v4f t788 = vcombine_f32(vrsqrte_f32(vget_low_f32(t787)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t789 = vcombine_f32(vmul_f32(vget_low_f32(t788), vget_low_f32(t788)), vdup_n_f32(0));
                                                                                v4f t790 = vcombine_f32(vrsqrts_f32(vget_low_f32(t787), vget_low_f32(t789)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t791 = vcombine_f32(vmul_f32(vget_low_f32(t788), vget_low_f32(t790)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t792 = vcombine_f32(vmul_f32(vget_low_f32(t791), vget_low_f32(t791)), vdup_n_f32(0));
                                                                                v4f t793 = vcombine_f32(vrsqrts_f32(vget_low_f32(t787), vget_low_f32(t792)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t794 = vcombine_f32(vmul_f32(vget_low_f32(t791), vget_low_f32(t793)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t795 = vmulxq_laneq_f32(t784, t794, 0);
                                                                                [[gnu::nodebug]] f32 t796 = -0.0f * vgetq_lane_f32(t795, 0);
                                                                                f32 t797 = vgetq_lane_f32(t795, 2);
                                                                                [[gnu::nodebug]] f32 t798 = -0.0f * vgetq_lane_f32(t795, 1);
                                                                                [[gnu::nodebug]] f32 t799 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t795, 2), t796);
                                                                                f32 t800 = -(t797);
                                                                                [[gnu::nodebug]] f32 t801 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t795, 1), t800);
                                                                                f32 t802 = vgetq_lane_f32(t795, 0) + t798;
                                                                                v4f t803 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t802, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t804 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t801, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t805 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t799, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t801, vdupq_n_f32(0), 0), 1);
                                                                                [[gnu::nodebug]] v4f t806 = vcombine_f32(vmul_f32(vget_low_f32(t805), vget_low_f32(t805)), vdup_n_f32(0));
                                                                                v4f t807 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t799, vdupq_n_f32(0), 0), 0), t804, 1);
                                                                                v4f t808 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t802, vdupq_n_f32(0), 0), 0), t807, 2);
                                                                                [[gnu::nodebug]] v4f t809 = vcombine_f32(vmul_f32(vget_low_f32(t803), vget_low_f32(t803)), vdup_n_f32(0));
                                                                                v4f t810 = vcombine_f32(vget_low_f32(vaddq_f32(t809, t806)), vdup_n_f32(0));
                                                                                v4f t811 = vcombine_f32(vpadd_f32(vget_low_f32(t810), vget_low_f32(t810)), vdup_n_f32(0));
                                                                                v4f t812 = vcombine_f32(vrsqrte_f32(vget_low_f32(t811)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t813 = vcombine_f32(vmul_f32(vget_low_f32(t812), vget_low_f32(t812)), vdup_n_f32(0));
                                                                                v4f t814 = vcombine_f32(vrsqrts_f32(vget_low_f32(t811), vget_low_f32(t813)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t815 = vcombine_f32(vmul_f32(vget_low_f32(t812), vget_low_f32(t814)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t816 = vcombine_f32(vmul_f32(vget_low_f32(t815), vget_low_f32(t815)), vdup_n_f32(0));
                                                                                v4f t817 = vcombine_f32(vrsqrts_f32(vget_low_f32(t811), vget_low_f32(t816)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t818 = vcombine_f32(vmul_f32(vget_low_f32(t815), vget_low_f32(t817)), vdup_n_f32(0));
                                                                                [[gnu::nodebug]] v4f t819 = vmulxq_laneq_f32(t808, t818, 0);
                                                                                At<f64>((void*)t770, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t819), 0);
                                                                                u64 t820 = (u64)(t770 + 0x14ull);
                                                                                At<f32>((void*)t820, 0x0) = vgetq_lane_f32(t819, 2);
                                                                                goto tail71;
                                                                            }
                                                                            tail70:;
                                                                            {
                                                                                u64 v368 = At<u64>(G_71013BFA88, 0);
                                                                                u32 v369 = At<u32>(G_71013BFA88, 0x8);
                                                                                At<u64>((void*)t770, 0xC) = v368;
                                                                                At<u32>((void*)t770, 0x14) = v369;
                                                                            }
                                                                            tail71:;
                                                                            u64 v370 = At<u64>((void*)v279, 0x20);
                                                                            u64 v371 = (u64)(s32)At<u32>((void*)v370, 0x0);
                                                                            if ((s64)(u64)((u64)l69 + 0x1) < (s64)v371) {
                                                                                u64 nl69 = (u64)((u64)l69 + 0x1);
                                                                                u64 nl70 = v371;
                                                                                u64 nl71 = v370;
                                                                                u64 nl72 = (u64)((u64)l72 + 0x28);
                                                                                l69 = nl69;
                                                                                l70 = nl70;
                                                                                l71 = nl71;
                                                                                l72 = nl72;
                                                                                continue;
                                                                            } else {
                                                                                m767 = v370;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m778 = m767;
                                                                    }
                                                                    u32 v372 = At<u32>((void*)m778, 0x4F8);
                                                                    if (!((s32)v372 < (s32)0x1u)) {
                                                                        f64 v373 = At<f64>(G_71013BF2E0, 0);
                                                                        u64 l73 = 0x0;
                                                                        u64 l74 = m778;
                                                                        u64 l75 = 0x0;
                                                                        for (;;) {
                                                                            u64 v374 = At<u64>((void*)l74, 0x608);
                                                                            u64 t821 = (u64)(v374 + l75);
                                                                            u32 v375 = At<u32>((void*)t821, 0x10);
                                                                            u32 t822 = (u32)(v375 - 0x1u);
                                                                            u64 m789;
                                                                            if (t822 < 0x2u) {
                                                                                m789 = l74;
                                                                            } else {
                                                                                u64 t823 = (u64)((u8*)v374) + l75;
                                                                                u64 v376 = (u64)(s32)At<u32>((void*)t823, 0x0);
                                                                                u64 v377 = At<u64>((void*)l74, 0x200);
                                                                                u64 t824 = (u64)(v377 + (u64)(s64)(s32)(u32)v376 * (u64)(s64)(s32)0x28u);
                                                                                u32 v378 = At<u32>((void*)l74, 0x0);
                                                                                u32 t825 = (u32)((u32)v376 + 0x1u);
                                                                                u32 t826 = (u32)(v378 == 0 ? 0 : ((s32)t825 == (u32)1 << 31 && (s32)v378 == -1) ? (s32)t825 : (s32)t825 / (s32)v378);
                                                                                f32 v379 = At<f32>((void*)t824, 0x0);
                                                                                f32 v380 = At<f32>((void*)t824, 0x8);
                                                                                u32 t827 = (u32)(t825 - t826 * v378);
                                                                                u64 t828 = (u64)(v377 + (u64)(s64)(s32)t827 * (u64)(s64)(s32)0x28u);
                                                                                f32 v381 = At<f32>((void*)t828, 0x0);
                                                                                f32 t829 = v381 - v379;
                                                                                f32 v382 = At<f32>((void*)t828, 0x8);
                                                                                f32 t830 = v382 - v380;
                                                                                [[gnu::nodebug]] f32 t831 = t829 * t829;
                                                                                [[gnu::nodebug]] f32 t832 = __builtin_elementwise_fma(t830, t830, t831);
                                                                                [[gnu::nodebug]] f32 m780;
                                                                                if (!(t832 > 0.0f)) {
                                                                                    m780 = 0.0f;
                                                                                } else {
                                                                                    v4f t833 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t832, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v333), vcreate_u64(v334))), 0);
                                                                                    v4f t834 = vcombine_f32(vget_low_f32(vmaxq_f32(t833, vreinterpretq_f32_f64(vsetq_lane_f64(v373, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t835 = vcombine_f32(vrsqrte_f32(vget_low_f32(t834)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t836 = vcombine_f32(vmul_f32(vget_low_f32(t835), vget_low_f32(t835)), vdup_n_f32(0));
                                                                                    v4f t837 = vcombine_f32(vrsqrts_f32(vget_low_f32(t834), vget_low_f32(t836)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t838 = vcombine_f32(vmul_f32(vget_low_f32(t835), vget_low_f32(t837)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t839 = vcombine_f32(vmul_f32(vget_low_f32(t838), vget_low_f32(t838)), vdup_n_f32(0));
                                                                                    v4f t840 = vcombine_f32(vrsqrts_f32(vget_low_f32(t834), vget_low_f32(t839)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] v4f t841 = vcombine_f32(vmul_f32(vget_low_f32(t838), vget_low_f32(t840)), vdup_n_f32(0));
                                                                                    [[gnu::nodebug]] f32 t842 = t832 * vgetq_lane_f32(t841, 0);
                                                                                    m780 = t842;
                                                                                }
                                                                                f32 t843 = (m780 > 0.0f) ? m780 : 1.0f;
                                                                                f32 t844 = 1.0f / t843;
                                                                                At<f32>((void*)t821, 0x8) = t843;
                                                                                At<f32>((void*)t821, 0xC) = t844;
                                                                                u64 v383 = At<u64>((void*)v279, 0x20);
                                                                                m789 = v383;
                                                                            }
                                                                            u64 v384 = (u64)(s32)At<u32>((void*)m789, 0x4F8);
                                                                            if ((s64)(u64)((u64)l73 + 0x1) < (s64)v384) {
                                                                                u64 nl73 = (u64)((u64)l73 + 0x1);
                                                                                u64 nl74 = m789;
                                                                                u64 nl75 = (u64)((u64)l75 + 0x14);
                                                                                l73 = nl73;
                                                                                l74 = nl74;
                                                                                l75 = nl75;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                u64 r31 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
                                                                At<u64>((void*)r31, 0x0) = 0x0;
                                                                At<u64>((void*)r31, 0x8) = 0x0;
                                                                At<u8>((void*)r31, 0x10) = 0x0;
                                                                At<u32>((void*)r31, 0x14) = 0xFFFFFFFF;
                                                                At<u64>((void*)r31, 0x18) = 0x0;
                                                                At<u64>((void*)r31, 0x20) = 0x0;
                                                                At<u64>((void*)r31, 0x28) = 0x0;
                                                                At<u64>((void*)r31, 0x30) = 0x0;
                                                                At<u64>((void*)r31, 0x38) = 0x0;
                                                                At<u64>((void*)r31, 0x40) = 0x0;
                                                                At<u64>((void*)r31, 0x48) = 0x0;
                                                                At<u64>((void*)r31, 0x50) = 0xFFFFFFFF;
                                                                At<u64>((void*)v232, 0x150) = r31;
                                                                u64 r32 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
                                                                At<u64>((void*)r32, 0x0) = 0x0;
                                                                At<u64>((void*)r32, 0x8) = 0x0;
                                                                At<u8>((void*)r32, 0x10) = 0x0;
                                                                At<u32>((void*)r32, 0x14) = 0xFFFFFFFF;
                                                                At<u64>((void*)r32, 0x18) = 0x0;
                                                                At<u64>((void*)r32, 0x20) = 0x0;
                                                                At<u64>((void*)r32, 0x28) = 0x0;
                                                                At<u64>((void*)r32, 0x30) = 0x0;
                                                                At<u64>((void*)r32, 0x38) = 0x0;
                                                                At<u64>((void*)r32, 0x40) = 0x0;
                                                                At<u64>((void*)r32, 0x48) = 0x0;
                                                                At<u64>((void*)r32, 0x50) = 0xFFFFFFFF;
                                                                At<u64>((void*)v279, 0x150) = r32;
                                                                Floats4f r33 = Fn_Init4D9CCC(v283, v232);
                                                                Floats4f r34 = Fn_Init4D9CCC(v283, v279);
                                                                u64 v385 = At<u64>(self, 0x20);
                                                                if (v385 == 0) {
                                                                    u32 v386 = self->mUnk58;
                                                                    u64 r35 = Fn__ZnwmPKcPv(0x650, G_71013B3A56, 0x0);
                                                                    At<u8>((void*)r35, 0x14) = 0x0;
                                                                    At<u32>((void*)r35, 0x8) = 0x1;
                                                                    At<void*>((void*)r35, 0x210) = (u8*)r35 + 0x20;
                                                                    At<void*>((void*)r35, 0x418) = (u8*)r35 + 0x228;
                                                                    At<void*>((void*)r35, 0x500) = (u8*)r35 + 0x430;
                                                                    At<void*>((void*)r35, 0x0) = G_71017B5990;
                                                                    At<u32>((void*)r35, 0x10) = 0x0;
                                                                    At<u32>((void*)r35, 0x18) = 0x0;
                                                                    At<u64>((void*)r35, 0x200) = 0x0;
                                                                    At<u64>((void*)r35, 0x208) = 0x0;
                                                                    At<u32>((void*)r35, 0x218) = 0x0;
                                                                    At<u8>((void*)r35, 0x21C) = 0x0;
                                                                    At<u32>((void*)r35, 0x220) = 0x0;
                                                                    At<u64>((void*)r35, 0x408) = 0x0;
                                                                    At<u64>((void*)r35, 0x410) = 0x0;
                                                                    At<u32>((void*)r35, 0x420) = 0x0;
                                                                    At<u8>((void*)r35, 0x424) = 0x0;
                                                                    At<u32>((void*)r35, 0x428) = 0x0;
                                                                    At<u64>((void*)r35, 0x4F8) = 0x0;
                                                                    At<u64>((void*)r35, 0x4F0) = 0x0;
                                                                    At<u32>((void*)r35, 0x508) = 0x0;
                                                                    At<u8>((void*)r35, 0x50C) = 0x0;
                                                                    At<u32>((void*)r35, 0x510) = 0x0;
                                                                    At<u64>((void*)r35, 0x608) = 0x0;
                                                                    At<u64>((void*)r35, 0x610) = 0x0;
                                                                    At<void*>((void*)r35, 0x618) = (u8*)r35 + 0x514;
                                                                    At<u32>((void*)r35, 0x620) = 0x0;
                                                                    At<u32>((void*)r35, 0x648) = v386;
                                                                    u64 v387 = At<u64>(self, 0x20);
                                                                    u64 m842;
                                                                    if (v387 == (u64)((u64)r35 + 0x10)) {
                                                                        m842 = r35;
                                                                    } else {
                                                                        u64 v388 = self->mUnk28;
                                                                        u32 m823;
                                                                        u32 t846 = __atomic_sub_fetch((u32*)((u8*)v388 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m823 = t846;
                                                                        if ((s32)m823 <= (s32)0x0u) {
                                                                            u64 v389 = self->mUnk28;
                                                                            u64 v390 = At<u64>((void*)v389, 0x0);
                                                                            u64 v391 = At<u64>((void*)v390, 0x8);
                                                                            ((void (*)(u64))v391)(v389);
                                                                        }
                                                                        At<void*>(self, 0x20) = (u8*)r35 + 0x10;
                                                                        self->mUnk28 = r35;
                                                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m842 = (u64)(u64)G_7101825338;
                                                                    }
                                                                    u32 m846;
                                                                    u32 t854 = __atomic_sub_fetch((u32*)((u8*)m842 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m846 = t854;
                                                                    if (!((s32)m846 > (s32)0x0u)) {
                                                                        u64 v392 = At<u64>((void*)m842, 0x0);
                                                                        u64 v393 = At<u64>((void*)v392, 0x8);
                                                                        ((void (*)(u64))v393)(m842);
                                                                    }
                                                                }
                                                                u64 v394 = At<u64>(self, 0x20);
                                                                u64 v395 = (u64)(s32)At<u32>((void*)v394, 0x610);
                                                                u64 t857 = (u64)((u64)((u64)v394 + 0x610) + (v395 << 4));
                                                                u64 v396 = At<u64>(loc20, 0x38);
                                                                u64 v397 = At<u64>(loc20, 0x40);
                                                                At<u64>((void*)t857, 0x8) = v396;
                                                                At<u64>((void*)t857, 0x10) = v397;
                                                                __atomic_add_fetch((u32*)((u8*)v397 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u32 v398 = At<u32>((void*)v394, 0x610);
                                                                u32 t862 = (u32)(v398 + 0x1u);
                                                                At<u32>((void*)v394, 0x610) = t862;
                                                                u64 v399 = At<u64>(self, 0x20);
                                                                u64 v400 = (u64)(s32)At<u32>((void*)v399, 0x610);
                                                                u64 t863 = (u64)((u64)((u64)v399 + 0x610) + (v400 << 4));
                                                                u64 v401 = At<u64>(loc20, 0x28);
                                                                u64 v402 = At<u64>(loc20, 0x30);
                                                                At<u64>((void*)t863, 0x8) = v401;
                                                                At<u64>((void*)t863, 0x10) = v402;
                                                                __atomic_add_fetch((u32*)((u8*)v402 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u32 v403 = At<u32>((void*)v399, 0x610);
                                                                u32 t868 = (u32)(v403 + 0x1u);
                                                                At<u32>((void*)v399, 0x610) = t868;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                m875 = v252;
                                                goto tail57;
                                            }
                                        }
                                        tail57:;
                                        {
                                            u64 v404 = At<u64>((void*)v232, 0x20);
                                            u64 r38 = Fn_71004D95FC(v404, t517);
                                            [[gnu::nodebug]] f32 m880;
                                            [[gnu::nodebug]] f32 m881;
                                            if ((((u32)r38 >> 0) & 1) == 0) {
                                                m880 = m585;
                                                m881 = m875;
                                            } else {
                                                u64 v405 = At<u64>((void*)t517, 0x0);
                                                u32 v406 = At<u32>((void*)t517, 0x8);
                                                At<u64>(loc20, 0xC) = 0x0;
                                                At<u32>(loc20, 0x14) = 0x0;
                                                At<u64>(loc20, 0x20) = 0x0;
                                                At<u64>(loc20, 0x0) = v405;
                                                At<u32>(loc20, 0x8) = v406;
                                                At<u32>(loc20, 0x18) = 0xFFFFFFFF;
                                                Fn_71004D96BC(v404, (loc20 + 0x0), self, (u64)t516, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                                m880 = 0.0f;
                                                m881 = 0.0f;
                                            }
                                            u32 t869 = (u32)((u32)l44 + 0x1u);
                                            if (m565 != t869) {
                                                u64 nl41 = (u64)t516;
                                                u64 nl42 = 0x28;
                                                u64 nl43 = t517;
                                                u64 nl44 = (u64)t869;
                                                l41 = nl41;
                                                l42 = nl42;
                                                l43 = nl43;
                                                l44 = nl44;
                                                continue;
                                            } else {
                                                m913 = 0.0f;
                                                m914 = 0.0f;
                                                m915 = m880;
                                                m916 = m881;
                                                goto tail51;
                                            }
                                        }
                                    }
                                    m943 = 0.0f;
                                    m944 = 0.0f;
                                    m945 = 0.0f;
                                    m946 = 0.0f;
                                    m953 = 0x1;
                                    goto tail73;
                                }
                                tail51:;
                                {
                                    m943 = m913;
                                    m944 = m914;
                                    m945 = m915;
                                    m946 = m916;
                                    m953 = 0x0;
                                }
                                tail73:;
                                u64 v407 = At<u64>(loc20, 0x30);
                                u32 m965;
                                u32 t871 = __atomic_sub_fetch((u32*)((u8*)v407 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m965 = t871;
                                [[gnu::nodebug]] f32 m976;
                                [[gnu::nodebug]] f32 m977;
                                [[gnu::nodebug]] f32 m978;
                                [[gnu::nodebug]] f32 m979;
                                if ((s32)m965 <= (s32)0x0u) {
                                    u64 v408 = At<u64>(loc20, 0x30);
                                    u64 v409 = At<u64>((void*)v408, 0x0);
                                    u64 v410 = At<u64>((void*)v409, 0x8);
                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v410)(v408, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m943, m944, m945, m946);
                                    m976 = 0.0f;
                                    m977 = 0.0f;
                                    m978 = 0.0f;
                                    m979 = 0.0f;
                                } else {
                                    m976 = m943;
                                    m977 = m944;
                                    m978 = m945;
                                    m979 = m946;
                                }
                                u64 v411 = At<u64>(loc20, 0x40);
                                u32 m988;
                                u32 t875 = __atomic_sub_fetch((u32*)((u8*)v411 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m988 = t875;
                                if ((s32)m988 > (s32)0x0u) {
                                    m1018 = m953;
                                    break;
                                } else {
                                    u64 v412 = At<u64>(loc20, 0x40);
                                    u64 v413 = At<u64>((void*)v412, 0x0);
                                    u64 v414 = At<u64>((void*)v413, 0x8);
                                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v414)(v412, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m976, m977, m978, m979);
                                    m1018 = m953;
                                    break;
                                }
                            }
                        }
                    } else {
                        goto tail44;
                    }
                }
                tail44:;
                {
                    u32 t878 = (u32)((u32)l40 + 0x1u);
                    u32 t879 = (u32)(t457 + t878);
                    if (t879 != 0x1u) {
                        u64 nl38 = m552;
                        u64 nl39 = (u64)((u64)l39 - 0x28);
                        u64 nl40 = (u64)t878;
                        l38 = nl38;
                        l39 = nl39;
                        l40 = nl40;
                        continue;
                    } else {
                        goto tail41;
                    }
                }
            }
            m1104 = m1018;
            goto tail75;
        }
        tail41:;
        {
            m1104 = 0x0;
        }
        tail75:;
        m1158 = m1104;
    }
    tail40:;
    return m1158;
}
