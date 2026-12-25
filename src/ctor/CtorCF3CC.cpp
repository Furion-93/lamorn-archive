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

Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjCF3CC {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
    u8 mUnk71;  // 0x71
    u8 mUnk72;  // 0x72
};

void Fn_71000CF3CC(ObjCF3CC* self) __asm__("Fn_71000CF3CC");

// 0x71000CF3CC
void Fn_71000CF3CC(ObjCF3CC* self) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)self->mUnk72;
    if (v0 != 0) {
        u64 v1 = self->mUnk40;
        u32 v2 = (u32)At<u16>((void*)v1, 0x16);
        u64 t0 = (u64)(v1 + (u64)v2);
        u64 v3 = (u64)(s16)At<u16>((void*)t0, 0x28);
        u64 t1 = (u64)(t0 + v3);
        u64 v4 = At<u64>((void*)t1, 0x10);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v4, 0x8);
        u64 v7 = At<u64>((void*)v4, 0x10);
        u64 v8 = At<u64>((void*)v4, 0x18);
        f32 v9 = At<f32>((void*)v4, 0x30);
        f32 v10 = At<f32>((void*)v4, 0x34);
        f32 v11 = At<f32>((void*)v4, 0x38);
        f32 t2 = v9 * __builtin_bit_cast(f32, (u32)v7);
        f32 t3 = v9 * __builtin_bit_cast(f32, (u32)v5);
        f32 t4 = v10 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 1);
        f32 t5 = v11 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 2);
        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 0);
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t7, 1);
        f32 t9 = v10 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 1);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t6, 1);
        v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t8, 2);
        f32 t12 = v11 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 2);
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t10, 2);
        u64 v12 = At<u64>((void*)v4, 0x20);
        u64 v13 = At<u64>((void*)v4, 0x28);
        u32 v14 = (u32)At<u8>((void*)t0, 0x25);
        f32 t14 = v9 * __builtin_bit_cast(f32, (u32)v12);
        f32 t15 = v11 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
        f32 t17 = v10 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t16, 1);
        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t18, 2);
        if (v14 == 0) {
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 1);
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 1);
        } else {
            u64 v15 = (u64)(s16)At<u16>((void*)t1, 0x2C);
            v4f t20 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 3);
            v4f t21 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
            u64 t22 = (u64)(t0 + v15);
            f32 v16 = At<f32>((void*)t22, 0x18);
            f32 v17 = At<f32>((void*)t22, 0x8);
            f32 v18 = At<f32>((void*)t22, 0xC);
            u64 t23 = (u64)(t22 + 0x1Cull);
            f32 v19 = At<f32>((void*)t22, 0x0);
            f32 v20 = At<f32>((void*)t22, 0x4);
            f32 t24 = v20 + v20;
            f32 t25 = v18 + v18;
            f32 t26 = v17 + v17;
            f32 t27 = v20 * t24;
            f32 t28 = v19 * t25;
            f32 t29 = v18 * t25;
            f32 t30 = v17 * t26;
            f32 t31 = t24 * v17;
            f32 t32 = 1.0f - t27;
            f32 t33 = 1.0f - t30;
            f32 t34 = v19 * t24;
            f32 t35 = v19 * t26;
            f32 t36 = t24 * v18;
            f32 t37 = t26 * v18;
            f32 v21 = At<f32>((void*)t22, 0x10);
            f32 v22 = At<f32>((void*)t22, 0x14);
            f32 t38 = t31 - t28;
            f32 t39 = t31 + t28;
            f32 t40 = t33 - t29;
            f32 t41 = t32 - t29;
            f32 t42 = v22 * t38;
            f32 t43 = t36 - t35;
            f32 t44 = t36 + t35;
            f32 t45 = v21 * t39;
            f32 t46 = t34 + t37;
            f32 t47 = t37 - t34;
            f32 t48 = t32 - t30;
            f32 t49 = v21 * t40;
            f32 t50 = v22 * t41;
            f32 t51 = t44 * v16;
            f32 t52 = v21 * t43;
            f32 t53 = t46 * v22;
            v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);
            v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 1);
            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t54, 2);
            f32 t58 = t47 * v16;
            v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t55, 2);
            f32 t60 = t48 * v16;
            f32 v23 = At<f32>((void*)t23, 0x0);
            v4f t61 = vsetq_lane_f32(v23, t57, 3);
            u64 t62 = (u64)(t22 + 0x20ull);
            u64 t63 = (u64)(t22 + 0x24ull);
            v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t56, 2);
            f32 v24 = At<f32>((void*)t62, 0x0);
            v4f t65 = vsetq_lane_f32(v24, t59, 3);
            v4f t66 = vmulq_laneq_f32(t61, t6, 0);
            v4f t67 = vfmaq_laneq_f32(t66, t65, t10, 1);
            f32 v25 = At<f32>((void*)t63, 0x0);
            v4f t68 = vsetq_lane_f32(v25, t64, 3);
            v4f t69 = vfmaq_laneq_f32(t67, t68, t13, 2);
            v4f t70 = vmulq_laneq_f32(t61, t16, 0);
            v4f t71 = vmulq_laneq_f32(t61, t7, 0);
            v4f t72 = vfmaq_laneq_f32(t71, t65, t8, 1);
            v4f t73 = vfmaq_laneq_f32(t70, t65, t18, 1);
            v4f t74 = vfmaq_laneq_f32(t72, t68, t11, 2);
            v4f t75 = vfmaq_laneq_f32(t73, t68, t19, 2);
            v4f t76 = vsetq_lane_f32(vgetq_lane_f32(t21, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t77 = vsetq_lane_f32(vgetq_lane_f32(t20, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t78 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 3);
            v4f t79 = vsetq_lane_f32(vgetq_lane_f32(t78, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t80 = vaddq_f32(t77, t74);
            v4f t81 = vaddq_f32(t79, t69);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t80), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t80), 1);
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t81), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t81), 1);
            v4f t82 = vaddq_f32(t76, t75);
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t82), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t82), 1);
        }
        new ((frame + 0x30)) Result(Fn_InvertMatrix34((frame + 0x0)));
    }
    u64 v26 = self->mUnk48;
    u32 v27 = At<u32>((void*)v26, 0x30);
    if (!((s32)v27 < (s32)0x1u)) {
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u64 v28 = self->mUnk60;
            u64 t83 = (u64)((l3 >> 5) & 0x7FFFFFF);
            u64 t84 = (u64)&((f32*)(v28))[t83];
            u32 v29 = At<u32>((void*)t84, 0x0);
            u32 t85 = (u32)(v29 >> ((u32)l3 & 31));
            v4f m14;
            if (((t85 >> 0) & 1) == 0) {
                m14 = l0;
            } else {
                u64 v30 = At<u64>((void*)v26, 0x38);
                u64 t86 = (u64)&((f32*)(v30))[l3];
                u64 v31 = (u64)(s32)At<u32>((void*)t86, 0x0);
                u32 v32 = (u32)self->mUnk72;
                v4f m12;
                if (v32 == 0) {
                    u32 v33 = (u32)self->mUnk71;
                    if (v33 == 0) {
                        u32 v34 = (u32)self->mUnk70;
                        if (!(v34 == 0)) {
                            u64 v35 = self->mUnk68;
                            u64 t87 = (u64)(v35 + l2);
                            u64 v36 = self->mUnk50;
                            u64 t88 = (u64)(v36 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x68u);
                            f64 v37 = At<f64>((void*)t87, 0x0);
                            At<f64>((void*)t88, 0x38) = v37;
                            f64 v38 = At<f64>((void*)t87, 0x8);
                            At<f64>((void*)t88, 0x40) = v38;
                            f64 v39 = At<f64>((void*)t87, 0x10);
                            At<f64>((void*)t88, 0x48) = v39;
                            f64 v40 = At<f64>((void*)t87, 0x18);
                            At<f64>((void*)t88, 0x50) = v40;
                            f64 v41 = At<f64>((void*)t87, 0x20);
                            At<f64>((void*)t88, 0x58) = v41;
                            u64 v42 = self->mUnk50;
                            u64 t89 = (u64)(v42 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x68u);
                            At<u8>((void*)t89, 0x60) = 0x1;
                        }
                    } else {
                        u64 v43 = self->mUnk68;
                        u64 t90 = (u64)(v43 + l1);
                        u64 v44 = self->mUnk50;
                        u64 t91 = (u64)(v44 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x68u);
                        u64 t92 = (u64)(t91 + 0x8ull);
                        Fn_memcpy(t92, t90, 0x30);
                        u64 v45 = self->mUnk50;
                        u64 t93 = (u64)(v45 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x68u);
                        At<u8>((void*)t93, 0x61) = 0x1;
                    }
                    m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    u64 v46 = self->mUnk68;
                    u64 t94 = (u64)(v46 + l1);
                    u64 v47 = At<u64>(frame, 0x30);
                    u64 v48 = At<u64>(frame, 0x38);
                    u64 v49 = At<u64>(frame, 0x40);
                    u64 v50 = At<u64>(frame, 0x48);
                    u64 v51 = At<u64>((void*)t94, 0x0);
                    u64 v52 = At<u64>((void*)t94, 0x8);
                    u64 v53 = At<u64>((void*)t94, 0x10);
                    u64 v54 = At<u64>((void*)t94, 0x18);
                    u64 v55 = At<u64>((void*)t94, 0x20);
                    u64 v56 = At<u64>((void*)t94, 0x28);
                    v4f t95 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 3);
                    u64 v57 = self->mUnk50;
                    u64 t96 = (u64)(v57 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x68u);
                    v4f t97 = vsetq_lane_f32(vgetq_lane_f32(t95, 1), l0, 3);
                    v4f t98 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 3);
                    v4f t99 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 0);
                    v4f t100 = vfmaq_laneq_f32(t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 1);
                    v4f t101 = vfmaq_laneq_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 2);
                    v4f t102 = vaddq_f32(t97, t101);
                    v4f t103 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 0);
                    v4f t104 = vfmaq_laneq_f32(t103, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 1);
                    v4f t105 = vsetq_lane_f32(vgetq_lane_f32(t98, 1), l0, 3);
                    v4f t106 = vfmaq_laneq_f32(t104, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 2);
                    v4f t107 = vaddq_f32(t105, t106);
                    u64 v58 = At<u64>(frame, 0x50);
                    u64 v59 = At<u64>(frame, 0x58);
                    At<u64>((void*)t96, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 0);
                    At<u64>((void*)t96, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 1);
                    v4f t108 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 0);
                    v4f t109 = vfmaq_laneq_f32(t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 1);
                    v4f t110 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 3);
                    At<u64>((void*)t96, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t107), 0);
                    At<u64>((void*)t96, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t107), 1);
                    v4f t111 = vfmaq_laneq_f32(t109, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 2);
                    v4f t112 = vsetq_lane_f32(vgetq_lane_f32(t110, 1), l0, 3);
                    v4f t113 = vaddq_f32(t112, t111);
                    At<u64>((void*)t96, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0);
                    At<u64>((void*)t96, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 1);
                    u64 v60 = self->mUnk50;
                    u64 t114 = (u64)(v60 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x68u);
                    At<u8>((void*)t114, 0x61) = 0x1;
                    m12 = l0;
                }
                m14 = m12;
            }
            u64 v61 = (u64)(s32)At<u32>((void*)v26, 0x30);
            if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)v61) {
                v4f nl0 = m14;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
