// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
u64 Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj41C570 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
};

void Init41C570(Obj41C570* self, u8* a1, u8* a2, u64 a3);

// 0x710041C570
void Init41C570(Obj41C570* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x110];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 v4 = At<f32>((void*)v1, 0xC);
    f32 v5 = At<f32>((void*)v1, 0x1C);
    f32 v6 = At<f32>((void*)v1, 0x2C);
    f32 t0 = v2 - v4;
    At<f32>(frame, 0xD8) = v5;
    At<f32>(frame, 0xDC) = v4;
    f32 t1 = v3 - v5;
    f32 v7 = At<f32>(a2, 0x8);
    u32 t2 = __builtin_bit_cast(u32, t0);
    f32 t3 = v7 - v6;
    u32 t4 = (u32)(0x7F800000u & ~ t2);
    u32 t5 = __builtin_bit_cast(u32, t1);
    u32 t6 = (u32)(0x7F800000u & ~ t5);
    u32 t7 = __builtin_bit_cast(u32, t3);
    u32 t8 = (u32)(0x7F800000u & ~ t7);
    u64 m64;
    if (((t4 != 0x0u) ? t6 != 0x0u : 0) ? t8 == 0x0u : 1) {
        m64 = (u64)(u64)self;
    } else {
        f32 t9 = t1 * t1;
        f32 t10 = __builtin_elementwise_fma(t0, t0, t9);
        f32 v8 = G_71013BE960;
        f32 t11 = __builtin_elementwise_fma(t3, t3, t10);
        u64 m58;
        if (!(t11 >= v8)) {
            m58 = (u64)(u64)self;
        } else {
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
            v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0), vreinterpretq_u64_f32(t12), 1));
            f32 v9 = At<f32>((void*)v1, 0x8);
            v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t14)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
            f32 v10 = At<f32>((void*)v1, 0x18);
            At<f32>(frame, 0x50) = v9;
            At<f32>(frame, 0x54) = v10;
            v4f t26 = vmulxq_laneq_f32(t16, t25, 0);
            f32 v11 = At<f32>((void*)v1, 0x28);
            At<f32>(frame, 0x58) = v11;
            At<f64>(frame, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
            At<f32>(frame, 0x28) = vgetq_lane_f32(t26, 2);
            Floats4f r0 = Fn_71001B8A40((frame + 0x50), (frame + 0x20));
            f32 t27 = r0.f2 + r0.f2;
            f32 t28 = r0.f1 + r0.f1;
            f32 t29 = r0.f3 + r0.f3;
            f32 t30 = r0.f2 * t27;
            f32 t31 = r0.f0 * t29;
            f32 t32 = r0.f2 * t28;
            f32 t33 = r0.f1 * t28;
            f32 t34 = r0.f3 * t29;
            f32 t35 = r0.f0 * t27;
            f32 t36 = r0.f3 * t28;
            f32 t37 = r0.f0 * t28;
            f32 t38 = r0.f3 * t27;
            f32 t39 = 1.0f - t30;
            f32 t40 = t32 + t31;
            f32 t41 = 1.0f - t33;
            f32 t42 = t32 - t31;
            f32 t43 = t39 - t34;
            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t45 = t41 - t34;
            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t47 = t36 - t35;
            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t44, 1);
            f32 v12 = At<f32>((void*)v1, 0x10);
            f32 v13 = At<f32>((void*)v1, 0x14);
            v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 v14 = At<f32>((void*)v1, 0x18);
            v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t46, 1);
            f32 t51 = t37 + t38;
            f32 t52 = t38 - t37;
            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), t48, 2);
            f32 t54 = t36 + t35;
            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t49, 1);
            f32 v15 = At<f32>((void*)v1, 0x0);
            f32 v16 = At<f32>((void*)v1, 0x4);
            v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), t50, 2);
            f32 t57 = t41 - t30;
            f32 v17 = At<f32>((void*)v1, 0x20);
            f32 v18 = At<f32>((void*)v1, 0x24);
            f32 v19 = At<f32>((void*)v1, 0x28);
            v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t55, 2);
            f32 v20 = At<f32>((void*)v1, 0x8);
            v4f t59 = vmulq_laneq_f32(t56, vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0);
            v4f t60 = vfmaq_laneq_f32(t59, t53, vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0);
            v4f t61 = vmulq_laneq_f32(t56, vsetq_lane_f32(v12, vdupq_n_f32(0), 0), 0);
            v4f t62 = vfmaq_laneq_f32(t61, t53, vsetq_lane_f32(v13, vdupq_n_f32(0), 0), 0);
            v4f t63 = vmulq_laneq_f32(t56, vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0);
            v4f t64 = vfmaq_laneq_f32(t63, t53, vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0);
            v4f t65 = vfmaq_laneq_f32(t60, t58, vsetq_lane_f32(v20, vdupq_n_f32(0), 0), 0);
            v4f t66 = vfmaq_laneq_f32(t62, t58, vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0);
            v4f t67 = vfmaq_laneq_f32(t64, t58, vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0);
            v4f t68 = vaddq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            f32 t69 = -(vgetq_lane_f32(t68, 0));
            v4f t70 = vaddq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t71 = vaddq_f32(t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            f32 t72 = -(vgetq_lane_f32(t70, 0));
            f32 t73 = -(vgetq_lane_f32(t71, 0));
            f32 t74 = vgetq_lane_f32(t71, 2);
            At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t68), 0);
            At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t68), 1);
            At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t70), 0);
            At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t70), 1);
            At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t71), 0);
            At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t71), 1);
            v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t75)), vdup_n_f32(0));
            v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
            v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t78, t78)), vdup_n_f32(0));
            v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t77, 1);
            v4f t81 = vcombine_f32(vget_low_f32(vaddq_f32(t76, t79)), vdup_n_f32(0));
            v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t80, 2);
            v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
            f32 t84 = vgetq_lane_f32(t68, 2);
            v4f t85 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t83)), vdup_n_f32(0));
            v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t85)), vdup_n_f32(0));
            v4f t87 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t83, t86)), vdup_n_f32(0));
            v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t85, t87)), vdup_n_f32(0));
            v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t88)), vdup_n_f32(0));
            v4f t90 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t83, t89)), vdup_n_f32(0));
            v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t88, t90)), vdup_n_f32(0));
            f32 t92 = vgetq_lane_f32(t70, 2);
            f32 t93 = -(t92);
            v4f t94 = vmulxq_laneq_f32(t82, t91, 0);
            f32 t95 = -(t74);
            f32 t96 = -(t84);
            f32 t97 = t95 * vgetq_lane_f32(t94, 0);
            f32 t98 = t93 * vgetq_lane_f32(t94, 2);
            f32 t99 = __builtin_elementwise_fma(t74, vgetq_lane_f32(t94, 1), t98);
            f32 t100 = t96 * vgetq_lane_f32(t94, 1);
            f32 t101 = __builtin_elementwise_fma(t92, vgetq_lane_f32(t94, 0), t100);
            f32 t102 = vgetq_lane_f32(t94, 2);
            f32 t103 = -(vgetq_lane_f32(t94, 0));
            f32 t104 = __builtin_elementwise_fma(t84, vgetq_lane_f32(t94, 2), t97);
            f32 t105 = -(t102);
            v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            At<f32>(frame, 0x70) = t105;
            v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t106)), vdup_n_f32(0));
            v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 1);
            v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t109)), vdup_n_f32(0));
            v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), t107, 1);
            v4f t112 = vcombine_f32(vget_low_f32(vaddq_f32(t108, t110)), vdup_n_f32(0));
            v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), t111, 2);
            v4f t114 = vcombine_f32(vpadd_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
            v4f t115 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t114)), vdup_n_f32(0));
            v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t115)), vdup_n_f32(0));
            v4f t117 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t114, t116)), vdup_n_f32(0));
            v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t117)), vdup_n_f32(0));
            v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t118)), vdup_n_f32(0));
            v4f t120 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t114, t119)), vdup_n_f32(0));
            f32 t121 = vgetq_lane_f32(t94, 1);
            f32 t122 = -(t121);
            v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t120)), vdup_n_f32(0));
            At<f32>(frame, 0x60) = t122;
            v4f t124 = vmulxq_laneq_f32(t113, t123, 0);
            f32 t125 = t105 * vgetq_lane_f32(t124, 0);
            f32 t126 = t122 * vgetq_lane_f32(t124, 2);
            f32 t127 = __builtin_elementwise_fma(t102, vgetq_lane_f32(t124, 1), t126);
            f32 t128 = t103 * vgetq_lane_f32(t124, 1);
            f32 t129 = __builtin_elementwise_fma(t121, vgetq_lane_f32(t124, 0), t128);
            At<f32>(frame, 0x64) = vgetq_lane_f32(t124, 1);
            u64 v21 = self->mUnk00;
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t124), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t124), 1);
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t94), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t94), 1);
            At<f32>(frame, 0x50) = t103;
            At<f32>(frame, 0x54) = vgetq_lane_f32(t124, 0);
            f32 t130 = vgetq_lane_f32(t124, 1);
            At<f32>(frame, 0x74) = vgetq_lane_f32(t124, 2);
            u64 v22 = At<u64>((void*)v21, 0x70);
            f32 t131 = __builtin_elementwise_fma(vgetq_lane_f32(t94, 0), vgetq_lane_f32(t124, 2), t125);
            At<f32>(frame, 0x58) = t127;
            At<f32>(frame, 0x78) = t129;
            At<f32>(frame, 0x68) = t131;
            u64 r1 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v22)(self, t105, vgetq_lane_f32(t124, 0), vgetq_lane_f32(t70, 0), vgetq_lane_f32(t71, 0), vgetq_lane_f32(t123, 0), t121, vgetq_lane_f32(t118, 0), vgetq_lane_f32(t117, 0));
            u64 t132 = (u64)(a1) + 0x6F02B8ull;
            u64 v23 = At<u64>((void*)t132, 0x0);
            u64 m23;
            if (v23 == 0) {
                m23 = r1;
            } else {
                u32 v24 = At<u32>((void*)r1, 0x140);
                u64 m16;
                if ((u32)(v24 + 0x1u) == 0) {
                    m16 = r1;
                } else {
                    u64 t133 = (u64)((u64)v24 & 0x7FFull);
                    u64 t134 = (u64)&((u64*)(v23))[t133];
                    u64 v25 = At<u64>((void*)t134, 0x10);
                    u64 m10;
                    if (v25 == 0) {
                        m10 = r1;
                    } else {
                        u32 v26 = At<u32>((void*)v25, 0x0);
                        u64 m4;
                        if (v26 != v24) {
                            m4 = r1;
                        } else {
                            Fn_memcpy((frame + 0x20), (frame + 0x50), 0x2C);
                            f32 v27 = At<f32>(frame, 0xDC);
                            At<f32>(frame, 0x4C) = v6;
                            At<f32>(frame, 0x2C) = v27;
                            f32 v28 = At<f32>(frame, 0xD8);
                            At<f32>(frame, 0x3C) = v28;
                            u64 r3 = Fn_7100092874(v25, (frame + 0x20), (u64)(u32)a3);
                            m4 = r3;
                        }
                        m10 = m4;
                    }
                    m16 = m10;
                }
                m23 = m16;
            }
            u64 v29 = At<u64>(frame, 0x10);
            u64 v30 = At<u64>(frame, 0x18);
            f32 t135 = t130 - __builtin_bit_cast(f32, (u32)v29);
            f32 t136 = t135 + t129;
            f32 m28;
            f32 m27;
            f32 m29;
            f32 m26;
            if (!(t136 > 0.0f)) {
                u64 t137 = (u64)((t130 > t103) ? 0x14ull : 0x0ull);
                u32 t138 = (u32)((t130 > t103) ? 1 : 0);
                u64 t139 = (u64)((frame + 0x50)) + t137;
                f32 v31 = At<f32>((void*)t139, 0x0);
                u32 t140 = (u32)((t129 > v31) ? 0x2u : t138);
                u64 t141 = (u64)(G_71013CE3EC) + ((u64)(u32)t140 << 2);
                u64 v32 = (u64)(s32)At<u32>((void*)t141, 0x0);
                u32 t142 = (u32)(t140 | (t140 << 2));
                u64 t143 = (u64)((frame + 0x50)) + ((u64)(u32)t142 << 2);
                f32 v33 = At<f32>((void*)t143, 0x0);
                u32 t144 = (u32)((u32)v32 + ((u32)v32 << 2));
                u64 t145 = (u64)(G_71013CE3EC) + (v32 << 2);
                u64 v34 = (u64)(s32)At<u32>((void*)t145, 0x0);
                u32 t146 = (u32)((t140 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v32 & 0x3FFFFFFF) << 2));
                u64 t147 = (u64)((frame + 0x50)) + ((u64)(s32)t144 << 2);
                f32 v35 = At<f32>((void*)t147, 0x0);
                u32 t148 = (u32)((u32)v34 + ((u32)v34 << 2));
                u64 t149 = (u64)((frame + 0x50)) + ((u64)(s32)t148 << 2);
                f32 v36 = At<f32>((void*)t149, 0x0);
                f32 t150 = v35 + v36;
                f64 v37 = G_71013BF2E0;
                f32 t151 = v33 - t150;
                v4f t152 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t153 = t151 + 1.0f;
                v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t153, vdupq_n_f32(0), 0), 0), t152, 0);
                v4f t155 = vcombine_f32(vget_low_f32(vmaxq_f32(t154, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t156 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t155)), vdup_n_f32(0));
                v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(t156, t156)), vdup_n_f32(0));
                v4f t158 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t155, t157)), vdup_n_f32(0));
                v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t156, t158)), vdup_n_f32(0));
                v4f t160 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t159)), vdup_n_f32(0));
                v4f t161 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t155, t160)), vdup_n_f32(0));
                v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t161)), vdup_n_f32(0));
                f32 t163 = t153 * vgetq_lane_f32(t162, 0);
                f32 t164 = 0.5f * vgetq_lane_f32(t162, 0);
                f32 t165 = t163 * 0.5f;
                u64 t166 = (u64)((frame + 0x20)) + ((u64)(u32)t140 << 2);
                At<f32>((void*)t166, 0x0) = t165;
                u64 t167 = (u64)((frame + 0x50)) + ((u64)(s32)t146 << 2);
                f32 v38 = At<f32>((void*)t167, 0x0);
                u32 t168 = (u32)((u32)v32 + (t140 << 2));
                u64 t169 = (u64)((frame + 0x50)) + ((u64)(s32)t168 << 2);
                f32 v39 = At<f32>((void*)t169, 0x0);
                u32 t170 = (u32)((u32)v34 + (t140 << 2));
                u32 t171 = (u32)((t140 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v34 & 0x3FFFFFFF) << 2));
                f32 t172 = v38 + v39;
                u64 t173 = (u64)((frame + 0x50)) + ((u64)(s32)t170 << 2);
                f32 v40 = At<f32>((void*)t173, 0x0);
                f32 t174 = t164 * t172;
                u64 t175 = (u64)((frame + 0x50)) + ((u64)(s32)t171 << 2);
                f32 v41 = At<f32>((void*)t175, 0x0);
                u32 t176 = (u32)((u32)v32 + ((u32)v34 << 2));
                f32 t177 = v41 + v40;
                u64 t178 = (u64)((frame + 0x20)) + (v32 << 2);
                At<f32>((void*)t178, 0x0) = t174;
                f32 t179 = t164 * t177;
                u64 t180 = (u64)((frame + 0x20)) + (v34 << 2);
                At<f32>((void*)t180, 0x0) = t179;
                u64 t181 = (u64)((frame + 0x50)) + ((u64)(s32)t176 << 2);
                f32 v42 = At<f32>((void*)t181, 0x0);
                u32 t182 = (u32)((u32)v34 + ((u32)v32 << 2));
                f32 v43 = At<f32>(frame, 0x28);
                u64 t183 = (u64)((frame + 0x50)) + ((u64)(s32)t182 << 2);
                f32 v44 = At<f32>((void*)t183, 0x0);
                f32 t184 = v42 - v44;
                f32 t185 = t164 * t184;
                f32 v45 = At<f32>(frame, 0x20);
                f32 v46 = At<f32>(frame, 0x24);
                m28 = v45;
                m27 = v46;
                m29 = v43;
                m26 = t185;
            } else {
                v4f t186 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v47 = G_71013BF2E0;
                u64 v48 = At<u64>(frame, 0x0);
                u64 v49 = At<u64>(frame, 0x8);
                f32 t187 = t136 + 1.0f;
                f32 t188 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 2);
                f32 t189 = t188 - t131;
                v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t187, vdupq_n_f32(0), 0), 0), t186, 0);
                v4f t191 = vcombine_f32(vget_low_f32(vmaxq_f32(t190, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t192 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t191)), vdup_n_f32(0));
                v4f t193 = vcombine_f32(vget_low_f32(vmulq_f32(t192, t192)), vdup_n_f32(0));
                v4f t194 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t191, t193)), vdup_n_f32(0));
                v4f t195 = vcombine_f32(vget_low_f32(vmulq_f32(t192, t194)), vdup_n_f32(0));
                v4f t196 = vcombine_f32(vget_low_f32(vmulq_f32(t195, t195)), vdup_n_f32(0));
                v4f t197 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t191, t196)), vdup_n_f32(0));
                v4f t198 = vcombine_f32(vget_low_f32(vmulq_f32(t195, t197)), vdup_n_f32(0));
                f32 t199 = t187 * vgetq_lane_f32(t198, 0);
                f32 t200 = 0.5f * vgetq_lane_f32(t198, 0);
                f32 t201 = t199 * 0.5f;
                f32 t202 = t189 * t200;
                f32 t203 = t102 + t127;
                f32 t204 = t122 - __builtin_bit_cast(f32, (u32)v48);
                f32 t205 = t203 * t200;
                f32 t206 = t204 * t200;
                m28 = t202;
                m27 = t205;
                m29 = t206;
                m26 = t201;
            }
            f32 t207 = m28 + m28;
            f32 t208 = m27 + m27;
            u64 v50 = At<u64>((void*)v0, 0x38);
            f32 t209 = m29 + m29;
            f32 t210 = m28 * t207;
            f32 t211 = m27 * t208;
            f32 t212 = m26 * t208;
            f32 t213 = m27 * t207;
            f32 t214 = m29 * t207;
            f32 t215 = m29 * t208;
            f32 t216 = m29 * t209;
            f32 t217 = m26 * t207;
            f32 t218 = m26 * t209;
            f32 t219 = 1.0f - t211;
            f32 t220 = 1.0f - t210;
            f32 t221 = t212 + t214;
            f32 t222 = t214 - t212;
            f32 t223 = t215 - t217;
            f32 t224 = t215 + t217;
            f32 t225 = t213 - t218;
            f32 t226 = t218 + t213;
            f32 t227 = t219 - t216;
            f32 t228 = t220 - t211;
            f32 v51 = At<f32>((void*)v50, 0x0);
            f32 t229 = t220 - t216;
            f32 v52 = At<f32>((void*)v50, 0x44);
            f32 v53 = At<f32>((void*)v50, 0x3C);
            f32 v54 = At<f32>((void*)v50, 0x40);
            f32 t230 = __builtin_fabsf(t227 - v51);
            u64 m51;
            if (!(t230 < 1.1920928955078125e-07f)) {
                goto tail0;
            }
            {
                f32 v55 = At<f32>((void*)v50, 0x4);
                f32 t231 = __builtin_fabsf(t225 - v55);
                if (!(t231 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v56 = At<f32>((void*)v50, 0x8);
                f32 t232 = __builtin_fabsf(t221 - v56);
                if (!(t232 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v57 = At<f32>((void*)v50, 0xC);
                f32 t233 = __builtin_fabsf(v53 - v57);
                if (!(t233 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v58 = At<f32>((void*)v50, 0x10);
                f32 t234 = __builtin_fabsf(t226 - v58);
                if (!(t234 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v59 = At<f32>((void*)v50, 0x14);
                f32 t235 = __builtin_fabsf(t229 - v59);
                if (!(t235 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v60 = At<f32>((void*)v50, 0x18);
                f32 t236 = __builtin_fabsf(t223 - v60);
                if (!(t236 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v61 = At<f32>((void*)v50, 0x1C);
                f32 t237 = __builtin_fabsf(v54 - v61);
                if (!(t237 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v62 = At<f32>((void*)v50, 0x20);
                f32 t238 = __builtin_fabsf(t222 - v62);
                if (!(t238 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v63 = At<f32>((void*)v50, 0x24);
                f32 t239 = __builtin_fabsf(t224 - v63);
                if (!(t239 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v64 = At<f32>((void*)v50, 0x28);
                f32 t240 = __builtin_fabsf(t228 - v64);
                if (!(t240 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                f32 v65 = At<f32>((void*)v50, 0x2C);
                f32 t241 = __builtin_fabsf(v52 - v65);
                if (!(t241 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                m51 = m23;
                goto tail11;
            }
            tail0:;
            {
                At<f32>((void*)v50, 0x0) = t227;
                At<f32>((void*)v50, 0x4) = t225;
                At<f32>((void*)v50, 0x8) = t221;
                At<f32>((void*)v50, 0xC) = v53;
                At<f32>((void*)v50, 0x10) = t226;
                At<f32>((void*)v50, 0x14) = t229;
                At<f32>((void*)v50, 0x18) = t223;
                At<f32>((void*)v50, 0x1C) = v54;
                At<f32>((void*)v50, 0x20) = t222;
                At<f32>((void*)v50, 0x24) = t224;
                At<f32>((void*)v50, 0x28) = t228;
                At<f32>((void*)v50, 0x2C) = v52;
                u64 v66 = At<u64>((void*)v0, 0x38);
                At<f32>((void*)v66, 0x3C) = v53;
                At<f32>((void*)v66, 0x40) = v54;
                At<f32>((void*)v66, 0x44) = v52;
                u64 v67 = At<u64>((void*)v0, 0x178);
                u64 m44;
                if (v67 != 0) {
                    u64 m37;
                    f32 l0 = v54;
                    u64 l1 = m23;
                    u64 l2 = v67;
                    for (;;) {
                        u64 v68 = At<u64>((void*)l2, 0x18);
                        u64 v69 = At<u64>((void*)l2, 0x20);
                        u64 v70 = At<u64>((void*)l2, 0x28);
                        u64 t242 = (u64)(v68 + (u64)((s64)v70 >> 1));
                        u64 m31;
                        if ((((u32)v70 >> 0) & 1) == 0) {
                            m31 = v69;
                        } else {
                            u64 v71 = At<u64>((void*)t242, 0x0);
                            u64 t243 = (u64)((u8*)v71) + v69;
                            u64 v72 = At<u64>((void*)t243, 0x0);
                            m31 = v72;
                        }
                        u64 v73 = At<u64>((void*)l2, 0x10);
                        f32 r4 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m31)(t242, v0, l0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        u64 xj4_0 = JUNK_X(0);
                        if (v73 == 0) {
                            m37 = xj4_0;
                            break;
                        } else {
                            f32 nl0 = r4;
                            u64 nl1 = xj4_0;
                            u64 nl2 = v73;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        }
                    }
                    m44 = m37;
                } else {
                    m44 = m23;
                }
                m51 = m44;
            }
            tail11:;
            m58 = m51;
        }
        m64 = m58;
    }

}
