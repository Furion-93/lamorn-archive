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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013D4AC2[] __asm__("g_71013D4AC2");
Floats3f Fn_710035ED20(u64, u64, f32) __asm__("Fn_710035ED20");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Result Fn_WithTranslation40C28C(void*, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjC92A98 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 InitC92A98(ObjC92A98* self, u64 a1, u8* a2);

// 0x7100C92A98
f32 InitC92A98(ObjC92A98* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x110];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 m0;
    u32 m8;
    u32 m7;
    if (r0 == 0) {
        m0 = 0x0;  // cold
        goto tail0;  // cold
    }
    {
        u32 v2 = (u32)At<u8>((void*)r0, 0x68);
        if (v2 == 0) {
            m0 = v2;  // cold
            goto tail0;  // cold
        }
        Fn_memcpy((frame + 0x5C), (u8*)r0 + 0x38, 0x30);
        m8 = 0x1;
        m7 = 0x0;
        goto tail1;
    }
    tail0:;
    {
        m8 = m0;
        m7 = 0x1;
    }
    tail1:;
    At<u8>(frame, 0x8C) = (u8)m8;
    u64 v3 = At<u64>(a2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x20);
    u64 r2 = ((u64 (*)(void*))v4)(a2);
    f32 m156;
    u64 m172;
    if (r2 == 0) {
        m156 = 0.0f;
        m172 = r2;
    } else {
        u32 v5 = (u32)At<u8>((void*)r2, 0x68);
        f32 m133;
        u64 m149;
        if (v5 == 0) {
            m133 = 0.0f;
            m149 = r2;
        } else {
            f32 m110;
            u64 m126;
            if (((m7 >> 0) & 1) != 0) {
                m110 = 0.0f;
                m126 = r2;
            } else {
                u64 v6 = self->mUnk08;
                f32 v7 = At<f32>(frame, 0x5C);
                f32 v8 = At<f32>(frame, 0x60);
                f32 v9 = At<f32>(frame, 0x6C);
                f32 v10 = At<f32>(frame, 0x70);
                f32 v11 = At<f32>((void*)v6, 0x48);
                f32 v12 = At<f32>((void*)v6, 0x40);
                f32 v13 = At<f32>((void*)v6, 0x44);
                f32 t0 = v13 * v8;
                f32 v14 = At<f32>(frame, 0x7C);
                f32 v15 = At<f32>(frame, 0x80);
                u64 v16 = At<u64>(a2, 0x0);
                f32 v17 = At<f32>(frame, 0x64);
                f32 v18 = At<f32>(frame, 0x68);
                u64 v19 = At<u64>((void*)v16, 0x20);
                f32 t1 = __builtin_elementwise_fma(v7, v12, t0);
                f32 v20 = At<f32>(frame, 0x74);
                f32 v21 = At<f32>(frame, 0x78);
                f32 t2 = v13 * v10;
                f32 t3 = __builtin_elementwise_fma(v9, v12, t2);
                f32 t4 = v13 * v15;
                f32 t5 = __builtin_elementwise_fma(v14, v12, t4);
                f32 t6 = __builtin_elementwise_fma(v17, v11, t1);
                f32 t7 = __builtin_elementwise_fma(v20, v11, t3);
                f32 v22 = At<f32>(frame, 0x84);
                f32 v23 = At<f32>(frame, 0x88);
                f32 t8 = __builtin_elementwise_fma(v22, v11, t5);
                f32 v24 = At<f32>((void*)r2, 0x40);
                f32 v25 = At<f32>((void*)r2, 0x44);
                f32 t9 = v18 + t6;
                f32 v26 = At<f32>((void*)r2, 0x50);
                f32 v27 = At<f32>((void*)r2, 0x54);
                At<f32>(frame, 0x14) = v26;
                At<f32>(frame, 0x18) = v24;
                f32 v28 = At<f32>((void*)r2, 0x48);
                f32 v29 = At<f32>((void*)r2, 0x4C);
                f32 v30 = At<f32>((void*)r2, 0x58);
                f32 v31 = At<f32>((void*)r2, 0x38);
                f32 v32 = At<f32>((void*)r2, 0x3C);
                f32 t10 = v21 + t7;
                f32 v33 = At<f32>((void*)r2, 0x60);
                f32 v34 = At<f32>((void*)r2, 0x64);
                f32 t11 = v23 + t8;
                At<f32>(frame, 0xC) = v28;
                At<f32>(frame, 0x10) = v30;
                f32 v35 = At<f32>((void*)r2, 0x5C);
                At<f32>(frame, 0x8) = v33;
                At<f32>(frame, 0x50) = t9;
                At<f32>(frame, 0x54) = t10;
                At<f32>(frame, 0x58) = t11;
                At<f32>(frame, 0x0) = v31;
                At<f32>(frame, 0x4) = v35;
                u64 r3 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v19)(a2, t8, v33, v35, t7, v31, v24, v28, v14);
                u64 m29;
                f32 m15;
                f32 m25;
                f32 m16;
                f32 m26;
                f32 m12;
                f32 m22;
                u64 m17;
                u64 m27;
                if (r3 == 0) {
                    m15 = v25;  // cold
                    m16 = v27;  // cold
                    m12 = v34;  // cold
                    m17 = r3;  // cold
                    goto tail2;  // cold
                }
                {
                    u64 v36 = At<u64>((void*)r3, 0x0);
                    u64 v37 = self->mUnk08;
                    if (v36 != 0) {
                        u32 v38 = (u32)At<u8>((void*)v37, 0x62);  // cold
                        if (!(v38 == 0)) {  // cold
                            f32 v39 = At<f32>((void*)v37, 0x5C);  // cold
                            Floats3f r4 = Fn_710035ED20(a1, v36, v39);  // cold
                            u64 xj4_0 = JUNK_X(0);  // cold
                            m15 = r4.f0;  // cold
                            m16 = r4.f1;  // cold
                            m12 = r4.f2;  // cold
                            m17 = xj4_0;  // cold
                            goto tail2;  // cold
                        }
                    }
                    m29 = v37;
                    m25 = v25;
                    m26 = v27;
                    m22 = v34;
                    m27 = r3;
                    goto tail3;
                }
                tail2:;
                {
                    u64 v40 = self->mUnk08;
                    m29 = v40;
                    m25 = m15;
                    m26 = m16;
                    m22 = m12;
                    m27 = m17;
                }
                tail3:;
                f32 v41 = At<f32>((void*)m29, 0x4C);
                f32 v42 = At<f32>((void*)m29, 0x50);
                f32 t12 = v32 * v42;
                f32 v43 = At<f32>(frame, 0x0);
                [[gnu::nodebug]] f32 t13 = v29 * v42;
                f32 v44 = At<f32>((void*)m29, 0x54);
                u32 v45 = (u32)At<u8>((void*)m29, 0x61);
                f32 t14 = __builtin_elementwise_fma(v43, v41, t12);
                f32 v46 = At<f32>(frame, 0x8);
                f32 v47 = At<f32>(frame, 0xC);
                f32 t15 = __builtin_elementwise_fma(v47, v41, t13);
                f32 v48 = At<f32>(frame, 0x4);
                [[gnu::nodebug]] f32 t16 = v48 * v42;
                f32 v49 = At<f32>(frame, 0x18);
                f32 v50 = At<f32>(frame, 0x10);
                f32 t17 = __builtin_elementwise_fma(v49, v44, t14);
                f32 v51 = At<f32>(frame, 0x14);
                f32 t18 = __builtin_elementwise_fma(v50, v41, t16);
                [[gnu::nodebug]] f32 t19 = __builtin_elementwise_fma(v46, v44, t18);
                f32 t20 = __builtin_elementwise_fma(v51, v44, t15);
                f32 t21 = m25 + t17;
                f32 t22 = m26 + t20;
                f32 t23 = m22 + t19;
                f32 t24 = t21 - t9;
                f32 t25 = t22 - t10;
                f32 t26 = t23 - t11;
                At<f32>(frame, 0xE8) = t25;
                At<f32>(frame, 0xEC) = t24;
                At<f32>(frame, 0x4C) = t26;
                u64 m44;
                f32 m32;
                f32 m31;
                f32 m36;
                u64 m42;
                if (v45 != 0) {
                    new ((frame + 0x1C)) Result(Fn_WithTranslation40C28C((frame + 0x5C), (frame + 0x50)));  // cold
                    f32 v52 = At<f32>(frame, 0x24);  // cold
                    f32 v53 = At<f32>(frame, 0x28);  // cold
                    f32 t27 = t21 - v53;  // cold
                    f32 v54 = At<f32>(frame, 0x34);  // cold
                    f32 v55 = At<f32>(frame, 0x38);  // cold
                    f32 t28 = t22 - v55;  // cold
                    f32 v56 = At<f32>(frame, 0x1C);  // cold
                    f32 v57 = At<f32>(frame, 0x20);  // cold
                    u64 v58 = self->mUnk08;  // cold
                    f32 v59 = At<f32>(frame, 0x2C);  // cold
                    f32 v60 = At<f32>(frame, 0x30);  // cold
                    f32 t29 = t28 * v59;  // cold
                    f32 v61 = At<f32>(frame, 0x44);  // cold
                    f32 v62 = At<f32>(frame, 0x48);  // cold
                    f32 t30 = t23 - v62;  // cold
                    f32 t31 = __builtin_elementwise_fma(v56, t27, t29);  // cold
                    f32 t32 = t28 * v60;  // cold
                    f32 t33 = __builtin_elementwise_fma(v57, t27, t32);  // cold
                    f32 t34 = t28 * v54;  // cold
                    f32 t35 = __builtin_elementwise_fma(v52, t27, t34);  // cold
                    f32 t36 = __builtin_elementwise_fma(v61, t30, t35);  // cold
                    f32 v63 = At<f32>(frame, 0x3C);  // cold
                    f32 v64 = At<f32>(frame, 0x40);  // cold
                    f32 t37 = __builtin_elementwise_fma(v64, t30, t33);  // cold
                    f32 t38 = __builtin_elementwise_fma(v63, t30, t31);  // cold
                    At<f32>(frame, 0x4C) = t36;  // cold
                    At<f32>(frame, 0xE8) = t37;  // cold
                    At<f32>(frame, 0xEC) = t38;  // cold
                    m44 = v58;  // cold
                    m32 = t37;  // cold
                    m31 = t38;  // cold
                    m36 = t36;  // cold
                    m42 = 0x0;  // cold
                } else {
                    m44 = m29;
                    m32 = t25;
                    m31 = t24;
                    m36 = t26;
                    m42 = m27;
                }
                u32 v65 = At<u32>((void*)m44, 0x58);
                u32 t39 = (u32)(v65 - 0x1u);
                f32 m48;
                f32 m47;
                f32 m49;
                if (t39 <= 0x5u) {
                    void* m46;  // cold
                    switch (t39) {  // cold
                    case 3:
                        {
                            At<u32>(frame, 0x4C) = 0x0;  // cold
                            m46 = (frame + 0xE8);  // cold
                        }
                        break;
                    case 0:
                        {
                            m46 = (frame + 0xE8);  // cold
                        }
                        break;
                    case 2:
                        {
                            m46 = (frame + 0xEC);  // cold
                        }
                        break;
                    case 5:
                        {
                            At<u32>(frame, 0xEC) = 0x0;  // cold
                            m46 = (frame + 0x4C);  // cold
                        }
                        break;
                    case 1:
                        {
                            m46 = (frame + 0x4C);  // cold
                        }
                        break;
                    case 4:
                        {
                            At<u32>(frame, 0xEC) = 0x0;  // cold
                            m46 = (frame + 0xE8);  // cold
                        }
                        break;
                    }
                    At<u32>((void*)m46, 0x0) = 0x0;  // cold
                    f32 v66 = At<f32>(frame, 0xE8);  // cold
                    f32 v67 = At<f32>(frame, 0xEC);  // cold
                    f32 v68 = At<f32>(frame, 0x4C);  // cold
                    m48 = v66;  // cold
                    m47 = v67;  // cold
                    m49 = v68;  // cold
                } else {
                    m48 = m32;
                    m47 = m31;
                    m49 = m36;
                }
                f32 t40 = m48 * m48;
                [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(m47, m47, t40);
                u32 v69 = (u32)At<u8>((void*)m44, 0x60);
                f32 t42 = __builtin_elementwise_fma(m49, m49, t41);
                f32 m95;
                u64 m105;
                if (v69 == 0) {
                    f32 v70 = At<f32>((void*)m44, 0x38);  // cold
                    f32 t43 = v70 * v70;  // cold
                    f32 m61;  // cold
                    if (t42 <= t43) {  // cold
                        m61 = 1.0f;  // cold
                    } else {
                        f32 v71 = At<f32>((void*)m44, 0x3C);  // cold
                        f32 t44 = v71 * v71;  // cold
                        f32 m56;  // cold
                        if (t42 >= t44) {  // cold
                            m56 = 0.0f;  // cold
                        } else {
                            f32 m52;  // cold
                            if (!(t42 > 0.0f)) {  // cold
                                m52 = 0.0f;  // cold
                            } else {
                                v4f t45 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
                                f64 v72 = G_71013BF2E0;  // cold
                                v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t45, 0);  // cold
                                v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                                v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));  // cold
                                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));  // cold
                                v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));  // cold
                                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));  // cold
                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));  // cold
                                v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));  // cold
                                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));  // cold
                                f32 t55 = t42 * vgetq_lane_f32(t54, 0);  // cold
                                m52 = t55;  // cold
                            }
                            f32 t56 = m52 - v70;  // cold
                            f32 t57 = v71 - v70;  // cold
                            f32 t58 = t56 / t57;  // cold
                            f32 t59 = 1.0f - t58;  // cold
                            m56 = t59;  // cold
                        }
                        m61 = m56;  // cold
                    }
                    m95 = m61;  // cold
                    m105 = m42;  // cold
                } else {
                    f32 m67;
                    if (!(t42 > 0.0f)) {
                        m67 = 0.0f;  // cold
                    } else {
                        v4f t60 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v73 = G_71013BF2E0;
                        v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t60, 0);
                        v4f t62 = vcombine_f32(vget_low_f32(vmaxq_f32(t61, vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t63 = vcombine_f32(vrsqrte_f32(vget_low_f32(t62)), vdup_n_f32(0));
                        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                        v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t67)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                        f32 t70 = t42 * vgetq_lane_f32(t69, 0);
                        m67 = t70;
                    }
                    f32 r6 = Fn_EvaluateCurveRaw((u8*)m44 + 0x8, 0x0, m67);
                    u64 xj6_0 = JUNK_X(0);
                    u32 v74 = (u32)(s8)At<u8>((void*)m44, 0x32);
                    f32 m89;
                    if (v74 == 0x1u) {
                        f32 v75 = At<f32>((void*)m44, 0x28);  // cold
                        f32 v76 = At<f32>((void*)m44, 0x2C);  // cold
                        f32 t71 = v75 - r6;  // cold
                        f32 t72 = (t71 >= 0.0f) ? v75 : r6;  // cold
                        f32 t73 = t72 - v76;  // cold
                        f32 t74 = (t73 >= 0.0f) ? v76 : t72;  // cold
                        m89 = t74;  // cold
                    } else {
                        f32 m83;
                        if (v74 == 0x2u) {
                            f32 v77 = At<f32>((void*)m44, 0x28);  // cold
                            f32 v78 = At<f32>((void*)m44, 0x2C);  // cold
                            f32 t75 = v78 - v77;  // cold
                            f32 m78;  // cold
                            if (!(t75 > 0.0f)) {  // cold
                                m78 = v77;  // cold
                            } else {
                                f32 t76 = v78 + 1.1920928955078125e-07f;  // cold
                                f32 m74;  // cold
                                if (r6 > t76) {  // cold
                                    f32 t77 = r6 - v78;  // cold
                                    f32 t78 = t77 / t75;  // cold
                                    u32 t79 = (u32)(t78 != t78 ? 0 : t78 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t78 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t78);  // cold
                                    u32 t80 = (u32)(t79 + 0x1u);  // cold
                                    f32 t81 = (f32)(s32)t80;  // cold
                                    f32 t82 = __builtin_elementwise_fma(-(t75), t81, r6);  // cold
                                    m74 = t82;  // cold
                                } else {
                                    f32 t83 = v77 + -1.1920928955078125e-07f;  // cold
                                    f32 m71;  // cold
                                    if (!(r6 < t83)) {  // cold
                                        m71 = r6;  // cold
                                    } else {
                                        f32 t84 = r6 - v77;  // cold
                                        f32 t85 = t84 / t75;  // cold
                                        u32 t86 = (u32)(t85 != t85 ? 0 : t85 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t85 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t85);  // cold
                                        u32 t87 = (u32)(((s32)(t86 - 0x0u) < 0) ? -t86 : t86);  // cold
                                        u32 t88 = (u32)(t87 + 0x1u);  // cold
                                        f32 t89 = (f32)(s32)t88;  // cold
                                        f32 t90 = __builtin_elementwise_fma(t75, t89, r6);  // cold
                                        m71 = t90;  // cold
                                    }
                                    m74 = m71;  // cold
                                }
                                m78 = m74;  // cold
                            }
                            m83 = m78;  // cold
                        } else {
                            m83 = r6;
                        }
                        m89 = m83;
                    }
                    m95 = m89;
                    m105 = xj6_0;
                }
                m110 = m95;
                m126 = m105;
            }
            m133 = m110;
            m149 = m126;
        }
        m156 = m133;
        m172 = m149;
    }
    f32 t91 = 0.0f - m156;
    f32 t92 = (t91 >= 0.0f) ? 0.0f : m156;
    f32 t93 = t92 + -1.0f;
    f32 t94 = (t93 >= 0.0f) ? 1.0f : t92;
    return t94;
}
