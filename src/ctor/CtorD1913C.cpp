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

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001B3760(void*, u64, f32) __asm__("Fn_71001B3760");
Result Fn_71001B3960(u64, void*) __asm__("Fn_71001B3960");
Floats4f Fn_71001EDDCC(void*, void*, void*) __asm__("Fn_71001EDDCC");
Result Fn_710029E778(u64, void*) __asm__("Fn_710029E778");
void Fn_Init57BE54(void*, void*, void*, f32) __asm__("_Z10Init57BE54P9Obj57BE54mPhd");
Result Fn_Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats4f Fn_QuatFromAxisAngle(void*, void*) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_acosf(f32) __asm__("acosf");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD1913C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
};

u64 InitD1913C(ObjD1913C* self, u8* a1, u8* a2, f32 f0);

// 0x7100D1913C
u64 InitD1913C(ObjD1913C* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc48[0x68];
    alignas(8) u8 loc18[0x30];
    u32 v0 = self->mUnk48;
    u64 m180;
    if ((u32)(v0 + 0x1u) == 0) {
        m180 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m173;
        if (v1 == 0) {
            m173 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m166;
            if (v2 != v0) {
                m166 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m159;
                if (t3 != 0x2u) {
                    m159 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m150;
                    if ((u32)r0 != 0xCEA32A41u) {
                        m150 = r0;
                    } else {
                        u64 v6 = self->mUnk20;
                        u64 v7 = At<u64>((void*)v6, 0xF0);
                        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                        u64 m11;
                        if ((u32)v8 == 0) {
                            u64 t4 = (u64)(v7 + (v8 << 2));
                            u64 m0;
                            if (v7 == t4) {
                                m0 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v9 = At<u64>((void*)v6, 0xB0);
                                u64 t5 = (u64)(v7 - v7);
                                u64 t6 = (u64)(v9 + t5);
                                m0 = t6;
                            }
                            m11 = m0;
                        } else {
                            u64 t7 = (u64)(v8 << 2);
                            u64 m4;
                            u64 l0 = v7;
                            u64 l1 = t7;
                            for (;;) {
                                u32 v10 = At<u32>((void*)l0, 0x0);
                                if (v10 == 0x4F1C9890u) {
                                    u64 t8 = (u64)&((f32*)(v7))[v8];
                                    if ((u8*)l0 == (u8*)t8) {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v11 = At<u64>((void*)v6, 0xB0);
                                        u64 t9 = (u64)(l0 - v7);
                                        u64 t10 = (u64)(v11 + t9);
                                        m4 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m11 = m4;
                        }
                        u32 v12 = At<u32>((void*)m11, 0x0);
                        u64 m140;
                        if ((u32)(v12 + 0x1u) == 0) {
                            m140 = r0;
                        } else {
                            u64 t12 = (u64)((u64)v12 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v13 = At<u64>((void*)t14, 0x0);
                            u64 m130;
                            if (v13 == 0) {
                                m130 = r0;
                            } else {
                                u32 v14 = At<u32>((void*)v13, 0x18);
                                u64 m120;
                                if (v14 != v12) {
                                    m120 = r0;
                                } else {
                                    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                    u32 t15 = (u32)(v15 & 0x6u);
                                    u64 m110;
                                    if (t15 != 0x2u) {
                                        m110 = r0;
                                    } else {
                                        u64 v16 = At<u64>((void*)v13, 0x0);
                                        u64 v17 = At<u64>((void*)v16, 0x10);
                                        u64 r1 = ((u64 (*)(u64))v17)(v13);
                                        u64 m100;
                                        if ((u32)r1 != 0x4F1C9890u) {
                                            m100 = r1;
                                        } else {
                                            u64 v18 = At<u64>((void*)v13, 0x0);
                                            u64 v19 = At<u64>((void*)v18, 0x10);
                                            u64 r2 = ((u64 (*)(u64))v19)(v13);
                                            u64 m90;
                                            if ((u32)r2 != 0x4F1C9890u) {
                                                m90 = r2;
                                            } else {
                                                u64 v20 = At<u64>((void*)v1, 0x30);
                                                u64 v21 = self->mUnk20;
                                                u32 v22 = (u32)At<u8>((void*)v20, 0xFA);
                                                if (!(v22 == 0)) {
                                                    Fn_Init57BE54(self, a1, a2, f0);
                                                }
                                                u64 t16 = (u64)(a1) + 0x6F0298ull;
                                                u64 v23 = At<u64>((void*)t16, 0x0);
                                                u64 v24 = At<u64>((void*)v23, 0x8);
                                                u64 v25 = At<u64>((void*)v24, 0x188);
                                                void* m22;
                                                if (v25 != 0) {
                                                    m22 = (u8*)v25 + 0x18;
                                                } else {
                                                    u64 v26 = At<u64>((void*)v24, 0x190);
                                                    void* m21;
                                                    if (v26 != 0) {
                                                        m21 = (u8*)v26 + 0x18;
                                                    } else {
                                                        m21 = (u8*)v24 + 0x8;
                                                    }
                                                    m22 = m21;
                                                }
                                                u32 v27 = At<u32>((void*)m22, 0x0);
                                                f32 v28 = At<f32>((void*)v1, 0x19C);
                                                u64 t17 = (u64)((u64)v27 & 0x1FFFFull);
                                                u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
                                                u64 v29 = At<u64>((void*)t19, 0x0);
                                                u64 v30 = At<u64>((void*)v29, 0x38);
                                                new ((loc48 + 0x28)) Result(Fn_710029E778(v1, a1));
                                                u64 v31 = At<u64>((void*)v21, 0x38);
                                                f32 v32 = At<f32>((void*)v31, 0x8);
                                                f32 v33 = At<f32>((void*)v31, 0x18);
                                                f32 v34 = At<f32>((void*)v31, 0x28);
                                                u32 v35 = (u32)At<u8>(loc48, 0x34);
                                                At<f32>(loc48, 0x1C) = v32;
                                                At<f32>(loc48, 0x20) = v33;
                                                At<f32>(loc48, 0x24) = v34;
                                                v4f m45;
                                                f32 m43;
                                                f32 m44;
                                                if (v35 == 0) {
                                                    m45 = vsetq_lane_f32(v32, vdupq_n_f32(0), 0);
                                                    m43 = v33;
                                                    m44 = v34;
                                                } else {
                                                    f32 v36 = At<f32>((void*)v30, 0xC);
                                                    f32 v37 = At<f32>(loc48, 0x28);
                                                    f32 t20 = v37 - v36;
                                                    u32 t21 = __builtin_bit_cast(u32, t20);
                                                    v4f m40;
                                                    f32 m38;
                                                    f32 m39;
                                                    if ((u32)(0x7F800000u & (u32)~t21) == 0) {
                                                        m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m38 = 0.0f;
                                                        m39 = 0.0f;
                                                    } else {
                                                        f32 v38 = At<f32>((void*)v30, 0x2C);
                                                        f32 v39 = At<f32>(loc48, 0x30);
                                                        f32 t22 = v39 - v38;
                                                        u32 t23 = __builtin_bit_cast(u32, t22);
                                                        v4f m34;
                                                        f32 m32;
                                                        f32 m33;
                                                        if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                                                            m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m32 = 0.0f;
                                                            m33 = 0.0f;
                                                        } else {
                                                            f32 t24 = __builtin_elementwise_fma(t20, t20, 0.0f);
                                                            f32 v40 = G_71013BE960;
                                                            f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
                                                            v4f m28;
                                                            f32 m26;
                                                            f32 m27;
                                                            if (!(t25 >= v40)) {
                                                                m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m26 = 0.0f;
                                                                m27 = 0.0f;
                                                            } else {
                                                                v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                f64 t27 = __builtin_bit_cast(f64, (u64)t23);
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
                                                                m28 = t40;
                                                                m26 = t42;
                                                                m27 = t41;
                                                            }
                                                            m34 = m28;
                                                            m32 = m26;
                                                            m33 = m27;
                                                        }
                                                        m40 = m34;
                                                        m38 = m32;
                                                        m39 = m33;
                                                    }
                                                    At<f32>(loc48, 0x1C) = vgetq_lane_f32(m40, 0);
                                                    At<f32>(loc48, 0x20) = m38;
                                                    At<f32>(loc48, 0x24) = m39;
                                                    m45 = m40;
                                                    m43 = m38;
                                                    m44 = m39;
                                                }
                                                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m45), 0);
                                                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m45), 1);
                                                Floats3f r5 = Fn_71001B3760(a1, v21, f0);
                                                At<f32>(loc48, 0x10) = r5.f0;
                                                At<f32>(loc48, 0x14) = r5.f1;
                                                At<f32>(loc48, 0x18) = r5.f2;
                                                new ((loc48 + 0x38)) Result(Fn_71001B3960(v21, (loc48 + 0x10)));
                                                u64 r7 = Fn_memcpy((u8*)a2 + 0xC, (loc48 + 0x38), 0x30);
                                                u64 v41 = At<u64>(loc0, 0x0);
                                                u64 v42 = At<u64>(loc0, 0x8);
                                                v4f t43 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f32 t44 = __builtin_bit_cast(f32, (u32)v41) * __builtin_bit_cast(f32, (u32)v41);
                                                f32 t45 = __builtin_elementwise_fma(m43, m43, t44);
                                                f32 t46 = __builtin_elementwise_fma(m44, m44, t45);
                                                f32 m47;
                                                if (!(t46 > 0.0f)) {
                                                    m47 = 0.0f;
                                                } else {
                                                    f64 v43 = G_71013BF2E0;
                                                    v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t43, 0);
                                                    v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                                                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                                                    v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                                                    v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                                                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                                                    f32 t56 = t46 * vgetq_lane_f32(t55, 0);
                                                    m47 = t56;
                                                }
                                                f32 t57 = r5.f0 * r5.f0;
                                                f32 t58 = __builtin_elementwise_fma(r5.f1, r5.f1, t57);
                                                f32 t59 = __builtin_elementwise_fma(r5.f2, r5.f2, t58);
                                                f32 m70;
                                                f32 m74;
                                                f32 m68;
                                                f32 m71;
                                                u64 m75;
                                                if (!(t59 > 0.0f)) {
                                                    m70 = m43;
                                                    m74 = __builtin_bit_cast(f32, (u32)v41);
                                                    m68 = 0.0f;
                                                    m71 = m44;
                                                    m75 = r7;
                                                } else {
                                                    f32 m60;
                                                    f32 m64;
                                                    f32 m58;
                                                    f32 m61;
                                                    u64 m65;
                                                    if (!(m47 > 1.1920928955078125e-07f)) {
                                                        m60 = m43;
                                                        m64 = __builtin_bit_cast(f32, (u32)v41);
                                                        m58 = 0.0f;
                                                        m61 = m44;
                                                        m65 = r7;
                                                    } else {
                                                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), t43, 0);
                                                        f64 v44 = G_71013BF2E0;
                                                        v4f t61 = vcombine_f32(vget_low_f32(vmaxq_f32(t60, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t62 = vcombine_f32(vrsqrte_f32(vget_low_f32(t61)), vdup_n_f32(0));
                                                        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                                                        v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                                                        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                                                        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                                                        v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t66)), vdup_n_f32(0));
                                                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                                                        f32 t69 = t59 * vgetq_lane_f32(t68, 0);
                                                        f32 m50;
                                                        f32 m54;
                                                        f32 m48;
                                                        f32 m51;
                                                        u64 m55;
                                                        if (!(t69 > 1.1920928955078125e-07f)) {
                                                            m50 = m43;
                                                            m54 = __builtin_bit_cast(f32, (u32)v41);
                                                            m48 = 0.0f;
                                                            m51 = m44;
                                                            m55 = r7;
                                                        } else {
                                                            f32 t70 = m43 * r5.f1;
                                                            f32 t71 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v41), r5.f0, t70);
                                                            f32 t72 = m47 * t69;
                                                            f32 t73 = __builtin_elementwise_fma(m44, r5.f2, t71);
                                                            f32 t74 = t73 / t72;
                                                            f32 t75 = -1.0f - t74;
                                                            f32 t76 = (t75 >= 0.0f) ? -1.0f : t74;
                                                            f32 t77 = t76 + -1.0f;
                                                            f32 t78 = (t77 >= 0.0f) ? 1.0f : t76;
                                                            f32 r8 = Fn_acosf(t78);
                                                            u64 xj8_0 = JUNK_X(0);
                                                            f32 v45 = At<f32>(loc48, 0x1C);
                                                            f32 v46 = At<f32>(loc48, 0x20);
                                                            f32 v47 = G_71013BEE04;
                                                            [[gnu::nodebug]] f32 t79 = r8 * v47;
                                                            f32 v48 = At<f32>(loc48, 0x24);
                                                            f32 t80 = t79 * 360.0f;
                                                            m50 = v46;
                                                            m54 = v45;
                                                            m48 = t80;
                                                            m51 = v48;
                                                            m55 = xj8_0;
                                                        }
                                                        m60 = m50;
                                                        m64 = m54;
                                                        m58 = m48;
                                                        m61 = m51;
                                                        m65 = m55;
                                                    }
                                                    m70 = m60;
                                                    m74 = m64;
                                                    m68 = m58;
                                                    m71 = m61;
                                                    m75 = m65;
                                                }
                                                f32 v49 = At<f32>(a2, 0xC);
                                                f32 v50 = At<f32>(a2, 0x1C);
                                                [[gnu::nodebug]] f32 t81 = v50 * m70;
                                                f32 v51 = At<f32>(a2, 0x2C);
                                                f32 t82 = __builtin_elementwise_fma(v49, m74, t81);
                                                f32 t83 = -(m68);
                                                f32 t84 = __builtin_elementwise_fma(v51, m71, t82);
                                                f32 t85 = (t84 > 0.0f) ? t83 : m68;
                                                f32 t86 = -(v28);
                                                f32 t87 = t86 - t85;
                                                f32 t88 = (t87 >= 0.0f) ? t86 : t85;
                                                f32 t89 = t88 - v28;
                                                f32 v52 = G_71013BEEAC;
                                                f32 t90 = (t89 >= 0.0f) ? v28 : t88;
                                                f32 t91 = __builtin_fabsf(t85 - t90);
                                                u64 m83;
                                                if (!(t91 < v52)) {
                                                    u32 v53 = At<u32>((void*)v13, 0x130);
                                                    if (v53 == 0x3u) {
                                                        u64 v54 = At<u64>((void*)v21, 0x38);
                                                        At<u32>(loc48, 0x3C) = 0x0;
                                                        f32 v55 = At<f32>((void*)v54, 0x8);
                                                        At<f32>(loc48, 0x38) = v55;
                                                        f32 v56 = At<f32>((void*)v54, 0x28);
                                                        At<f32>(loc48, 0x40) = v56;
                                                        Floats3f r9 = Fn_SafeNormalized((loc48 + 0x38));
                                                        At<f32>(loc48, 0x38) = r9.f0;
                                                        At<f32>(loc48, 0x3C) = r9.f1;
                                                        f32 v57 = G_71013BEF24;
                                                        At<f32>(loc48, 0x40) = r9.f2;
                                                        f32 t92 = f0 * 360.0f;
                                                        f32 t93 = t92 * v57;
                                                        At<f32>(loc18, 0x0) = t93;
                                                        Floats4f r10 = Fn_71001EDDCC((loc48 + 0x38), (loc48 + 0x1C), (loc18 + 0x0));
                                                        u64 v58 = At<u64>((void*)v21, 0x38);
                                                        At<f32>(loc48, 0x0) = r10.f0;
                                                        At<f32>(loc48, 0x4) = r10.f1;
                                                        At<f32>(loc48, 0x8) = r10.f2;
                                                        At<f32>(loc48, 0xC) = r10.f3;
                                                        new ((loc18 + 0x0)) Result(Fn_QuatToMatrix((loc48 + 0x0)));
                                                        new ((loc48 + 0x38)) Result(Fn_Mtx34Mul5712F8(v58, (loc18 + 0x0)));
                                                    } else {
                                                        f32 v59 = G_71013BEF24;
                                                        f32 t94 = t90 * v59;
                                                        At<f32>(loc48, 0x0) = t94;
                                                        Floats4f r13 = Fn_QuatFromAxisAngle(G_71013BFA88, (loc48 + 0x0));
                                                        At<f32>(loc48, 0x38) = r13.f0;
                                                        At<f32>(loc48, 0x3C) = r13.f1;
                                                        At<f32>(loc48, 0x40) = r13.f2;
                                                        At<f32>(loc48, 0x44) = r13.f3;
                                                        Floats3f r14 = Fn_QuatRotate((loc48 + 0x38), (loc48 + 0x1C));
                                                        At<f32>(loc18, 0x0) = r14.f0;
                                                        At<f32>(loc18, 0x4) = r14.f1;
                                                        At<f32>(loc18, 0x8) = r14.f2;
                                                        new ((loc48 + 0x38)) Result(Fn_71001B3960(v21, (loc18 + 0x0)));
                                                    }
                                                    u64 r16 = Fn_memcpy((u8*)a2 + 0xC, (loc48 + 0x38), 0x30);
                                                    m83 = r16;
                                                } else {
                                                    m83 = m75;
                                                }
                                                m90 = m83;
                                            }
                                            m100 = m90;
                                        }
                                        m110 = m100;
                                    }
                                    m120 = m110;
                                }
                                m130 = m120;
                            }
                            m140 = m130;
                        }
                        m150 = m140;
                    }
                    m159 = m150;
                }
                m166 = m159;
            }
            m173 = m166;
        }
        m180 = m173;
    }
    return m180;
}
