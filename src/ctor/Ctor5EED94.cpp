// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
void Fn_71005EF36C(void*, void*, void*, f32) __asm__("Fn_71005EF36C");
Floats3f Fn_71005EFCBC(void*, u64, void*) __asm__("Fn_71005EFCBC");
void Fn_71005F0174(void*, void*, f32) __asm__("Fn_71005F0174");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindEntity5F04C8(u64, void*) __asm__("_Z16FindEntity5F04C8RK8ParamSetP11EntityWorld");

struct Obj5EED94 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mUnk68;  // 0x68
};

f32 Fn_71005EED94(Obj5EED94* self, u8* a1, f32 f0) __asm__("Fn_71005EED94");

// 0x71005EED94
f32 Fn_71005EED94(Obj5EED94* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 m12;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xD5DCB013u) {
            goto tail0;
        }
        m12 = v1;
        goto tail2;
    }
    tail0:;
    {
        m12 = 0x0;
    }
    tail2:;
    u32 v6 = At<u32>((void*)m12, 0x204);
    u64 m41;
    void* m133;
    if ((u32)(v6 + 0x1u) != 0) {
        m41 = (u64)v6;
        goto tail3;
    }
    {
        u64 v7 = (u64)(s32)At<u32>((void*)m12, 0x108);
        if ((u32)v7 != 0) {
            u64 v8 = At<u64>((void*)m12, 0x1C8);
            u64 t4 = (u64)(v8 + (v7 << 5));
            u64 l0 = (u64)v6;
            u64 l1 = t4;
            for (;;) {
                u64 v9 = At<u64>((void*)m12, 0x1C8);
                if (l1 == v9) {
                    goto tail4;
                } else {
                    u64 v10 = At<u64>((void*)l1, -0x20);
                    u64 v11 = At<u64>((void*)l1, -0x18);
                    u64 v12 = At<u64>((void*)l1, -0x10);
                    u64 t5 = (u64)(v10 + (u64)((s64)v12 >> 1));
                    u64 m13;
                    if ((((u32)v12 >> 0) & 1) == 0) {
                        m13 = v11;
                    } else {
                        u64 v13 = At<u64>((void*)t5, 0x0);
                        u64 t6 = (u64)((u8*)v13) + v11;
                        u64 v14 = At<u64>((void*)t6, 0x0);
                        m13 = v14;
                    }
                    u64 r1 = ((u64 (*)(u64, void*))m13)(t5, a1);
                    if ((u32)((u32)r1 + 0x1u) != 0) {
                        m41 = r1;
                        goto tail3;
                    } else {
                        u64 nl0 = r1;
                        u64 nl1 = (u64)((u64)l1 - 0x20);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
        } else {
            goto tail4;
        }
        tail4:;
        {
            u32 v15 = At<u32>((void*)m12, 0xC0);
            u64 t7 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
            u64 t9 = (u64)((u8*)t8) + 0x570160ull;
            u64 v16 = At<u64>((void*)t9, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            ((void (*)(u64))v18)(v16);
            u32 v19 = At<u32>((void*)v16, 0x120);
            if ((u32)(v19 + 0x1u) == 0) {
                goto tail6;
            } else {
                m41 = (u64)v19;
                goto tail3;
            }
            tail6:;
            {
                f32 v20 = At<f32>(self, 0x34);
                f32 t10 = v20 + f0;
                u64 v21 = self->mUnk08;
                At<f32>(self, 0x34) = t10;
                u32 v22 = (u32)At<u8>((void*)v21, 0xC0);
                if (v22 != 0) {
                    f32 v23 = At<f32>((void*)v21, 0xBC);
                    if (!(!(t10 >= v23))) {
                        u32 v24 = self->mUnk18;
                        u64 t11 = (u64)((u64)v24 & 0x1FFFFull);
                        u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
                        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                        u64 v25 = At<u64>((void*)t13, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x10);
                        ((void (*)(u64, f32, f32))v27)(v25, t10, v23);
                        u64 v28 = At<u64>((void*)v25, 0x20);
                        u64 r4 = Fn_FindEntity5F04C8(v28, a1);
                        if (!(r4 == 0)) {
                            At<u8>((void*)r4, 0x74) = 0x1;
                        }
                    }
                }
                Fn_71005F0174(self, a1, f0);
            }
        }
        m133 = a1;
        goto tail8;
    }
    tail3:;
    {
        u32 t14 = (u32)((u32)m41 & 0x1FFFFu);
        u64 t15 = (u64)(((u64)t14 & 0xFFFFFFFF) << 4);
        u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
        u64 v29 = At<u64>((void*)t16, 0x0);
        if (v29 == 0) {
            goto tail9;
        }
        {
            u32 v30 = At<u32>((void*)v29, 0x18);
            if (v30 != (u32)m41) {
                goto tail9;
            }
            u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
            u32 t17 = (u32)(v31 & 0x6u);
            if (t17 != 0x2u) {
                goto tail9;
            }
            u64 v32 = At<u64>((void*)v29, 0x20);
            if (v32 == 0) {
                goto tail9;
            }
            u32 v33 = self->mUnk20;
            At<u32>(self, 0x34) = 0x0;
            u64 t18 = (u64)((u64)v33 & 0x1FFFFull);
            u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
            u64 v34 = At<u64>((void*)t20, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x10);
            ((void (*)(u64))v36)(v34);
            u32 v37 = At<u32>((void*)v34, 0x98);
            if (v37 == 0) {
                goto tail12;
            }
            {
                u32 t21 = (u32)(v37 - 0x2u);
                if (!(t21 >= 0x5u)) {
                    goto tail12;
                }
                if (!(v37 != 0x1u)) {
                    u32 v38 = self->mUnk18;
                    u64 t22 = (u64)((u64)v38 & 0x1FFFFull);
                    u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
                    u64 v39 = At<u64>((void*)t24, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x10);
                    ((void (*)(u64))v41)(v39);
                    u64 v42 = At<u64>((void*)v32, 0x38);
                    u64 v43 = At<u64>((void*)v39, 0x20);
                    f32 v44 = At<f32>((void*)v42, 0x8);
                    u64 v45 = At<u64>((void*)v43, 0x38);
                    u32 t25 = __builtin_bit_cast(u32, v44);
                    v4f m54;
                    f32 m53;
                    f32 m55;
                    if ((u32)(0x7F800000u & (u32)~t25) == 0) {
                        m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m53 = 0.0f;
                        m55 = 0.0f;
                    } else {
                        f32 v46 = At<f32>((void*)v42, 0x28);
                        u32 t26 = __builtin_bit_cast(u32, v46);
                        v4f m49;
                        f32 m48;
                        f32 m50;
                        if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                            m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m48 = 0.0f;
                            m50 = 0.0f;
                        } else {
                            f32 t27 = __builtin_elementwise_fma(v44, v44, 0.0f);
                            f32 v47 = G_71013BE960;
                            f32 t28 = __builtin_elementwise_fma(v46, v46, t27);
                            v4f m45;
                            f32 m44;
                            f32 m46;
                            if (!(t28 >= v47)) {
                                m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m44 = 0.0f;
                                m46 = 0.0f;
                            } else {
                                f64 t29 = __builtin_bit_cast(f64, (u64)t26);
                                v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
                                v4f t32 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t30), 1));
                                v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t34 = vcombine_f32(vget_low_f32(vaddq_f32(t33, t31)), vdup_n_f32(0));
                                v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t35)), vdup_n_f32(0));
                                v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                                v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t35, t37)), vdup_n_f32(0));
                                v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
                                v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
                                v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t35, t40)), vdup_n_f32(0));
                                v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t41)), vdup_n_f32(0));
                                v4f t43 = vmulxq_laneq_f32(t32, t42, 0);
                                f32 t44 = vgetq_lane_f32(t43, 2);
                                f32 t45 = vgetq_lane_f32(t43, 1);
                                m45 = t43;
                                m44 = t45;
                                m46 = t44;
                            }
                            m49 = m45;
                            m48 = m44;
                            m50 = m46;
                        }
                        m54 = m49;
                        m53 = m48;
                        m55 = m50;
                    }
                    f32 v48 = At<f32>((void*)v42, 0x3C);
                    f32 v49 = At<f32>((void*)v45, 0x3C);
                    f32 v50 = At<f32>((void*)v42, 0x44);
                    u64 v51 = self->mUnk48;
                    u64 v52 = (u64)(s32)self->mUnk40;
                    f32 v53 = At<f32>((void*)v45, 0x44);
                    if (v51 != v52) {
                        u64 v54 = self->mUnk50;
                        u64 v55 = self->mUnk58;
                        u64 t46 = (u64)((v55 == v54) ? v51 : 0x0ull);
                        u64 t47 = (u64)(v55 + t46 * 0xCull);
                        u64 t48 = (u64)(t47 - 0xCull);
                        self->mUnk58 = t48;
                        At<f32>((void*)t47, -0xC) = vgetq_lane_f32(m54, 0);
                        At<f32>((void*)t47, -0x8) = m53;
                        At<f32>((void*)t47, -0x4) = m55;
                        u32 v56 = self->mUnk40;
                        u32 t49 = (u32)(v56 + 0x1u);
                        self->mUnk40 = t49;
                    } else {
                        if (!((u32)v52 == 0)) {
                            u64 v57 = self->mUnk50;
                            u64 v58 = self->mUnk58;
                            u64 t50 = (u64)((v58 == v57) ? v51 : 0x0ull);
                            u64 t51 = (u64)(v58 + t50 * 0xCull);
                            u64 t52 = (u64)(t51 - 0xCull);
                            self->mUnk58 = t52;
                            At<f32>((void*)t51, -0xC) = vgetq_lane_f32(m54, 0);
                            At<f32>((void*)t51, -0x8) = m53;
                            At<f32>((void*)t51, -0x4) = m55;
                            u64 v59 = self->mUnk58;
                            self->mUnk60 = v59;
                        }
                    }
                    f32 t53 = v48 - v49;
                    f32 t54 = v50 - v53;
                    Floats3f r8 = Fn_71005EFCBC(self, v32, a1);
                    At<f32>(self, 0x24) = r8.f0;
                    u32 v60 = (u32)self->mUnk30;
                    At<f32>(self, 0x28) = r8.f1;
                    At<f32>(self, 0x2C) = r8.f2;
                    if (!(v60 != 0)) {
                        self->mUnk30 = 0x1;
                    }
                    u64 v61 = At<u64>(a1, 0x6F02B0);
                    Fn_71002DB3E0(v61, (u8*)self + 0x24);
                    f32 t55 = t53 * t53;
                    f32 t56 = __builtin_elementwise_fma(t54, t54, t55);
                    f32 m66;
                    if (!(t56 > 0.0f)) {
                        m66 = 0.0f;
                    } else {
                        v4f t57 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v62 = G_71013BF2E0;
                        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t57, 0);
                        v4f t59 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t60 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t59)), vdup_n_f32(0));
                        v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
                        v4f t62 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t59, t61)), vdup_n_f32(0));
                        v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t62)), vdup_n_f32(0));
                        v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t63)), vdup_n_f32(0));
                        v4f t65 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t59, t64)), vdup_n_f32(0));
                        v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t65)), vdup_n_f32(0));
                        f32 t67 = t56 * vgetq_lane_f32(t66, 0);
                        m66 = t67;
                    }
                    u64 v63 = self->mUnk08;
                    f32 r10 = Fn_EvaluateCurveRaw((u8*)v63 + 0x38, 0x0, m66, JUNK_S(1), JUNK_S(2));
                    u32 v64 = (u32)(s8)At<u8>((void*)v63, 0x62);
                    f32 m89;
                    if (v64 == 0x1u) {
                        f32 v65 = At<f32>((void*)v63, 0x58);
                        f32 v66 = At<f32>((void*)v63, 0x5C);
                        f32 t68 = v65 - r10;
                        f32 t69 = (t68 >= 0.0f) ? v65 : r10;
                        f32 t70 = t69 - v66;
                        f32 t71 = (t70 >= 0.0f) ? v66 : t69;
                        m89 = t71;
                    } else {
                        f32 m83;
                        if (v64 == 0x2u) {
                            f32 v67 = At<f32>((void*)v63, 0x58);
                            f32 v68 = At<f32>((void*)v63, 0x5C);
                            f32 t72 = v68 - v67;
                            f32 m77;
                            if (!(t72 > 0.0f)) {
                                m77 = v67;
                            } else {
                                f32 t73 = v68 + 1.1920928955078125e-07f;
                                f32 m72;
                                if (r10 > t73) {
                                    f32 t74 = r10 - v68;
                                    f32 t75 = t74 / t72;
                                    u32 t76 = (u32)(t75 != t75 ? 0 : t75 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t75 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t75);
                                    u32 t77 = (u32)(t76 + 0x1u);
                                    f32 t78 = (f32)(s32)t77;
                                    f32 t79 = __builtin_elementwise_fma(-(t72), t78, r10);
                                    m72 = t79;
                                } else {
                                    f32 t80 = v67 + -1.1920928955078125e-07f;
                                    f32 m68;
                                    if (!(r10 < t80)) {
                                        m68 = r10;
                                    } else {
                                        f32 t81 = r10 - v67;
                                        f32 t82 = t81 / t72;
                                        u32 t83 = (u32)(t82 != t82 ? 0 : t82 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t82 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t82);
                                        u32 t84 = (u32)(((s32)(t83 - 0x0u) < 0) ? -t83 : t83);
                                        u32 t85 = (u32)(t84 + 0x1u);
                                        f32 t86 = (f32)(s32)t85;
                                        f32 t87 = __builtin_elementwise_fma(t72, t86, r10);
                                        m68 = t87;
                                    }
                                    m72 = m68;
                                }
                                m77 = m72;
                            }
                            m83 = m77;
                        } else {
                            m83 = r10;
                        }
                        m89 = m83;
                    }
                    u64 v69 = At<u64>(self, 0x24);
                    At<u64>(frame, 0x0) = v69;
                    u32 v70 = At<u32>(self, 0x2C);
                    u64 v71 = At<u64>(a1, 0x6F02B0);
                    At<u32>(frame, 0x8) = v70;
                    Fn_71002DB3E0(v71, (frame + 0x0));
                    f32 v72 = At<f32>(frame, 0x0);
                    f32 v73 = At<f32>(frame, 0x4);
                    f32 v74 = At<f32>(frame, 0x8);
                    f32 t88 = m89 * 0.0f;
                    u32 v75 = (u32)self->mUnk30;
                    f32 t89 = m89 + v73;
                    f32 t90 = t88 + v72;
                    f32 t91 = t88 + v74;
                    At<f32>(self, 0x24) = t90;
                    At<f32>(self, 0x28) = t89;
                    At<f32>(self, 0x2C) = t91;
                    if (!(v75 != 0)) {
                        self->mUnk30 = 0x1;
                    }
                    u64 v76 = At<u64>((void*)v43, 0x38);
                    f32 v77 = At<f32>((void*)v76, 0x3C);
                    f32 t92 = t90 - v77;
                    f32 v78 = At<f32>((void*)v76, 0x44);
                    f32 t93 = t91 - v78;
                    f32 t94 = __builtin_elementwise_fma(t92, t92, 0.0f);
                    f32 t95 = __builtin_elementwise_fma(t93, t93, t94);
                    if (!(!(t95 <= 225.0f))) {
                        self->mUnk68 = 0x1;
                    }
                }
                goto tail13;
            }
            tail12:;
            {
                u64 v79 = At<u64>((void*)v32, 0x38);
                Fn_71005EF36C(self, (u8*)v79 + 0x3C, a1, f0);
            }
            tail13:;
            goto tail14;
        }
        tail9:;
        {
            f32 v80 = At<f32>(self, 0x34);
            f32 t96 = v80 + f0;
            u64 v81 = self->mUnk08;
            At<f32>(self, 0x34) = t96;
            u32 v82 = (u32)At<u8>((void*)v81, 0xC0);
            if (v82 != 0) {
                f32 v83 = At<f32>((void*)v81, 0xBC);
                if (!(!(t96 >= v83))) {
                    u32 v84 = self->mUnk18;
                    u64 t97 = (u64)((u64)v84 & 0x1FFFFull);
                    u64 t98 = (u64)((u64)(u64)a1 + (t97 << 4));
                    u64 t99 = (u64)((u8*)t98) + 0x570160ull;
                    u64 v85 = At<u64>((void*)t99, 0x0);
                    u64 v86 = At<u64>((void*)v85, 0x0);
                    u64 v87 = At<u64>((void*)v86, 0x10);
                    ((void (*)(u64, f32, f32))v87)(v85, t96, v83);
                    u64 v88 = At<u64>((void*)v85, 0x20);
                    u64 r14 = Fn_FindEntity5F04C8(v88, a1);
                    if (!(r14 == 0)) {
                        At<u8>((void*)r14, 0x74) = 0x1;
                    }
                }
            }
            Fn_71005F0174(self, a1, f0);
        }
        tail14:;
        m133 = a1;
    }
    tail8:;
    u32 v89 = self->mUnk20;
    u64 t100 = (u64)((u64)v89 & 0x1FFFFull);
    u64 t101 = (u64)((u64)(u64)m133 + (t100 << 4));
    u64 t102 = (u64)((u8*)t101) + 0x570160ull;
    u64 v90 = At<u64>((void*)t102, 0x0);
    u64 v91 = At<u64>((void*)v90, 0x0);
    u64 v92 = At<u64>((void*)v91, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32))v92)(v90, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
    u32 v93 = At<u32>((void*)v90, 0x98);
    f32 m135;
    if (v93 == 0x1u) {
        f32 v94 = self->mUnk38;
        f32 t103 = v94 + f0;
        m135 = t103;
    } else {
        u64 v95 = self->mUnk50;
        self->mUnk40 = 0x0;
        self->mUnk68 = 0x0;
        self->mUnk58 = v95;
        self->mUnk60 = v95;
        m135 = 0.0f;
    }
    self->mUnk38 = m135;
    return m135;
}
