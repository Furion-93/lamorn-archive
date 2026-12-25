// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE5F4[] __asm__("g_71013BE5F4") __attribute__((aligned(4)));
Result Fn_7100091AD8(u64) __asm__("Fn_7100091AD8");

struct Obj916D0 {
    u8 mData[1];
};

void* Init916D0(Obj916D0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71000916D0
void* Init916D0(Obj916D0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x30];
    At<u64>(self, 0x20) = 0x0;
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x1B0);
    v4f m32;
    v4f m33;
    v4f m34;
    v4f m35;
    if ((u32)v1 == 0) {
        m32 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m33 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m34 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m35 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u64 v2 = At<u64>((void*)v0, 0x1A8);
        f32 v3 = At<f32>((void*)v2, 0x2C);
        f32 v4 = At<f32>((void*)v2, 0x30);
        f32 v5 = At<f32>((void*)v2, 0x8);
        f32 v6 = At<f32>((void*)v2, 0xC);
        f32 v7 = At<f32>((void*)v2, 0x10);
        f32 t0 = v4 - v3;
        f32 t1 = (t0 >= 0.0f) ? v4 : v3;
        f32 m19;
        f32 m16;
        f32 m15;
        f32 m17;
        f32 m14;
        f32 m18;
        f32 m13;
        if ((u32)v1 == 0x1u) {
            m19 = t1;  // cold
            m16 = v5;  // cold
            m15 = v5;  // cold
            m17 = v6;  // cold
            m14 = v6;  // cold
            m18 = v7;  // cold
            m13 = v7;  // cold
        } else {
            u64 t2 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x48u);
            u64 t3 = (u64)(t2 - 0x48ull);
            f32 m10;
            f32 m7;
            f32 m6;
            f32 m8;
            f32 m1;
            f32 m9;
            f32 m0;
            f32 l0 = v7;
            f32 l1 = v6;
            f32 l2 = v5;
            f32 l3 = v5;
            f32 l4 = v6;
            f32 l5 = v7;
            f32 l6 = t1;
            u64 l7 = (u64)((u64)v2 + 0x50);
            u64 l8 = t3;
            for (;;) {
                f32 v8 = At<f32>((void*)l7, 0x24);
                f32 v9 = At<f32>((void*)l7, 0x28);
                f32 t4 = v8 - l6;
                f32 v10 = At<f32>((void*)l7, 0x0);
                f32 v11 = At<f32>((void*)l7, 0x4);
                f32 v12 = At<f32>((void*)l7, 0x8);
                f32 t5 = (t4 >= 0.0f) ? v8 : l6;
                f32 t6 = v9 - t5;
                f32 t7 = v10 - l3;
                f32 t8 = (t6 >= 0.0f) ? v9 : t5;
                f32 t9 = v10 - l2;
                f32 t10 = (t7 >= 0.0f) ? l3 : v10;
                f32 t11 = (t9 >= 0.0f) ? v10 : l2;
                f32 t12 = v11 - l4;
                f32 t13 = v11 - l1;
                f32 t14 = (t12 >= 0.0f) ? l4 : v11;
                f32 t15 = v12 - l5;
                f32 t16 = (t13 >= 0.0f) ? v11 : l1;
                f32 t17 = v12 - l0;
                f32 t18 = (t15 >= 0.0f) ? l5 : v12;
                f32 t19 = (t17 >= 0.0f) ? v12 : l0;
                u64 t20 = (u64)(l8 - 0x48ull);
                if (l8 != 0x48ull) {
                    f32 nl0 = t19;
                    f32 nl1 = t16;
                    f32 nl2 = t11;
                    f32 nl3 = t10;
                    f32 nl4 = t14;
                    f32 nl5 = t18;
                    f32 nl6 = t8;
                    u64 nl7 = (u64)((u64)l7 + 0x48);
                    u64 nl8 = t20;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m10 = t8;
                    m7 = t10;
                    m6 = t11;
                    m8 = t14;
                    m1 = t16;
                    m9 = t18;
                    m0 = t19;
                    break;
                }
            }
            m19 = m10;
            m16 = m7;
            m15 = m6;
            m17 = m8;
            m14 = m1;
            m18 = m9;
            m13 = m0;
        }
        f32 v13 = At<f32>(G_71013BE5F4, 0);
        f32 t21 = m19 * v13;
        f32 t22 = t21 * 0.5f;
        f32 t23 = m16 - t22;
        f32 t24 = m15 + t22;
        f32 t25 = m17 - t22;
        f32 t26 = m14 + t22;
        f32 t27 = m18 - t22;
        f32 t28 = m13 + t22;
        v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 1);
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 1);
        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t29, 1);
        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t30, 1);
        At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0);
        At<f32>(self, 0x30) = t27;
        At<f64>(self, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0);
        At<void*>(self, 0x20) = (u8*)self + 0x28;
        u64 v14 = At<u64>(self, 0x28);
        u64 v15 = At<u64>(self, 0x30);
        v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t33, 2);
        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t34, 2);
        v4f t37 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), t36);
        v4f t38 = vcombine_f32(vget_low_f32(vmaxq_f32(t31, t32)), vdup_n_f32(0));
        v4f t39 = vmaxq_f32(t35, t36);
        At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
        At<f32>(self, 0x30) = vgetq_lane_f32(t37, 2);
        At<f64>(self, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0);
        At<f32>(self, 0x3C) = vgetq_lane_f32(t39, 2);
        u64 v16 = At<u64>((void*)v0, 0x1A0);
        u32 v17 = (u32)At<u16>((void*)v16, 0x178);
        v4f m23;
        v4f m25;
        v4f m24;
        v4f m26;
        if (((v17 >> 8) & 1) != 0) {
            new ((frame + 0x0)) Result(Fn_7100091AD8(v0));  // cold
            u32 v18 = At<u32>(self, 0x30);  // cold
            u64 t40 = (u64)((u64)v18 | 0x3F80000000000000ull);  // cold
            f64 v19 = At<f64>(self, 0x28);  // cold
            f64 v20 = At<f64>(self, 0x34);  // cold
            f64 t41 = __builtin_bit_cast(f64, t40);  // cold
            u32 v21 = At<u32>(self, 0x3C);  // cold
            u64 t42 = (u64)((u64)v21 | 0x3F80000000000000ull);  // cold
            f64 t43 = __builtin_bit_cast(f64, t42);  // cold
            v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0))), 1));  // cold
            v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));  // cold
            u64 v22 = At<u64>(frame, 0x0);  // cold
            u64 v23 = At<u64>(frame, 0x8);  // cold
            u64 v24 = At<u64>(frame, 0x10);  // cold
            u64 v25 = At<u64>(frame, 0x18);  // cold
            v4f t46 = vmulq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))));  // cold
            v4f t47 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t44);  // cold
            v4f t48 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t45);  // cold
            v4f t49 = vmulq_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))));  // cold
            v4f t50 = vminq_f32(t47, t48);  // cold
            v4f t51 = vmaxq_f32(t47, t48);  // cold
            v4f t52 = vextq_f32(t50, t50, 2);  // cold
            v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t52, t50)), vdup_n_f32(0));  // cold
            v4f t54 = vextq_f32(t51, t51, 2);  // cold
            v4f t55 = vcombine_f32(vget_low_f32(vaddq_f32(t54, t51)), vdup_n_f32(0));  // cold
            v4f t56 = vminq_f32(t46, t49);  // cold
            v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));  // cold
            v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));  // cold
            v4f t59 = vmaxq_f32(t46, t49);  // cold
            u64 v26 = At<u64>(frame, 0x20);  // cold
            u64 v27 = At<u64>(frame, 0x28);  // cold
            v4f t60 = vextq_f32(t56, t56, 2);  // cold
            v4f t61 = vcombine_f32(vget_low_f32(vaddq_f32(t60, t56)), vdup_n_f32(0));  // cold
            v4f t62 = vmulq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))));  // cold
            v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));  // cold
            v4f t64 = vmulq_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))));  // cold
            v4f t65 = vextq_f32(t59, t59, 2);  // cold
            v4f t66 = vcombine_f32(vget_low_f32(vaddq_f32(t65, t59)), vdup_n_f32(0));  // cold
            v4f t67 = vminq_f32(t62, t64);  // cold
            v4f t68 = vmaxq_f32(t62, t64);  // cold
            v4f t69 = vcombine_f32(vpadd_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));  // cold
            v4f t70 = vcombine_f32(vzip1_f32(vget_low_f32(t57), vget_low_f32(t63)), vdup_n_f32(0));  // cold
            v4f t71 = vextq_f32(t67, t67, 2);  // cold
            v4f t72 = vextq_f32(t68, t68, 2);  // cold
            At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t70), 0);  // cold
            v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t67)), vdup_n_f32(0));  // cold
            v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t68)), vdup_n_f32(0));  // cold
            v4f t75 = vcombine_f32(vzip1_f32(vget_low_f32(t58), vget_low_f32(t69)), vdup_n_f32(0));  // cold
            v4f t76 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));  // cold
            v4f t77 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));  // cold
            m23 = t76;  // cold
            m25 = t75;  // cold
            m24 = t77;  // cold
            m26 = t70;  // cold
        } else {
            u64 v28 = At<u64>((void*)v0, 0x18);
            u64 v29 = At<u64>((void*)v0, 0x38);
            f32 t78 = vgetq_lane_f32(t37, 2);
            f32 t79 = vgetq_lane_f32(t39, 2);
            u32 v30 = At<u32>((void*)v28, 0xA8);
            u32 v31 = At<u32>((void*)v28, 0xAC);
            u64 t80 = (u64)((u64)v31 & 0x7FFull);
            u32 v32 = At<u32>((void*)v28, 0xB0);
            u64 t81 = (u64)((u64)v32 & 0x7FFull);
            u64 t82 = (u64)&((f32*)(v29))[t80];
            u64 t83 = (u64)&((f32*)(v29))[t81];
            u64 t84 = (u64)((u64)v30 & 0x7FFull);
            u64 t85 = (u64)&((f32*)(v29))[t84];
            f32 v33 = At<f32>((void*)t82, 0x8);
            f32 v34 = At<f32>((void*)t82, 0xC);
            f32 v35 = At<f32>((void*)t83, 0x8);
            f32 v36 = At<f32>((void*)t82, 0x0);
            f32 v37 = At<f32>((void*)t82, 0x4);
            f32 t86 = v37 + v37;
            f32 t87 = v34 + v34;
            f32 t88 = v33 + v33;
            f32 t89 = v37 * t86;
            f32 t90 = t86 * v33;
            f32 t91 = v36 * t86;
            f32 t92 = t86 * v34;
            f32 t93 = v33 * t88;
            f32 t94 = v36 * t88;
            f32 t95 = v36 * t87;
            f32 t96 = t88 * v34;
            f32 t97 = v34 * t87;
            f32 t98 = 1.0f - t89;
            f32 v38 = At<f32>((void*)t83, 0x0);
            f32 v39 = At<f32>((void*)t83, 0x4);
            u64 t99 = (u64)(t85 + 0x8ull);
            f32 t100 = 1.0f - t93;
            f32 t101 = t90 - t95;
            f32 t102 = t90 + t95;
            f32 t103 = t92 + t94;
            f32 t104 = t92 - t94;
            f32 t105 = t96 - t91;
            f32 t106 = t98 - t93;
            f32 t107 = t100 - t97;
            f32 t108 = t98 - t97;
            f32 t109 = v38 * t102;
            f32 t110 = v38 * t104;
            f32 t111 = v39 * t101;
            f32 t112 = t103 * v35;
            f32 t113 = t105 * v35;
            f32 t114 = t106 * v35;
            f32 t115 = v39 * t108;
            f32 t116 = v38 * t107;
            v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 1);
            f32 t118 = t91 + t96;
            v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 1);
            f32 t120 = t118 * v39;
            v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), t119, 2);
            v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), t117, 2);
            v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 1);
            f32 v40 = At<f32>((void*)t85, 0x0);
            v4f t124 = vsetq_lane_f32(v40, t121, 3);
            v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), t123, 2);
            v4f t126 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t126, 0);
            v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t126, 0);
            f32 v41 = At<f32>((void*)t85, 0x4);
            v4f t129 = vsetq_lane_f32(v41, t122, 3);
            f32 v42 = At<f32>((void*)t99, 0x0);
            v4f t130 = vsetq_lane_f32(v42, t125, 3);
            v4f t131 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t127), 0), vreinterpretq_u64_f32(t38), 1));
            v4f t132 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t128), 0), vreinterpretq_u64_f32(t37), 1));
            v4f t133 = vmulq_f32(t124, t131);
            v4f t134 = vmulq_f32(t124, t132);
            v4f t135 = vminq_f32(t134, t133);
            v4f t136 = vmaxq_f32(t134, t133);
            v4f t137 = vextq_f32(t135, t135, 2);
            v4f t138 = vextq_f32(t136, t136, 2);
            v4f t139 = vcombine_f32(vget_low_f32(vaddq_f32(t137, t135)), vdup_n_f32(0));
            v4f t140 = vcombine_f32(vget_low_f32(vaddq_f32(t138, t136)), vdup_n_f32(0));
            v4f t141 = vmulq_f32(t129, t132);
            v4f t142 = vcombine_f32(vpadd_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
            v4f t143 = vmulq_f32(t129, t131);
            v4f t144 = vcombine_f32(vpadd_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
            v4f t145 = vmulq_f32(t130, t132);
            v4f t146 = vmulq_f32(t130, t131);
            v4f t147 = vminq_f32(t141, t143);
            v4f t148 = vmaxq_f32(t141, t143);
            v4f t149 = vextq_f32(t147, t147, 2);
            v4f t150 = vminq_f32(t145, t146);
            v4f t151 = vextq_f32(t148, t148, 2);
            v4f t152 = vmaxq_f32(t145, t146);
            v4f t153 = vextq_f32(t150, t150, 2);
            v4f t154 = vcombine_f32(vget_low_f32(vaddq_f32(t149, t147)), vdup_n_f32(0));
            v4f t155 = vcombine_f32(vget_low_f32(vaddq_f32(t151, t148)), vdup_n_f32(0));
            v4f t156 = vcombine_f32(vget_low_f32(vaddq_f32(t153, t150)), vdup_n_f32(0));
            v4f t157 = vextq_f32(t152, t152, 2);
            v4f t158 = vcombine_f32(vget_low_f32(vaddq_f32(t157, t152)), vdup_n_f32(0));
            v4f t159 = vcombine_f32(vpadd_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
            v4f t160 = vcombine_f32(vpadd_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
            v4f t161 = vcombine_f32(vpadd_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
            v4f t162 = vcombine_f32(vpadd_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
            v4f t163 = vcombine_f32(vzip1_f32(vget_low_f32(t142), vget_low_f32(t159)), vdup_n_f32(0));
            v4f t164 = vcombine_f32(vzip1_f32(vget_low_f32(t144), vget_low_f32(t160)), vdup_n_f32(0));
            At<f64>(self, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t163), 0);
            m23 = t161;
            m25 = t164;
            m24 = t162;
            m26 = t163;
        }
        At<f32>(self, 0x30) = vgetq_lane_f32(m23, 0);
        At<f64>(self, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(m25), 0);
        At<f32>(self, 0x3C) = vgetq_lane_f32(m24, 0);
        At<void*>(self, 0x20) = (u8*)self + 0x28;
        m32 = m23;
        m33 = m24;
        m34 = m25;
        m35 = m26;
    }
    return (u8*)self + 0x20;
}
