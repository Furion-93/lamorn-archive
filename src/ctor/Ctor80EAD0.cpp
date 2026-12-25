// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
Result Fn_710080E770(void*, void*, void*, void*, u64, u64, f32, f32) __asm__("Fn_710080E770") NOCAPTURE;
f32 Fn_Owner4AE348_NearCornerDistance(u64, void*, void*, f32, f32) __asm__("_ZNK11Owner4AE34818NearCornerDistanceEP11World4AE348PK12Camera4AE348");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj80EAD0 {
    u8 mData[1];
};

struct Ret80EAD0 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret80EAD0 Fn_710080EAD0(Obj80EAD0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, f32 f0, f32 f1) __asm__("Fn_710080EAD0");

// 0x710080EAD0
Ret80EAD0 Fn_710080EAD0(Obj80EAD0* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x20];
    Ret80EAD0 ret;
    new (&ret) Result(Fn_710080E770(self, a6, a1, a2, a3, a4, f0, f1));
    u32 v0 = (u32)ret.mUnk0C;
    if (v0 != 0) {
        f32 v1 = At<f32>(G_71013BEE0C, 0);
        u64 r1 = Fn_Vec3NearlyEqual(a1, &ret, v1);
        if (!((((u32)r1 >> 0) & 1) == 0)) {
            f32 v2 = At<f32>(a6, 0x7C);
            u64 t0 = (u64)(self) + 0x6F0298ull;
            u64 v3 = At<u64>((void*)t0, 0x0);
            u64 r2 = Fn_71005DD790(v3);
            f32 r3 = Fn_Owner4AE348_NearCornerDistance(r2, self, a6, 0.0f, 0.0f);
            At<u32>(a6, 0x7C) = 0x3DCCCCCD;
            u64 t1 = (u64)(self) + 0x6F0298ull;
            u64 v4 = At<u64>((void*)t1, 0x0);
            u64 r4 = Fn_71005DD790(v4);
            Floats2f r5 = ((Floats2f (*)(u64, void*, void*))Fn_Owner4AE348_NearCornerDistance)(r4, self, a6);
            new ((frame + 0x10)) Result(Fn_710080E770(self, a6, a1, a2, a3, a4, f0, r5.f1));
            if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                u32 v5 = (u32)ret.mUnk0C;
                At<f32>(a6, 0x7C) = v2;
                if (v5 != 0) {
                    f32 v6 = At<f32>(a1, 0x0);
                    f32 v7 = At<f32>(a1, 0x4);
                    f32 v8 = At<f32>(a1, 0x8);
                    f32 v9 = At<f32>(&ret, 0x0);
                    f32 v10 = At<f32>(&ret, 0x4);
                    f32 t2 = v7 - v10;
                    f32 v11 = At<f32>(&ret, 0x8);
                    f32 t3 = v6 - v9;
                    f32 t4 = v8 - v11;
                    f32 t5 = t3 * t3;
                    f32 t6 = __builtin_elementwise_fma(t2, t2, t5);
                    f32 t7 = __builtin_elementwise_fma(t4, t4, t6);
                    f32 m0;
                    if (!(t7 > 0.0f)) {
                        m0 = 0.0f;
                    } else {
                        v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v12 = At<f64>(G_71013BF2E0, 0);
                        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
                        v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t11 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t10)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t11)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t10, t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t13)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t10, t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t16)), vdup_n_f32(0));
                        f32 t18 = t7 * vgetq_lane_f32(t17, 0);
                        m0 = t18;
                    }
                    f32 t19 = __builtin_elementwise_fma(r5.f0, 2.0f, m0);
                    f32 t20 = r3 + r3;
                    if (t19 > t20) {
                        f32 v13 = At<f32>(a2, 0x0);
                        f32 v14 = At<f32>(a2, 0x4);
                        f32 v15 = At<f32>(a2, 0x8);
                        f32 t21 = r3 - r5.f0;
                        f32 t22 = v14 - v7;
                        f32 t23 = v13 - v6;
                        At<f32>(frame, 0x10) = t23;
                        At<f32>(frame, 0x14) = t22;
                        f32 t24 = v15 - v8;
                        At<f32>(frame, 0x18) = t24;
                        Floats3f r7 = Fn_SafeNormalized((frame + 0x10));
                        f32 t25 = t21 * r7.f0;
                        f32 t26 = t21 * r7.f1;
                        f32 t27 = t21 * r7.f2;
                        f32 t28 = v6 + t25;
                        f32 t29 = v7 + t26;
                        At<f32>(frame, 0x4) = t28;
                        At<f32>(frame, 0x8) = t29;
                        f32 t30 = v8 + t27;
                        At<f32>(frame, 0xC) = t30;
                        new ((frame + 0x10)) Result(Fn_710080E770(self, a6, (frame + 0x4), a2, a3, a4, f0, t29));
                        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                            u32 v16 = (u32)ret.mUnk0C;
                            if (v16 == 0) {
                                At<u8>(a5, 0x0) = 0x1;
                            }
                        } else {
                            u32 v17 = (u32)At<u8>(frame, 0x1C);
                            if (v17 != 0) {
                                u64 v18 = At<u64>(frame, 0x10);
                                At<u64>(&ret, 0x0) = v18;
                                u32 v19 = (u32)ret.mUnk0C;
                                u32 v20 = At<u32>(frame, 0x18);
                                At<u32>(&ret, 0x8) = v20;
                                if (!(v19 != 0)) {
                                    ret.mUnk0C = 0x1;
                                    if (0x1u == 0) {
                                        At<u8>(a5, 0x0) = 0x1;
                                    }
                                }
                            } else {
                                ret.mUnk0C = (u8)v17;
                                if (v17 == 0) {
                                    At<u8>(a5, 0x0) = 0x1;
                                }
                            }
                        }
                    } else {
                        At<u8>(a5, 0x0) = 0x0;
                    }
                } else {
                    f32 v21 = At<f32>(a1, 0x0);
                    f32 v22 = At<f32>(a1, 0x4);
                    f32 v23 = At<f32>(a1, 0x8);
                    f32 v24 = At<f32>(a2, 0x0);
                    f32 v25 = At<f32>(a2, 0x4);
                    f32 v26 = At<f32>(a2, 0x8);
                    f32 t31 = r3 - r5.f0;
                    f32 t32 = v25 - v22;
                    f32 t33 = v24 - v21;
                    At<f32>(frame, 0x10) = t33;
                    At<f32>(frame, 0x14) = t32;
                    f32 t34 = v26 - v23;
                    At<f32>(frame, 0x18) = t34;
                    Floats3f r9 = Fn_SafeNormalized((frame + 0x10));
                    f32 t35 = t31 * r9.f0;
                    f32 t36 = t31 * r9.f1;
                    f32 t37 = t31 * r9.f2;
                    f32 t38 = v21 + t35;
                    f32 t39 = v22 + t36;
                    At<f32>(frame, 0x4) = t38;
                    At<f32>(frame, 0x8) = t39;
                    f32 t40 = v23 + t37;
                    At<f32>(frame, 0xC) = t40;
                    new ((frame + 0x10)) Result(Fn_710080E770(self, a6, (frame + 0x4), a2, a3, a4, f0, t39));
                    if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                        u32 v27 = (u32)ret.mUnk0C;
                        if (v27 == 0) {
                            At<u8>(a5, 0x0) = 0x1;
                        }
                    } else {
                        u32 v28 = (u32)At<u8>(frame, 0x1C);
                        if (v28 != 0) {
                            u64 v29 = At<u64>(frame, 0x10);
                            At<u64>(&ret, 0x0) = v29;
                            u32 v30 = (u32)ret.mUnk0C;
                            u32 v31 = At<u32>(frame, 0x18);
                            At<u32>(&ret, 0x8) = v31;
                            if (!(v30 != 0)) {
                                ret.mUnk0C = 0x1;
                                if (0x1u == 0) {
                                    At<u8>(a5, 0x0) = 0x1;
                                }
                            }
                        } else {
                            ret.mUnk0C = (u8)v28;
                            if (v28 == 0) {
                                At<u8>(a5, 0x0) = 0x1;
                            }
                        }
                    }
                }
            } else {
                u32 v32 = (u32)At<u8>(frame, 0x1C);
                if (v32 != 0) {
                    u64 v33 = At<u64>(frame, 0x10);
                    At<u64>(&ret, 0x0) = v33;
                    u32 v34 = (u32)ret.mUnk0C;
                    u32 v35 = At<u32>(frame, 0x18);
                    At<u32>(&ret, 0x8) = v35;
                    if (v34 != 0) {
                        At<f32>(a6, 0x7C) = v2;
                        f32 v36 = At<f32>(a1, 0x0);
                        f32 v37 = At<f32>(a1, 0x4);
                        f32 v38 = At<f32>(a1, 0x8);
                        f32 v39 = At<f32>(&ret, 0x0);
                        f32 v40 = At<f32>(&ret, 0x4);
                        f32 t41 = v37 - v40;
                        f32 v41 = At<f32>(&ret, 0x8);
                        f32 t42 = v36 - v39;
                        f32 t43 = v38 - v41;
                        f32 t44 = t42 * t42;
                        f32 t45 = __builtin_elementwise_fma(t41, t41, t44);
                        f32 t46 = __builtin_elementwise_fma(t43, t43, t45);
                        f32 m37;
                        if (!(t46 > 0.0f)) {
                            m37 = 0.0f;
                        } else {
                            v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v42 = At<f64>(G_71013BF2E0, 0);
                            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t47, 0);
                            v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t49)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
                            v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t51)), vdup_n_f32(0));
                            v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
                            v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t54)), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
                            f32 t57 = t46 * vgetq_lane_f32(t56, 0);
                            m37 = t57;
                        }
                        f32 t58 = __builtin_elementwise_fma(r5.f0, 2.0f, m37);
                        f32 t59 = r3 + r3;
                        if (t58 > t59) {
                            f32 v43 = At<f32>(a2, 0x0);
                            f32 v44 = At<f32>(a2, 0x4);
                            f32 v45 = At<f32>(a2, 0x8);
                            f32 t60 = r3 - r5.f0;
                            f32 t61 = v44 - v37;
                            f32 t62 = v43 - v36;
                            At<f32>(frame, 0x10) = t62;
                            At<f32>(frame, 0x14) = t61;
                            f32 t63 = v45 - v38;
                            At<f32>(frame, 0x18) = t63;
                            Floats3f r11 = Fn_SafeNormalized((frame + 0x10));
                            f32 t64 = t60 * r11.f0;
                            f32 t65 = t60 * r11.f1;
                            f32 t66 = t60 * r11.f2;
                            f32 t67 = v36 + t64;
                            f32 t68 = v37 + t65;
                            At<f32>(frame, 0x4) = t67;
                            At<f32>(frame, 0x8) = t68;
                            f32 t69 = v38 + t66;
                            At<f32>(frame, 0xC) = t69;
                            new ((frame + 0x10)) Result(Fn_710080E770(self, a6, (frame + 0x4), a2, a3, a4, f0, t68));
                            if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                                u32 v46 = (u32)ret.mUnk0C;
                                if (v46 == 0) {
                                    At<u8>(a5, 0x0) = 0x1;
                                }
                            } else {
                                u32 v47 = (u32)At<u8>(frame, 0x1C);
                                if (v47 != 0) {
                                    u64 v48 = At<u64>(frame, 0x10);
                                    At<u64>(&ret, 0x0) = v48;
                                    u32 v49 = (u32)ret.mUnk0C;
                                    u32 v50 = At<u32>(frame, 0x18);
                                    At<u32>(&ret, 0x8) = v50;
                                    if (!(v49 != 0)) {
                                        ret.mUnk0C = 0x1;
                                        if (0x1u == 0) {
                                            At<u8>(a5, 0x0) = 0x1;
                                        }
                                    }
                                } else {
                                    ret.mUnk0C = (u8)v47;
                                    if (v47 == 0) {
                                        At<u8>(a5, 0x0) = 0x1;
                                    }
                                }
                            }
                        } else {
                            At<u8>(a5, 0x0) = 0x0;
                        }
                    } else {
                        ret.mUnk0C = 0x1;
                        At<f32>(a6, 0x7C) = v2;
                        if (0x1u != 0) {
                            f32 v51 = At<f32>(a1, 0x0);
                            f32 v52 = At<f32>(a1, 0x4);
                            f32 v53 = At<f32>(a1, 0x8);
                            f32 v54 = At<f32>(&ret, 0x0);
                            f32 v55 = At<f32>(&ret, 0x4);
                            f32 t70 = v52 - v55;
                            f32 v56 = At<f32>(&ret, 0x8);
                            f32 t71 = v51 - v54;
                            f32 t72 = v53 - v56;
                            f32 t73 = t71 * t71;
                            f32 t74 = __builtin_elementwise_fma(t70, t70, t73);
                            f32 t75 = __builtin_elementwise_fma(t72, t72, t74);
                            f32 m56;
                            if (!(t75 > 0.0f)) {
                                m56 = 0.0f;
                            } else {
                                v4f t76 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v57 = At<f64>(G_71013BF2E0, 0);
                                v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), t76, 0);
                                v4f t78 = vcombine_f32(vget_low_f32(vmaxq_f32(t77, vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t79 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t78)), vdup_n_f32(0));
                                v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t79)), vdup_n_f32(0));
                                v4f t81 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t78, t80)), vdup_n_f32(0));
                                v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t81)), vdup_n_f32(0));
                                v4f t83 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t82)), vdup_n_f32(0));
                                v4f t84 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t78, t83)), vdup_n_f32(0));
                                v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t84)), vdup_n_f32(0));
                                f32 t86 = t75 * vgetq_lane_f32(t85, 0);
                                m56 = t86;
                            }
                            f32 t87 = __builtin_elementwise_fma(r5.f0, 2.0f, m56);
                            f32 t88 = r3 + r3;
                            if (t87 > t88) {
                                f32 v58 = At<f32>(a2, 0x0);
                                f32 v59 = At<f32>(a2, 0x4);
                                f32 v60 = At<f32>(a2, 0x8);
                                f32 t89 = r3 - r5.f0;
                                f32 t90 = v59 - v52;
                                f32 t91 = v58 - v51;
                                At<f32>(frame, 0x10) = t91;
                                At<f32>(frame, 0x14) = t90;
                                f32 t92 = v60 - v53;
                                At<f32>(frame, 0x18) = t92;
                                Floats3f r13 = Fn_SafeNormalized((frame + 0x10));
                                f32 t93 = t89 * r13.f0;
                                f32 t94 = t89 * r13.f1;
                                f32 t95 = t89 * r13.f2;
                                f32 t96 = v51 + t93;
                                f32 t97 = v52 + t94;
                                At<f32>(frame, 0x4) = t96;
                                At<f32>(frame, 0x8) = t97;
                                f32 t98 = v53 + t95;
                                At<f32>(frame, 0xC) = t98;
                                new ((frame + 0x10)) Result(Fn_710080E770(self, a6, (frame + 0x4), a2, a3, a4, f0, t97));
                                if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                                    u32 v61 = (u32)ret.mUnk0C;
                                    if (v61 == 0) {
                                        At<u8>(a5, 0x0) = 0x1;
                                    }
                                } else {
                                    u32 v62 = (u32)At<u8>(frame, 0x1C);
                                    if (v62 != 0) {
                                        u64 v63 = At<u64>(frame, 0x10);
                                        At<u64>(&ret, 0x0) = v63;
                                        u32 v64 = (u32)ret.mUnk0C;
                                        u32 v65 = At<u32>(frame, 0x18);
                                        At<u32>(&ret, 0x8) = v65;
                                        if (!(v64 != 0)) {
                                            ret.mUnk0C = 0x1;
                                            if (0x1u == 0) {
                                                At<u8>(a5, 0x0) = 0x1;
                                            }
                                        }
                                    } else {
                                        ret.mUnk0C = (u8)v62;
                                        if (v62 == 0) {
                                            At<u8>(a5, 0x0) = 0x1;
                                        }
                                    }
                                }
                            } else {
                                At<u8>(a5, 0x0) = 0x0;
                            }
                        } else {
                            f32 v66 = At<f32>(a1, 0x0);
                            f32 v67 = At<f32>(a1, 0x4);
                            f32 v68 = At<f32>(a1, 0x8);
                            f32 v69 = At<f32>(a2, 0x0);
                            f32 v70 = At<f32>(a2, 0x4);
                            f32 v71 = At<f32>(a2, 0x8);
                            f32 t99 = r3 - r5.f0;
                            f32 t100 = v70 - v67;
                            f32 t101 = v69 - v66;
                            At<f32>(frame, 0x10) = t101;
                            At<f32>(frame, 0x14) = t100;
                            f32 t102 = v71 - v68;
                            At<f32>(frame, 0x18) = t102;
                            Floats3f r15 = Fn_SafeNormalized((frame + 0x10));
                            f32 t103 = t99 * r15.f0;
                            f32 t104 = t99 * r15.f1;
                            f32 t105 = t99 * r15.f2;
                            f32 t106 = v66 + t103;
                            f32 t107 = v67 + t104;
                            At<f32>(frame, 0x4) = t106;
                            At<f32>(frame, 0x8) = t107;
                            f32 t108 = v68 + t105;
                            At<f32>(frame, 0xC) = t108;
                            new ((frame + 0x10)) Result(Fn_710080E770(self, a6, (frame + 0x4), a2, a3, a4, f0, t107));
                            if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                                u32 v72 = (u32)ret.mUnk0C;
                                if (v72 == 0) {
                                    At<u8>(a5, 0x0) = 0x1;
                                }
                            } else {
                                u32 v73 = (u32)At<u8>(frame, 0x1C);
                                if (v73 != 0) {
                                    u64 v74 = At<u64>(frame, 0x10);
                                    At<u64>(&ret, 0x0) = v74;
                                    u32 v75 = (u32)ret.mUnk0C;
                                    u32 v76 = At<u32>(frame, 0x18);
                                    At<u32>(&ret, 0x8) = v76;
                                    if (!(v75 != 0)) {
                                        ret.mUnk0C = 0x1;
                                        if (0x1u == 0) {
                                            At<u8>(a5, 0x0) = 0x1;
                                        }
                                    }
                                } else {
                                    ret.mUnk0C = (u8)v73;
                                    if (v73 == 0) {
                                        At<u8>(a5, 0x0) = 0x1;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    ret.mUnk0C = (u8)v32;
                    At<f32>(a6, 0x7C) = v2;
                    if (v32 != 0) {
                        f32 v77 = At<f32>(a1, 0x0);
                        f32 v78 = At<f32>(a1, 0x4);
                        f32 v79 = At<f32>(a1, 0x8);
                        f32 v80 = At<f32>(&ret, 0x0);
                        f32 v81 = At<f32>(&ret, 0x4);
                        f32 t109 = v78 - v81;
                        f32 v82 = At<f32>(&ret, 0x8);
                        f32 t110 = v77 - v80;
                        f32 t111 = v79 - v82;
                        f32 t112 = t110 * t110;
                        f32 t113 = __builtin_elementwise_fma(t109, t109, t112);
                        f32 t114 = __builtin_elementwise_fma(t111, t111, t113);
                        f32 m100;
                        if (!(t114 > 0.0f)) {
                            m100 = 0.0f;
                        } else {
                            v4f t115 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v83 = At<f64>(G_71013BF2E0, 0);
                            v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), t115, 0);
                            v4f t117 = vcombine_f32(vget_low_f32(vmaxq_f32(t116, vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t118 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t117)), vdup_n_f32(0));
                            v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t118)), vdup_n_f32(0));
                            v4f t120 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t117, t119)), vdup_n_f32(0));
                            v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t120)), vdup_n_f32(0));
                            v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(t121, t121)), vdup_n_f32(0));
                            v4f t123 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t117, t122)), vdup_n_f32(0));
                            v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(t121, t123)), vdup_n_f32(0));
                            f32 t125 = t114 * vgetq_lane_f32(t124, 0);
                            m100 = t125;
                        }
                        f32 t126 = __builtin_elementwise_fma(r5.f0, 2.0f, m100);
                        f32 t127 = r3 + r3;
                        if (t126 > t127) {
                            f32 v84 = At<f32>(a2, 0x0);
                            f32 v85 = At<f32>(a2, 0x4);
                            f32 v86 = At<f32>(a2, 0x8);
                            f32 t128 = r3 - r5.f0;
                            f32 t129 = v85 - v78;
                            f32 t130 = v84 - v77;
                            At<f32>(frame, 0x10) = t130;
                            At<f32>(frame, 0x14) = t129;
                            f32 t131 = v86 - v79;
                            At<f32>(frame, 0x18) = t131;
                            Floats3f r17 = Fn_SafeNormalized((frame + 0x10));
                            f32 t132 = t128 * r17.f0;
                            f32 t133 = t128 * r17.f1;
                            f32 t134 = t128 * r17.f2;
                            f32 t135 = v77 + t132;
                            f32 t136 = v78 + t133;
                            At<f32>(frame, 0x4) = t135;
                            At<f32>(frame, 0x8) = t136;
                            f32 t137 = v79 + t134;
                            At<f32>(frame, 0xC) = t137;
                            new ((frame + 0x10)) Result(Fn_710080E770(self, a6, (frame + 0x4), a2, a3, a4, f0, t136));
                            if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                                u32 v87 = (u32)ret.mUnk0C;
                                if (v87 == 0) {
                                    At<u8>(a5, 0x0) = 0x1;
                                }
                            } else {
                                u32 v88 = (u32)At<u8>(frame, 0x1C);
                                if (v88 != 0) {
                                    u64 v89 = At<u64>(frame, 0x10);
                                    At<u64>(&ret, 0x0) = v89;
                                    u32 v90 = (u32)ret.mUnk0C;
                                    u32 v91 = At<u32>(frame, 0x18);
                                    At<u32>(&ret, 0x8) = v91;
                                    if (!(v90 != 0)) {
                                        ret.mUnk0C = 0x1;
                                        if (0x1u == 0) {
                                            At<u8>(a5, 0x0) = 0x1;
                                        }
                                    }
                                } else {
                                    ret.mUnk0C = (u8)v88;
                                    if (v88 == 0) {
                                        At<u8>(a5, 0x0) = 0x1;
                                    }
                                }
                            }
                        } else {
                            At<u8>(a5, 0x0) = 0x0;
                        }
                    } else {
                        f32 v92 = At<f32>(a1, 0x0);
                        f32 v93 = At<f32>(a1, 0x4);
                        f32 v94 = At<f32>(a1, 0x8);
                        f32 v95 = At<f32>(a2, 0x0);
                        f32 v96 = At<f32>(a2, 0x4);
                        f32 v97 = At<f32>(a2, 0x8);
                        f32 t138 = r3 - r5.f0;
                        f32 t139 = v96 - v93;
                        f32 t140 = v95 - v92;
                        At<f32>(frame, 0x10) = t140;
                        At<f32>(frame, 0x14) = t139;
                        f32 t141 = v97 - v94;
                        At<f32>(frame, 0x18) = t141;
                        Floats3f r19 = Fn_SafeNormalized((frame + 0x10));
                        f32 t142 = t138 * r19.f0;
                        f32 t143 = t138 * r19.f1;
                        f32 t144 = t138 * r19.f2;
                        f32 t145 = v92 + t142;
                        f32 t146 = v93 + t143;
                        At<f32>(frame, 0x4) = t145;
                        At<f32>(frame, 0x8) = t146;
                        f32 t147 = v94 + t144;
                        At<f32>(frame, 0xC) = t147;
                        new ((frame + 0x10)) Result(Fn_710080E770(self, a6, (frame + 0x4), a2, a3, a4, f0, t146));
                        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret)) {
                            u32 v98 = (u32)ret.mUnk0C;
                            if (v98 == 0) {
                                At<u8>(a5, 0x0) = 0x1;
                            }
                        } else {
                            u32 v99 = (u32)At<u8>(frame, 0x1C);
                            if (v99 != 0) {
                                u64 v100 = At<u64>(frame, 0x10);
                                At<u64>(&ret, 0x0) = v100;
                                u32 v101 = (u32)ret.mUnk0C;
                                u32 v102 = At<u32>(frame, 0x18);
                                At<u32>(&ret, 0x8) = v102;
                                if (!(v101 != 0)) {
                                    ret.mUnk0C = 0x1;
                                    if (0x1u == 0) {
                                        At<u8>(a5, 0x0) = 0x1;
                                    }
                                }
                            } else {
                                ret.mUnk0C = (u8)v99;
                                if (v99 == 0) {
                                    At<u8>(a5, 0x0) = 0x1;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        At<u8>(a5, 0x0) = 0x1;
    }
    return ret;
}
