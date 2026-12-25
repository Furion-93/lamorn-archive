// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3D8658 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret3D8658 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    f32 mUnk2C;  // 0x2C
};

Ret3D8658 Init3D8658(Obj3D8658* self);

// 0x71003D8658
Ret3D8658 Init3D8658(Obj3D8658* self) {
    alignas(16) u8 frame[0x40];
    Ret3D8658 ret;
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x54);
    if (v1 == 0.0f) {
        f32 v2 = At<f32>((void*)v0, 0x58);  // cold
        if (!(v2 == 0.0f)) {  // cold
            u64 v3 = self->mUnk20;  // cold
            u64 v4 = At<u64>((void*)v3, 0x38);  // cold
            f32 v5 = At<f32>((void*)v4, 0x30);  // cold
            f32 v6 = At<f32>((void*)v4, 0x34);  // cold
            f32 v7 = At<f32>((void*)v4, 0x0);  // cold
            f32 v8 = At<f32>((void*)v4, 0x4);  // cold
            f32 v9 = At<f32>((void*)v4, 0x38);  // cold
            f32 v10 = At<f32>((void*)v4, 0x10);  // cold
            f32 v11 = At<f32>((void*)v4, 0x14);  // cold
            f32 v12 = At<f32>((void*)v4, 0x8);  // cold
            f32 v13 = At<f32>((void*)v4, 0x20);  // cold
            f32 v14 = At<f32>((void*)v4, 0x24);  // cold
            f32 t0 = v6 * v8;  // cold
            f32 t1 = v6 * v11;  // cold
            f32 t2 = v5 * v7;  // cold
            f32 t3 = v5 * v10;  // cold
            f32 t4 = v5 * v13;  // cold
            f32 t5 = v9 * v12;  // cold
            v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
            f32 v15 = At<f32>((void*)v4, 0x18);  // cold
            f32 t7 = v9 * v15;  // cold
            v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), t6, 1);  // cold
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
            f32 t10 = v6 * v14;  // cold
            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t9, 1);  // cold
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t11, 1);  // cold
            v4f t14 = vzip1q_f32(t8, t12);  // cold
            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t8, 2);  // cold
            f32 v16 = At<f32>((void*)v4, 0x28);  // cold
            v4f t16 = vzip1q_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t13, 2);  // cold
            f32 t18 = v9 * v16;  // cold
            v4f t19 = vzip1q_f32(t14, t16);  // cold
            v4f t20 = vzip2q_f32(t14, t16);  // cold
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t12, 2);  // cold
            v4f t22 = vzip2q_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
            v4f t23 = vzip2q_f32(t15, t21);  // cold
            v4f t24 = vzip1q_f32(t23, t22);  // cold
            f64 v17 = At<f64>((void*)v0, 0x54);  // cold
            u32 v18 = At<u32>((void*)v0, 0x5C);  // cold
            v4f t25 = vmulq_laneq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 0);  // cold
            v4f t26 = vfmaq_laneq_f32(t25, t20, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 1);  // cold
            f64 t27 = __builtin_bit_cast(f64, (u64)v18);  // cold
            v4f t28 = vfmaq_laneq_f32(t26, t24, vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)), 0);  // cold
            v4f t29 = vaddq_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);  // cold
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);  // cold
            f32 t30 = vgetq_lane_f32(t29, 2);  // cold
            f32 t31 = vgetq_lane_f32(t29, 1);  // cold
            Fn_memcpy(&ret, v4, 0x30);  // cold
            f32 v19 = ret.mUnk0C;  // cold
            u64 v20 = At<u64>(frame, 0x0);  // cold
            u64 v21 = At<u64>(frame, 0x8);  // cold
            f32 t32 = v19 + __builtin_bit_cast(f32, (u32)v20);  // cold
            f32 v22 = ret.mUnk1C;  // cold
            f32 t33 = v22 + t31;  // cold
            ret.mUnk0C = t32;  // cold
            f32 v23 = ret.mUnk2C;  // cold
            ret.mUnk1C = t33;  // cold
            f32 t34 = t30 + v23;  // cold
            ret.mUnk2C = t34;  // cold
            return ret;  // cold
        } else {
            f32 v24 = At<f32>((void*)v0, 0x5C);  // cold
            if (!(v24 == 0.0f)) {  // cold
                u64 v25 = self->mUnk20;  // cold
                u64 v26 = At<u64>((void*)v25, 0x38);  // cold
                f32 v27 = At<f32>((void*)v26, 0x30);  // cold
                f32 v28 = At<f32>((void*)v26, 0x34);  // cold
                f32 v29 = At<f32>((void*)v26, 0x0);  // cold
                f32 v30 = At<f32>((void*)v26, 0x4);  // cold
                f32 v31 = At<f32>((void*)v26, 0x38);  // cold
                f32 v32 = At<f32>((void*)v26, 0x10);  // cold
                f32 v33 = At<f32>((void*)v26, 0x14);  // cold
                f32 v34 = At<f32>((void*)v26, 0x8);  // cold
                f32 v35 = At<f32>((void*)v26, 0x20);  // cold
                f32 v36 = At<f32>((void*)v26, 0x24);  // cold
                f32 t35 = v28 * v30;  // cold
                f32 t36 = v28 * v33;  // cold
                f32 t37 = v27 * v29;  // cold
                f32 t38 = v27 * v32;  // cold
                f32 t39 = v27 * v35;  // cold
                f32 t40 = v31 * v34;  // cold
                v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                f32 v37 = At<f32>((void*)v26, 0x18);  // cold
                f32 t42 = v31 * v37;  // cold
                v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t41, 1);  // cold
                v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                f32 t45 = v28 * v36;  // cold
                v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t44, 1);  // cold
                v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t46, 1);  // cold
                v4f t49 = vzip1q_f32(t43, t47);  // cold
                v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t43, 2);  // cold
                f32 v38 = At<f32>((void*)v26, 0x28);  // cold
                v4f t51 = vzip1q_f32(t48, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
                v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t48, 2);  // cold
                f32 t53 = v31 * v38;  // cold
                v4f t54 = vzip1q_f32(t49, t51);  // cold
                v4f t55 = vzip2q_f32(t49, t51);  // cold
                v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t47, 2);  // cold
                v4f t57 = vzip2q_f32(t52, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
                v4f t58 = vzip2q_f32(t50, t56);  // cold
                v4f t59 = vzip1q_f32(t58, t57);  // cold
                f64 v39 = At<f64>((void*)v0, 0x54);  // cold
                u32 v40 = At<u32>((void*)v0, 0x5C);  // cold
                v4f t60 = vmulq_laneq_f32(t54, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)), 0);  // cold
                v4f t61 = vfmaq_laneq_f32(t60, t55, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)), 1);  // cold
                f64 t62 = __builtin_bit_cast(f64, (u64)v40);  // cold
                v4f t63 = vfmaq_laneq_f32(t61, t59, vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0)), 0);  // cold
                v4f t64 = vaddq_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 0);  // cold
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 1);  // cold
                f32 t65 = vgetq_lane_f32(t64, 2);  // cold
                f32 t66 = vgetq_lane_f32(t64, 1);  // cold
                Fn_memcpy(&ret, v26, 0x30);  // cold
                f32 v41 = ret.mUnk0C;  // cold
                u64 v42 = At<u64>(frame, 0x0);  // cold
                u64 v43 = At<u64>(frame, 0x8);  // cold
                f32 t67 = v41 + __builtin_bit_cast(f32, (u32)v42);  // cold
                f32 v44 = ret.mUnk1C;  // cold
                f32 t68 = v44 + t66;  // cold
                ret.mUnk0C = t67;  // cold
                f32 v45 = ret.mUnk2C;  // cold
                ret.mUnk1C = t68;  // cold
                f32 t69 = t65 + v45;  // cold
                ret.mUnk2C = t69;  // cold
                return ret;  // cold
            } else {
                u64 v46 = self->mUnk20;  // cold
                u64 v47 = At<u64>((void*)v46, 0x38);  // cold
                Fn_memcpy(&ret, v47, 0x30);  // cold
                return ret;  // cold
            }
        }
    } else {
        u64 v48 = self->mUnk20;
        u64 v49 = At<u64>((void*)v48, 0x38);
        f32 v50 = At<f32>((void*)v49, 0x30);
        f32 v51 = At<f32>((void*)v49, 0x34);
        f32 v52 = At<f32>((void*)v49, 0x0);
        f32 v53 = At<f32>((void*)v49, 0x4);
        f32 v54 = At<f32>((void*)v49, 0x38);
        f32 v55 = At<f32>((void*)v49, 0x10);
        f32 v56 = At<f32>((void*)v49, 0x14);
        f32 v57 = At<f32>((void*)v49, 0x8);
        f32 v58 = At<f32>((void*)v49, 0x20);
        f32 v59 = At<f32>((void*)v49, 0x24);
        f32 t70 = v51 * v53;
        f32 t71 = v51 * v56;
        f32 t72 = v50 * v52;
        f32 t73 = v50 * v55;
        f32 t74 = v50 * v58;
        f32 t75 = v54 * v57;
        v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 v60 = At<f32>((void*)v49, 0x18);
        f32 t77 = v54 * v60;
        v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t76, 1);
        v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t80 = v51 * v59;
        v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t79, 1);
        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t81, 1);
        v4f t84 = vzip1q_f32(t78, t82);
        v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), t78, 2);
        f32 v61 = At<f32>((void*)v49, 0x28);
        v4f t86 = vzip1q_f32(t83, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t83, 2);
        f32 t88 = v54 * v61;
        v4f t89 = vzip1q_f32(t84, t86);
        v4f t90 = vzip2q_f32(t84, t86);
        v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t82, 2);
        v4f t92 = vzip2q_f32(t87, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t93 = vzip2q_f32(t85, t91);
        v4f t94 = vzip1q_f32(t93, t92);
        f64 v62 = At<f64>((void*)v0, 0x54);
        u32 v63 = At<u32>((void*)v0, 0x5C);
        v4f t95 = vmulq_laneq_f32(t89, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)), 0);
        v4f t96 = vfmaq_laneq_f32(t95, t90, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)), 1);
        f64 t97 = __builtin_bit_cast(f64, (u64)v63);
        v4f t98 = vfmaq_laneq_f32(t96, t94, vreinterpretq_f32_f64(vsetq_lane_f64(t97, vdupq_n_f64(0), 0)), 0);
        v4f t99 = vaddq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t99), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t99), 1);
        f32 t100 = vgetq_lane_f32(t99, 2);
        f32 t101 = vgetq_lane_f32(t99, 1);
        Fn_memcpy(&ret, v49, 0x30);
        f32 v64 = ret.mUnk0C;
        u64 v65 = At<u64>(frame, 0x0);
        u64 v66 = At<u64>(frame, 0x8);
        f32 t102 = v64 + __builtin_bit_cast(f32, (u32)v65);
        f32 v67 = ret.mUnk1C;
        f32 t103 = v67 + t101;
        ret.mUnk0C = t102;
        f32 v68 = ret.mUnk2C;
        ret.mUnk1C = t103;
        f32 t104 = t100 + v68;
        ret.mUnk2C = t104;
        return ret;
    }
}
