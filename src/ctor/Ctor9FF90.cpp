// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
void Fn_71000E4AF0(void*, void*, void*, u64, void*) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
Floats4f Fn_71006039E4(void*, f32) __asm__("Fn_71006039E4");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj9FF90 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

struct Ret9FF90 {
    u8 mPad0[0x18];
};

Ret9FF90 Fn_710009FF90(Obj9FF90* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, f32 f0) __asm__("Fn_710009FF90");

// 0x710009FF90
Ret9FF90 Fn_710009FF90(Obj9FF90* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, f32 f0) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x310];
    Ret9FF90 ret;
    u64 v0 = At<u64>(a1, 0x38);
    if ((u64)a2 == 0) {
        Fn_memcpy(&ret, v0, 0x30);
        return ret;
    } else {
        f32 v1 = At<f32>((void*)v0, 0x4);
        f32 v2 = At<f32>((void*)v0, 0x8);
        f32 v3 = At<f32>((void*)v0, 0x14);
        f32 v4 = At<f32>((void*)v0, 0x18);
        f32 v5 = At<f32>((void*)v0, 0x24);
        f32 v6 = At<f32>((void*)v0, 0x28);
        f32 v7 = At<f32>((void*)v0, 0xC);
        f32 v8 = At<f32>((void*)v0, 0x1C);
        At<f32>(loc10, 0x268) = v2;
        At<f32>(loc10, 0x26C) = v4;
        f32 v9 = At<f32>((void*)v0, 0x2C);
        At<f32>(loc10, 0x280) = v1;
        At<f32>(loc10, 0x284) = v3;
        At<f32>(loc10, 0x288) = v5;
        At<f32>(loc10, 0x274) = v7;
        At<f32>(loc10, 0x278) = v8;
        At<f32>(loc10, 0x27C) = v9;
        At<f32>(loc10, 0x270) = v6;
        Fn_710032A650((u8*)a2 + 0xC0, (loc10 + 0x274), (loc10 + 0x268), f0);
        f32 t0 = (f32)(s32)(u32)a3;
        f32 v10 = At<f32>(loc10, 0x268);
        f32 v11 = At<f32>(loc10, 0x26C);
        f32 t1 = v10 * t0;
        f32 v12 = At<f32>(loc10, 0x270);
        f32 t2 = v11 * t0;
        f32 t3 = v12 * t0;
        At<f32>(loc10, 0x268) = t1;
        At<f32>(loc10, 0x26C) = t2;
        At<f32>(loc10, 0x270) = t3;
        if ((u32)a4 == 0x2u) {
            u32 v13 = (u32)At<u8>(a5, 0x30);
            if (!(v13 == 0)) {
                f32 t4 = v1 + v1;
                f32 v14 = At<f32>(loc10, 0x274);
                f32 v15 = At<f32>(loc10, 0x278);
                f32 t5 = v3 + v3;
                f32 t6 = v5 + v5;
                f32 v16 = At<f32>(loc10, 0x27C);
                f32 t7 = t4 + v7;
                f32 t8 = t5 + v8;
                f32 t9 = t6 + v9;
                f32 t10 = v14 - t7;
                f32 t11 = v15 - t8;
                f32 t12 = v16 - t9;
                f32 t13 = t10 + t10;
                f32 t14 = t11 + t11;
                f32 t15 = t12 + t12;
                u32 t16 = __builtin_bit_cast(u32, t13);
                u32 t17 = (u32)(0x7F800000u & ~ t16);
                u32 t18 = __builtin_bit_cast(u32, t14);
                u32 t19 = (u32)(0x7F800000u & ~ t18);
                u32 t20 = __builtin_bit_cast(u32, t15);
                u32 t21 = (u32)(0x7F800000u & ~ t20);
                if (!(((t17 != 0x0u) ? t19 != 0x0u : 0) ? t21 == 0x0u : 1)) {
                    f32 t22 = t14 * t14;
                    f32 t23 = __builtin_elementwise_fma(t13, t13, t22);
                    f32 v17 = G_71013BE960;
                    f32 t24 = __builtin_elementwise_fma(t15, t15, t23);
                    if (!(!(t24 >= v17))) {
                        v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 1);
                        At<u64>(loc10, 0x22C) = 0x0;
                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        At<f32>(loc10, 0x234) = t7;
                        At<f32>(loc10, 0x238) = t8;
                        At<u64>(loc10, 0x204) = 0xFFFFFFFF00000000;
                        At<u64>(loc10, 0x20C) = 0xFFFFFFFF;
                        u64 v18 = G_71013BFA88;
                        At<u64>(loc10, 0x214) = v18;
                        u32 v19 = G_71013BFA90;
                        u32 v20 = G_71013CB294;
                        At<u32>(loc10, 0x0) = 0x0;
                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                        At<u32>(loc10, 0x224) = v20;
                        At<u32>(loc10, 0x228) = v20;
                        At<u32>(loc10, 0x21C) = v19;
                        At<u32>(loc10, 0x220) = v20;
                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0), vreinterpretq_u64_f32(t25), 1));
                        v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t27)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                        v4f t39 = vmulxq_laneq_f32(t29, t38, 0);
                        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t38)), vdup_n_f32(0));
                        f32 t41 = vgetq_lane_f32(t39, 0) * vgetq_lane_f32(t40, 0);
                        f32 t42 = vgetq_lane_f32(t40, 0) * vgetq_lane_f32(t39, 1);
                        f32 t43 = vgetq_lane_f32(t40, 0) * vgetq_lane_f32(t39, 2);
                        v4f t44 = vuzp1q_f32(t39, t40);
                        At<f64>(loc10, 0x258) = vgetq_lane_f64(vreinterpretq_f64_f32(t39), 0);
                        f32 t45 = t7 + t41;
                        f32 t46 = t8 + t42;
                        f32 t47 = t9 + t43;
                        At<f32>(loc10, 0x23C) = t9;
                        At<f32>(loc10, 0x240) = t45;
                        f32 t48 = t45 - t7;
                        v4f t49 = vzip2q_f32(t39, t44);
                        f32 t50 = t46 - t8;
                        f32 t51 = t47 - t9;
                        At<f32>(loc10, 0x244) = t46;
                        At<f32>(loc10, 0x248) = t47;
                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0);
                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 1);
                        At<f64>(loc10, 0x260) = vgetq_lane_f64(vreinterpretq_f64_f32(t49), 0);
                        u64 v21 = self->mUnk6F02B8;
                        At<f32>(loc10, 0x24C) = t48;
                        At<f32>(loc10, 0x250) = t50;
                        At<f32>(loc10, 0x254) = t51;
                        u64 m6;
                        if (v21 == 0) {
                            Fn_710017316C(self);
                            u64 v22 = self->mUnk6F02B8;
                            m6 = v22;
                        } else {
                            m6 = v21;
                        }
                        u32 v23 = At<u32>(a5, 0x0);
                        u64 v24 = At<u64>(a5, 0x8);
                        At<u32>(loc10, 0x28C) = v23;
                        Fn_71000E4AF0((u8*)m6 + 0x1E190, (loc10 + 0x234), (loc10 + 0x28C), v24, (loc10 + 0x0));
                        u64 v25 = At<u64>(a5, 0x18);
                        u64 r4 = Fn_7100122EA0(m6, (loc10 + 0x0), (loc10 + 0x234), v25, 0x0, (loc10 + 0x204));
                        if ((u32)r4 == 0) {
                            u64 v26 = At<u64>(loc0, 0x0);
                            u64 v27 = At<u64>(loc0, 0x8);
                            f32 v28 = At<f32>(loc10, 0x270);
                            f32 t52 = -(v28 * __builtin_bit_cast(f32, (u32)v26));
                            f32 t53 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 2);
                            f32 t54 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 1);
                            f32 v29 = At<f32>(loc10, 0x268);
                            f32 v30 = At<f32>(loc10, 0x26C);
                            f32 t55 = __builtin_elementwise_fma(t53, v29, t52);
                            f32 t56 = -(v29 * t54);
                            f32 t57 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v26), v30, t56);
                            f32 t58 = -(v30 * t57);
                            f32 t59 = __builtin_elementwise_fma(t55, v28, t58);
                            u32 t60 = __builtin_bit_cast(u32, t59);
                            v4f m27;
                            f32 m25;
                            f32 m28;
                            if ((u32)(0x7F800000u & (u32)~t60) == 0) {
                                m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m25 = 0.0f;
                                m28 = 0.0f;
                            } else {
                                f32 t61 = -(v30 * t53);
                                f32 t62 = __builtin_elementwise_fma(t54, v28, t61);
                                f32 t63 = -(v28 * t62);
                                f32 t64 = __builtin_elementwise_fma(t57, v29, t63);
                                u32 t65 = __builtin_bit_cast(u32, t64);
                                v4f m19;
                                f32 m17;
                                f32 m20;
                                if ((u32)(0x7F800000u & (u32)~t65) == 0) {
                                    m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m17 = 0.0f;
                                    m20 = 0.0f;
                                } else {
                                    f32 t66 = -(v29 * t55);
                                    f32 t67 = __builtin_elementwise_fma(t62, v30, t66);
                                    u32 t68 = __builtin_bit_cast(u32, t67);
                                    v4f m14;
                                    f32 m12;
                                    f32 m15;
                                    if ((u32)(0x7F800000u & (u32)~t68) == 0) {
                                        m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m12 = 0.0f;
                                        m15 = 0.0f;
                                    } else {
                                        f32 t69 = t64 * t64;
                                        f32 t70 = __builtin_elementwise_fma(t59, t59, t69);
                                        f32 t71 = __builtin_elementwise_fma(t67, t67, t70);
                                        v4f m9;
                                        f32 m7;
                                        f32 m10;
                                        if (!(t71 >= v17)) {
                                            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m7 = 0.0f;
                                            m10 = 0.0f;
                                        } else {
                                            v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 1);
                                            f64 t73 = __builtin_bit_cast(f64, (u64)t68);
                                            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                            v4f t75 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t73, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t72), 1));
                                            v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t73, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t73, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t77 = vcombine_f32(vget_low_f32(vaddq_f32(t76, t74)), vdup_n_f32(0));
                                            v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                                            v4f t79 = vcombine_f32(vrsqrte_f32(vget_low_f32(t78)), vdup_n_f32(0));
                                            v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                                            v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                                            v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                                            v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                                            v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t83)), vdup_n_f32(0));
                                            v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
                                            v4f t86 = vmulxq_laneq_f32(t75, t85, 0);
                                            f32 t87 = vgetq_lane_f32(t86, 2);
                                            f32 t88 = vgetq_lane_f32(t86, 1);
                                            m9 = t86;
                                            m7 = t88;
                                            m10 = t87;
                                        }
                                        m14 = m9;
                                        m12 = m7;
                                        m15 = m10;
                                    }
                                    m19 = m14;
                                    m17 = m12;
                                    m20 = m15;
                                }
                                m27 = m19;
                                m25 = m17;
                                m28 = m20;
                            }
                            f32 m44;
                            f32 m38;
                            if ((!(vgetq_lane_f32(m27, 0) == 0.0f)) || (!(m25 == 0.0f))) {
                                f32 t89 = t54 * m25;
                                f32 t90 = __builtin_elementwise_fma(vgetq_lane_f32(m27, 0), __builtin_bit_cast(f32, (u32)v26), t89);
                                f32 t91 = -(vgetq_lane_f32(m27, 0));
                                f32 t92 = -(m25);
                                f32 t93 = -(m28);
                                f32 t94 = __builtin_elementwise_fma(m28, t53, t90);
                                f32 t95 = (t94 < 0.0f) ? vgetq_lane_f32(m27, 0) : t91;
                                f32 t96 = (t94 < 0.0f) ? m25 : t92;
                                At<f32>(loc10, 0x280) = t95;
                                At<f32>(loc10, 0x284) = t96;
                                f32 t97 = (t94 < 0.0f) ? m28 : t93;
                                m44 = t97;
                            } else {
                                f32 m32;
                                if (m28 == 0.0f) {
                                    f32 t107 = -(__builtin_bit_cast(f32, (u32)v26));
                                    f32 t108 = -(t54);
                                    At<f32>(loc10, 0x280) = t107;
                                    At<f32>(loc10, 0x284) = t108;
                                    f32 t109 = -(t53);
                                    m32 = t109;
                                } else {
                                    f32 t110 = t54 * m25;
                                    f32 t111 = __builtin_elementwise_fma(vgetq_lane_f32(m27, 0), __builtin_bit_cast(f32, (u32)v26), t110);
                                    f32 t112 = -(vgetq_lane_f32(m27, 0));
                                    f32 t113 = -(m25);
                                    f32 t114 = -(m28);
                                    f32 t115 = __builtin_elementwise_fma(m28, t53, t111);
                                    f32 t116 = (t115 < 0.0f) ? vgetq_lane_f32(m27, 0) : t112;
                                    f32 t117 = (t115 < 0.0f) ? m25 : t113;
                                    At<f32>(loc10, 0x280) = t116;
                                    At<f32>(loc10, 0x284) = t117;
                                    f32 t118 = (t115 < 0.0f) ? m28 : t114;
                                    m32 = t118;
                                }
                                m38 = m32;
                                m44 = m38;
                            }
                            At<f32>(loc10, 0x288) = m44;
                        } else {
                            u64 v31 = At<u64>(loc10, 0x214);
                            u32 v32 = At<u32>(loc10, 0x21C);
                            At<u64>(loc10, 0x280) = v31;
                            At<u32>(loc10, 0x288) = v32;
                            u32 v33 = (u32)At<u8>(a5, 0x28);
                            if (!(v33 == 0)) {
                                f32 v34 = At<f32>(loc10, 0x284);
                                f32 v35 = G_71013BE978;
                                f32 v36 = G_71013BE8B0;
                                u32 t119 = (u32)((!(v34 <= v35)) ? 1 : 0);
                                u32 t120 = (u32)((v34 >= v36) ? t119 : 0x0u + 1);
                                if (!(v34 < v36)) {
                                    if (!(t120 == 0)) {
                                        f32 v37 = At<f32>(loc10, 0x210);
                                        f32 v38 = At<f32>(loc10, 0x25C);
                                        f32 v39 = At<f32>(loc10, 0x260);
                                        f32 t121 = v37 * v38;
                                        f32 v40 = At<f32>(loc10, 0x258);
                                        f32 t122 = v37 * v40;
                                        f32 v41 = At<f32>(loc10, 0x238);
                                        f32 v42 = At<f32>(loc10, 0x23C);
                                        f32 t123 = v37 * v39;
                                        f32 v43 = At<f32>(loc10, 0x234);
                                        f32 t124 = t122 + v43;
                                        f32 t125 = t121 + v41;
                                        f32 t126 = t123 + v42;
                                        At<f32>(loc10, 0x274) = t124;
                                        At<f32>(loc10, 0x278) = t125;
                                        At<f32>(loc10, 0x27C) = t126;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (!((u32)a4 != 0x1u)) {
                Floats4f r5 = Fn_71006039E4(a2, f0);
                f32 t127 = __builtin_elementwise_fma(r5.f1, 0.0f, r5.f2);
                f32 t128 = r5.f2 * 0.0f;
                f32 t129 = __builtin_elementwise_fma(r5.f0, 0.0f, t128);
                f32 t130 = __builtin_elementwise_fma(r5.f0, 0.0f, r5.f1);
                f32 t131 = __builtin_elementwise_fma(r5.f3, 0.0f, t127);
                f32 t132 = r5.f3 * 0.0f;
                f32 t133 = r5.f0 + t132;
                f32 t134 = t129 - r5.f3;
                f32 t135 = __builtin_elementwise_fma(r5.f2, -0.0f, t130);
                f32 t136 = __builtin_elementwise_fma(r5.f1, -0.0f, t133);
                f32 t137 = r5.f1 * t131;
                f32 t138 = __builtin_elementwise_fma(t134, r5.f0, t137);
                f32 t139 = __builtin_elementwise_fma(-(t136), r5.f3, t138);
                f32 t140 = __builtin_elementwise_fma(r5.f2, t135, t139);
                u32 t141 = __builtin_bit_cast(u32, t140);
                v4f m126;
                f32 m131;
                f32 m127;
                if ((u32)(0x7F800000u & (u32)~t141) == 0) {
                    m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m131 = 0.0f;
                    m127 = 0.0f;
                } else {
                    f32 t142 = r5.f2 * t131;
                    f32 t143 = __builtin_elementwise_fma(t136, r5.f0, t142);
                    f32 t144 = __builtin_elementwise_fma(-(t135), r5.f1, t143);
                    f32 t145 = __builtin_elementwise_fma(r5.f3, t134, t144);
                    u32 t146 = __builtin_bit_cast(u32, t145);
                    v4f m117;
                    f32 m122;
                    f32 m118;
                    if ((u32)(0x7F800000u & (u32)~t146) == 0) {
                        m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m122 = 0.0f;
                        m118 = 0.0f;
                    } else {
                        f32 t147 = r5.f3 * t131;
                        f32 t148 = __builtin_elementwise_fma(t135, r5.f0, t147);
                        f32 t149 = __builtin_elementwise_fma(-(t134), r5.f2, t148);
                        f32 t150 = __builtin_elementwise_fma(r5.f1, t136, t149);
                        u32 t151 = __builtin_bit_cast(u32, t150);
                        v4f m110;
                        f32 m114;
                        f32 m111;
                        if ((u32)(0x7F800000u & (u32)~t151) == 0) {
                            m110 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m114 = 0.0f;
                            m111 = 0.0f;
                        } else {
                            f32 t152 = t145 * t145;
                            f32 t153 = __builtin_elementwise_fma(t140, t140, t152);
                            f32 v44 = G_71013BE960;
                            f32 t154 = __builtin_elementwise_fma(t150, t150, t153);
                            v4f m104;
                            f32 m108;
                            f32 m105;
                            if (!(t154 >= v44)) {
                                m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m108 = 0.0f;
                                m105 = 0.0f;
                            } else {
                                v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t145, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t140, vdupq_n_f32(0), 0), 1);
                                f64 t156 = __builtin_bit_cast(f64, (u64)t151);
                                v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
                                v4f t158 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t155), 1));
                                v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t160 = vcombine_f32(vget_low_f32(vaddq_f32(t159, t157)), vdup_n_f32(0));
                                v4f t161 = vcombine_f32(vpadd_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
                                v4f t162 = vcombine_f32(vrsqrte_f32(vget_low_f32(t161)), vdup_n_f32(0));
                                v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
                                v4f t164 = vcombine_f32(vrsqrts_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
                                v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
                                v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
                                v4f t167 = vcombine_f32(vrsqrts_f32(vget_low_f32(t161), vget_low_f32(t166)), vdup_n_f32(0));
                                v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
                                v4f t169 = vmulxq_laneq_f32(t158, t168, 0);
                                f32 t170 = vgetq_lane_f32(t169, 2);
                                f32 t171 = vgetq_lane_f32(t169, 1);
                                m104 = t169;
                                m108 = t171;
                                m105 = t170;
                            }
                            m110 = m104;
                            m114 = m108;
                            m111 = m105;
                        }
                        m117 = m110;
                        m122 = m114;
                        m118 = m111;
                    }
                    m126 = m117;
                    m131 = m122;
                    m127 = m118;
                }
                At<f32>(loc10, 0x280) = vgetq_lane_f32(m126, 0);
                At<f32>(loc10, 0x284) = m131;
                At<f32>(loc10, 0x288) = m127;
            }
        }
        f32 v45 = At<f32>(loc10, 0x274);
        f32 v46 = At<f32>(loc10, 0x278);
        f32 v47 = At<f32>(loc10, 0x268);
        f32 v48 = At<f32>(loc10, 0x26C);
        f32 v49 = At<f32>(loc10, 0x27C);
        f32 v50 = At<f32>(loc10, 0x270);
        f32 t172 = v46 + v48;
        f32 t173 = v45 + v47;
        At<f32>(loc10, 0x0) = t173;
        At<f32>(loc10, 0x4) = t172;
        f32 t174 = v49 + v50;
        At<f32>(loc10, 0x8) = t174;
        new (&ret) Result(Fn_LookAt12CDEC((loc10 + 0x274), (loc10 + 0x0), (loc10 + 0x280), 1.9073486328125e-06f));
        return ret;
    }
}
