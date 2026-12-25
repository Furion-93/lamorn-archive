// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: REAL-EQUAL 99/99 % from tools/synth/Ctor22CE58.py (--no-step-in; stack argument set by the spec),
// breaks of the +2.0 height and the result flag caught.
// Stack arguments: the original passes 3 to Fn_71001A15E4; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710019FF48(u64, void*, void*, u32, u32, u32, u64, u64, u32, u32) __asm__("Fn_710019FF48");
u64 Fn_71001A15E4(u64, void*, u32, u32, u32, u64, u64, u64, f32, u64, u64, u64) __asm__("Fn_71001A15E4");
Result Fn_710022B978(u64, u64, void*, void*, u32, u64, u64, u64, f32, f32, f32) __asm__("Fn_710022B978");

struct Obj22CE58 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xBD0];
    u32 mUnkBE4;  // 0xBE4
    u8 mPadBE8[0x12B];
    u8 mUnkD13;  // 0xD13
};

struct Ret22CE58 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
};

Ret22CE58 Fn_710022CE58(Obj22CE58* self, u8* a1, u8* a2, u32 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710022CE58");

// 0x710022CE58
Ret22CE58 Fn_710022CE58(Obj22CE58* self, u8* a1, u8* a2, u32 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x240];
    Ret22CE58 ret;
    u32 v0 = self->mUnk10;
    u32 t0 = (u32)(((u32)((u32)(u32)(u64)a8 + 0x1u) == 0) ? v0 : (u32)(u32)(u64)a8);
    u64 m61;
    u64 m102;
    u64 m62;
    u64 m103;
    if ((u32)(t0 + 0x1u) == 0) {
        m61 = (u64)(u64)self;
        m62 = (u64)(u64)a1;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v1, 0x8);
        u64 t1 = (u64)(v2 << 3);
        u8* e1 = (u8*)((u64)((u8*)v3 + (t1)));
        if ((u8*)v3 == e1) {
            m61 = (u64)(u64)self;
            m62 = (u64)(u64)a1;
            goto tail0;
        }
        u64 m37;
        u64 m38;
        u8* l0 = (u8*)(v3);
        for (;;) {
            u64 v4 = At<u64>(l0, 0x0);
            u64 t2 = (u64)(v4 + 0x235F0ull);
            u32 v5 = At<u32>((void*)t2, 0x34);
            if (v5 == t0) {
                f32 v6 = At<f32>(a1, 0x0);
                f32 v7 = At<f32>(a1, 0x4);
                u32 v8 = (u32)self->mUnkD13;
                u32 t3 = (u32)((u32)a3 & 0x6u);
                f32 t4 = v7 + 2.0f;
                f32 v9 = At<f32>((void*)t2, 0x8);
                f32 v10 = At<f32>((void*)t2, 0xC);
                f32 v11 = At<f32>((void*)t2, 0x18);
                f32 v12 = At<f32>((void*)t2, 0x1C);
                f32 v13 = At<f32>(a1, 0x8);
                f32 v14 = At<f32>((void*)t2, 0x0);
                f32 v15 = At<f32>((void*)t2, 0x4);
                f32 t5 = v6 - v10;
                f32 t6 = ((v8 != 0x0u) ? t3 != 0x0u : 0) ? v7 : t4;
                f32 t7 = t6 - v12;
                f32 v16 = At<f32>(a2, 0x0);
                f32 v17 = At<f32>(a2, 0x4);
                f32 v18 = At<f32>((void*)t2, 0x10);
                f32 v19 = At<f32>((void*)t2, 0x14);
                f32 v20 = At<f32>((void*)t2, 0x28);
                f32 v21 = At<f32>((void*)t2, 0x2C);
                f32 t8 = v13 - v21;
                f32 t9 = v18 * v17;
                f32 t10 = __builtin_elementwise_fma(v14, v16, t9);
                f32 t11 = v11 * v17;
                f32 t12 = __builtin_elementwise_fma(v9, v16, t11);
                f32 t13 = t7 * v18;
                f32 t14 = __builtin_elementwise_fma(v14, t5, t13);
                f32 t15 = t7 * v19;
                f32 t16 = __builtin_elementwise_fma(v15, t5, t15);
                f32 t17 = t7 * v11;
                f32 v22 = At<f32>(a2, 0x8);
                f32 v23 = At<f32>((void*)t2, 0x20);
                f32 v24 = At<f32>((void*)t2, 0x24);
                f32 t18 = __builtin_elementwise_fma(v9, t5, t17);
                f32 t19 = __builtin_elementwise_fma(v24, t8, t16);
                f32 t20 = __builtin_elementwise_fma(v23, v22, t10);
                f32 t21 = __builtin_elementwise_fma(v20, v22, t12);
                f32 t22 = __builtin_elementwise_fma(v23, t8, t14);
                f32 t23 = __builtin_elementwise_fma(v20, t8, t18);
                u32 t24 = __builtin_bit_cast(u32, t20);
                u32 t25 = __builtin_bit_cast(u32, t21);
                At<f32>(loc20, 0x234) = t22;
                At<f32>(loc20, 0x238) = t19;
                At<f32>(loc20, 0x23C) = t23;
                u32 t26 = (u32)(0x7F800000u & ~ t24);
                u32 t27 = (u32)(t25 & 0x7F800000u);
                if ((t26 != 0x0u) ? t27 == 0x7F800000u : 1) {
                    m61 = (u64)(u64)self;
                    m62 = (u64)(u64)a1;
                    goto tail0;
                } else {
                    f32 t28 = t21 * t21;
                    f32 t29 = __builtin_elementwise_fma(t20, t20, t28);
                    f32 v25 = At<f32>(G_71013BE960, 0);
                    if (!(t29 >= v25)) {
                        m61 = (u64)(u64)self;
                        m62 = (u64)(u64)a1;
                        goto tail0;
                    } else {
                        f32 t30 = t20 * t20;
                        f32 t31 = __builtin_elementwise_fma(t21, t21, t30);
                        f32 m0;
                        if (!(t31 > 0.0f)) {
                            m0 = 0.0f;
                        } else {
                            v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v26 = At<f64>(G_71013BF2E0, 0);
                            v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t32, 0);
                            v4f t34 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                            v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                            f32 t42 = t31 * vgetq_lane_f32(t41, 0);
                            m0 = t42;
                        }
                        u32 v27 = self->mUnkBE4;
                        u32 t43 = (u32)((v8 != 0x0u) ? 1 : 0);
                        At<u32>(loc20, 0x0) = 0x0;
                        f32 t44 = 1.0f / m0;
                        At<u8>(loc20, 0x4) = 0x0;
                        At<u32>(loc20, 0x8) = 0x0;
                        At<u64>(loc20, 0x210) = 0x0;
                        At<u64>(loc20, 0x218) = 0x0;
                        At<void*>(loc20, 0x220) = (loc20 + 0x10);
                        f32 t45 = t20 * t44;
                        f32 t46 = t21 * t44;
                        At<f32>(loc20, 0x22C) = t45;
                        At<f32>(loc20, 0x230) = t46;
                        u64 r0 = Fn_710019FF48(v4, (loc20 + 0x0), (loc20 + 0x234), (u64)(u32)a3, (u64)v27, (u64)t43, a5, a6, (u64)(u32)a7, 0x1);
                        u64 m9;
                        f32 m6;
                        f32 m5;
                        f32 m11;
                        u64 m12;
                        if ((s32)(u32)r0 < (s32)0x1u) {
                            u32 v28 = self->mUnkBE4;
                            u32 v29 = (u32)self->mUnkD13;
                            f32 t47 = 5.0f - f1;
                            At<u32>(loc0, 0x10) = 0x0;
                            At<u32>(loc0, 0x8) = 0x0;
                            At<u32>(loc0, 0x0) = 0x1;
                            f32 t48 = (t47 >= 0.0f) ? 5.0f : f1;
                            u64 r1 = Fn_71001A15E4(v4, (loc20 + 0x234), (u64)(u32)a3, (u64)v28, (u64)v29, a5, a6, (u64)(u32)a7, t48, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
                            if (r1 == 0) {
                                m11 = JUNK_S(4);
                                m12 = r1;
                                goto tail3;
                            } else {
                                f32 v30 = At<f32>((void*)v4, 0xC);
                                f32 v31 = At<f32>(loc20, 0x23C);
                                f32 t49 = v30 - v31;
                                f32 v32 = At<f32>((void*)v4, 0x4);
                                f32 v33 = At<f32>(loc20, 0x234);
                                f32 t50 = v32 - v33;
                                f32 t51 = t49 * t49;
                                f32 t52 = __builtin_elementwise_fma(t50, t50, t51);
                                f32 t53 = f1 + 1.1920928955078125e-07f;
                                f32 t54 = t53 * t53;
                                if (t52 <= t54) {
                                    m9 = r1;
                                    m6 = v33;
                                    m5 = v31;
                                    goto tail2;
                                } else {
                                    m11 = t51;
                                    m12 = r1;
                                    goto tail3;
                                }
                            }
                        } else {
                            u64 v34 = At<u64>(loc20, 0x220);
                            u64 v35 = At<u64>((void*)v34, 0x0);
                            if (v35 == 0) {
                                m11 = JUNK_S(4);
                                m12 = r0;
                                goto tail3;
                            } else {
                                f32 v36 = At<f32>(loc20, 0x234);
                                f32 v37 = At<f32>(loc20, 0x23C);
                                m9 = v35;
                                m6 = v36;
                                m5 = v37;
                                goto tail2;
                            }
                        }
                        tail2:;
                        {
                            f32 v38 = At<f32>((void*)m9, 0x60);
                            f32 v39 = At<f32>((void*)m9, 0x64);
                            f32 v40 = At<f32>((void*)m9, 0x68);
                            f32 t55 = m6 - v38;
                            f32 v41 = At<f32>(loc20, 0x238);
                            f32 t56 = m5 - v40;
                            f32 t57 = v41 - v39;
                            f32 v42 = At<f32>((void*)m9, 0x4C);
                            f32 v43 = At<f32>((void*)m9, 0x50);
                            f32 t58 = t57 * v43;
                            f32 v44 = At<f32>((void*)m9, 0x54);
                            f32 t59 = __builtin_elementwise_fma(t55, v42, t58);
                            f32 t60 = __builtin_elementwise_fma(t56, v44, t59);
                            f32 t61 = v41 - t60;
                            At<f32>(loc20, 0x238) = t61;
                            new (&ret) Result(Fn_710022B978(v4, m9, (loc20 + 0x234), (loc20 + 0x22C), (u64)(u32)a3, (u64)(u32)a4, a5, a6, f0, f2, f3));
                            u64 v45 = At<u64>(loc20, 0x218);
                            if (v45 != 0) {
                                u64 v46 = At<u64>(G_710182C348, 0x10);
                                u64 v47 = At<u64>(G_710182C348, 0);
                                u64 t62 = (u64)(v45 - v47);
                                u64 t63 = (u64)(t62 >> 17);
                                u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
                                u64 t65 = (u64)((u8*)v46) + t64;
                                u64 v48 = At<u64>((void*)t65, 0x0);
                                u64 v49 = At<u64>(G_710182C368, 0);
                                u64 t66 = (u64)((v48 == 0x0ull) ? v49 : v48);
                                if (t66 == 0) {
                                    m37 = t66;
                                    m38 = v45;
                                    break;
                                } else {
                                    u64 v50 = At<u64>((void*)t66, 0x0);
                                    u64 v51 = At<u64>((void*)v50, 0x30);
                                    Pair2 p3 = ((Pair2 (*)(u64, u64))v51)(t66, v45);
                                    u64 r3 = p3.x;
                                    u64 y3 = p3.y;
                                    m37 = r3;
                                    m38 = y3;
                                    break;
                                }
                            } else {
                                m37 = JUNK_X(0);
                                m38 = v45;
                                break;
                            }
                        }
                        tail3:;
                        {
                            u64 v52 = At<u64>(loc20, 0x218);
                            u64 m29;
                            u64 m30;
                            if (v52 == 0) {
                                m29 = m12;
                                m30 = v52;
                            } else {
                                u64 v53 = At<u64>(G_710182C348, 0x10);
                                u64 v54 = At<u64>(G_710182C348, 0);
                                u64 t67 = (u64)(v52 - v54);
                                u64 t68 = (u64)(t67 >> 17);
                                u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);
                                u64 t70 = (u64)((u8*)v53) + t69;
                                u64 v55 = At<u64>((void*)t70, 0x0);
                                u64 v56 = At<u64>(G_710182C368, 0);
                                u64 t71 = (u64)((v55 == 0x0ull) ? v56 : v55);
                                u64 m20;
                                u64 m21;
                                if (t71 == 0) {
                                    m20 = t71;
                                    m21 = v52;
                                } else {
                                    u64 v57 = At<u64>((void*)t71, 0x0);
                                    u64 v58 = At<u64>((void*)v57, 0x30);
                                    Pair2 p4 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v58)(t71, v52, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m11);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    m20 = r4;
                                    m21 = y4;
                                }
                                m29 = m20;
                                m30 = m21;
                            }
                            m61 = m29;
                            m62 = m30;
                            goto tail0;
                        }
                    }
                }
            } else {
                u8* nl0 = l0 + 0x8;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    m61 = (u64)(u64)self;
                    m62 = (u64)(u64)a1;
                    goto tail0;
                }
            }
        }
        m102 = m37;
        m103 = m38;
        goto tail6;
    }
    tail0:;
    {
        ret.mUnk1C = 0x0;
        m102 = m61;
        m103 = m62;
    }
    tail6:;
    return ret;
}
