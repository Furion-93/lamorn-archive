// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_710080E770(void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710080E770");
f32 Fn_NearPlaneCornerDistance(void*, u64, f32, f32) __asm__("_Z23NearPlaneCornerDistancePK9ViewWorldPK10ViewParams");
Floats3f Fn_Project5CF5C4(void*, void*) __asm__("_Z13Project5CF5C4PK11Vec3_5CF5C4S1_");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalizedXZ2181AC(u64) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct ObjD26860 {
    u8 mData[1];
};

Floats3f InitD26860(ObjD26860* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u64 a6, u64 a7, u64 a8, u64 a9, f32 f0, f32 f1, f32 f2);

// 0x7100D26860
Floats3f InitD26860(ObjD26860* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u64 a6, u64 a7, u64 a8, u64 a9, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x140];
    new ((frame + 0x7C)) Result(Fn_710080E770(self, a8, a1, a4, a6, a7, 0.0f, f1));
    u32 v0 = (u32)At<u8>(frame, 0x88);
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)(u64)((u8*)a4 + 0x8) : (u64)(u64)((frame + 0x84)));
    u64 t1 = (u64)((v0 == 0x0u) ? (u64)(u64)((u8*)a4 + 0x4) : (u64)(u64)((frame + 0x80)));
    u64 t2 = (u64)((v0 == 0x0u) ? (u64)(u64)a4 : (u64)(u64)((frame + 0x7C)));
    f32 v1 = At<f32>((void*)t0, 0x0);
    f32 v2 = At<f32>((void*)t1, 0x0);
    f32 v3 = At<f32>((void*)t2, 0x0);
    u32 v4 = (u32)At<u8>(a5, 0x4);
    At<f32>(frame, 0x94) = v1;
    At<f32>(frame, 0x8C) = v3;
    At<f32>(frame, 0x90) = v2;
    f32 m47;
    f32 m48;
    f32 m50;
    if (v4 == 0) {
        m47 = v3;
        m48 = v2;
        m50 = v1;
    } else {
        f32 v5 = At<f32>(a5, 0x0);
        f32 m39;
        f32 m40;
        f32 m42;
        if (!(v5 > 0.0f)) {
            m39 = v3;
            m40 = v2;
            m42 = v1;
        } else {
            f32 v6 = G_71013BEE0C;
            u64 r1 = Fn_Vec3NearlyEqual((frame + 0x8C), a4, v6);
            f32 v7 = At<f32>(frame, 0x8C);
            f32 v8 = At<f32>(frame, 0x90);
            f32 v9 = At<f32>(frame, 0x94);
            f32 m31;
            f32 m32;
            f32 m34;
            if ((((u32)r1 >> 0) & 1) != 0) {
                m31 = v7;
                m32 = v8;
                m34 = v9;
            } else {
                f32 v10 = At<f32>(a1, 0x0);
                f32 v11 = At<f32>(a1, 0x4);
                f32 v12 = At<f32>(a1, 0x8);
                At<u64>(frame, 0x8) = a3;
                At<void*>(frame, 0x10) = a5;
                At<u64>(frame, 0x18) = a6;
                At<u64>(frame, 0xA8) = a7;
                f32 t3 = v8 - v11;
                At<u64>(frame, 0x0) = a9;
                f32 t4 = v7 - v10;
                At<f32>(frame, 0x70) = t4;
                At<f32>(frame, 0x74) = t3;
                f32 t5 = v9 - v12;
                At<f32>(frame, 0x78) = t5;
                f32 r2 = Fn_SafeNormalize73A394((frame + 0x70));
                f32 v13 = At<f32>(a4, 0x0);
                f32 v14 = At<f32>(a4, 0x4);
                f32 v15 = At<f32>(a2, 0x0);
                f32 v16 = At<f32>(a2, 0x4);
                f32 v17 = At<f32>(a4, 0x8);
                f32 t6 = v14 - v16;
                f32 v18 = At<f32>(a2, 0x8);
                f32 t7 = v13 - v15;
                At<f32>(frame, 0x30) = t7;
                At<f32>(frame, 0x34) = t6;
                f32 t8 = v17 - v18;
                At<f32>(frame, 0x38) = t8;
                Floats3f r3 = Fn_SafeNormalized((frame + 0x30));
                At<f32>(frame, 0x64) = r3.f0;
                At<f32>(frame, 0x68) = r3.f1;
                At<f32>(frame, 0x6C) = r3.f2;
                f32 m22;
                f32 m23;
                f32 m26;
                f32 l0 = r3.f0;
                f32 l1 = r3.f1;
                u64 l2 = 0x0;
                for (;;) {
                    u32 t9 = (u32)((u32)l2 + 0x1u);
                    f32 t10 = (f32)(s32)t9;
                    f32 r4 = Fn_NearPlaneCornerDistance(self, a8, l0, l1);
                    f32 t11 = r4 * t10;
                    f32 v19 = At<f32>(frame, 0x78);
                    f32 t12 = r2 - t11;
                    f32 t13 = (t12 >= 0.0f) ? t12 : 0.0f;
                    f32 t14 = t13 - t11;
                    f32 v20 = At<f32>(frame, 0x70);
                    f32 v21 = At<f32>(frame, 0x74);
                    f32 t15 = (t14 >= 0.0f) ? t11 : t13;
                    f32 t16 = v20 * t15;
                    f32 t17 = v21 * t15;
                    f32 t18 = v19 * t15;
                    f32 v22 = At<f32>(frame, 0x8C);
                    f32 v23 = At<f32>(frame, 0x90);
                    f32 t19 = v22 - t16;
                    f32 v24 = At<f32>(frame, 0x94);
                    f32 t20 = v23 - t17;
                    f32 t21 = v24 - t18;
                    At<f32>(frame, 0x20) = t19;
                    At<f32>(frame, 0x24) = t20;
                    At<f32>(frame, 0x28) = t21;
                    u64 r5 = Fn_Vec3NearlyEqual(a1, (frame + 0x20), v6);
                    if ((((u32)r5 >> 0) & 1) != 0) {
                        u64 v25 = At<u64>(frame, 0x0);
                        f32 v26 = At<f32>(frame, 0x94);
                        f32 v27 = At<f32>((void*)v25, 0x0);
                        f32 t22 = v27 + f2;
                        At<f32>((void*)v25, 0x0) = t22;
                        f32 v28 = At<f32>(frame, 0x8C);
                        f32 v29 = At<f32>(frame, 0x90);
                        m22 = v28;
                        m23 = v29;
                        m26 = v26;
                        break;
                    } else {
                        f32 v30 = At<f32>(frame, 0x20);
                        f32 v31 = At<f32>(frame, 0x24);
                        f32 v32 = At<f32>(a2, 0x0);
                        f32 v33 = At<f32>(a2, 0x4);
                        f32 v34 = At<f32>(frame, 0x28);
                        f32 t23 = v31 - v33;
                        f32 v35 = At<f32>(a2, 0x8);
                        f32 t24 = v30 - v32;
                        At<f32>(frame, 0x4C) = t24;
                        At<f32>(frame, 0x50) = t23;
                        f32 t25 = v34 - v35;
                        At<f32>(frame, 0x54) = t25;
                        Floats3f r6 = Fn_Project5CF5C4((frame + 0x4C), (frame + 0x64));
                        f32 v36 = At<f32>(a2, 0x0);
                        f32 v37 = At<f32>(a2, 0x4);
                        f32 v38 = At<f32>(a2, 0x8);
                        u64 v39 = At<u64>(frame, 0x18);
                        u64 v40 = At<u64>(frame, 0xA8);
                        f32 t26 = v37 + r6.f1;
                        f32 t27 = v36 + r6.f0;
                        f32 t28 = r6.f2 + v38;
                        At<f32>(frame, 0x40) = t27;
                        At<f32>(frame, 0x44) = t26;
                        At<f32>(frame, 0x48) = t28;
                        new ((frame + 0x30)) Result(Fn_710080E770(self, a8, (frame + 0x20), (frame + 0x40), v39, v40, 0.0f, t26));
                        u32 v41 = (u32)At<u8>(frame, 0x3C);
                        u64 t29 = (u64)((v41 == 0x0u) ? (u64)(u64)((frame + 0x48)) : (u64)(u64)((frame + 0x38)));
                        u64 t30 = (u64)((v41 == 0x0u) ? (u64)(u64)((frame + 0x44)) : (u64)(u64)((frame + 0x34)));
                        u64 t31 = (u64)((v41 == 0x0u) ? (u64)(u64)((frame + 0x40)) : (u64)(u64)((frame + 0x30)));
                        f32 v42 = At<f32>((void*)t29, 0x0);
                        f32 v43 = At<f32>((void*)t30, 0x0);
                        f32 v44 = At<f32>((void*)t31, 0x0);
                        At<f32>(frame, 0x58) = v44;
                        At<f32>(frame, 0x5C) = v43;
                        At<f32>(frame, 0x60) = v42;
                        if ((u32)l2 > 0x3u) {
                            if (v41 != 0) {
                                u64 v45 = At<u64>(frame, 0x0);
                                f32 v46 = At<f32>(frame, 0x94);
                                f32 v47 = At<f32>((void*)v45, 0x0);
                                f32 t32 = v47 + f2;
                                At<f32>((void*)v45, 0x0) = t32;
                                f32 v48 = At<f32>(frame, 0x8C);
                                f32 v49 = At<f32>(frame, 0x90);
                                m22 = v48;
                                m23 = v49;
                                m26 = v46;
                                break;
                            } else {
                                u64 v50 = At<u64>(frame, 0x18);
                                u64 v51 = At<u64>(frame, 0xA8);
                                new ((frame + 0x30)) Result(Fn_710080E770(self, a8, (frame + 0x58), a4, v50, v51, 0.0f, v43));
                                u32 v52 = (u32)At<u8>(frame, 0x3C);
                                f32 v53 = At<f32>(a2, 0x0);
                                f32 v54 = At<f32>(a2, 0x4);
                                f32 v55 = At<f32>(a2, 0x8);
                                u64 t33 = (u64)((v52 == 0x0u) ? (u64)(u64)((u8*)a4 + 0x8) : (u64)(u64)((frame + 0x38)));
                                f32 v56 = At<f32>((void*)t33, 0x0);
                                u64 t34 = (u64)((v52 == 0x0u) ? (u64)(u64)((u8*)a4 + 0x4) : (u64)(u64)((frame + 0x34)));
                                f32 v57 = At<f32>((void*)t34, 0x0);
                                u64 t35 = (u64)((v52 == 0x0u) ? (u64)(u64)a4 : (u64)(u64)((frame + 0x30)));
                                f32 v58 = At<f32>((void*)t35, 0x0);
                                f32 t36 = v56 - v55;
                                At<f32>(frame, 0x94) = v56;
                                f32 t37 = v57 - v54;
                                f32 t38 = v58 - v53;
                                At<f32>(frame, 0x8C) = v58;
                                At<f32>(frame, 0x90) = v57;
                                f32 t39 = t38 * t38;
                                f32 t40 = __builtin_elementwise_fma(t37, t37, t39);
                                f32 t41 = __builtin_elementwise_fma(t36, t36, t40);
                                v4f t42 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 m0;
                                if (!(t41 > 0.0f)) {
                                    m0 = 0.0f;
                                } else {
                                    f64 v59 = G_71013BF2E0;
                                    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t42, 0);
                                    v4f t44 = vcombine_f32(vget_low_f32(vmaxq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t45 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t44)), vdup_n_f32(0));
                                    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                                    v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t46)), vdup_n_f32(0));
                                    v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                                    v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                                    v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t49)), vdup_n_f32(0));
                                    v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
                                    f32 t52 = t41 * vgetq_lane_f32(t51, 0);
                                    m0 = t52;
                                }
                                f32 v60 = At<f32>(frame, 0x68);
                                f32 m6;
                                f32 m3;
                                f32 m1;
                                f32 m2;
                                f32 m4;
                                if (!(v60 < 0.0f)) {
                                    m6 = t36;
                                    m3 = t39;
                                    m1 = v58;
                                    m2 = v57;
                                    m4 = v56;
                                } else {
                                    f32 t53 = v57 - f1;
                                    f32 t54 = -(v60);
                                    f32 t55 = (t53 >= 0.0f) ? t53 : 0.0f;
                                    f32 t56 = f0 - t55;
                                    f32 t57 = (t56 >= 0.0f) ? t56 : 0.0f;
                                    f32 t58 = t57 / t54;
                                    f32 v61 = G_71013BECC8;
                                    f32 t59 = t58 + v61;
                                    f32 v62 = G_71013BEC88;
                                    f32 t60 = (t59 >= 0.0f) ? t58 : v62;
                                    f32 v63 = At<f32>(frame, 0x6C);
                                    f32 t61 = m0 - t60;
                                    f32 t62 = (t61 >= 0.0f) ? t61 : 0.0f;
                                    f32 v64 = At<f32>(frame, 0x64);
                                    f32 t63 = v60 * t62;
                                    f32 t64 = t62 * v63;
                                    f32 t65 = t62 * v64;
                                    f32 t66 = v55 + t64;
                                    f32 t67 = v53 + t65;
                                    f32 t68 = v54 + t63;
                                    f32 t69 = t66 - v55;
                                    At<f32>(frame, 0x94) = t66;
                                    f32 t70 = t67 - v53;
                                    At<f32>(frame, 0x8C) = t67;
                                    At<f32>(frame, 0x90) = t68;
                                    f32 t71 = t70 * t70;
                                    m6 = t69;
                                    m3 = t71;
                                    m1 = t67;
                                    m2 = t68;
                                    m4 = t66;
                                }
                                f32 t72 = __builtin_elementwise_fma(m6, m6, m3);
                                f32 m8;
                                if (!(t72 > 0.0f)) {
                                    m8 = 0.0f;
                                } else {
                                    v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t42, 0);
                                    f64 v65 = G_71013BF2E0;
                                    v4f t74 = vcombine_f32(vget_low_f32(vmaxq_f32(t73, vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t75 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t74)), vdup_n_f32(0));
                                    v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t75)), vdup_n_f32(0));
                                    v4f t77 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t74, t76)), vdup_n_f32(0));
                                    v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t77)), vdup_n_f32(0));
                                    v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t78)), vdup_n_f32(0));
                                    v4f t80 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t74, t79)), vdup_n_f32(0));
                                    v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t80)), vdup_n_f32(0));
                                    f32 t82 = t72 * vgetq_lane_f32(t81, 0);
                                    m8 = t82;
                                }
                                u64 v66 = At<u64>(frame, 0x10);
                                f32 v67 = At<f32>((void*)v66, 0x0);
                                if (!(m8 < v67)) {
                                    m22 = m1;
                                    m23 = m2;
                                    m26 = m4;
                                    break;
                                } else {
                                    u64 v68 = At<u64>(frame, 0x8);
                                    f32 t83 = v67 - m8;
                                    Floats3f r9 = Fn_SafeNormalizedXZ2181AC(v68);
                                    f32 t84 = t83 * r9.f0;
                                    f32 v69 = At<f32>(frame, 0x8C);
                                    f32 v70 = At<f32>(frame, 0x90);
                                    f32 t85 = t83 * r9.f1;
                                    f32 t86 = t83 * r9.f2;
                                    f32 t87 = v69 + t84;
                                    f32 v71 = At<f32>(frame, 0x94);
                                    f32 t88 = v70 + t85;
                                    f32 t89 = v71 + t86;
                                    At<f32>(frame, 0x4C) = t87;
                                    At<f32>(frame, 0x50) = t88;
                                    At<f32>(frame, 0x54) = t89;
                                    new ((frame + 0x20)) Result(Fn_710080E770(self, a8, (frame + 0x8C), (frame + 0x4C), v50, v51, 0.0f, t88));
                                    u32 v72 = (u32)At<u8>(frame, 0x2C);
                                    u64 t90 = (u64)((v72 == 0x0u) ? (u64)(u64)((frame + 0x54)) : (u64)(u64)((frame + 0x28)));
                                    f32 v73 = At<f32>((void*)t90, 0x0);
                                    u64 t91 = (u64)((v72 == 0x0u) ? (u64)(u64)((frame + 0x50)) : (u64)(u64)((frame + 0x24)));
                                    f32 v74 = At<f32>((void*)t91, 0x0);
                                    u64 t92 = (u64)((v72 == 0x0u) ? (u64)(u64)((frame + 0x4C)) : (u64)(u64)((frame + 0x20)));
                                    f32 v75 = At<f32>((void*)t92, 0x0);
                                    m22 = v75;
                                    m23 = v74;
                                    m26 = v73;
                                    break;
                                }
                            }
                        } else {
                            if (v41 != 0) {
                                f32 nl0 = v42;
                                f32 nl1 = v43;
                                u64 nl2 = (u64)t9;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                if (v41 != 0) {
                                    u64 v76 = At<u64>(frame, 0x0);
                                    f32 v77 = At<f32>(frame, 0x94);
                                    f32 v78 = At<f32>((void*)v76, 0x0);
                                    f32 t93 = v78 + f2;
                                    At<f32>((void*)v76, 0x0) = t93;
                                    f32 v79 = At<f32>(frame, 0x8C);
                                    f32 v80 = At<f32>(frame, 0x90);
                                    m22 = v79;
                                    m23 = v80;
                                    m26 = v77;
                                    break;
                                } else {
                                    u64 v81 = At<u64>(frame, 0x18);
                                    u64 v82 = At<u64>(frame, 0xA8);
                                    new ((frame + 0x30)) Result(Fn_710080E770(self, a8, (frame + 0x58), a4, v81, v82, 0.0f, v43));
                                    u32 v83 = (u32)At<u8>(frame, 0x3C);
                                    f32 v84 = At<f32>(a2, 0x0);
                                    f32 v85 = At<f32>(a2, 0x4);
                                    f32 v86 = At<f32>(a2, 0x8);
                                    u64 t94 = (u64)((v83 == 0x0u) ? (u64)(u64)((u8*)a4 + 0x8) : (u64)(u64)((frame + 0x38)));
                                    f32 v87 = At<f32>((void*)t94, 0x0);
                                    u64 t95 = (u64)((v83 == 0x0u) ? (u64)(u64)((u8*)a4 + 0x4) : (u64)(u64)((frame + 0x34)));
                                    f32 v88 = At<f32>((void*)t95, 0x0);
                                    u64 t96 = (u64)((v83 == 0x0u) ? (u64)(u64)a4 : (u64)(u64)((frame + 0x30)));
                                    f32 v89 = At<f32>((void*)t96, 0x0);
                                    f32 t97 = v87 - v86;
                                    At<f32>(frame, 0x94) = v87;
                                    f32 t98 = v88 - v85;
                                    f32 t99 = v89 - v84;
                                    At<f32>(frame, 0x8C) = v89;
                                    At<f32>(frame, 0x90) = v88;
                                    f32 t100 = t99 * t99;
                                    f32 t101 = __builtin_elementwise_fma(t98, t98, t100);
                                    f32 t102 = __builtin_elementwise_fma(t97, t97, t101);
                                    v4f t103 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f32 m11;
                                    if (!(t102 > 0.0f)) {
                                        m11 = 0.0f;
                                    } else {
                                        f64 v90 = G_71013BF2E0;
                                        v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t103, 0);
                                        v4f t105 = vcombine_f32(vget_low_f32(vmaxq_f32(t104, vreinterpretq_f32_f64(vsetq_lane_f64(v90, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t106 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t105)), vdup_n_f32(0));
                                        v4f t107 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t106)), vdup_n_f32(0));
                                        v4f t108 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t105, t107)), vdup_n_f32(0));
                                        v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t108)), vdup_n_f32(0));
                                        v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t109)), vdup_n_f32(0));
                                        v4f t111 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t105, t110)), vdup_n_f32(0));
                                        v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t111)), vdup_n_f32(0));
                                        f32 t113 = t102 * vgetq_lane_f32(t112, 0);
                                        m11 = t113;
                                    }
                                    f32 v91 = At<f32>(frame, 0x68);
                                    f32 m17;
                                    f32 m14;
                                    f32 m12;
                                    f32 m13;
                                    f32 m15;
                                    if (!(v91 < 0.0f)) {
                                        m17 = t97;
                                        m14 = t100;
                                        m12 = v89;
                                        m13 = v88;
                                        m15 = v87;
                                    } else {
                                        f32 t114 = v88 - f1;
                                        f32 t115 = -(v91);
                                        f32 t116 = (t114 >= 0.0f) ? t114 : 0.0f;
                                        f32 t117 = f0 - t116;
                                        f32 t118 = (t117 >= 0.0f) ? t117 : 0.0f;
                                        f32 t119 = t118 / t115;
                                        f32 v92 = G_71013BECC8;
                                        f32 t120 = t119 + v92;
                                        f32 v93 = G_71013BEC88;
                                        f32 t121 = (t120 >= 0.0f) ? t119 : v93;
                                        f32 v94 = At<f32>(frame, 0x6C);
                                        f32 t122 = m11 - t121;
                                        f32 t123 = (t122 >= 0.0f) ? t122 : 0.0f;
                                        f32 v95 = At<f32>(frame, 0x64);
                                        f32 t124 = v91 * t123;
                                        f32 t125 = t123 * v94;
                                        f32 t126 = t123 * v95;
                                        f32 t127 = v86 + t125;
                                        f32 t128 = v84 + t126;
                                        f32 t129 = v85 + t124;
                                        f32 t130 = t127 - v86;
                                        At<f32>(frame, 0x94) = t127;
                                        f32 t131 = t128 - v84;
                                        At<f32>(frame, 0x8C) = t128;
                                        At<f32>(frame, 0x90) = t129;
                                        f32 t132 = t131 * t131;
                                        m17 = t130;
                                        m14 = t132;
                                        m12 = t128;
                                        m13 = t129;
                                        m15 = t127;
                                    }
                                    f32 t133 = __builtin_elementwise_fma(m17, m17, m14);
                                    f32 m19;
                                    if (!(t133 > 0.0f)) {
                                        m19 = 0.0f;
                                    } else {
                                        v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0), t103, 0);
                                        f64 v96 = G_71013BF2E0;
                                        v4f t135 = vcombine_f32(vget_low_f32(vmaxq_f32(t134, vreinterpretq_f32_f64(vsetq_lane_f64(v96, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t136 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t135)), vdup_n_f32(0));
                                        v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t136)), vdup_n_f32(0));
                                        v4f t138 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t135, t137)), vdup_n_f32(0));
                                        v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t138)), vdup_n_f32(0));
                                        v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t139)), vdup_n_f32(0));
                                        v4f t141 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t135, t140)), vdup_n_f32(0));
                                        v4f t142 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t141)), vdup_n_f32(0));
                                        f32 t143 = t133 * vgetq_lane_f32(t142, 0);
                                        m19 = t143;
                                    }
                                    u64 v97 = At<u64>(frame, 0x10);
                                    f32 v98 = At<f32>((void*)v97, 0x0);
                                    if (!(m19 < v98)) {
                                        m22 = m12;
                                        m23 = m13;
                                        m26 = m15;
                                        break;
                                    } else {
                                        u64 v99 = At<u64>(frame, 0x8);
                                        f32 t144 = v98 - m19;
                                        Floats3f r12 = Fn_SafeNormalizedXZ2181AC(v99);
                                        f32 t145 = t144 * r12.f0;
                                        f32 v100 = At<f32>(frame, 0x8C);
                                        f32 v101 = At<f32>(frame, 0x90);
                                        f32 t146 = t144 * r12.f1;
                                        f32 t147 = t144 * r12.f2;
                                        f32 t148 = v100 + t145;
                                        f32 v102 = At<f32>(frame, 0x94);
                                        f32 t149 = v101 + t146;
                                        f32 t150 = v102 + t147;
                                        At<f32>(frame, 0x4C) = t148;
                                        At<f32>(frame, 0x50) = t149;
                                        At<f32>(frame, 0x54) = t150;
                                        new ((frame + 0x20)) Result(Fn_710080E770(self, a8, (frame + 0x8C), (frame + 0x4C), v81, v82, 0.0f, t149));
                                        u32 v103 = (u32)At<u8>(frame, 0x2C);
                                        u64 t151 = (u64)((v103 == 0x0u) ? (u64)(u64)((frame + 0x54)) : (u64)(u64)((frame + 0x28)));
                                        f32 v104 = At<f32>((void*)t151, 0x0);
                                        u64 t152 = (u64)((v103 == 0x0u) ? (u64)(u64)((frame + 0x50)) : (u64)(u64)((frame + 0x24)));
                                        f32 v105 = At<f32>((void*)t152, 0x0);
                                        u64 t153 = (u64)((v103 == 0x0u) ? (u64)(u64)((frame + 0x4C)) : (u64)(u64)((frame + 0x20)));
                                        f32 v106 = At<f32>((void*)t153, 0x0);
                                        m22 = v106;
                                        m23 = v105;
                                        m26 = v104;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                m31 = m22;
                m32 = m23;
                m34 = m26;
            }
            m39 = m31;
            m40 = m32;
            m42 = m34;
        }
        m47 = m39;
        m48 = m40;
        m50 = m42;
    }
    return {m47, m48, m50};
}
