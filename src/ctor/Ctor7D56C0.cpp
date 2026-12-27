// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_7100030DE0(u64, void*) __asm__("Fn_7100030DE0");
Result Fn_7100031550(u64, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0");
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880");

struct Obj7D56C0 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
};

void Init7D56C0(Obj7D56C0* self, u8* a1, u8* a2);

// 0x71007D56C0
void Init7D56C0(Obj7D56C0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x10);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    if ((s32)(u32)r0 > (s32)0x6C7E0ADu) {
        switch ((u32)r0) {
            case 0x6EDE23E6: {
                u64 v39 = At<u64>(a1, 0x0);
                f32 v40 = At<f32>(a2, 0x34);
                f32 v41 = At<f32>(a2, 0x1C);
                f32 v42 = At<f32>(a2, 0x38);
                f32 v43 = At<f32>(a2, 0x3C);
                f32 v44 = At<f32>(a2, 0x2C);
                f32 v45 = At<f32>(a2, 0x30);
                f32 v46 = At<f32>((void*)v39, 0x18);
                f32 v47 = At<f32>((void*)v39, 0x1C);
                f32 t111 = v47 * v40;
                f32 v48 = At<f32>((void*)v39, 0x20);
                f32 v49 = At<f32>((void*)v39, 0x24);
                u64 v50 = At<u64>((void*)v39, 0x8);
                f32 t112 = v45 * v46;
                f32 t113 = v48 * v42;
                f32 v51 = At<f32>(a2, 0xC);
                f32 m9;
                f32 m7;
                f32 m8;
                if (v50 != 0) {
                    u32 v52 = (u32)At<u8>((void*)v50, 0x18);
                    f32 m6;
                    f32 m4;
                    f32 m5;
                    if (v52 == 0) {
                        m6 = t113;
                        m4 = t111;
                        m5 = t112;
                    } else {
                        f32 v53 = At<f32>(a2, 0x0);
                        f32 v54 = At<f32>(a2, 0x4);
                        f32 t114 = t111 * v54;
                        f32 t115 = __builtin_elementwise_fma(v53, t112, t114);
                        f32 v55 = At<f32>(a2, 0x10);
                        f32 v56 = At<f32>(a2, 0x14);
                        f32 v57 = At<f32>(a2, 0x18);
                        f32 t116 = t111 * v56;
                        f32 t117 = __builtin_elementwise_fma(v55, t112, t116);
                        f32 v58 = At<f32>(a2, 0x20);
                        f32 v59 = At<f32>(a2, 0x24);
                        f32 v60 = At<f32>(a2, 0x28);
                        f32 t118 = t111 * v59;
                        f32 v61 = At<f32>(a2, 0x8);
                        f32 t119 = __builtin_elementwise_fma(v57, t113, t117);
                        f32 t120 = __builtin_elementwise_fma(v58, t112, t118);
                        f32 t121 = __builtin_elementwise_fma(v61, t113, t115);
                        f32 t122 = __builtin_elementwise_fma(v60, t113, t120);
                        m6 = t122;
                        m4 = t119;
                        m5 = t121;
                    }
                    m9 = m6;
                    m7 = m4;
                    m8 = m5;
                } else {
                    f32 v62 = At<f32>(a2, 0x0);
                    f32 v63 = At<f32>(a2, 0x4);
                    f32 t123 = t111 * v63;
                    f32 t124 = __builtin_elementwise_fma(v62, t112, t123);
                    f32 v64 = At<f32>(a2, 0x10);
                    f32 v65 = At<f32>(a2, 0x14);
                    f32 v66 = At<f32>(a2, 0x18);
                    f32 t125 = t111 * v65;
                    f32 t126 = __builtin_elementwise_fma(v64, t112, t125);
                    f32 v67 = At<f32>(a2, 0x20);
                    f32 v68 = At<f32>(a2, 0x24);
                    f32 v69 = At<f32>(a2, 0x28);
                    f32 t127 = t111 * v68;
                    f32 v70 = At<f32>(a2, 0x8);
                    f32 t128 = __builtin_elementwise_fma(v66, t113, t126);
                    f32 t129 = __builtin_elementwise_fma(v67, t112, t127);
                    f32 t130 = __builtin_elementwise_fma(v70, t113, t124);
                    f32 t131 = __builtin_elementwise_fma(v69, t113, t129);
                    m9 = t131;
                    m7 = t128;
                    m8 = t130;
                }
                f32 t132 = __builtin_elementwise_fma(v49, v45, v43);
                f32 t133 = v44 + m9;
                f32 t134 = v41 + m7;
                f32 t135 = v51 + m8;
                self->mUnk18 = 0x1;
                f32 t136 = t135 - t132;
                f32 t137 = t134 - t132;
                f32 t138 = t133 - t132;
                f32 t139 = t132 + t135;
                f32 t140 = t132 + t134;
                f32 t141 = t132 + t133;
                At<f32>(self, 0x0) = t136;
                At<f32>(self, 0x4) = t137;
                At<f32>(self, 0x8) = t138;
                At<f32>(self, 0xC) = t139;
                At<f32>(self, 0x10) = t140;
                At<f32>(self, 0x14) = t141;
                break;
            }
            case 0x6C7E0AE: {
                u64 v3 = At<u64>(a1, 0x0);
                new ((frame + 0x20)) Result(Fn_7100031550(v3, a2));
                f32 v4 = At<f32>(frame, 0x30);
                v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t1 = v4 * v4;
                f32 t2 = 1.0f - t1;
                f32 m0;
                if (!(t2 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    f64 v5 = G_71013BF2E0;
                    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t0, 0);
                    v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(t3, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t5 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t4)), vdup_n_f32(0));
                    v4f t6 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t5)), vdup_n_f32(0));
                    v4f t7 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t4, t6)), vdup_n_f32(0));
                    v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t7)), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t8)), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t4, t9)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t10)), vdup_n_f32(0));
                    f32 t12 = t2 * vgetq_lane_f32(t11, 0);
                    m0 = t12;
                }
                f32 v6 = At<f32>(frame, 0x34);
                f32 t13 = v6 * v6;
                f32 t14 = 1.0f - t13;
                f32 m1;
                if (!(t14 > 0.0f)) {
                    m1 = 0.0f;
                } else {
                    f64 v7 = G_71013BF2E0;
                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t0, 0);
                    v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t22)), vdup_n_f32(0));
                    f32 t24 = t14 * vgetq_lane_f32(t23, 0);
                    m1 = t24;
                }
                f32 v8 = At<f32>(frame, 0x2C);
                f32 t25 = v8 * v8;
                f32 v9 = At<f32>(frame, 0x3C);
                f32 t26 = 1.0f - t25;
                f32 m3;
                if (!(t26 > 0.0f)) {
                    m3 = 0.0f;
                } else {
                    v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t0, 0);
                    f64 v10 = G_71013BF2E0;
                    v4f t28 = vcombine_f32(vget_low_f32(vmaxq_f32(t27, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t28, t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t28, t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t34)), vdup_n_f32(0));
                    f32 t36 = t26 * vgetq_lane_f32(t35, 0);
                    m3 = t36;
                }
                f32 v11 = At<f32>(frame, 0x38);
                f32 t37 = v9 * m3;
                f32 v12 = At<f32>(frame, 0x20);
                f32 t38 = v9 * m0;
                f32 t39 = v9 * m1;
                f32 v13 = At<f32>(frame, 0x24);
                f32 v14 = At<f32>(frame, 0x28);
                u64 t40 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
                f32 t41 = v8 * v11;
                f32 t42 = v4 * v11;
                f32 t43 = v6 * v11;
                f32 t44 = t41 + v12;
                f32 t45 = t42 + v13;
                f32 t46 = v14 - t43;
                f32 t47 = t43 + v14;
                f32 t48 = v12 - t41;
                f32 t49 = v13 - t42;
                f32 t50 = t44 - t37;
                f32 t51 = t45 - t38;
                f32 t52 = t39 + t46;
                f32 t53 = t47 - t39;
                f32 t54 = t37 + t44;
                f32 t55 = t46 - t39;
                f32 t56 = t39 + t47;
                v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t59 = t48 - t37;
                v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t61 = t37 + t48;
                v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t63 = t49 - t38;
                f32 t64 = t38 + t49;
                f32 t65 = t38 + t45;
                At<f32>(frame, 0x0) = t59;
                At<f32>(frame, 0x4) = t63;
                v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 1);
                At<f32>(frame, 0x8) = t55;
                At<f32>(frame, 0xC) = t61;
                At<f32>(frame, 0x10) = t64;
                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 1);
                u64 v15 = At<u64>(frame, 0x0);
                u64 v16 = At<u64>(frame, 0x8);
                f64 v17 = At<f64>(frame, 0xC);
                v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t57, 1);
                v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t62, 1);
                v4f t70 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, t60)), vdup_n_f32(0));
                v4f t71 = vsetq_lane_f32(0.0f, t70, 1);
                v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t68, 2);
                v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t69, 2);
                v4f t74 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t72);
                v4f t75 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), t66)), vdup_n_f32(0));
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t75), 0);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t74), 0);
                At<f32>((void*)t40, 0x0) = vgetq_lane_f32(t74, 2);
                v4f t76 = vcombine_f32(vget_low_f32(vmaxq_f32(t75, t67)), vdup_n_f32(0));
                v4f t77 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t71), 0), vreinterpretq_u64_f32(t75), 1));
                u64 v18 = At<u64>(frame, 0x0);
                u64 v19 = At<u64>(frame, 0x8);
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t76), 0);
                v4f t78 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), t73);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t78), 0);
                At<f32>((void*)t40, 0x0) = vgetq_lane_f32(t78, 2);
                v4f t79 = vmaxq_f32(t77, t73);
                self->mUnk18 = 0x1;
                u32 v20 = At<u32>(frame, 0x10);
                At<u32>(self, 0x10) = v20;
                u64 v21 = At<u64>(frame, 0x0);
                u64 v22 = At<u64>(frame, 0x8);
                At<u64>(self, 0x0) = v21;
                At<u64>(self, 0x8) = v22;
                At<f32>(self, 0x14) = vgetq_lane_f32(t79, 2);
                break;
            }
            case 0x32FA4C2D: {
                u64 v23 = At<u64>(a1, 0x0);
                new ((frame + 0x20)) Result(Fn_71000316D0(v23, a2));
                f32 v24 = At<f32>(frame, 0x34);
                f32 v25 = At<f32>(frame, 0x38);
                f32 v26 = At<f32>(frame, 0x28);
                f32 v27 = At<f32>(frame, 0x2C);
                f32 v28 = At<f32>(frame, 0x30);
                u64 t80 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
                f32 t81 = v27 - v25;
                f32 t82 = v25 + v27;
                f32 t83 = v28 - v25;
                f32 t84 = v25 + v26;
                f32 t85 = v26 - v25;
                f32 t86 = v25 + v28;
                v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t90 = v24 - v25;
                v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 1);
                v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 1);
                v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), t87, 1);
                f32 v29 = At<f32>(frame, 0x20);
                f32 v30 = At<f32>(frame, 0x24);
                f32 t95 = v30 - v25;
                f32 t96 = v25 + v30;
                v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t88, 1);
                v4f t98 = vcombine_f32(vget_low_f32(vmaxq_f32(t89, t93)), vdup_n_f32(0));
                v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), t94, 2);
                f32 t100 = v29 - v25;
                f32 t101 = v25 + v29;
                f32 t102 = v25 + v24;
                At<f32>(frame, 0x10) = t96;
                v4f t103 = vsetq_lane_f32(0.0f, t98, 1);
                At<f32>(frame, 0x0) = t100;
                At<f32>(frame, 0x4) = t95;
                At<f32>(frame, 0x8) = t85;
                At<f32>(frame, 0xC) = t101;
                u64 v31 = At<u64>(frame, 0x0);
                u64 v32 = At<u64>(frame, 0x8);
                f64 v33 = At<f64>(frame, 0xC);
                v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t97, 2);
                v4f t105 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t99);
                v4f t106 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), t91)), vdup_n_f32(0));
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t106), 0);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t105), 0);
                At<f32>((void*)t80, 0x0) = vgetq_lane_f32(t105, 2);
                v4f t107 = vcombine_f32(vget_low_f32(vmaxq_f32(t106, t92)), vdup_n_f32(0));
                v4f t108 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0), vreinterpretq_u64_f32(t106), 1));
                u64 v34 = At<u64>(frame, 0x0);
                u64 v35 = At<u64>(frame, 0x8);
                At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t107), 0);
                v4f t109 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), t104);
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t109), 0);
                At<f32>((void*)t80, 0x0) = vgetq_lane_f32(t109, 2);
                v4f t110 = vmaxq_f32(t108, t104);
                self->mUnk18 = 0x1;
                u32 v36 = At<u32>(frame, 0x10);
                At<u32>(self, 0x10) = v36;
                u64 v37 = At<u64>(frame, 0x0);
                u64 v38 = At<u64>(frame, 0x8);
                At<u64>(self, 0x0) = v37;
                At<u64>(self, 0x8) = v38;
                At<f32>(self, 0x14) = vgetq_lane_f32(t110, 2);
                break;
            }
            default:  // cold
                self->mUnk18 = 0x0;  // cold
                break;  // cold
        }
    } else {
        if ((u32)r0 == 0x80DA4F71u) {
            u64 v71 = At<u64>(a1, 0x0);
            new ((frame + 0x20)) Result(Fn_7100030DE0(v71, a2));
            u64 v72 = At<u64>(frame, 0x20);
            u64 v73 = At<u64>(frame, 0x28);
            self->mUnk18 = 0x1;
            u64 v74 = At<u64>(frame, 0x30);
            At<u64>(self, 0x10) = v74;
            At<u64>(self, 0x0) = v72;
            At<u64>(self, 0x8) = v73;
        } else {
            if ((u32)r0 == 0xCEF3FCF1u) {
                u64 v75 = At<u64>(a1, 0x0);
                new ((frame + 0x20)) Result(Fn_7100031880(v75, a2));
                f32 v76 = At<f32>(frame, 0x50);
                f32 v77 = At<f32>(frame, 0x54);
                v4f t142 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v78 = At<f32>(frame, 0x58);
                self->mUnk18 = 0x1;
                u64 v79 = At<u64>(frame, 0x40);
                u64 v80 = At<u64>(frame, 0x48);
                f32 t143 = -(v77);
                f32 t144 = -(v76);
                v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v78, vdupq_n_f32(0), 0), 0), t142, 0);
                v4f t146 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 1);
                f32 t147 = -(v78);
                v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0), t142, 0);
                f64 v81 = At<f64>(frame, 0x50);
                v4f t149 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t145), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0))), 1));
                u64 v82 = At<u64>(frame, 0x20);
                u64 v83 = At<u64>(frame, 0x28);
                u64 v84 = At<u64>(frame, 0x30);
                u64 v85 = At<u64>(frame, 0x38);
                v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t148), 0), vreinterpretq_u64_f32(t146), 1));
                v4f t151 = vmulq_f32(t149, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))));
                v4f t152 = vmulq_f32(t149, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))));
                v4f t153 = vmulq_f32(t149, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))));
                v4f t154 = vmulq_f32(t150, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))));
                v4f t155 = vmulq_f32(t150, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))));
                v4f t156 = vmulq_f32(t150, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))));
                v4f t157 = vminq_f32(t154, t151);
                v4f t158 = vmaxq_f32(t154, t151);
                v4f t159 = vminq_f32(t155, t152);
                v4f t160 = vmaxq_f32(t155, t152);
                v4f t161 = vminq_f32(t156, t153);
                v4f t162 = vmaxq_f32(t156, t153);
                v4f t163 = vextq_f32(t157, t157, 2);
                v4f t164 = vcombine_f32(vget_low_f32(vaddq_f32(t163, t157)), vdup_n_f32(0));
                v4f t165 = vextq_f32(t158, t158, 2);
                v4f t166 = vcombine_f32(vget_low_f32(vaddq_f32(t165, t158)), vdup_n_f32(0));
                v4f t167 = vextq_f32(t159, t159, 2);
                v4f t168 = vcombine_f32(vpadd_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                v4f t169 = vcombine_f32(vget_low_f32(vaddq_f32(t167, t159)), vdup_n_f32(0));
                v4f t170 = vextq_f32(t160, t160, 2);
                v4f t171 = vcombine_f32(vpadd_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
                v4f t172 = vcombine_f32(vget_low_f32(vaddq_f32(t170, t160)), vdup_n_f32(0));
                v4f t173 = vextq_f32(t161, t161, 2);
                v4f t174 = vcombine_f32(vpadd_f32(vget_low_f32(t169), vget_low_f32(t169)), vdup_n_f32(0));
                v4f t175 = vcombine_f32(vget_low_f32(vaddq_f32(t173, t161)), vdup_n_f32(0));
                v4f t176 = vextq_f32(t162, t162, 2);
                v4f t177 = vcombine_f32(vpadd_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));
                v4f t178 = vcombine_f32(vget_low_f32(vaddq_f32(t176, t162)), vdup_n_f32(0));
                v4f t179 = vcombine_f32(vzip1_f32(vget_low_f32(t168), vget_low_f32(t174)), vdup_n_f32(0));
                v4f t180 = vcombine_f32(vpadd_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
                v4f t181 = vcombine_f32(vzip1_f32(vget_low_f32(t171), vget_low_f32(t177)), vdup_n_f32(0));
                At<f64>(self, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t179), 0);
                v4f t182 = vcombine_f32(vpadd_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
                At<f32>(self, 0x8) = vgetq_lane_f32(t180, 0);
                At<f64>(self, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t181), 0);
                At<f32>(self, 0x14) = vgetq_lane_f32(t182, 0);
            } else {
                if ((u32)r0 != 0xF80976BDu) {
                    self->mUnk18 = 0x0;
                } else {
                    u64 v86 = At<u64>(a1, 0x0);
                    f32 v87 = At<f32>(a2, 0x30);
                    f32 v88 = At<f32>(a2, 0x34);
                    u64 v89 = At<u64>(a2, 0x20);
                    u64 v90 = At<u64>(a2, 0x28);
                    u64 v91 = At<u64>((void*)v86, 0x8);
                    f32 v92 = At<f32>((void*)v91, 0x8);
                    f32 v93 = At<f32>((void*)v91, 0xC);
                    f32 t183 = v93 * v88;
                    u64 v94 = At<u64>(a2, 0x0);
                    u64 v95 = At<u64>(a2, 0x8);
                    u64 v96 = At<u64>(a2, 0x10);
                    u64 v97 = At<u64>(a2, 0x18);
                    f32 t184 = v92 * v87;
                    f32 v98 = At<f32>((void*)v91, 0x10);
                    self->mUnk18 = 0x1;
                    v4f t185 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))));
                    v4f t186 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))));
                    f32 v99 = At<f32>(a2, 0x38);
                    f32 t187 = v98 * v99;
                    v4f t188 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t189 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t190 = vzip1q_f32(t185, t188);
                    v4f t191 = vzip2q_f32(t185, t188);
                    v4f t192 = vzip1q_f32(t186, t189);
                    v4f t193 = vzip2q_f32(t186, t189);
                    v4f t194 = vmulq_laneq_f32(t190, vsetq_lane_f32(t184, vdupq_n_f32(0), 0), 0);
                    v4f t195 = vfmaq_laneq_f32(t194, t191, vsetq_lane_f32(t183, vdupq_n_f32(0), 0), 0);
                    v4f t196 = vfmaq_laneq_f32(t195, t192, vsetq_lane_f32(t187, vdupq_n_f32(0), 0), 0);
                    v4f t197 = vaddq_f32(t193, t196);
                    v4f t198 = vextq_f32(t197, t197, 2);
                    v4f t199 = vsetq_lane_f32(vgetq_lane_f32(t197, 0), t198, 1);
                    At<f64>(self, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t197), 0);
                    At<f64>(self, 0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(t199), 0);
                    v4f t200 = vextq_f32(t197, t197, 1);
                    At<f64>(self, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t200), 0);
                }
            }
        }
    }
}
