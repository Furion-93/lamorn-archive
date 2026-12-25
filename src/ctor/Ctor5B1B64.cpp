// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BED48 __asm__("g_71013BED48");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u32 Fn_Init5B22B8(u64, void*) __asm__("_Z10Init5B22B8P9Obj5B22B8m");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5B1B64 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    u8 mUnk30;  // 0x30
};

Floats4f Fn_71005B1B64(Obj5B1B64* self, u8* a1, u8* a2, f32 f0, u8* a3, u32 a4) __asm__("Fn_71005B1B64");

// 0x71005B1B64
Floats4f Fn_71005B1B64(Obj5B1B64* self, u8* a1, u8* a2, f32 f0, u8* a3, u32 a4) {
    alignas(4) u8 locC[0x3C];
    alignas(8) u8 loc48[0x108];
    u32 v0 = self->mUnk18;
    At<u32>(locC, 0x0) = (u32)a4;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = self->mUnk1C;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 v5 = At<u64>((void*)v1, 0x20);
    u64 t5 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t3];
    u64 v6 = At<u64>((void*)t5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x10);
    ((void (*)(u64))v8)(v6);
    u64 v9 = (u64)(s32)At<u32>((void*)v6, 0x100);
    u64 v10 = At<u64>((void*)v6, 0xF8);
    u64 t7 = (u64)&((Elem10*)((u8*)v10))[v9];
    u64 v11 = At<u64>((void*)t7, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x60);
    f32 r2 = ((f32 (*)(u64, void*))v13)(v11, a2);
    u64 v14 = At<u64>((void*)v5, 0x38);
    f32 v15 = G_71013BED48;
    f32 v16 = At<f32>(a1, 0x0);
    f32 t8 = f0 + v15;
    f32 v17 = G_71013BECC4;
    f32 v18 = At<f32>((void*)v14, 0x3C);
    f32 t9 = (t8 >= 0.0f) ? f0 : v17;
    f32 t10 = v16 - v18;
    f32 v19 = At<f32>(a1, 0x8);
    f32 v20 = At<f32>((void*)v14, 0x44);
    f32 t11 = v19 - v20;
    u32 t12 = __builtin_bit_cast(u32, t11);
    v4f m17;
    f32 m7;
    v4f m11;
    f32 m8;
    v4f m12;
    v4f m15;
    f32 m13;
    f32 m14;
    if ((u32)(0x7F800000u & (u32)~t12) == 0) {
        m7 = v19;  // cold
        m8 = v20;  // cold
        goto tail0;  // cold
    }
    {
        f32 v21 = At<f32>(a1, 0x4);
        f32 v22 = At<f32>((void*)v14, 0x40);
        f32 t13 = v21 - v22;
        u32 t14 = __builtin_bit_cast(u32, t13);
        if ((u32)(0x7F800000u & (u32)~t14) == 0) {
            m7 = t13;  // cold
            m8 = v22;  // cold
            goto tail0;  // cold
        }
        f32 t15 = -(t10);
        u32 t16 = __builtin_bit_cast(u32, t15);
        if ((u32)(0x7F800000u & (u32)~t16) == 0) {
            m7 = t13;  // cold
            m8 = t15;  // cold
            goto tail0;  // cold
        }
        f32 t17 = t13 * t13;
        f32 t18 = __builtin_elementwise_fma(t11, t11, t17);
        f32 v23 = G_71013BE960;
        f32 t19 = __builtin_elementwise_fma(t10, t10, t18);
        v4f m6;
        v4f m0;
        v4f m1;
        v4f m4;
        f32 m2;
        f32 m3;
        if (!(t19 >= v23)) {
            m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m0 = vsetq_lane_f32(t13, vdupq_n_f32(0), 0);
            m1 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);
            m4 = vsetq_lane_f32(v23, vdupq_n_f32(0), 0);
            m2 = 0.0f;
            m3 = 0.0f;
        } else {
            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 1);
            f64 t21 = __builtin_bit_cast(f64, (u64)t16);
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t20), 1));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t22)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
            f32 t35 = vgetq_lane_f32(t34, 2);
            f32 t36 = vgetq_lane_f32(t34, 1);
            m6 = t34;
            m0 = t33;
            m1 = t23;
            m4 = t30;
            m2 = t36;
            m3 = t35;
        }
        m17 = m6;
        m11 = m0;
        m12 = m1;
        m15 = m4;
        m13 = m2;
        m14 = m3;
        goto tail2;
    }
    tail0:;
    {
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m11 = vsetq_lane_f32(m7, vdupq_n_f32(0), 0);
        m12 = vsetq_lane_f32(m8, vdupq_n_f32(0), 0);
        m15 = vsetq_lane_f32(v17, vdupq_n_f32(0), 0);
        m13 = 0.0f;
        m14 = 0.0f;
    }
    tail2:;
    u64 v24 = (u64)(s32)At<u32>((void*)v5, 0xE8);
    u64 v25 = At<u64>((void*)v5, 0xF0);
    u64 m23;
    u64 m26;
    if ((u32)v24 == 0) {
        m23 = v25;
        goto tail3;
    }
    {
        u64 t37 = (u64)(v24 << 2);
        u64 l0 = v25;
        u64 l1 = t37;
        for (;;) {
            u32 v26 = At<u32>((void*)l0, 0x0);
            if (v26 == 0x21C57D2Bu) {
                m23 = l0;
                goto tail3;
            } else {
                u64 t38 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t38;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m26 = (u64)(u64)G_71013CE3C0;
        goto tail4;
    }
    tail3:;
    {
        u64 t39 = (u64)(v25 + (v24 << 2));
        u64 m24;
        if (m23 == t39) {
            m24 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v27 = At<u64>((void*)v5, 0xB0);
            u64 t40 = (u64)(m23 - v25);
            u64 t41 = (u64)(v27 + t40);
            m24 = t41;
        }
        m26 = m24;
    }
    tail4:;
    f32 v28 = At<f32>((void*)v14, 0x8);
    f32 v29 = At<f32>((void*)v14, 0x18);
    f32 v30 = At<f32>((void*)v14, 0x28);
    At<u64>(locC, 0x24) = (u64)__builtin_bit_cast(u32, t11);
    At<u64>(locC, 0x2C) = 0x0;
    u32 v31 = At<u32>((void*)m26, 0x0);
    f32 m127;
    f32 m126;
    v4f m132;
    f32 m128;
    v4f m131;
    if ((u32)(v31 + 0x1u) == 0) {
        m127 = v29;
        m126 = v28;
        m132 = m17;
        m128 = v30;
        m131 = vsetq_lane_f32(t11, vdupq_n_f32(0), 0);
    } else {
        u64 t42 = (u64)((u64)v31 & 0x1FFFFull);
        u64 t44 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t42];
        u64 v32 = At<u64>((void*)t44, 0x0);
        f32 m116;
        f32 m115;
        v4f m121;
        f32 m117;
        v4f m120;
        if (v32 == 0) {
            m116 = v29;
            m115 = v28;
            m121 = m17;
            m117 = v30;
            m120 = vsetq_lane_f32(t11, vdupq_n_f32(0), 0);
        } else {
            u32 v33 = At<u32>((void*)v32, 0x18);
            f32 m105;
            f32 m104;
            v4f m110;
            f32 m106;
            v4f m109;
            if (v33 != v31) {
                m105 = v29;
                m104 = v28;
                m110 = m17;
                m106 = v30;
                m109 = vsetq_lane_f32(t11, vdupq_n_f32(0), 0);
            } else {
                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                u32 t45 = (u32)(v34 & 0x6u);
                At<u64>(locC, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(m17), 0);
                At<u64>(locC, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(m17), 1);
                f32 m94;
                f32 m93;
                v4f m99;
                f32 m95;
                v4f m98;
                if (t45 != 0x2u) {
                    goto tail5;  // cold
                }
                {
                    u64 v35 = At<u64>((void*)v32, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x10);
                    u32 r3 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v36)(v32, vgetq_lane_f32(m11, 0), vgetq_lane_f32(m12, 0), vgetq_lane_f32(m15, 0), JUNK_S(3), JUNK_S(4), t11, vgetq_lane_f32(m17, 0));
                    if (r3 != 0x21C57D2Bu) {
                        goto tail5;  // cold
                    }
                    u64 v37 = At<u64>((void*)v32, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x10);
                    u32 r4 = ((u32 (*)(u64))v38)(v32);
                    if (r4 != 0x21C57D2Bu) {
                        goto tail5;  // cold
                    }
                    u64 v39 = At<u64>(a2, 0x6F02B8);
                    if (v39 == 0) {
                        goto tail5;  // cold
                    }
                    u64 v40 = At<u64>(locC, 0x14);
                    u64 v41 = At<u64>(locC, 0x1C);
                    u64 v42 = At<u64>(locC, 0x24);
                    u64 v43 = At<u64>(locC, 0x2C);
                    u32 v44 = At<u32>((void*)v32, 0x140);
                    f32 m79;
                    f32 m78;
                    f32 m80;
                    f32 m69;
                    f32 m68;
                    f32 m70;
                    u32* rec0 = FindRecord((RecordTable*)v39, v44);
                    if (!rec0) {
                        m69 = v29;
                        m68 = v28;
                        m70 = v30;
                    } else {
                        f32 m59;
                        f32 m58;
                        f32 m60;
                        u64 v45 = (u64)rec0;
                        u32 v47 = At<u32>((void*)v45, 0x84);
                        f32 m50;
                        f32 m49;
                        f32 m51;
                        if ((u32)(0x7F800000u & (u32)~v47) == 0) {
                            m50 = v29;
                            m49 = v28;
                            m51 = v30;
                        } else {
                            u32 v48 = At<u32>((void*)v45, 0x88);
                            f32 m42;
                            f32 m41;
                            f32 m43;
                            if ((u32)(0x7F800000u & (u32)~v48) == 0) {
                                m42 = v29;
                                m41 = v28;
                                m43 = v30;
                            } else {
                                u32 v49 = At<u32>((void*)v45, 0x8C);
                                f32 m35;
                                f32 m34;
                                f32 m36;
                                if ((u32)(0x7F800000u & (u32)~v49) == 0) {
                                    m35 = v29;
                                    m34 = v28;
                                    m36 = v30;
                                } else {
                                    f32 t48 = __builtin_bit_cast(f32, v47);
                                    f32 t49 = __builtin_bit_cast(f32, v48);
                                    f32 t50 = t49 * t49;
                                    f32 t51 = __builtin_bit_cast(f32, v49);
                                    f32 t52 = __builtin_elementwise_fma(t48, t48, t50);
                                    f32 v50 = G_71013BE960;
                                    f32 t53 = __builtin_elementwise_fma(t51, t51, t52);
                                    f32 m30;
                                    f32 m29;
                                    f32 m31;
                                    if (!(t53 >= v50)) {
                                        m30 = v29;
                                        m29 = v28;
                                        m31 = v30;
                                    } else {
                                        m30 = t49;
                                        m29 = t48;
                                        m31 = t51;
                                    }
                                    m35 = m30;
                                    m34 = m29;
                                    m36 = m31;
                                }
                                m42 = m35;
                                m41 = m34;
                                m43 = m36;
                            }
                            m50 = m42;
                            m49 = m41;
                            m51 = m43;
                        }
                        m59 = m50;
                        m58 = m49;
                        m60 = m51;
                        m69 = m59;
                        m68 = m58;
                        m70 = m60;
                    }
                    m79 = m69;
                    m78 = m68;
                    m80 = m70;
                    m94 = m79;
                    m93 = m78;
                    m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41)));
                    m95 = m80;
                    m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43)));
                    goto tail7;
                }
                tail5:;
                {
                    u64 v51 = At<u64>(locC, 0x14);
                    u64 v52 = At<u64>(locC, 0x1C);
                    u64 v53 = At<u64>(locC, 0x24);
                    u64 v54 = At<u64>(locC, 0x2C);
                    m94 = v29;
                    m93 = v28;
                    m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52)));
                    m95 = v30;
                    m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54)));
                }
                tail7:;
                m105 = m94;
                m104 = m93;
                m110 = m99;
                m106 = m95;
                m109 = m98;
            }
            m116 = m105;
            m115 = m104;
            m121 = m110;
            m117 = m106;
            m120 = m109;
        }
        m127 = m116;
        m126 = m115;
        m132 = m121;
        m128 = m117;
        m131 = m120;
    }
    f32 t54 = m13 * m127;
    f32 t55 = __builtin_elementwise_fma(m126, vgetq_lane_f32(m132, 0), t54);
    u64 v55 = At<u64>((void*)v5, 0x38);
    f32 t56 = -(vgetq_lane_f32(m132, 0));
    f32 t57 = t9 * r2;
    f32 t58 = -(m13);
    f32 t59 = -(m14);
    f32 t60 = __builtin_elementwise_fma(m128, m14, t55);
    f32 t61 = (t60 < 0.0f) ? t56 : vgetq_lane_f32(m132, 0);
    f32 t62 = (t60 < 0.0f) ? t58 : m13;
    f32 t63 = (t60 < 0.0f) ? t59 : m14;
    f32 v56 = At<f32>((void*)v55, 0x3C);
    f32 v57 = At<f32>((void*)v55, 0x40);
    f32 t64 = t57 * t61;
    f32 t65 = v56 + t64;
    f32 v58 = At<f32>((void*)v55, 0x44);
    u32 v59 = self->mUnk20;
    u64 t66 = (u64)((u64)v59 & 0x1FFFFull);
    At<f32>(locC, 0x14) = v58;
    f32 t68 = -(vgetq_lane_f32(m131, 0) * t61);
    f32 t69 = __builtin_elementwise_fma(t63, t10, t68);
    u64 t70 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t66];
    u64 v60 = At<u64>((void*)t70, 0x0);
    u64 v61 = self->mUnk08;
    f32 v62 = At<f32>((void*)v61, 0x68);
    u64 v63 = At<u64>((void*)v60, 0x0);
    u64 v64 = At<u64>((void*)v63, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v64)(v60, t61, t68, v56, t59, JUNK_S(4), vgetq_lane_f32(m131, 0), vgetq_lane_f32(m132, 0));
    f32 v65 = At<f32>((void*)v60, 0x3C);
    v4f t71 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f m150;
    f32 m167;
    v4f m166;
    if (!(!(v65 > 0.0f))) {
        m150 = t71;
        goto tail8;
    }
    {
        At<u64>(locC, 0x4) = vgetq_lane_u64(vreinterpretq_u64_f32(t71), 0);
        At<u64>(locC, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(t71), 1);
        u32 r6 = Fn_Init5B22B8(v60, a2);
        u64 v66 = At<u64>(locC, 0x4);
        u64 v67 = At<u64>(locC, 0xC);
        f32 m147;
        v4f m146;
        if (((r6 >> 0) & 1) == 0) {
            m150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));
            goto tail8;
        }
        {
            if (!((u64)a3 == 0)) {
                u32 v68 = At<u32>(locC, 0x0);
                if (((v68 >> 0) & 1) != 0) {
                    goto tail9;
                }
            }
            m147 = v62;
            m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));
            goto tail10;
        }
        tail9:;
        {
            u64 v69 = At<u64>(a3, 0x30);
            u32 v70 = (u32)At<u8>((void*)v69, 0x138);
            f32 m143;
            v4f m142;
            if (v70 == 0) {
                m143 = v62;
                m142 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));
            } else {
                u64 v71 = At<u64>(a3, 0x20);
                u64 v72 = At<u64>((void*)v71, 0x38);
                At<u64>(locC, 0x4) = v66;
                At<u64>(locC, 0xC) = v67;
                Fn_memcpy((loc48 + 0x0), v72, 0x30);
                u32 v73 = At<u32>((void*)v72, 0x38);
                u64 v74 = At<u64>((void*)v72, 0x30);
                At<u64>(loc48, 0x3C) = 0x0;
                At<u32>(loc48, 0x44) = 0x0;
                At<u32>(loc48, 0x38) = v73;
                At<u64>(loc48, 0x30) = v74;
                new ((loc48 + 0x48)) Result(Fn_71001960E0((u8*)a3 + 0x40, (loc48 + 0x0)));
                f32 v75 = At<f32>(loc48, 0x50);
                f32 v76 = At<f32>(loc48, 0x54);
                f32 v77 = At<f32>(loc48, 0x5C);
                f32 t72 = v77 - v75;
                f32 v78 = At<f32>(loc48, 0x48);
                f32 t73 = v76 - v78;
                f32 t74 = t73 * 0.5f;
                f32 t75 = t72 * 0.5f;
                f32 t76 = t74 * t74;
                f32 t77 = __builtin_elementwise_fma(t75, t75, t76);
                f32 m137;
                v4f m139;
                if (!(t77 > 0.0f)) {
                    u64 v79 = At<u64>(locC, 0x4);  // cold
                    u64 v80 = At<u64>(locC, 0xC);  // cold
                    m137 = 0.0f;  // cold
                    m139 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80)));  // cold
                } else {
                    u64 v81 = At<u64>(locC, 0x4);
                    u64 v82 = At<u64>(locC, 0xC);
                    f64 v83 = G_71013BF2E0;
                    v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), 0);
                    v4f t79 = vcombine_f32(vget_low_f32(vmaxq_f32(t78, vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vrsqrte_f32(vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                    f32 t87 = t77 * vgetq_lane_f32(t86, 0);
                    m137 = t87;
                    m139 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82)));
                }
                f32 t88 = v62 - m137;
                f32 t89 = (t88 >= 0.0f) ? v62 : m137;
                m143 = t89;
                m142 = m139;
            }
            m147 = m143;
            m146 = m142;
        }
        tail10:;
        m167 = m147;
        m166 = m146;
        goto tail11;
    }
    tail8:;
    {
        f32 m163;
        v4f m162;
        if ((u64)(u64)a3 == 0) {
            m163 = v62;
            m162 = m150;
        } else {
            u64 v84 = At<u64>(a3, 0x30);
            u32 v85 = (u32)At<u8>((void*)v84, 0x138);
            f32 m159;
            v4f m158;
            if (v85 == 0) {
                m159 = v62;
                m158 = m150;
            } else {
                u64 v86 = At<u64>(a3, 0x20);
                u64 v87 = At<u64>((void*)v86, 0x38);
                At<u64>(locC, 0x4) = vgetq_lane_u64(vreinterpretq_u64_f32(m150), 0);
                At<u64>(locC, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(m150), 1);
                Fn_memcpy((loc48 + 0x0), v87, 0x30);
                u32 v88 = At<u32>((void*)v87, 0x38);
                u64 v89 = At<u64>((void*)v87, 0x30);
                At<u64>(loc48, 0x3C) = 0x0;
                At<u32>(loc48, 0x44) = 0x0;
                At<u32>(loc48, 0x38) = v88;
                At<u64>(loc48, 0x30) = v89;
                new ((loc48 + 0x48)) Result(Fn_71001960E0((u8*)a3 + 0x40, (loc48 + 0x0)));
                f32 v90 = At<f32>(loc48, 0x50);
                f32 v91 = At<f32>(loc48, 0x54);
                f32 v92 = At<f32>(loc48, 0x5C);
                f32 t90 = v92 - v90;
                f32 v93 = At<f32>(loc48, 0x48);
                f32 t91 = v91 - v93;
                f32 t92 = t91 * 0.5f;
                f32 t93 = t90 * 0.5f;
                f32 t94 = t92 * t92;
                f32 t95 = __builtin_elementwise_fma(t93, t93, t94);
                f32 m153;
                v4f m155;
                if (!(t95 > 0.0f)) {
                    u64 v94 = At<u64>(locC, 0x4);  // cold
                    u64 v95 = At<u64>(locC, 0xC);  // cold
                    m153 = 0.0f;  // cold
                    m155 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95)));  // cold
                } else {
                    u64 v96 = At<u64>(locC, 0x4);
                    u64 v97 = At<u64>(locC, 0xC);
                    f64 v98 = G_71013BF2E0;
                    v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 0);
                    v4f t97 = vcombine_f32(vget_low_f32(vmaxq_f32(t96, vreinterpretq_f32_f64(vsetq_lane_f64(v98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                    f32 t105 = t95 * vgetq_lane_f32(t104, 0);
                    m153 = t105;
                    m155 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97)));
                }
                f32 t106 = v62 - m153;
                f32 t107 = (t106 >= 0.0f) ? v62 : m153;
                m159 = t107;
                m158 = m155;
            }
            m163 = m159;
            m162 = m158;
        }
        m167 = m163;
        m166 = m162;
    }
    tail11:;
    f32 v99 = At<f32>(a1, 0x0);
    f32 v100 = At<f32>(a1, 0x4);
    u64 v101 = self->mUnk08;
    f32 v102 = At<f32>(a1, 0x8);
    u64 t108 = (u64)((t69 < 0.0f) ? 0x6Cull : 0x70ull);
    u64 t109 = (u64)((u8*)v101) + t108;
    f32 v103 = At<f32>((void*)t109, 0x0);
    f32 t110 = t65 - v99;
    f32 t111 = m167 + v103;
    u32 t112 = __builtin_bit_cast(u32, t110);
    v4f m180;
    f32 m178;
    f32 m177;
    if ((u32)(0x7F800000u & (u32)~t112) == 0) {
        goto tail12;  // cold
    }
    {
        f32 t113 = t57 * t62;
        f32 t114 = v57 + t113;
        f32 t115 = t114 - v100;
        u32 t116 = __builtin_bit_cast(u32, t115);
        if ((u32)(0x7F800000u & (u32)~t116) == 0) {
            goto tail12;  // cold
        }
        f32 t117 = t57 * t63;
        f32 v104 = At<f32>(locC, 0x14);
        f32 t118 = v104 + t117;
        f32 t119 = t118 - v102;
        u32 t120 = __builtin_bit_cast(u32, t119);
        if ((u32)(0x7F800000u & (u32)~t120) == 0) {
            goto tail12;  // cold
        }
        f32 t121 = t115 * t115;
        f32 t122 = __builtin_elementwise_fma(t110, t110, t121);
        f32 v105 = G_71013BE960;
        f32 t123 = __builtin_elementwise_fma(t119, t119, t122);
        v4f m174;
        f32 m171;
        f32 m170;
        if (!(t123 >= v105)) {
            m174 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m171 = 0.0f;
            m170 = 0.0f;
        } else {
            v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 1);
            f64 t125 = __builtin_bit_cast(f64, (u64)t120);
            v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
            v4f t127 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t124), 1));
            v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t129 = vcombine_f32(vget_low_f32(vaddq_f32(t128, t126)), vdup_n_f32(0));
            v4f t130 = vcombine_f32(vpadd_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
            v4f t131 = vcombine_f32(vrsqrte_f32(vget_low_f32(t130)), vdup_n_f32(0));
            v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
            v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
            v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
            v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
            v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t135)), vdup_n_f32(0));
            v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
            v4f t138 = vmulxq_laneq_f32(t127, t137, 0);
            f32 t139 = vgetq_lane_f32(t138, 2);
            f32 t140 = vgetq_lane_f32(t138, 1);
            m174 = t138;
            m171 = t140;
            m170 = t139;
        }
        m180 = m174;
        m178 = m171;
        m177 = m170;
        goto tail14;
    }
    tail12:;
    {
        m180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m178 = 0.0f;
        m177 = 0.0f;
    }
    tail14:;
    f32 t141 = t111 * vgetq_lane_f32(m180, 0);
    f32 t142 = t111 * m178;
    f32 t143 = t111 * m177;
    f32 t144 = v99 + t141;
    f32 t145 = v100 + t142;
    f32 t146 = v102 + t143;
    At<f32>(self, 0x24) = t144;
    At<f32>(self, 0x28) = t145;
    u32 v106 = (u32)self->mUnk30;
    At<f32>(self, 0x2C) = t146;
    if (!(v106 != 0)) {
        self->mUnk30 = 0x1;
    }
    u64 v107 = At<u64>(locC, 0x24);
    u64 v108 = At<u64>(locC, 0x2C);
    f32 t147 = t10 * t10;
    f32 t148 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v107), __builtin_bit_cast(f32, (u32)v107), t147);
    f32 m184;
    v4f m185;
    v4f m187;
    if (!(t148 > 0.0f)) {
        m184 = 0.0f;  // cold
        m185 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108)));  // cold
        m187 = vsetq_lane_f32(t145, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), m166, 0);
        f64 v109 = G_71013BF2E0;
        v4f t150 = vcombine_f32(vget_low_f32(vmaxq_f32(t149, vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t151 = vcombine_f32(vrsqrte_f32(vget_low_f32(t150)), vdup_n_f32(0));
        v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
        v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
        v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
        v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
        v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t155)), vdup_n_f32(0));
        v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
        f32 t158 = t148 * vgetq_lane_f32(t157, 0);
        m184 = t158;
        m185 = t157;
        m187 = t154;
    }
    f32 r11 = Fn_EvaluateCurveRaw((u8*)v101 + 0x38, 0x0, m184);
    u32 v110 = (u32)(s8)At<u8>((void*)v101, 0x62);
    f32 m211;
    if (v110 == 0x1u) {
        f32 v111 = At<f32>((void*)v101, 0x58);  // cold
        f32 v112 = At<f32>((void*)v101, 0x5C);  // cold
        f32 t159 = v111 - r11;  // cold
        f32 t160 = (t159 >= 0.0f) ? v111 : r11;  // cold
        f32 t161 = t160 - v112;  // cold
        f32 t162 = (t161 >= 0.0f) ? v112 : t160;  // cold
        m211 = t162;  // cold
    } else {
        f32 m205;
        if (v110 == 0x2u) {
            f32 v113 = At<f32>((void*)v101, 0x58);  // cold
            f32 v114 = At<f32>((void*)v101, 0x5C);  // cold
            f32 t163 = v114 - v113;  // cold
            f32 m199;  // cold
            if (!(t163 > 0.0f)) {  // cold
                m199 = v113;  // cold
            } else {
                f32 t164 = v114 + 1.1920928955078125e-07f;  // cold
                f32 m194;  // cold
                if (r11 > t164) {  // cold
                    f32 t165 = r11 - v114;  // cold
                    f32 t166 = t165 / t163;  // cold
                    u32 t167 = (u32)(t166 != t166 ? 0 : t166 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t166 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t166);  // cold
                    u32 t168 = (u32)(t167 + 0x1u);  // cold
                    f32 t169 = (f32)(s32)t168;  // cold
                    f32 t170 = __builtin_elementwise_fma(-(t163), t169, r11);  // cold
                    m194 = t170;  // cold
                } else {
                    f32 t171 = v113 + -1.1920928955078125e-07f;  // cold
                    f32 m190;  // cold
                    if (!(r11 < t171)) {  // cold
                        m190 = r11;  // cold
                    } else {
                        f32 t172 = r11 - v113;  // cold
                        f32 t173 = t172 / t163;  // cold
                        u32 t174 = (u32)(t173 != t173 ? 0 : t173 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t173 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t173);  // cold
                        u32 t175 = (u32)(((s32)(t174 - 0x0u) < 0) ? -t174 : t174);  // cold
                        u32 t176 = (u32)(t175 + 0x1u);  // cold
                        f32 t177 = (f32)(s32)t176;  // cold
                        f32 t178 = __builtin_elementwise_fma(t163, t177, r11);  // cold
                        m190 = t178;  // cold
                    }
                    m194 = m190;  // cold
                }
                m199 = m194;  // cold
            }
            m205 = m199;  // cold
        } else {
            m205 = r11;
        }
        m211 = m205;
    }
    u64 v115 = At<u64>(self, 0x24);
    At<u64>(loc48, 0x0) = v115;
    u32 v116 = At<u32>(self, 0x2C);
    u64 v117 = At<u64>(a2, 0x6F02B0);
    At<u32>(loc48, 0x8) = v116;
    Fn_71002DB3E0(v117, (loc48 + 0x0));
    f32 v118 = At<f32>(loc48, 0x0);
    f32 v119 = At<f32>(loc48, 0x4);
    f32 v120 = At<f32>(loc48, 0x8);
    f32 t179 = m211 * 0.0f;
    u32 v121 = (u32)self->mUnk30;
    f32 t180 = m211 + v119;
    f32 t181 = t179 + v118;
    f32 t182 = t179 + v120;
    At<f32>(self, 0x28) = t180;
    At<f32>(self, 0x24) = t181;
    At<f32>(self, 0x2C) = t182;
    if (!(v121 != 0)) {
        self->mUnk30 = 0x1;
    }
    return {t182, t181, t180, v120};
}
