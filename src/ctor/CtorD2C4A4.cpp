// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv --real --no-step-in --native 7100088B58,710006EC7C,7100113A7C (tools/synth/InitD2C4A4.py, 14 states; the
// quaternion helpers executed) 0 different, 98/85 %; only s0 at the return (the function returns w0 = 0). Breaks
// caught: a matrix element before RotationToQuat, its quaternion, a stored output.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE6A4[] __asm__("g_71013BE6A4") __attribute__((aligned(4)));
extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71018745F0[] __asm__("g_71018745F0") __attribute__((aligned(8)));
Floats4f Fn_QuatSlerp(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjD2C4A4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    f32 mUnk8C;  // 0x8C
};

u32 InitD2C4A4(ObjD2C4A4* self, u8* a1);

// 0x7100D2C4A4
u32 InitD2C4A4(ObjD2C4A4* self, u8* a1) {
    alignas(4) u8 loc4[0x9C];
    alignas(16) u8 locA0[0x70];
    if (!((u64)(u64)self == 0)) {
        u64 v0 = At<u64>(a1, 0x48);
        if (!(v0 == 0)) {
            u32 v1 = At<u32>((void*)v0, 0x30);
            u32 t0 = (u32)(v1 - 0x2u);
            if (!((s32)v1 < (s32)0x2u)) {
                u64 v2 = self->mUnk30;
                u32 t1 = (u32)(v1 - 0x1u);
                u64 v3 = At<u64>((void*)v0, 0x38);
                v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u32 v4 = At<u32>((void*)v2, 0x24);
                u64 t3 = (u64)((u8*)v3) + ((u64)(u32)t1 << 2);
                u32 v5 = At<u32>((void*)t3, 0x0);
                u64 v6 = At<u64>(G_71018745F0, 0);
                u64 v7 = At<u64>(G_71018745F0, 0x8);
                u32 t4 = (u32)(((s32)t1 < (s32)v4) ? t1 : v4);
                u64 v8 = At<u64>(G_71018745F0, 0x18);
                u64 v9 = At<u64>(G_71018745F0, 0x20);
                At<u64>(loc4, 0x7C) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);
                At<u64>(loc4, 0x84) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);
                u32 t5 = (u32)(((s32)v4 < (s32)0x0u) ? 0x0u : t4);
                u32 t6 = (u32)(t1 - t5);
                At<u32>(loc4, 0x60) = t5;
                u64 m107;
                u64 m108;
                u64 m92;
                u64 m93;
                v4f m83;
                u64 m89;
                if (((v5 >> 31) & 1) != 0) {
                    m107 = v6;
                    m108 = v7;
                    m92 = v9;
                    m93 = v8;
                    m83 = t2;
                    m89 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>(a1, 0x50);
                    u64 m78;
                    u64 m79;
                    u64 m63;
                    u64 m64;
                    v4f m54;
                    u64 m60;
                    if (v10 == 0) {
                        m78 = v6;
                        m79 = v7;
                        m63 = v9;
                        m64 = v8;
                        m54 = t2;
                        m60 = (u64)(u64)self;
                    } else {
                        u32 v11 = (u32)At<u8>(a1, 0x70);
                        u64 t7 = (u64)(v10 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x68u);
                        u64 t8 = (u64)(t7 + 0x8ull);
                        At<u8>(a1, 0x71) = 0x1;
                        u32 v12 = (u32)At<u8>(a1, 0x72);
                        u32 t9 = (u32)(v12 | v11);
                        if (!(t9 != 0)) {
                            u32 v13 = At<u32>((void*)v0, 0x30);
                            if (!((s32)v13 < (s32)v1)) {
                                u64 v14 = At<u64>(a1, 0x68);
                                u64 t10 = (u64)(v14 + (u64)(u64)(u32)t1 * (u64)(u64)(u32)0x30u);
                                Fn_memcpy(t10, t8, 0x30);
                                u64 v15 = At<u64>(a1, 0x60);
                                u64 t11 = (u64)(((u64)t1 >> 5) & 0x7FFFFFF);
                                u32 t12 = (u32)(0x1u << (t1 & 31));
                                u64 t13 = (u64)((u8*)v15) + ((u64)(u32)(u32)t11 << 2);
                                u32 v16 = At<u32>((void*)t13, 0x0);
                                u32 t14 = (u32)(v16 | t12);
                                u64 t15 = (u64)((u8*)v15) + ((u64)(u32)(u32)t11 << 2);
                                At<u32>((void*)t15, 0x0) = t14;
                            }
                        }
                        f32 v17 = At<f32>((void*)t8, 0x8);
                        f32 v18 = At<f32>((void*)t8, 0x18);
                        f32 t16 = v18 * v18;
                        f32 v19 = At<f32>((void*)t8, 0x28);
                        f32 t17 = __builtin_elementwise_fma(v17, v17, t16);
                        f32 v20 = At<f32>((void*)t8, 0x0);
                        f32 v21 = At<f32>((void*)t8, 0x10);
                        f32 v22 = At<f32>((void*)t8, 0x20);
                        f32 t18 = __builtin_elementwise_fma(v19, v19, t17);
                        u64 v23 = At<u64>(loc4, 0x7C);
                        u64 v24 = At<u64>(loc4, 0x84);
                        u32 v25 = At<u32>((void*)t8, 0xC);
                        u32 v26 = At<u32>((void*)t8, 0x1C);
                        u32 v27 = At<u32>((void*)t8, 0x2C);
                        u64 m50;
                        if (!(t18 > 0.0f)) {
                            m50 = 0x0;  // cold
                        } else {
                            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 0);
                            f64 v28 = At<f64>(G_71013BF2E0, 0);
                            v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t20)), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t22)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t26)), vdup_n_f32(0));
                            f32 t28 = t18 * vgetq_lane_f32(t27, 0);
                            u32 t29 = __builtin_bit_cast(u32, t28);
                            m50 = (u64)t29;
                        }
                        f32 t30 = -(v20);
                        f32 t31 = -(v21);
                        f32 t32 = -(v22);
                        At<u32>(locA0, 0x44) = 0x0;
                        At<u32>(locA0, 0x54) = 0x0;
                        At<u32>(locA0, 0x64) = 0x0;
                        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                        v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 1);
                        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t35, 1);
                        f32 t39 = -(v19);
                        v4f t40 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t37)), vdup_n_f32(0));
                        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t38, 2);
                        f32 t42 = -(v18);
                        v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t43, t45)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t47)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t43, t48)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t49)), vdup_n_f32(0));
                        f32 t51 = -(v17);
                        v4f t52 = vmulxq_laneq_f32(t41, t50, 0);
                        f32 t53 = t39 * vgetq_lane_f32(t52, 0);
                        f32 t54 = t42 * vgetq_lane_f32(t52, 2);
                        f32 t55 = __builtin_elementwise_fma(v19, vgetq_lane_f32(t52, 1), t54);
                        f32 t56 = t51 * vgetq_lane_f32(t52, 1);
                        f32 t57 = __builtin_elementwise_fma(v18, vgetq_lane_f32(t52, 0), t56);
                        f32 t58 = vgetq_lane_f32(t52, 2);
                        f32 t59 = __builtin_elementwise_fma(v17, vgetq_lane_f32(t52, 2), t53);
                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t60)), vdup_n_f32(0));
                        v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 1);
                        v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t63)), vdup_n_f32(0));
                        v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), t61, 1);
                        v4f t66 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t64)), vdup_n_f32(0));
                        v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t65, 2);
                        v4f t68 = vcombine_f32(vpadd_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                        f32 t69 = vgetq_lane_f32(t52, 1);
                        v4f t70 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t68)), vdup_n_f32(0));
                        v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t70)), vdup_n_f32(0));
                        v4f t72 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t71)), vdup_n_f32(0));
                        v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t72)), vdup_n_f32(0));
                        f32 t74 = -(t69);
                        At<f32>(locA0, 0x48) = t74;
                        v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t73)), vdup_n_f32(0));
                        v4f t76 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t75)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t76)), vdup_n_f32(0));
                        f32 t78 = -(vgetq_lane_f32(t52, 0));
                        v4f t79 = vmulxq_laneq_f32(t67, t77, 0);
                        f32 t80 = -(t58);
                        At<f32>(locA0, 0x58) = t80;
                        f32 t81 = t80 * vgetq_lane_f32(t79, 0);
                        f32 t82 = t74 * vgetq_lane_f32(t79, 2);
                        f32 t83 = __builtin_elementwise_fma(t58, vgetq_lane_f32(t79, 1), t82);
                        f32 t84 = t78 * vgetq_lane_f32(t79, 1);
                        f32 t85 = __builtin_elementwise_fma(t69, vgetq_lane_f32(t79, 0), t84);
                        At<f32>(locA0, 0x38) = t78;
                        At<f32>(locA0, 0x3C) = vgetq_lane_f32(t79, 0);
                        At<f32>(locA0, 0x4C) = vgetq_lane_f32(t79, 1);
                        At<f32>(locA0, 0x5C) = vgetq_lane_f32(t79, 2);
                        f32 t86 = __builtin_elementwise_fma(vgetq_lane_f32(t52, 0), vgetq_lane_f32(t79, 2), t81);
                        At<f32>(locA0, 0x40) = t83;
                        At<f32>(locA0, 0x60) = t85;
                        At<f32>(locA0, 0x50) = t86;
                        Floats4f r1 = Fn_RotationToQuat((locA0 + 0x38));
                        u64 xj1_0 = JUNK_X(0);
                        u32 t87 = __builtin_bit_cast(u32, r1.f0);
                        u64 t88 = (u64)(m50 | ((u64)v25 << 32));
                        u64 t89 = (u64)((u64)v26 | ((u64)v27 << 32));
                        u32 t90 = __builtin_bit_cast(u32, r1.f1);
                        u32 t91 = __builtin_bit_cast(u32, r1.f3);
                        u64 t92 = (u64)((u64)t87 | ((u64)t90 << 32));
                        u32 t93 = __builtin_bit_cast(u32, r1.f2);
                        u64 v29 = At<u64>(loc4, 0x7C);
                        u64 v30 = At<u64>(loc4, 0x84);
                        u64 t94 = (u64)((u64)t93 | ((u64)t91 << 32));
                        m78 = t92;
                        m79 = t94;
                        m63 = t89;
                        m64 = t88;
                        m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30)));
                        m60 = xj1_0;
                    }
                    m107 = m78;
                    m108 = m79;
                    m92 = m63;
                    m93 = m64;
                    m83 = m54;
                    m89 = m60;
                }
                u32 t95 = (u32)(t6 & ~ (u32)((s32)t6 >> 31));
                f32 t96 = __builtin_bit_cast(f32, (u32)m107);
                f32 t97 = __builtin_bit_cast(f32, (u32)m108);
                At<u64>(loc4, 0x44) = (u64)t95;
                u64 t98 = (u64)(m107 >> 32);
                f64 v31 = At<f64>(G_71013BF2E0, 0);
                f32 t99 = __builtin_bit_cast(f32, (u32)t98);
                u64 t100 = (u64)(m108 >> 32);
                f32 t101 = __builtin_bit_cast(f32, (u32)m92);
                f32 t102 = __builtin_bit_cast(f32, (u32)t100);
                u64 t103 = (u64)(m93 >> 32);
                f32 t104 = __builtin_bit_cast(f32, (u32)t103);
                u64 t105 = (u64)(m92 >> 32);
                f32 t106 = __builtin_bit_cast(f32, (u32)t105);
                f32 v32 = At<f32>(G_71013BE8B0, 0);
                f32 t107 = t97 * v32;
                f32 v33 = At<f32>(G_71013BE6A4, 0);
                f32 t108 = __builtin_elementwise_fma(t99, -0.0f, t107);
                f32 t109 = t99 * v33;
                f32 t110 = __builtin_elementwise_fma(t96, -0.0f, t109);
                f32 t111 = t97 * v33;
                f32 t112 = __builtin_elementwise_fma(t96, v32, t111);
                f32 t113 = __builtin_elementwise_fma(t102, -0.0f, t108);
                f32 t114 = __builtin_elementwise_fma(t97, -0.0f, t110);
                f32 t115 = __builtin_elementwise_fma(t102, -0.0f, t112);
                f32 t116 = __builtin_elementwise_fma(t96, v33, -(t113));
                f32 t117 = __builtin_elementwise_fma(t102, v33, t114);
                f32 t118 = t102 * v33;
                f32 t119 = __builtin_elementwise_fma(t96, -0.0f, t118);
                f32 t120 = __builtin_elementwise_fma(t99, 0.0f, t115);
                At<u32>(loc4, 0x40) = 0x0;
                f32 t121 = __builtin_elementwise_fma(t99, v32, t119);
                f32 t122 = t97 + t97;
                f32 t123 = __builtin_elementwise_fma(t97, 0.0f, t121);
                f32 t124 = t120 * t120;
                f32 t125 = __builtin_elementwise_fma(t117, t117, t124);
                f32 t126 = __builtin_elementwise_fma(t123, t123, t125);
                f32 t127 = __builtin_elementwise_fma(t116, t116, t126);
                v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), m83, 0);
                v4f t129 = vcombine_f32(vget_low_f32(vmaxq_f32(t128, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t130 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t129)), vdup_n_f32(0));
                v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t130)), vdup_n_f32(0));
                v4f t132 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t129, t131)), vdup_n_f32(0));
                v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t130, t132)), vdup_n_f32(0));
                v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t133)), vdup_n_f32(0));
                v4f t135 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t129, t134)), vdup_n_f32(0));
                f32 t136 = t99 + t99;
                f32 t137 = t136 * t102;
                v4f t138 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t135)), vdup_n_f32(0));
                f32 t139 = t122 * t96;
                f32 t140 = t139 + t137;
                u32 t141 = __builtin_bit_cast(u32, t140);
                if ((u32)(0x7F800000u & (u32)~t141) == 0) {
                    goto tail0;  // cold
                }
                {
                    f32 t142 = t136 * t96;
                    f32 t143 = t122 * t102;
                    f32 t144 = t143 - t142;
                    u32 t145 = __builtin_bit_cast(u32, t144);
                    if ((u32)(0x7F800000u & (u32)~t145) == 0) {
                        goto tail0;  // cold
                    }
                    f32 t146 = t136 * t99;
                    f32 t147 = t122 * t97;
                    f32 t148 = 1.0f - t146;
                    f32 t149 = t148 - t147;
                    u32 t150 = __builtin_bit_cast(u32, t149);
                    if ((u32)(0x7F800000u & (u32)~t150) == 0) {
                        goto tail0;  // cold
                    }
                    f32 t151 = t144 * t144;
                    f32 t152 = __builtin_elementwise_fma(t140, t140, t151);
                    f32 v34 = At<f32>(G_71013BE960, 0);
                    f32 t153 = __builtin_elementwise_fma(t149, t149, t152);
                    At<u64>(loc4, 0x2C) = 0x0;
                    At<u64>(loc4, 0x34) = 0x0;
                    At<u32>(loc4, 0x28) = 0x0;
                    if (!(!(t153 >= v34))) {
                        v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t140, vdupq_n_f32(0), 0), 1);
                        f64 t155 = __builtin_bit_cast(f64, (u64)t150);
                        v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t154, t154)), vdup_n_f32(0));
                        v4f t157 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t154), 1));
                        v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t159 = vcombine_f32(vget_low_f32(vaddq_f32(t158, t156)), vdup_n_f32(0));
                        v4f t160 = vcombine_f32(vpadd_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
                        v4f t161 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t160)), vdup_n_f32(0));
                        v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t161)), vdup_n_f32(0));
                        v4f t163 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t160, t162)), vdup_n_f32(0));
                        v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t163)), vdup_n_f32(0));
                        v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t164)), vdup_n_f32(0));
                        v4f t166 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t160, t165)), vdup_n_f32(0));
                        v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t166)), vdup_n_f32(0));
                        v4f t168 = vmulxq_laneq_f32(t157, t167, 0);
                        f32 t169 = vgetq_lane_f32(t168, 2);
                        At<f32>(loc4, 0x28) = t169;
                        At<u64>(loc4, 0x2C) = vgetq_lane_u64(vreinterpretq_u64_f32(t168), 0);
                        At<u64>(loc4, 0x34) = vgetq_lane_u64(vreinterpretq_u64_f32(t168), 1);
                        f32 t170 = vgetq_lane_f32(t168, 1);
                        At<f32>(loc4, 0x40) = t170;
                    }
                    goto tail2;
                }
                tail0:;
                {
                    At<u64>(loc4, 0x2C) = 0x0;
                    At<u64>(loc4, 0x34) = 0x0;
                    At<u32>(loc4, 0x28) = 0x0;
                }
                tail2:;
                f32 t171 = t116 * vgetq_lane_f32(t138, 0);
                f32 t172 = t117 * vgetq_lane_f32(t138, 0);
                At<u64>(locA0, 0x28) = m108;
                At<u64>(locA0, 0x30) = m107;
                u64 v35 = At<u64>(loc4, 0x44);
                f32 t173 = t120 * vgetq_lane_f32(t138, 0);
                At<f32>(loc4, 0x58) = t101;
                At<f32>(loc4, 0x5C) = t106;
                At<f32>(loc4, 0x54) = t104;
                At<f32>(loc4, 0x20) = t172;
                At<f32>(loc4, 0x24) = t171;
                f32 t174 = t123 * vgetq_lane_f32(t138, 0);
                u32 t175 = (u32)(-(u32)v35);
                At<u64>(loc4, 0x4) = (u64)t175;
                At<void*>(loc4, 0xC) = (locA0 + 0x10);
                u32 v36 = At<u32>(loc4, 0x60);
                At<f64>(loc4, 0x4C) = v31;
                At<f32>(loc4, 0x18) = t174;
                At<f32>(loc4, 0x1C) = t173;
                f32 t176 = (f32)(s32)v36;
                At<f32>(loc4, 0x0) = t176;
                f32 l0 = t176;
                f32 l1 = t101;
                f32 l2 = t106;
                f64 l3 = v31;
                f32 l4 = t104;
                v4f l5 = m83;
                f32 l6 = t104;
                f32 l7 = t101;
                f32 l8 = t106;
                u64 l9 = m89;
                u64 l10 = (u64)t0;
                for (;;) {
                    u64 v37 = At<u64>((void*)v0, 0x38);
                    u64 t177 = (u64)&((f32*)(v37))[l10];
                    u32 v38 = At<u32>((void*)t177, 0x0);
                    f32 m410;
                    f32 m412;
                    f64 m413;
                    f32 m415;
                    v4f m422;
                    f32 m423;
                    f32 m424;
                    f32 m425;
                    u64 m434;
                    if (((v38 >> 31) & 1) != 0) {
                        m410 = l1;
                        m412 = l2;
                        m413 = l3;
                        m415 = l4;
                        m422 = l5;
                        m423 = l6;
                        m424 = l7;
                        m425 = l8;
                        m434 = l9;
                    } else {
                        u64 v39 = At<u64>(a1, 0x50);
                        f32 m375;
                        f32 m377;
                        f64 m378;
                        f32 m380;
                        v4f m387;
                        f32 m388;
                        f32 m389;
                        f32 m390;
                        u64 m399;
                        if (v39 == 0) {
                            m375 = l1;
                            m377 = l2;
                            m378 = l3;
                            m380 = l4;
                            m387 = l5;
                            m388 = l6;
                            m389 = l7;
                            m390 = l8;
                            m399 = l9;
                        } else {
                            u64 t178 = (u64)(v39 + (u64)(u64)(u32)v38 * (u64)(u64)(u32)0x68u);
                            f32 v40 = At<f32>((void*)t178, 0x8);
                            f32 v41 = At<f32>((void*)t178, 0x18);
                            f32 v42 = At<f32>((void*)t178, 0x28);
                            f32 t179 = v41 * v41;
                            f32 t180 = __builtin_elementwise_fma(v40, v40, t179);
                            f32 t181 = __builtin_elementwise_fma(v42, v42, t180);
                            f32 m128;
                            if (!(t181 > 0.0f)) {
                                m128 = 0.0f;
                            } else {
                                v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), l5, 0);
                                v4f t183 = vcombine_f32(vget_low_f32(vmaxq_f32(t182, vreinterpretq_f32_f64(vsetq_lane_f64(l3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t184 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t183)), vdup_n_f32(0));
                                v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t184)), vdup_n_f32(0));
                                v4f t186 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t183, t185)), vdup_n_f32(0));
                                v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t186)), vdup_n_f32(0));
                                v4f t188 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t187)), vdup_n_f32(0));
                                v4f t189 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t183, t188)), vdup_n_f32(0));
                                v4f t190 = vcombine_f32(vget_low_f32(vmulq_f32(t187, t189)), vdup_n_f32(0));
                                f32 t191 = t181 * vgetq_lane_f32(t190, 0);
                                m128 = t191;
                            }
                            f32 v43 = At<f32>((void*)t178, 0xC);
                            f32 v44 = At<f32>((void*)t178, 0x1C);
                            f32 t192 = v44 * v44;
                            f32 v45 = At<f32>((void*)t178, 0x2C);
                            f32 t193 = __builtin_elementwise_fma(v43, v43, t192);
                            f32 t194 = __builtin_elementwise_fma(v45, v45, t193);
                            f32 m131;
                            if (!(t194 > 0.0f)) {
                                m131 = 0.0f;
                            } else {
                                v4f t195 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0), l5, 0);
                                v4f t196 = vcombine_f32(vget_low_f32(vmaxq_f32(t195, vreinterpretq_f32_f64(vsetq_lane_f64(l3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t197 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t196)), vdup_n_f32(0));
                                v4f t198 = vcombine_f32(vget_low_f32(vmulq_f32(t197, t197)), vdup_n_f32(0));
                                v4f t199 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t196, t198)), vdup_n_f32(0));
                                v4f t200 = vcombine_f32(vget_low_f32(vmulq_f32(t197, t199)), vdup_n_f32(0));
                                v4f t201 = vcombine_f32(vget_low_f32(vmulq_f32(t200, t200)), vdup_n_f32(0));
                                v4f t202 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t196, t201)), vdup_n_f32(0));
                                v4f t203 = vcombine_f32(vget_low_f32(vmulq_f32(t200, t202)), vdup_n_f32(0));
                                f32 t204 = t194 * vgetq_lane_f32(t203, 0);
                                m131 = t204;
                            }
                            f32 v46 = At<f32>((void*)t178, 0x10);
                            At<f32>(loc4, 0x68) = l7;
                            At<f32>(loc4, 0x6C) = l6;
                            At<f32>(loc4, 0x64) = l8;
                            f32 v47 = At<f32>((void*)t178, 0x20);
                            f32 v48 = At<f32>((void*)t178, 0x30);
                            At<f32>(loc4, 0x70) = m128;
                            f32 t205 = v47 * v47;
                            f32 t206 = __builtin_elementwise_fma(v46, v46, t205);
                            f32 t207 = __builtin_elementwise_fma(v48, v48, t206);
                            f32 m134;
                            if (!(t207 > 0.0f)) {
                                m134 = 0.0f;
                            } else {
                                v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), l5, 0);
                                v4f t209 = vcombine_f32(vget_low_f32(vmaxq_f32(t208, vreinterpretq_f32_f64(vsetq_lane_f64(l3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t210 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t209)), vdup_n_f32(0));
                                v4f t211 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t210)), vdup_n_f32(0));
                                v4f t212 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t209, t211)), vdup_n_f32(0));
                                v4f t213 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t212)), vdup_n_f32(0));
                                v4f t214 = vcombine_f32(vget_low_f32(vmulq_f32(t213, t213)), vdup_n_f32(0));
                                v4f t215 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t209, t214)), vdup_n_f32(0));
                                v4f t216 = vcombine_f32(vget_low_f32(vmulq_f32(t213, t215)), vdup_n_f32(0));
                                f32 t217 = t207 * vgetq_lane_f32(t216, 0);
                                m134 = t217;
                            }
                            f32 v49 = At<f32>((void*)t178, 0x14);
                            f32 t218 = -(v40);
                            f32 t219 = -(v41);
                            f32 v50 = At<f32>((void*)t178, 0x24);
                            f32 t220 = -(v42);
                            f32 v51 = At<f32>((void*)t178, 0x34);
                            At<u32>(locA0, 0x44) = 0x0;
                            At<u32>(locA0, 0x54) = 0x0;
                            At<u32>(locA0, 0x64) = 0x0;
                            v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t222 = vcombine_f32(vget_low_f32(vmulq_f32(t221, t221)), vdup_n_f32(0));
                            v4f t223 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t224 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 1);
                            v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t224, t224)), vdup_n_f32(0));
                            v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), t223, 1);
                            f32 t227 = -(v48);
                            v4f t228 = vcombine_f32(vget_low_f32(vaddq_f32(t222, t225)), vdup_n_f32(0));
                            v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), t226, 2);
                            f32 t230 = -(v47);
                            v4f t231 = vcombine_f32(vpadd_f32(vget_low_f32(t228), vget_low_f32(t228)), vdup_n_f32(0));
                            v4f t232 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t231)), vdup_n_f32(0));
                            v4f t233 = vcombine_f32(vget_low_f32(vmulq_f32(t232, t232)), vdup_n_f32(0));
                            v4f t234 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t231, t233)), vdup_n_f32(0));
                            v4f t235 = vcombine_f32(vget_low_f32(vmulq_f32(t232, t234)), vdup_n_f32(0));
                            v4f t236 = vcombine_f32(vget_low_f32(vmulq_f32(t235, t235)), vdup_n_f32(0));
                            v4f t237 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t231, t236)), vdup_n_f32(0));
                            v4f t238 = vcombine_f32(vget_low_f32(vmulq_f32(t235, t237)), vdup_n_f32(0));
                            f32 t239 = -(v46);
                            v4f t240 = vmulxq_laneq_f32(t229, t238, 0);
                            f32 t241 = t227 * vgetq_lane_f32(t240, 0);
                            f32 t242 = t230 * vgetq_lane_f32(t240, 2);
                            f32 t243 = __builtin_elementwise_fma(v48, vgetq_lane_f32(t240, 1), t242);
                            f32 t244 = t239 * vgetq_lane_f32(t240, 1);
                            f32 t245 = __builtin_elementwise_fma(v47, vgetq_lane_f32(t240, 0), t244);
                            f32 t246 = vgetq_lane_f32(t240, 2);
                            f32 t247 = __builtin_elementwise_fma(v46, vgetq_lane_f32(t240, 2), t241);
                            v4f t248 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t245, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t249 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t243, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t250 = vcombine_f32(vget_low_f32(vmulq_f32(t248, t248)), vdup_n_f32(0));
                            v4f t251 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t247, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t243, vdupq_n_f32(0), 0), 1);
                            v4f t252 = vcombine_f32(vget_low_f32(vmulq_f32(t251, t251)), vdup_n_f32(0));
                            v4f t253 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t247, vdupq_n_f32(0), 0), 0), t249, 1);
                            v4f t254 = vcombine_f32(vget_low_f32(vaddq_f32(t250, t252)), vdup_n_f32(0));
                            v4f t255 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t245, vdupq_n_f32(0), 0), 0), t253, 2);
                            f32 t256 = -(vgetq_lane_f32(t240, 0));
                            v4f t257 = vcombine_f32(vpadd_f32(vget_low_f32(t254), vget_low_f32(t254)), vdup_n_f32(0));
                            v4f t258 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t257)), vdup_n_f32(0));
                            v4f t259 = vcombine_f32(vget_low_f32(vmulq_f32(t258, t258)), vdup_n_f32(0));
                            v4f t260 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t257, t259)), vdup_n_f32(0));
                            v4f t261 = vcombine_f32(vget_low_f32(vmulq_f32(t258, t260)), vdup_n_f32(0));
                            v4f t262 = vcombine_f32(vget_low_f32(vmulq_f32(t261, t261)), vdup_n_f32(0));
                            v4f t263 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t257, t262)), vdup_n_f32(0));
                            f32 t264 = vgetq_lane_f32(t240, 1);
                            f32 t265 = -(t264);
                            v4f t266 = vcombine_f32(vget_low_f32(vmulq_f32(t261, t263)), vdup_n_f32(0));
                            f32 t267 = -(t246);
                            At<f32>(locA0, 0x48) = t265;
                            At<f32>(locA0, 0x58) = t267;
                            v4f t268 = vmulxq_laneq_f32(t255, t266, 0);
                            f32 t269 = t267 * vgetq_lane_f32(t268, 0);
                            f32 t270 = t265 * vgetq_lane_f32(t268, 2);
                            f32 t271 = __builtin_elementwise_fma(t246, vgetq_lane_f32(t268, 1), t270);
                            f32 t272 = t256 * vgetq_lane_f32(t268, 1);
                            f32 t273 = __builtin_elementwise_fma(t264, vgetq_lane_f32(t268, 0), t272);
                            At<f32>(locA0, 0x4C) = vgetq_lane_f32(t268, 1);
                            At<f32>(locA0, 0x38) = t256;
                            At<f32>(locA0, 0x3C) = vgetq_lane_f32(t268, 0);
                            At<f32>(locA0, 0x5C) = vgetq_lane_f32(t268, 2);
                            f32 t274 = __builtin_elementwise_fma(vgetq_lane_f32(t240, 0), vgetq_lane_f32(t268, 2), t269);
                            At<f32>(locA0, 0x40) = t271;
                            At<f32>(locA0, 0x60) = t273;
                            At<f32>(locA0, 0x50) = t274;
                            Floats4f r2 = Fn_RotationToQuat((locA0 + 0x38));
                            f32 v52 = At<f32>(loc4, 0x70);
                            u32 v53 = At<u32>(loc4, 0x60);
                            At<f32>(locA0, 0x0) = r2.f0;
                            At<f32>(locA0, 0x4) = r2.f1;
                            At<f32>(locA0, 0x8) = r2.f2;
                            At<f32>(locA0, 0xC) = r2.f3;
                            At<f32>(locA0, 0x18) = m134;
                            At<f32>(locA0, 0x1C) = v49;
                            At<f32>(locA0, 0x20) = v50;
                            At<f32>(locA0, 0x24) = v51;
                            At<f32>(locA0, 0x10) = v52;
                            At<f32>(locA0, 0x14) = m131;
                            f32 m169;
                            f32 m157;
                            f32 m158;
                            f32 m167;
                            f32 m172;
                            f32 m170;
                            f32 m171;
                            f64 m162;
                            if ((s32)v53 < (s32)0x1u) {
                                goto tail3;
                            }
                            {
                                u64 v54 = At<u64>(loc4, 0x44);
                                if ((s64)l10 < (s64)v54) {
                                    goto tail3;
                                }
                                f32 t275 = l4 - v49;
                                f32 t276 = l1 - v50;
                                f64 v55 = At<f64>(loc4, 0x4C);
                                f32 t277 = l2 - v51;
                                At<f32>(loc4, 0x98) = v49;
                                f32 t278 = t275 * t275;
                                f32 t279 = __builtin_elementwise_fma(t276, t276, t278);
                                f32 t280 = __builtin_elementwise_fma(t277, t277, t279);
                                f32 m135;
                                if (!(t280 > 0.0f)) {
                                    m135 = 0.0f;  // cold
                                } else {
                                    u64 v56 = At<u64>(loc4, 0x7C);
                                    u64 v57 = At<u64>(loc4, 0x84);
                                    v4f t281 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t280, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 0);
                                    v4f t282 = vcombine_f32(vget_low_f32(vmaxq_f32(t281, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t283 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t282)), vdup_n_f32(0));
                                    v4f t284 = vcombine_f32(vget_low_f32(vmulq_f32(t283, t283)), vdup_n_f32(0));
                                    v4f t285 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t282, t284)), vdup_n_f32(0));
                                    v4f t286 = vcombine_f32(vget_low_f32(vmulq_f32(t283, t285)), vdup_n_f32(0));
                                    v4f t287 = vcombine_f32(vget_low_f32(vmulq_f32(t286, t286)), vdup_n_f32(0));
                                    v4f t288 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t282, t287)), vdup_n_f32(0));
                                    v4f t289 = vcombine_f32(vget_low_f32(vmulq_f32(t286, t288)), vdup_n_f32(0));
                                    f32 t290 = t280 * vgetq_lane_f32(t289, 0);
                                    m135 = t290;
                                }
                                u64 v58 = At<u64>(loc4, 0xC);
                                At<f32>(loc4, 0x74) = v51;
                                At<f32>(loc4, 0x78) = v50;
                                f32 v59 = At<f32>(loc4, 0x40);
                                f32 t291 = v59 * m135;
                                u64 v60 = At<u64>((void*)v58, 0x0);
                                u64 v61 = At<u64>(loc4, 0x2C);
                                u64 v62 = At<u64>(loc4, 0x34);
                                f32 v63 = At<f32>(loc4, 0x28);
                                f32 v64 = self->mUnk8C;
                                f32 t292 = __builtin_bit_cast(f32, (u32)v61) * m135;
                                f32 t293 = v63 * m135;
                                At<u64>(locA0, 0x48) = v60;
                                f32 v65 = At<f32>(loc4, 0x58);
                                f32 v66 = At<f32>(loc4, 0x5C);
                                u32 v67 = At<u32>((void*)v58, 0x8);
                                f32 v68 = At<f32>(loc4, 0x54);
                                f32 t294 = v65 - t291;
                                f32 v69 = At<f32>(loc4, 0x24);
                                f32 v70 = At<f32>(loc4, 0x20);
                                f32 t295 = v66 - t293;
                                f32 t296 = __builtin_fabsf(v64);
                                At<f32>(locA0, 0x38) = v69;
                                At<f32>(locA0, 0x3C) = v70;
                                f32 t297 = v68 - t292;
                                At<u32>(locA0, 0x50) = v67;
                                f32 v71 = At<f32>(loc4, 0x1C);
                                f32 v72 = At<f32>(loc4, 0x18);
                                At<f32>(locA0, 0x40) = v71;
                                At<f32>(locA0, 0x44) = v72;
                                f32 v73 = At<f32>(G_71013BEF18, 0);
                                At<f32>(locA0, 0x54) = t297;
                                At<f32>(locA0, 0x58) = t294;
                                At<f32>(locA0, 0x5C) = t295;
                                f32 v74 = At<f32>(loc4, 0x98);
                                f32 m147;
                                f32 m139;
                                f32 m140;
                                f32 m145;
                                f32 m150;
                                f32 m148;
                                f32 m149;
                                if (t296 < v73) {
                                    m147 = r2.f3;
                                    m139 = r2.f0;
                                    m140 = r2.f1;
                                    m145 = r2.f2;
                                    m150 = v74;
                                    m148 = v51;
                                    m149 = v50;
                                } else {
                                    u64 v75 = At<u64>(loc4, 0x4);
                                    f32 v76 = At<f32>(loc4, 0x0);
                                    u32 t298 = (u32)((u32)v75 + (u32)l10);
                                    f32 v77 = At<f32>(locA0, 0x50);
                                    f32 t299 = (f32)(s32)t298;
                                    f32 t300 = t299 / v76;
                                    f32 v78 = At<f32>(locA0, 0x48);
                                    f32 v79 = At<f32>(locA0, 0x4C);
                                    f32 t301 = t300 * v64;
                                    f32 t302 = 1.0f - t301;
                                    f32 t303 = t301 * v77;
                                    f32 t304 = t301 * v78;
                                    f32 t305 = t301 * v79;
                                    f32 t306 = m134 * t302;
                                    f32 t307 = v52 * t302;
                                    f32 t308 = m131 * t302;
                                    f32 t309 = t306 + t303;
                                    f32 v80 = At<f32>(loc4, 0x98);
                                    f32 t310 = t307 + t304;
                                    f32 t311 = t297 * t301;
                                    f32 t312 = t308 + t305;
                                    f32 t313 = t294 * t301;
                                    f32 t314 = v80 * t302;
                                    At<f32>(locA0, 0x10) = t310;
                                    At<f32>(locA0, 0x14) = t312;
                                    f32 t315 = t311 + t314;
                                    f32 t316 = v50 * t302;
                                    f32 t317 = v51 * t302;
                                    f32 t318 = t313 + t316;
                                    f32 t319 = t295 * t301;
                                    At<f32>(locA0, 0x18) = t309;
                                    At<f32>(locA0, 0x1C) = t315;
                                    f32 t320 = t319 + t317;
                                    At<f32>(locA0, 0x20) = t318;
                                    At<f32>(locA0, 0x24) = t320;
                                    Floats4f r3 = Fn_QuatSlerp((locA0 + 0x0), (locA0 + 0x38), t301, t320, t312, t309, t317, t315, t318, t319);
                                    f32 v81 = At<f32>(locA0, 0x20);
                                    f32 v82 = At<f32>(locA0, 0x24);
                                    At<f32>(locA0, 0x0) = r3.f0;
                                    At<f32>(locA0, 0x4) = r3.f1;
                                    f32 v83 = At<f32>(locA0, 0x1C);
                                    At<f32>(locA0, 0x8) = r3.f2;
                                    At<f32>(locA0, 0xC) = r3.f3;
                                    m147 = r3.f3;
                                    m139 = r3.f0;
                                    m140 = r3.f1;
                                    m145 = r3.f2;
                                    m150 = v83;
                                    m148 = v82;
                                    m149 = v81;
                                }
                                At<f32>(loc4, 0x54) = t297;
                                At<f32>(loc4, 0x58) = t294;
                                At<f32>(loc4, 0x5C) = t295;
                                m169 = m147;
                                m157 = m139;
                                m158 = m140;
                                m167 = m145;
                                m172 = m150;
                                m170 = m148;
                                m171 = m149;
                                m162 = v55;
                                goto tail4;
                            }
                            tail3:;
                            {
                                f64 v84 = At<f64>(loc4, 0x4C);
                                At<f32>(loc4, 0x98) = l4;
                                At<f32>(loc4, 0x74) = l2;
                                At<f32>(loc4, 0x78) = l1;
                                m169 = r2.f3;
                                m157 = r2.f0;
                                m158 = r2.f1;
                                m167 = r2.f2;
                                m172 = v49;
                                m170 = v51;
                                m171 = v50;
                                m162 = v84;
                            }
                            tail4:;
                            f32 v85 = At<f32>(locA0, 0x30);
                            f32 v86 = At<f32>(locA0, 0x34);
                            f32 t321 = m169 + m169;
                            f32 v87 = At<f32>(locA0, 0x28);
                            f32 v88 = At<f32>(locA0, 0x2C);
                            f32 t322 = v86 + v86;
                            f32 t323 = v88 + v88;
                            f32 t324 = t321 * m157;
                            f32 t325 = v85 * t323;
                            f32 t326 = t322 * v87;
                            f32 t327 = t326 - t325;
                            f32 t328 = m158 + m158;
                            f32 t329 = m167 * t328;
                            f32 t330 = t329 - t324;
                            f32 t331 = t330 + t327;
                            f32 t332 = t331 * 0.5f;
                            u32 t333 = __builtin_bit_cast(u32, t332);
                            if (!((u32)(0x7F800000u & (u32)~t333) == 0)) {
                                f32 t334 = v86 * t322;
                                f32 t335 = m158 * t328;
                                f32 t336 = v88 * t323;
                                f32 t337 = m169 * t321;
                                f32 t338 = 1.0f - t334;
                                f32 t339 = 1.0f - t335;
                                f32 t340 = t338 - t336;
                                f32 t341 = t339 - t337;
                                f32 t342 = t341 + t340;
                                f32 t343 = t342 * 0.5f;
                                u32 t344 = __builtin_bit_cast(u32, t343);
                                if (!((u32)(0x7F800000u & (u32)~t344) == 0)) {
                                    f32 t345 = v85 * t322;
                                    f32 t346 = t323 * v87;
                                    f32 t347 = m157 * t328;
                                    f32 t348 = m167 * t321;
                                    f32 t349 = t345 + t346;
                                    f32 t350 = t348 + t347;
                                    f32 t351 = t350 + t349;
                                    f32 t352 = t351 * 0.5f;
                                    u32 t353 = __builtin_bit_cast(u32, t352);
                                    if (!((u32)(0x7F800000u & (u32)~t353) == 0)) {
                                        f32 t354 = t343 * t343;
                                        f32 t355 = __builtin_elementwise_fma(t332, t332, t354);
                                        f32 v89 = At<f32>(G_71013BE960, 0);
                                        f32 t356 = __builtin_elementwise_fma(t352, t352, t355);
                                        if (t356 >= v89) {
                                            f32 v90 = At<f32>(loc4, 0x68);
                                            f32 v91 = At<f32>(loc4, 0x6C);
                                            f32 v92 = At<f32>(loc4, 0x64);
                                            f32 t357 = v91 - m172;
                                            f32 t358 = v92 - m170;
                                            f32 v93 = At<f32>(G_71013BEE0C, 0);
                                            f32 t359 = v90 - m171;
                                            f32 t360 = __builtin_fabsf(t357);
                                            if (!(t360 < v93)) {
                                                goto tail5;
                                            }
                                            {
                                                f32 t361 = __builtin_fabsf(t359);
                                                if (!(t361 < v93)) {
                                                    goto tail5;
                                                }
                                                f32 t362 = __builtin_fabsf(t358);
                                                if (!(t362 < v93)) {
                                                    goto tail5;
                                                }
                                                goto tail7;
                                            }
                                            tail5:;
                                            {
                                                v4f t363 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t343, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t332, vdupq_n_f32(0), 0), 1);
                                                v4f t364 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t359, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t357, vdupq_n_f32(0), 0), 1);
                                                v4f t365 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t352, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t366 = vcombine_f32(vget_low_f32(vmulq_f32(t363, t363)), vdup_n_f32(0));
                                                v4f t367 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t358, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t368 = vcombine_f32(vget_low_f32(vmulq_f32(t364, t364)), vdup_n_f32(0));
                                                v4f t369 = vcombine_f32(vget_low_f32(vmulq_f32(t365, t365)), vdup_n_f32(0));
                                                v4f t370 = vcombine_f32(vget_low_f32(vmulq_f32(t367, t367)), vdup_n_f32(0));
                                                v4f t371 = vcombine_f32(vget_low_f32(vaddq_f32(t369, t366)), vdup_n_f32(0));
                                                v4f t372 = vcombine_f32(vget_low_f32(vaddq_f32(t370, t368)), vdup_n_f32(0));
                                                v4f t373 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t365), 0), vreinterpretq_u64_f32(t363), 1));
                                                v4f t374 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t367), 0), vreinterpretq_u64_f32(t364), 1));
                                                v4f t375 = vcombine_f32(vpadd_f32(vget_low_f32(t371), vget_low_f32(t371)), vdup_n_f32(0));
                                                v4f t376 = vcombine_f32(vpadd_f32(vget_low_f32(t372), vget_low_f32(t372)), vdup_n_f32(0));
                                                v4f t377 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t375)), vdup_n_f32(0));
                                                v4f t378 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t376)), vdup_n_f32(0));
                                                v4f t379 = vcombine_f32(vget_low_f32(vmulq_f32(t377, t377)), vdup_n_f32(0));
                                                v4f t380 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t375, t379)), vdup_n_f32(0));
                                                v4f t381 = vcombine_f32(vget_low_f32(vmulq_f32(t377, t380)), vdup_n_f32(0));
                                                v4f t382 = vcombine_f32(vget_low_f32(vmulq_f32(t381, t381)), vdup_n_f32(0));
                                                v4f t383 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t375, t382)), vdup_n_f32(0));
                                                v4f t384 = vcombine_f32(vget_low_f32(vmulq_f32(t378, t378)), vdup_n_f32(0));
                                                v4f t385 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t376, t384)), vdup_n_f32(0));
                                                v4f t386 = vcombine_f32(vget_low_f32(vmulq_f32(t381, t383)), vdup_n_f32(0));
                                                v4f t387 = vcombine_f32(vget_low_f32(vmulq_f32(t378, t385)), vdup_n_f32(0));
                                                v4f t388 = vmulxq_laneq_f32(t373, t386, 0);
                                                v4f t389 = vcombine_f32(vget_low_f32(vmulq_f32(t387, t387)), vdup_n_f32(0));
                                                f32 t390 = vgetq_lane_f32(t388, 2);
                                                f32 t391 = -(vgetq_lane_f32(t388, 0));
                                                v4f t392 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t376, t389)), vdup_n_f32(0));
                                                f32 t393 = vgetq_lane_f32(t388, 1);
                                                v4f t394 = vcombine_f32(vget_low_f32(vmulq_f32(t387, t392)), vdup_n_f32(0));
                                                f32 t395 = -(t393);
                                                v4f t396 = vmulxq_laneq_f32(t374, t394, 0);
                                                f32 t397 = -(t390);
                                                f32 t398 = t397 * vgetq_lane_f32(t396, 0);
                                                f32 t399 = t395 * vgetq_lane_f32(t396, 2);
                                                f32 t400 = __builtin_elementwise_fma(t390, vgetq_lane_f32(t396, 1), t399);
                                                f32 t401 = t391 * vgetq_lane_f32(t396, 1);
                                                f32 t402 = __builtin_elementwise_fma(t393, vgetq_lane_f32(t396, 0), t401);
                                                f32 t403 = vgetq_lane_f32(t396, 2);
                                                f32 t404 = __builtin_elementwise_fma(vgetq_lane_f32(t388, 0), vgetq_lane_f32(t396, 2), t398);
                                                v4f t405 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t402, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t406 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t400, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t407 = vcombine_f32(vget_low_f32(vmulq_f32(t405, t405)), vdup_n_f32(0));
                                                v4f t408 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t404, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t400, vdupq_n_f32(0), 0), 1);
                                                v4f t409 = vcombine_f32(vget_low_f32(vmulq_f32(t408, t408)), vdup_n_f32(0));
                                                v4f t410 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t404, vdupq_n_f32(0), 0), 0), t406, 1);
                                                v4f t411 = vcombine_f32(vget_low_f32(vaddq_f32(t407, t409)), vdup_n_f32(0));
                                                v4f t412 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t402, vdupq_n_f32(0), 0), 0), t410, 2);
                                                f32 t413 = -(t403);
                                                v4f t414 = vcombine_f32(vpadd_f32(vget_low_f32(t411), vget_low_f32(t411)), vdup_n_f32(0));
                                                v4f t415 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t414)), vdup_n_f32(0));
                                                v4f t416 = vcombine_f32(vget_low_f32(vmulq_f32(t415, t415)), vdup_n_f32(0));
                                                v4f t417 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t414, t416)), vdup_n_f32(0));
                                                v4f t418 = vcombine_f32(vget_low_f32(vmulq_f32(t415, t417)), vdup_n_f32(0));
                                                v4f t419 = vcombine_f32(vget_low_f32(vmulq_f32(t418, t418)), vdup_n_f32(0));
                                                v4f t420 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t414, t419)), vdup_n_f32(0));
                                                f32 t421 = vgetq_lane_f32(t396, 1);
                                                f32 t422 = -(t421);
                                                v4f t423 = vcombine_f32(vget_low_f32(vmulq_f32(t418, t420)), vdup_n_f32(0));
                                                f32 t424 = -(vgetq_lane_f32(t396, 0));
                                                v4f t425 = vmulxq_laneq_f32(t412, t423, 0);
                                                f32 t426 = t413 * vgetq_lane_f32(t425, 0);
                                                v4f t427 = vzip2q_f32(t425, t396);
                                                f32 t428 = t422 * vgetq_lane_f32(t425, 2);
                                                f32 t429 = __builtin_elementwise_fma(t403, vgetq_lane_f32(t425, 1), t428);
                                                f32 t430 = t424 * vgetq_lane_f32(t425, 1);
                                                f32 t431 = __builtin_elementwise_fma(t421, vgetq_lane_f32(t425, 0), t430);
                                                At<f32>(locA0, 0x58) = vgetq_lane_f32(t425, 2);
                                                f32 t432 = __builtin_elementwise_fma(vgetq_lane_f32(t396, 0), vgetq_lane_f32(t425, 2), t426);
                                                v4f t433 = vtrn2q_f32(t425, t427);
                                                v4f t434 = vsetq_lane_f32(vgetq_lane_f32(t396, 1), t425, 1);
                                                At<f32>(locA0, 0x38) = vgetq_lane_f32(t396, 0);
                                                At<f32>(locA0, 0x3C) = t429;
                                                At<f64>(locA0, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t433), 0);
                                                At<f32>(locA0, 0x54) = t431;
                                                At<f64>(locA0, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t434), 0);
                                                At<f32>(locA0, 0x48) = t432;
                                                Floats4f r4 = Fn_RotationToQuat113A7C((locA0 + 0x38));
                                                f32 t435 = r4.f2 * r4.f2;
                                                f32 t436 = __builtin_elementwise_fma(r4.f1, r4.f1, t435);
                                                u64 v94 = At<u64>(loc4, 0x7C);
                                                u64 v95 = At<u64>(loc4, 0x84);
                                                f32 t437 = __builtin_elementwise_fma(r4.f3, r4.f3, t436);
                                                f32 t438 = __builtin_elementwise_fma(r4.f0, r4.f0, t437);
                                                v4f t439 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t438, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 0);
                                                v4f t440 = vcombine_f32(vget_low_f32(vmaxq_f32(t439, vreinterpretq_f32_f64(vsetq_lane_f64(m162, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t441 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t440)), vdup_n_f32(0));
                                                v4f t442 = vcombine_f32(vget_low_f32(vmulq_f32(t441, t441)), vdup_n_f32(0));
                                                v4f t443 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t440, t442)), vdup_n_f32(0));
                                                v4f t444 = vcombine_f32(vget_low_f32(vmulq_f32(t441, t443)), vdup_n_f32(0));
                                                v4f t445 = vcombine_f32(vget_low_f32(vmulq_f32(t444, t444)), vdup_n_f32(0));
                                                v4f t446 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t440, t445)), vdup_n_f32(0));
                                                v4f t447 = vcombine_f32(vget_low_f32(vmulq_f32(t444, t446)), vdup_n_f32(0));
                                                f32 t448 = r4.f0 * vgetq_lane_f32(t447, 0);
                                                f32 t449 = r4.f1 * vgetq_lane_f32(t447, 0);
                                                f32 t450 = r4.f2 * vgetq_lane_f32(t447, 0);
                                                f32 t451 = r4.f3 * vgetq_lane_f32(t447, 0);
                                                At<f32>(locA0, 0x0) = t448;
                                                At<f32>(locA0, 0x4) = t449;
                                                At<f32>(locA0, 0x8) = t450;
                                                At<f32>(locA0, 0xC) = t451;
                                            }
                                            tail7:;
                                        }
                                    }
                                }
                            }
                            f64 v96 = At<f64>(locA0, 0x0);
                            f64 v97 = At<f64>(locA0, 0x8);
                            f32 v98 = self->mUnk80;
                            At<f64>(locA0, 0x28) = v97;
                            At<f64>(locA0, 0x30) = v96;
                            f32 v99 = At<f32>(locA0, 0x10);
                            f32 v100 = At<f32>(locA0, 0x14);
                            f32 v101 = At<f32>(locA0, 0x18);
                            u32 v102 = At<u32>(locA0, 0x20);
                            u32 v103 = At<u32>(locA0, 0x24);
                            u32 v104 = At<u32>(locA0, 0x1C);
                            f32 r5 = Fn_sinf(v98);
                            f32 v105 = self->mUnk80;
                            f32 r6 = Fn_cosf(v105);
                            u64 xj6_0 = JUNK_X(0);
                            At<u8>(a1, 0x71) = 0x1;
                            if (!((((u32)l10 >> 31) & 1) != 0)) {
                                u32 v106 = (u32)At<u8>(a1, 0x72);
                                if (!(v106 != 0)) {
                                    u32 v107 = (u32)At<u8>(a1, 0x70);
                                    if (!(v107 != 0)) {
                                        u64 v108 = At<u64>(a1, 0x48);
                                        u32 v109 = At<u32>((void*)v108, 0x30);
                                        if (!((s32)v109 <= (s32)(u32)l10)) {
                                            u64 t452 = __builtin_bit_cast(u64, v96);
                                            u64 t453 = (u64)(t452 >> 32);
                                            f32 t454 = __builtin_bit_cast(f32, (u32)t452);
                                            u64 t455 = __builtin_bit_cast(u64, v97);
                                            f32 t456 = __builtin_bit_cast(f32, (u32)t453);
                                            f32 t457 = __builtin_bit_cast(f32, (u32)t455);
                                            u64 t458 = (u64)(t455 >> 32);
                                            u64 v110 = At<u64>(a1, 0x68);
                                            f32 t459 = t456 + t456;
                                            f32 t460 = __builtin_bit_cast(f32, (u32)t458);
                                            u64 t461 = (u64)(l10 & 0xFFFFFFFFull);
                                            u64 t462 = (u64)(v110 + (u64)(u64)(u32)(u32)t461 * (u64)(u64)(u32)0x30u);
                                            f32 t463 = t457 + t457;
                                            f32 t464 = t460 + t460;
                                            f32 t465 = t459 * t456;
                                            f32 t466 = t459 * t457;
                                            f32 t467 = t459 * t454;
                                            f32 t468 = t459 * t460;
                                            At<u32>((void*)t462, 0xC) = v104;
                                            At<u32>((void*)t462, 0x1C) = v102;
                                            At<u32>((void*)t462, 0x2C) = v103;
                                            f32 t469 = t463 * t457;
                                            f32 t470 = t463 * t454;
                                            f32 t471 = t463 * t460;
                                            f32 t472 = t464 * t454;
                                            f32 t473 = t464 * t460;
                                            f32 t474 = 1.0f - t465;
                                            f32 t475 = 1.0f - t469;
                                            f32 t476 = t468 + t470;
                                            f32 t477 = t468 - t470;
                                            f32 t478 = t466 - t472;
                                            f32 t479 = t466 + t472;
                                            f32 t480 = t471 - t467;
                                            f32 t481 = t467 + t471;
                                            f32 t482 = t475 - t473;
                                            f32 t483 = t474 - t473;
                                            f32 t484 = t474 - t469;
                                            f32 t485 = t476 * v101;
                                            f32 t486 = v99 * t477;
                                            f32 t487 = v100 * t478;
                                            f32 t488 = t480 * v101;
                                            f32 t489 = t481 * v100;
                                            f32 t490 = v99 * t479;
                                            f32 t491 = v100 * t483;
                                            f32 t492 = t484 * v101;
                                            f32 t493 = t485 * r5;
                                            f32 t494 = t485 * r6;
                                            f32 t495 = v99 * t482;
                                            f32 t496 = t487 * r5;
                                            f32 t497 = t489 * r5;
                                            f32 t498 = t488 * r5;
                                            f32 t499 = t487 * r6;
                                            f32 t500 = t489 * r6;
                                            f32 t501 = t488 * r6;
                                            f32 t502 = t491 * r5;
                                            f32 t503 = t492 * r5;
                                            f32 t504 = t491 * r6;
                                            f32 t505 = t492 * r6;
                                            f32 t506 = t493 + t499;
                                            f32 t507 = t494 - t496;
                                            f32 t508 = t498 + t504;
                                            f32 t509 = t503 + t500;
                                            f32 t510 = t501 - t502;
                                            f32 t511 = t505 - t497;
                                            At<f32>((void*)t462, 0x0) = t495;
                                            At<f32>((void*)t462, 0x4) = t506;
                                            At<f32>((void*)t462, 0x8) = t507;
                                            At<f32>((void*)t462, 0x10) = t490;
                                            At<f32>((void*)t462, 0x14) = t508;
                                            At<f32>((void*)t462, 0x18) = t510;
                                            At<f32>((void*)t462, 0x20) = t486;
                                            At<f32>((void*)t462, 0x24) = t509;
                                            At<f32>((void*)t462, 0x28) = t511;
                                            u32 t512 = (u32)(0x1u << ((u32)l10 & 31));
                                            u64 t513 = (u64)((l10 >> 5) & 0x7FFFFFF);
                                            u64 v111 = At<u64>(a1, 0x60);
                                            u64 t514 = (u64)((u8*)v111) + (t513 << 2);
                                            u32 v112 = At<u32>((void*)t514, 0x0);
                                            u32 t515 = (u32)(v112 | t512);
                                            u64 t516 = (u64)((u8*)v111) + (t513 << 2);
                                            At<u32>((void*)t516, 0x0) = t515;
                                        }
                                    }
                                }
                            }
                            f32 t517 = __builtin_bit_cast(f32, v104);
                            f32 t518 = __builtin_bit_cast(f32, v102);
                            f32 t519 = __builtin_bit_cast(f32, v103);
                            u64 v113 = At<u64>(loc4, 0x7C);
                            u64 v114 = At<u64>(loc4, 0x84);
                            f32 v115 = At<f32>(loc4, 0x98);
                            f32 v116 = At<f32>(loc4, 0x74);
                            f32 v117 = At<f32>(loc4, 0x78);
                            m375 = v117;
                            m377 = v116;
                            m378 = m162;
                            m380 = v115;
                            m387 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114)));
                            m388 = t517;
                            m389 = t518;
                            m390 = t519;
                            m399 = xj6_0;
                        }
                        m410 = m375;
                        m412 = m377;
                        m413 = m378;
                        m415 = m380;
                        m422 = m387;
                        m423 = m388;
                        m424 = m389;
                        m425 = m390;
                        m434 = m399;
                    }
                    if ((s64)l10 > (s64)0x0ull) {
                        f32 nl1 = m410;
                        f32 nl2 = m412;
                        f64 nl3 = m413;
                        f32 nl4 = m415;
                        v4f nl5 = m422;
                        f32 nl6 = m423;
                        f32 nl7 = m424;
                        f32 nl8 = m425;
                        u64 nl9 = m434;
                        u64 nl10 = (u64)((u64)l10 - 0x1);
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return 0x0;
}
