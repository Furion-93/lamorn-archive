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
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
u64 Fn_710019FB2C(u64, u64, void*, void*, void*, u32, u32, f32) __asm__("Fn_710019FB2C");
Floats3f Fn_710035ED20(void*, u64, f32) __asm__("Fn_710035ED20");
u64 Fn_71004466A0(u64, void*, void*, u32, void*, void*, f32) __asm__("Fn_71004466A0");
f32 Fn_ParamSize2A1930(void*, u64, u32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj6A9EB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF0];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0xC];
    u32 mUnk128;  // 0x128
};

Floats3f Fn_71006A9EB0(Obj6A9EB0* self, u8* a1, u8* a2) __asm__("Fn_71006A9EB0");

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x71006A9EB0
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
Floats3f Fn_71006A9EB0(Obj6A9EB0* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x78];
    u32 v0 = self->mUnk128;
    f32 m302;
    f32 m303;
    f32 m289;
    u64 m270;
    u64 m304;
    if ((u32)(v0 + 0x1u) == 0) {
        m270 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m270 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m270 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m270 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x2095A979u) {
            m270 = r0;
            goto tail0;
        }
        u32 v6 = At<u32>((void*)v1, 0x120);
        if ((u32)(v6 + 0x1u) == 0) {
            m270 = r0;
            goto tail0;
        }
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
        u64 v7 = At<u64>((void*)t6, 0x0);
        if (v7 == 0) {
            m270 = r0;
            goto tail0;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            m270 = r0;
            goto tail0;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t7 = (u32)(v9 & 0x6u);
        if (t7 != 0x2u) {
            m270 = r0;
            goto tail0;
        }
        u64 v10 = At<u64>((void*)v7, 0x20);
        if (v10 == 0) {
            m270 = r0;
            goto tail0;
        }
        u32 v11 = (u32)At<u8>((void*)v10, 0x1C);
        u32 t8 = (u32)(v11 & 0xF8u);
        if (t8 != 0xD8u) {
            m270 = r0;
            goto tail0;
        }
        u64 v12 = At<u64>((void*)v10, 0x38);
        u64 v13 = At<u64>(a2, 0x10);
        u64 v14 = At<u64>((void*)v12, 0x3C);
        u32 v15 = At<u32>((void*)v12, 0x44);
        At<u64>(loc28, 0x68) = v14;
        At<u32>(loc28, 0x70) = v15;
        if (v13 == 0) {
            f32 v16 = At<f32>(a2, 0x38);  // cold
            if (!(!(v16 > 0.0f))) {  // cold
                Floats3f r1 = Fn_710035ED20(a1, v10, v16);  // cold
                At<f32>(loc28, 0x68) = r1.f0;  // cold
                At<f32>(loc28, 0x6C) = r1.f1;  // cold
                At<f32>(loc28, 0x70) = r1.f2;  // cold
            }
        } else {
            u64 v17 = self->mUnk20;
            At<u8>(loc28, 0x38) = 0x0;
            f32 v18 = At<f32>(a2, 0x38);
            At<u64>(loc28, 0x0) = v17;
            u64 v19 = At<u64>((void*)v13, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x20);
            new ((loc28 + 0x40)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v20)(v13, a1, (loc28 + 0x0), v10, 0xFFFFFFFF, 0x0, 0.0f, v18));
            u32 v21 = (u32)At<u8>(loc28, 0x64);
            if (!(v21 == 0)) {
                u64 v22 = At<u64>(loc28, 0x40);
                At<u64>(loc28, 0x68) = v22;
                u32 v23 = At<u32>(loc28, 0x48);
                At<u32>(loc28, 0x70) = v23;
            }
        }
        u32 v24 = (u32)At<u8>(a2, 0x3C);
        if (!(v24 == 0)) {
            u32 v25 = self->mUnk118;
            if (!((u32)(v25 + 0x1u) == 0)) {
                u64 t9 = (u64)((u64)v25 & 0x1FFFFull);
                u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                u64 v26 = At<u64>((void*)t11, 0x0);
                if (!(v26 == 0)) {
                    u32 v27 = At<u32>((void*)v26, 0x18);
                    if (!(v27 != v25)) {
                        u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                        u32 t12 = (u32)(v28 & 0x6u);
                        if (!(t12 != 0x2u)) {
                            u64 v29 = At<u64>((void*)v26, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x10);
                            u64 r3 = ((u64 (*)(u64, f32))v30)(v26, JUNK_S(0));
                            if (!((u32)r3 != 0xD0368513u)) {
                                u64 v31 = At<u64>((void*)v26, 0xA8);
                                At<u32>(loc28, 0x0) = 0x0;
                                u32 v32 = At<u32>((void*)v31, 0x10);
                                if (!((u32)(v32 + 0x1u) == 0)) {
                                    u64 v33 = At<u64>((void*)v31, 0x0);
                                    u64 v34 = (u64)(s32)At<u32>((void*)v33, 0x0);
                                    if (!((u32)v34 == 0)) {
                                        u64 v35 = At<u64>((void*)v33, 0x8);
                                        u64 t13 = (u64)(v34 << 3);
                                        u64 l0 = t13;
                                        u64 l1 = v35;
                                        for (;;) {
                                            u64 v36 = At<u64>((void*)l1, 0x0);
                                            u64 t14 = (u64)((u8*)v36) + 0x23624ull;
                                            u32 v37 = At<u32>((void*)t14, 0x0);
                                            if (v37 == v32) {
                                                u64 r4 = Fn_710019FB2C(v31, v36, (loc28 + 0x68), (loc28 + 0x0), (u8*)v31 + 0xBF0, 0x1, 0x0, 0.0f);
                                                if ((u32)r4 != 0) {
                                                    break;
                                                } else {
                                                    f32 v38 = At<f32>(loc28, 0x0);
                                                    f32 v39 = At<f32>(loc28, 0x6C);
                                                    f32 t15 = v39 - v38;
                                                    At<f32>(loc28, 0x6C) = t15;
                                                    break;
                                                }
                                            } else {
                                                u64 t16 = (u64)(l0 - 0x8ull);
                                                if (l0 != 0x8ull) {
                                                    u64 nl0 = t16;
                                                    u64 nl1 = (u64)((u64)l1 + 0x8);
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        u64 v40 = self->mUnk20;
        f32 v41 = At<f32>(loc28, 0x68);
        f32 v42 = At<f32>(loc28, 0x6C);
        f32 v43 = At<f32>(loc28, 0x70);
        u64 v44 = At<u64>((void*)v40, 0x38);
        f32 v45 = At<f32>((void*)v44, 0x3C);
        f32 v46 = At<f32>((void*)v44, 0x40);
        f32 t17 = v42 - v46;
        f32 t18 = v41 - v45;
        u32 t19 = __builtin_bit_cast(u32, t18);
        v4f m145;
        f32 m143;
        f32 m144;
        if ((u32)(0x7F800000u & (u32)~t19) == 0) {
            m145 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m143 = 0.0f;
            m144 = 0.0f;
        } else {
            u32 t20 = __builtin_bit_cast(u32, t17);
            v4f m137;
            f32 m135;
            f32 m136;
            if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m135 = 0.0f;
                m136 = 0.0f;
            } else {
                f32 v47 = At<f32>((void*)v44, 0x44);
                f32 t21 = v43 - v47;
                u32 t22 = __builtin_bit_cast(u32, t21);
                v4f m130;
                f32 m128;
                f32 m129;
                if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                    m130 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m128 = 0.0f;
                    m129 = 0.0f;
                } else {
                    f32 t23 = t17 * t17;
                    f32 t24 = __builtin_elementwise_fma(t18, t18, t23);
                    f32 v48 = G_71013BE960;
                    f32 t25 = __builtin_elementwise_fma(t21, t21, t24);
                    v4f m124;
                    f32 m122;
                    f32 m123;
                    if (!(t25 >= v48)) {
                        m124 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m122 = 0.0f;
                        m123 = 0.0f;
                    } else {
                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 1);
                        f64 t27 = __builtin_bit_cast(f64, (u64)t22);
                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t26), 1));
                        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t28)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t37)), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                        v4f t40 = vmulxq_laneq_f32(t29, t39, 0);
                        f32 t41 = vgetq_lane_f32(t40, 2);
                        f32 t42 = vgetq_lane_f32(t40, 1);
                        m124 = t40;
                        m122 = t42;
                        m123 = t41;
                    }
                    m130 = m124;
                    m128 = m122;
                    m129 = m123;
                }
                m137 = m130;
                m135 = m128;
                m136 = m129;
            }
            m145 = m137;
            m143 = m135;
            m144 = m136;
        }
        At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t17);
        At<u64>(loc0, 0x8) = 0x0;
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m145), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m145), 1);
        f32 r5 = Fn_ParamSize2A1930(a1, v10, 0x0);
        u64 xj5_0 = JUNK_X(0);
        u64 v49 = self->mUnk20;
        f32 v50 = At<f32>(a2, 0x20);
        f32 v51 = At<f32>(a2, 0x24);
        f32 v52 = At<f32>(a2, 0x28);
        f32 v53 = At<f32>(a2, 0x34);
        f32 t43 = r5 + v53;
        u64 v54 = At<u64>((void*)v49, 0x38);
        u64 v55 = At<u64>(loc0, 0x10);
        u64 v56 = At<u64>(loc0, 0x18);
        f32 t44 = __builtin_bit_cast(f32, (u32)v55) * t43;
        f32 v57 = At<f32>((void*)v54, 0x0);
        f32 v58 = At<f32>((void*)v54, 0x4);
        f32 t45 = m143 * t43;
        f32 t46 = m144 * t43;
        [[gnu::nodebug]] f32 t47 = v51 * v58;
        f32 v59 = At<f32>((void*)v54, 0x8);
        f32 t48 = __builtin_elementwise_fma(v57, v50, t47);
        f32 t49 = __builtin_elementwise_fma(v59, v52, t48);
        f32 v60 = At<f32>((void*)v54, 0x10);
        f32 v61 = At<f32>((void*)v54, 0x14);
        f32 t50 = v51 * v61;
        f32 t51 = __builtin_elementwise_fma(v60, v50, t50);
        f32 v62 = At<f32>((void*)v54, 0x18);
        f32 t52 = __builtin_elementwise_fma(v62, v52, t51);
        f32 v63 = At<f32>((void*)v54, 0x20);
        f32 v64 = At<f32>((void*)v54, 0x24);
        [[gnu::nodebug]] f32 t53 = v51 * v64;
        f32 v65 = At<f32>((void*)v54, 0x28);
        u32 v66 = (u32)At<u8>(a2, 0x3C);
        f32 t54 = __builtin_elementwise_fma(v63, v50, t53);
        f32 t55 = __builtin_elementwise_fma(v65, v52, t54);
        f32 m150;
        f32 m153;
        if (v66 == 0) {
            f32 v67 = At<f32>(a2, 0x30);  // cold
            u64 v68 = At<u64>(loc0, 0x0);  // cold
            u64 v69 = At<u64>(loc0, 0x8);  // cold
            f32 t56 = __builtin_bit_cast(f32, (u32)v68) - v67;  // cold
            f32 t57 = (t56 >= 0.0f) ? v67 : __builtin_bit_cast(f32, (u32)v68);  // cold
            m150 = t57;  // cold
            m153 = t56;  // cold
        } else {
            m150 = 0.0f;
            m153 = v52;
        }
        f32 t58 = v41 - t44;
        f32 t59 = v42 - t45;
        f32 t60 = v43 - t46;
        f32 t61 = m150 * 0.0f;
        f32 t62 = t58 + t49;
        f32 t63 = t59 + t52;
        f32 t64 = t60 + t55;
        f32 t65 = t62 + t61;
        f32 t66 = t63 + m150;
        f32 t67 = t64 + t61;
        At<f32>(loc28, 0x68) = t65;
        At<f32>(loc28, 0x6C) = t66;
        At<f32>(loc28, 0x70) = t67;
        f32 m249;
        f32 m250;
        f32 m239;
        u64 m251;
        if (v66 == 0) {
            m249 = t65;
            m250 = t66;
            m239 = t67;
            m251 = xj5_0;
        } else {
            u32 v70 = self->mUnk118;
            f32 m230;
            f32 m231;
            f32 m220;
            u64 m232;
            if ((u32)(v70 + 0x1u) == 0) {
                m230 = t65;
                m231 = t66;
                m220 = t67;
                m232 = xj5_0;
            } else {
                u64 t68 = (u64)((u64)v70 & 0x1FFFFull);
                u64 t70 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t68];
                u64 v71 = At<u64>((void*)t70, 0x0);
                f32 m212;
                f32 m213;
                f32 m202;
                u64 m214;
                if (v71 == 0) {
                    m212 = t65;
                    m213 = t66;
                    m202 = t67;
                    m214 = xj5_0;
                } else {
                    u32 v72 = At<u32>((void*)v71, 0x18);
                    f32 m194;
                    f32 m195;
                    f32 m184;
                    u64 m196;
                    if (v72 != v70) {
                        m194 = t65;
                        m195 = t66;
                        m184 = t67;
                        m196 = xj5_0;
                    } else {
                        u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
                        u32 t71 = (u32)(v73 & 0x6u);
                        f32 m176;
                        f32 m177;
                        f32 m166;
                        u64 m178;
                        if (t71 != 0x2u) {
                            m176 = t65;
                            m177 = t66;
                            m166 = t67;
                            m178 = xj5_0;
                        } else {
                            u64 v74 = At<u64>((void*)v71, 0x0);
                            u64 v75 = At<u64>((void*)v74, 0x10);
                            u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v75)(v71, t62, t63, t64, t49, t52, t55, t61, m153);
                            f32 m159;
                            f32 m160;
                            f32 m156;
                            u64 m161;
                            if ((u32)r6 != 0xD0368513u) {
                                m159 = t65;
                                m160 = t66;
                                m156 = t67;
                                m161 = r6;
                            } else {
                                u64 v76 = At<u64>(loc28, 0x68);
                                u64 v77 = At<u64>((void*)v71, 0xA8);
                                At<u64>(loc28, 0x0) = v76;
                                u32 v78 = At<u32>(loc28, 0x70);
                                u32 v79 = At<u32>((void*)v77, 0xBE0);
                                At<u32>(loc28, 0x8) = v78;
                                f32 v80 = G_71013BEC88;
                                u64 r7 = Fn_71004466A0(v77, (loc28 + 0x68), (loc28 + 0x0), (u64)v79, (u8*)v77 + 0xBF0, (u8*)v77 + 0xBF4, v80);
                                if ((u32)r7 != 0) {
                                    m270 = r7;
                                    goto tail0;
                                }
                                u32 v81 = At<u32>(loc28, 0x8);
                                At<u32>(loc28, 0x70) = v81;
                                u64 v82 = At<u64>(loc28, 0x0);
                                f32 v83 = At<f32>(loc28, 0x70);
                                At<u64>(loc28, 0x68) = v82;
                                f32 v84 = At<f32>(loc28, 0x68);
                                f32 v85 = At<f32>(loc28, 0x6C);
                                m159 = v84;
                                m160 = v85;
                                m156 = v83;
                                m161 = r7;
                            }
                            m176 = m159;
                            m177 = m160;
                            m166 = m156;
                            m178 = m161;
                        }
                        m194 = m176;
                        m195 = m177;
                        m184 = m166;
                        m196 = m178;
                    }
                    m212 = m194;
                    m213 = m195;
                    m202 = m184;
                    m214 = m196;
                }
                m230 = m212;
                m231 = m213;
                m220 = m202;
                m232 = m214;
            }
            m249 = m230;
            m250 = m231;
            m239 = m220;
            m251 = m232;
        }
        m302 = m249;
        m303 = m250;
        m289 = m239;
        m304 = m251;
        goto tail4;
    }
    tail0:;
    {
        u64 v86 = self->mUnk20;
        u64 v87 = At<u64>((void*)v86, 0x38);
        f32 v88 = At<f32>((void*)v87, 0x44);
        f32 v89 = At<f32>((void*)v87, 0x3C);
        f32 v90 = At<f32>((void*)v87, 0x40);
        m302 = v89;
        m303 = v90;
        m289 = v88;
        m304 = m270;
    }
    tail4:;
    return {m302, m303, m289};
}
