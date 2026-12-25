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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats3f Fn_7100099ED0(void*, void*, f32, f32) __asm__("Fn_7100099ED0");
Floats3f Fn_7100099F60(void*, void*, f32, f32) __asm__("Fn_7100099F60");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj995C8 {
    u8 mPad0[0xEDC];
    f32 mUnkEDC;  // 0xEDC
    f32 mUnkEE0;  // 0xEE0
};

struct Ret995C8 {
    u8 mPad0[0x24];
    u32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
};

Ret995C8 Init995C8(Obj995C8* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71000995C8
Ret995C8 Init995C8(Obj995C8* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 loc0[0x2C];
    alignas(8) u8 loc38[0x28];
    alignas(4) u8 loc2C[0xC];
    Ret995C8 ret;
    f32 v0 = At<f32>(a2, 0x10);
    f32 v1 = At<f32>(a3, 0x10);
    f32 v2 = At<f32>(a2, 0x8);
    f32 v3 = At<f32>(a2, 0xC);
    f32 v4 = At<f32>(a3, 0x8);
    f32 v5 = At<f32>(a3, 0xC);
    f32 t0 = -(v5 * v0);
    f32 t1 = __builtin_elementwise_fma(v3, v1, t0);
    f32 t2 = -(v1 * v2);
    f32 t3 = __builtin_elementwise_fma(v0, v4, t2);
    f32 t4 = -(v4 * v3);
    f32 t5 = __builtin_elementwise_fma(v2, v5, t4);
    u32 t6 = __builtin_bit_cast(u32, t1);
    u32 t7 = (u32)(0x7F800000u & ~ t6);
    u32 t8 = __builtin_bit_cast(u32, t3);
    u32 t9 = (u32)(0x7F800000u & ~ t8);
    u32 t10 = __builtin_bit_cast(u32, t5);
    u32 t11 = (u32)(0x7F800000u & ~ t10);
    u64 m88;
    f32 m84;
    if (((t7 != 0x0u) ? t9 != 0x0u : 0) ? t11 == 0x0u : 1) {
        ret.mUnk30 = 0x0;
        m88 = (u64)(u64)self;
        m84 = t1;
    } else {
        f32 t12 = t3 * t3;
        f32 t13 = __builtin_elementwise_fma(t1, t1, t12);
        f32 v6 = G_71013BE960;
        f32 t14 = __builtin_elementwise_fma(t5, t5, t13);
        u64 m82;
        f32 m78;
        if (!(t14 >= v6)) {
            ret.mUnk30 = 0x0;
            m82 = (u64)(u64)self;
            m78 = t1;
        } else {
            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0), vreinterpretq_u64_f32(t15), 1));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t17)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vmulxq_laneq_f32(t18, t28, 0);
            f32 t30 = vgetq_lane_f32(t29, 2);
            f32 t31 = -(t30);
            f32 t32 = vgetq_lane_f32(t29, 1);
            f32 t33 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t29, 1), t31);
            u32 t34 = __builtin_bit_cast(u32, t33);
            f32 m22;
            v4f m21;
            f32 m15;
            if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                m22 = 0.0f;
                m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m15 = 0.0f;
            } else {
                f32 t35 = 0.0f * vgetq_lane_f32(t29, 1);
                f32 t36 = vgetq_lane_f32(t29, 0) - t35;
                u32 t37 = __builtin_bit_cast(u32, t36);
                f32 m14;
                v4f m13;
                f32 m7;
                if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                    m14 = 0.0f;
                    m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m7 = 0.0f;
                } else {
                    f32 t38 = __builtin_elementwise_fma(t33, t33, 0.0f);
                    f32 t39 = __builtin_elementwise_fma(t36, t36, t38);
                    f32 m6;
                    v4f m5;
                    f32 m0;
                    if (!(t39 >= v6)) {
                        m6 = 0.0f;
                        m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m0 = 0.0f;
                    } else {
                        v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 t41 = __builtin_bit_cast(f64, (u64)t37);
                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t42)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                        v4f t54 = vmulxq_laneq_f32(t43, t53, 0);
                        f32 t55 = vgetq_lane_f32(t54, 2);
                        f32 t56 = vgetq_lane_f32(t54, 1);
                        m6 = t56;
                        m5 = t54;
                        m0 = t55;
                    }
                    m14 = m6;
                    m13 = m5;
                    m7 = m0;
                }
                m22 = m14;
                m21 = m13;
                m15 = m7;
            }
            f32 v7 = At<f32>(a1, 0x0);
            f32 v8 = At<f32>(a1, 0x4);
            f32 t57 = t32 * v8;
            f32 v9 = At<f32>(a1, 0x8);
            f32 t58 = __builtin_elementwise_fma(v7, vgetq_lane_f32(t29, 0), t57);
            f32 t59 = __builtin_elementwise_fma(v9, t30, t58);
            f32 m24;
            f32 m25;
            f32 m26;
            v4f m27;
            if (t59 < 0.0f) {
                f32 t60 = -(vgetq_lane_f32(t29, 0));
                f32 t61 = -(t32);
                v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 1);
                m24 = t61;
                m25 = t60;
                m26 = t31;
                m27 = t62;
            } else {
                m24 = t32;
                m25 = vgetq_lane_f32(t29, 0);
                m26 = t30;
                m27 = t29;
            }
            f32 v10 = At<f32>(a4, 0x0);
            f32 v11 = At<f32>(a4, 0x4);
            At<u32>(loc38, 0x20) = 0x0;
            f32 v12 = At<f32>(a4, 0x8);
            At<u64>(loc38, 0x10) = 0x0;
            At<u64>(loc38, 0x18) = 0x0;
            f32 t63 = m22 * v11;
            At<u64>(loc38, 0x0) = 0x0;
            At<u64>(loc38, 0x8) = 0x0;
            f32 t64 = __builtin_elementwise_fma(v10, vgetq_lane_f32(m21, 0), t63);
            f32 t65 = __builtin_elementwise_fma(v12, m15, t64);
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m21), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m21), 1);
            v4f m51;
            v4f m48;
            void* m54;
            if (t65 < 0.0f) {
                f32 t66 = m24 * v11;
                f32 t67 = __builtin_elementwise_fma(m25, v10, t66);
                f32 t68 = __builtin_elementwise_fma(m26, v12, t67);
                f32 t69 = m25 * t68;
                f32 t70 = m24 * t68;
                f32 t71 = m26 * t68;
                f32 t72 = t69 - v10;
                f32 t73 = t70 - v11;
                f32 t74 = t71 - v12;
                u32 t75 = __builtin_bit_cast(u32, t72);
                u32 t76 = __builtin_bit_cast(u32, t73);
                At<f32>(loc38, 0x0) = t72;
                At<f32>(loc38, 0x4) = t73;
                At<f32>(loc38, 0x8) = t74;
                u32 t77 = (u32)(0x7F800000u & ~ t75);
                u32 t78 = (u32)(0x7F800000u & ~ t76);
                u32 t79 = __builtin_bit_cast(u32, t74);
                u32 t80 = (u32)(t79 & 0x7F800000u);
                v4f m42;
                v4f m39;
                void* m45;
                if (((t77 != 0x0u) ? t78 != 0x0u : 0) ? t80 == 0x7F800000u : 1) {
                    m42 = m21;
                    m39 = m27;
                    m45 = self;
                } else {
                    f32 t81 = t73 * t73;
                    f32 t82 = __builtin_elementwise_fma(t72, t72, t81);
                    f32 t83 = __builtin_elementwise_fma(t74, t74, t82);
                    v4f m33;
                    v4f m30;
                    void* m36;
                    if (!(t83 >= v6)) {
                        m33 = m21;
                        m30 = m27;
                        m36 = self;
                    } else {
                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m27), 0);
                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m27), 1);
                        Fn_NormalizedSafe((loc2C + 0x0), (loc38 + 0x0));
                        f32 v13 = self->mUnkEE0;
                        f32 t84 = v13 + 0.0f;
                        f32 t85 = __builtin_fminf(t84, 1.0f);
                        f32 v14 = self->mUnkEDC;
                        f32 t86 = v14 + 0.0f;
                        f32 t87 = __builtin_fminf(t86, 1.0f);
                        Floats3f r1 = Fn_7100099ED0((loc2C + 0x0), a4, t87, t85);
                        u64 v15 = At<u64>(loc0, 0x0);
                        u64 v16 = At<u64>(loc0, 0x8);
                        u64 v17 = At<u64>(loc0, 0x10);
                        u64 v18 = At<u64>(loc0, 0x18);
                        At<f32>(loc38, 0x0) = r1.f0;
                        At<f32>(loc38, 0x4) = r1.f1;
                        At<f32>(loc38, 0x8) = r1.f2;
                        m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18)));
                        m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16)));
                        m36 = self;
                    }
                    m42 = m33;
                    m39 = m30;
                    m45 = m36;
                }
                m51 = m42;
                m48 = m39;
                m54 = m45;
            } else {
                m51 = m21;
                m48 = m27;
                m54 = self;
            }
            f32 v19 = At<f32>(a4, 0xC);
            f32 v20 = At<f32>(a4, 0x10);
            f32 t88 = m22 * v20;
            f32 v21 = At<f32>(a4, 0x14);
            f32 t89 = __builtin_elementwise_fma(v19, vgetq_lane_f32(m51, 0), t88);
            f32 t90 = __builtin_elementwise_fma(v21, m15, t89);
            if (!(!(t90 < 0.0f))) {
                f32 t91 = v20 * vgetq_lane_f32(m48, 1);
                f32 t92 = __builtin_elementwise_fma(v19, vgetq_lane_f32(m48, 0), t91);
                f32 t93 = __builtin_elementwise_fma(m26, v21, t92);
                f32 t94 = t93 * vgetq_lane_f32(m48, 0);
                f32 t95 = t93 * vgetq_lane_f32(m48, 1);
                f32 t96 = m26 * t93;
                f32 t97 = t94 - v19;
                f32 t98 = t95 - v20;
                f32 t99 = t96 - v21;
                At<f32>(loc38, 0xC) = t97;
                At<f32>(loc38, 0x10) = t98;
                At<f32>(loc38, 0x14) = t99;
            }
            f32 v22 = At<f32>(a4, 0x18);
            f32 v23 = At<f32>(a4, 0x1C);
            f32 t100 = m22 * v23;
            f32 t101 = __builtin_elementwise_fma(v22, vgetq_lane_f32(m51, 0), t100);
            f32 v24 = At<f32>(a4, 0x20);
            f32 t102 = __builtin_elementwise_fma(v24, m15, t101);
            if (t102 < 0.0f) {
                f32 t103 = v23 * vgetq_lane_f32(m48, 1);
                f32 t104 = __builtin_elementwise_fma(v22, vgetq_lane_f32(m48, 0), t103);
                f32 t105 = __builtin_elementwise_fma(m26, v24, t104);
                f32 t106 = t105 * vgetq_lane_f32(m48, 0);
                f32 t107 = t105 * vgetq_lane_f32(m48, 1);
                f32 t108 = m26 * t105;
                f32 t109 = t106 - v22;
                f32 t110 = t107 - v23;
                f32 t111 = t108 - v24;
                u32 t112 = __builtin_bit_cast(u32, t109);
                u32 t113 = __builtin_bit_cast(u32, t110);
                At<f32>(loc38, 0x18) = t109;
                At<f32>(loc38, 0x1C) = t110;
                At<f32>(loc38, 0x20) = t111;
                u32 t114 = (u32)(0x7F800000u & ~ t112);
                u32 t115 = (u32)(0x7F800000u & ~ t113);
                u32 t116 = __builtin_bit_cast(u32, t111);
                u32 t117 = (u32)(t116 & 0x7F800000u);
                if (!(((t114 != 0x0u) ? t115 != 0x0u : 0) ? t117 == 0x7F800000u : 1)) {
                    f32 t118 = t110 * t110;
                    f32 t119 = __builtin_elementwise_fma(t109, t109, t118);
                    f32 t120 = __builtin_elementwise_fma(t111, t111, t119);
                    if (!(!(t120 >= v6))) {
                        Fn_NormalizedSafe((loc2C + 0x0), (loc38 + 0x18));
                        f32 v25 = At<f32>((void*)m54, 0xEE0);
                        f32 t121 = v25 + 0.0f;
                        f32 t122 = __builtin_fminf(t121, 1.0f);
                        f32 v26 = At<f32>((void*)m54, 0xEDC);
                        f32 t123 = v26 + 0.0f;
                        f32 t124 = __builtin_fminf(t123, 1.0f);
                        Floats3f r3 = Fn_7100099F60((loc2C + 0x0), (u8*)a4 + 0x18, t124, t122);
                        At<f32>(loc38, 0x18) = r3.f0;
                        At<f32>(loc38, 0x1C) = r3.f1;
                        At<f32>(loc38, 0x20) = r3.f2;
                    }
                }
            }
            ret.mUnk30 = 0x1;
            u64 r4 = Fn_memcpy(&ret, (loc38 + 0x0), 0x24);
            u64 v27 = At<u64>(loc0, 0x10);
            u64 v28 = At<u64>(loc0, 0x18);
            ret.mUnk28 = m22;
            ret.mUnk2C = m15;
            ret.mUnk24 = (u32)v27;
            m82 = r4;
            m78 = __builtin_bit_cast(f32, (u32)v27);
        }
        m88 = m82;
        m84 = m78;
    }
    return ret;
}
