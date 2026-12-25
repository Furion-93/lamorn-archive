// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_Init42BD18(void*, u64) __asm__("_Z10Init42BD18P9Obj42BD18m");

struct Obj42B89C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x254];
    f32 mUnk28C;  // 0x28C
    u8 mPad290[0x90];
    u8 mUnk320;  // 0x320
};

u64 Fn_710042B89C(Obj42B89C* self, u64 a1) __asm__("Fn_710042B89C");

// 0x710042B89C
u64 Fn_710042B89C(Obj42B89C* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x90);
    f32 v3 = At<f32>((void*)v1, 0xBC);
    u32 v4 = At<u32>((void*)v2, 0x0);
    u32 t0 = (u32)(0x3039u + v4 * 0x41C64E6Du);
    At<u32>((void*)v2, 0x0) = t0;
    u32 t1 = (u32)(t0 & 0xFFFFFFFu);
    f32 t2 = (f32)(u32)t1;
    u64 v5 = self->mUnk30;
    f32 t3 = t2 * 3.725290298461914e-09f;
    f32 t4 = __builtin_elementwise_fma(t3, v3, 0.0f);
    f32 v6 = self->mUnk28C;
    f32 t5 = v6 + t4;
    self->mUnk28C = t5;
    u32 v7 = (u32)At<u8>((void*)v5, 0xFB);
    if (v7 != 0) {
        u32 v8 = (u32)self->mUnk1C;  // cold
        u32 t6 = (u32)(v8 & 0xF8u);  // cold
        u32 v9 = (u32)self->mUnk320;  // cold
        u32 t7 = (u32)(v9 & 0xBDu);  // cold
        u32 t8 = (u32)((t6 == 0xD8u) ? 1 : 0);  // cold
        u32 t9 = (u32)((t6 != 0xD8u) ? 1 : 0);  // cold
        u32 t10 = (u32)(t7 | (t8 << 1));  // cold
        u32 t11 = (u32)(t10 | (t9 << 6));  // cold
        self->mUnk320 = (u8)t11;  // cold
    }
    u32 v10 = (u32)At<u8>((void*)v5, 0x107);
    u64 m8;
    u64 m6;
    if (v10 != 0) {
        At<void*>(frame, 0x8) = self;  // warm 1
        Fn_Init42BD18(self, a1);  // warm 1
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x30);  // warm 1
        m8 = v12;  // warm 1
        m6 = v11;  // warm 1
    } else {
        m8 = v5;
        m6 = (u64)(u64)self;
    }
    f32 v13 = At<f32>((void*)m8, 0x54);
    f32 m21;
    f32 m22;
    f32 m23;
    if (v13 == 0.0f) {
        f32 v14 = At<f32>((void*)m8, 0x58);  // warm 1
        f32 m15;  // warm 1
        f32 m16;  // warm 1
        f32 m17;  // warm 1
        if (!(v14 == 0.0f)) {  // warm 1
            u64 v15 = At<u64>((void*)m6, 0x20);  // warm 1
            u64 v16 = At<u64>((void*)v15, 0x38);  // warm 1
            f32 v17 = At<f32>((void*)v16, 0x0);  // warm 1
            f32 v18 = At<f32>((void*)v16, 0x4);  // warm 1
            f32 v19 = At<f32>((void*)v16, 0x2C);  // warm 1
            f32 v20 = At<f32>((void*)v16, 0x30);  // warm 1
            f32 t12 = v20 * v17;  // warm 1
            f32 v21 = At<f32>((void*)v16, 0x34);  // warm 1
            f32 v22 = At<f32>((void*)v16, 0x38);  // warm 1
            f32 t13 = v21 * v18;  // warm 1
            f32 v23 = At<f32>((void*)v16, 0x10);  // warm 1
            f32 v24 = At<f32>((void*)v16, 0x14);  // warm 1
            f32 t14 = v20 * v23;  // warm 1
            f32 v25 = At<f32>((void*)v16, 0x8);  // warm 1
            f32 v26 = At<f32>((void*)v16, 0xC);  // warm 1
            f32 v27 = At<f32>((void*)v16, 0x18);  // warm 1
            f32 v28 = At<f32>((void*)v16, 0x1C);  // warm 1
            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
            f32 t16 = v21 * v24;  // warm 1
            f32 v29 = At<f32>((void*)v16, 0x20);  // warm 1
            f32 t17 = v20 * v29;  // warm 1
            f32 v30 = At<f32>((void*)v16, 0x24);  // warm 1
            f32 v31 = At<f32>((void*)v16, 0x28);  // warm 1
            f32 t18 = v21 * v30;  // warm 1
            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t15, 1);  // warm 1
            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
            f32 t21 = v22 * v25;  // warm 1
            f32 t22 = v22 * v27;  // warm 1
            f32 t23 = v22 * v31;  // warm 1
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t20, 1);  // warm 1
            v4f t25 = vzip1q_f32(t19, t24);  // warm 1
            v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t19, 2);  // warm 1
            v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t24, 2);  // warm 1
            v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
            v4f t29 = vzip2q_f32(t26, t27);  // warm 1
            v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t28, 1);  // warm 1
            v4f t31 = vzip1q_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // warm 1
            v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t30, 2);  // warm 1
            v4f t33 = vzip1q_f32(t25, t31);  // warm 1
            v4f t34 = vzip2q_f32(t25, t31);  // warm 1
            v4f t35 = vzip2q_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // warm 1
            v4f t36 = vzip1q_f32(t29, t35);  // warm 1
            f64 v32 = At<f64>((void*)m8, 0x54);  // warm 1
            u32 v33 = At<u32>((void*)m8, 0x5C);  // warm 1
            v4f t37 = vmulq_laneq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)), 0);  // warm 1
            v4f t38 = vfmaq_laneq_f32(t37, t34, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)), 1);  // warm 1
            f64 t39 = __builtin_bit_cast(f64, (u64)v33);  // warm 1
            u32 v34 = At<u32>((void*)v16, 0x8);  // warm 1
            At<u32>(frame, 0x38) = v34;  // warm 1
            u64 v35 = At<u64>((void*)v16, 0x0);  // warm 1
            v4f t40 = vfmaq_laneq_f32(t38, t36, vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)), 0);  // warm 1
            At<u64>(frame, 0x30) = v35;  // warm 1
            u32 v36 = At<u32>((void*)v16, 0x18);  // warm 1
            At<u32>(frame, 0x28) = v36;  // warm 1
            u64 v37 = At<u64>((void*)v16, 0x10);  // warm 1
            v4f t41 = vaddq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // warm 1
            At<u64>(frame, 0x20) = v37;  // warm 1
            u32 v38 = At<u32>((void*)v16, 0x28);  // warm 1
            f32 t42 = vgetq_lane_f32(t41, 2);  // warm 1
            f32 t43 = vgetq_lane_f32(t41, 1);  // warm 1
            f32 t44 = v26 + vgetq_lane_f32(t41, 0);  // warm 1
            At<u32>(frame, 0x18) = v38;  // warm 1
            u64 v39 = At<u64>((void*)v16, 0x20);  // warm 1
            At<u64>(frame, 0x10) = v39;  // warm 1
            f32 t45 = v28 + t43;  // warm 1
            f32 t46 = t42 + v19;  // warm 1
            m15 = t44;  // warm 1
            m16 = t45;  // warm 1
            m17 = t46;  // warm 1
        } else {
            f32 v40 = At<f32>((void*)m8, 0x5C);  // warm 1
            f32 m9;  // warm 1
            f32 m10;  // warm 1
            f32 m11;  // warm 1
            if (!(v40 == 0.0f)) {  // warm 1
                u64 v41 = At<u64>((void*)m6, 0x20);  // warm 1
                u64 v42 = At<u64>((void*)v41, 0x38);  // warm 1
                f32 v43 = At<f32>((void*)v42, 0x0);  // warm 1
                f32 v44 = At<f32>((void*)v42, 0x4);  // warm 1
                f32 v45 = At<f32>((void*)v42, 0x2C);  // warm 1
                f32 v46 = At<f32>((void*)v42, 0x30);  // warm 1
                f32 t47 = v46 * v43;  // warm 1
                f32 v47 = At<f32>((void*)v42, 0x34);  // warm 1
                f32 v48 = At<f32>((void*)v42, 0x38);  // warm 1
                f32 t48 = v47 * v44;  // warm 1
                f32 v49 = At<f32>((void*)v42, 0x10);  // warm 1
                f32 v50 = At<f32>((void*)v42, 0x14);  // warm 1
                f32 t49 = v46 * v49;  // warm 1
                f32 v51 = At<f32>((void*)v42, 0x8);  // warm 1
                f32 v52 = At<f32>((void*)v42, 0xC);  // warm 1
                f32 v53 = At<f32>((void*)v42, 0x18);  // warm 1
                f32 v54 = At<f32>((void*)v42, 0x1C);  // warm 1
                v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                f32 t51 = v47 * v50;  // warm 1
                f32 v55 = At<f32>((void*)v42, 0x20);  // warm 1
                f32 t52 = v46 * v55;  // warm 1
                f32 v56 = At<f32>((void*)v42, 0x24);  // warm 1
                f32 v57 = At<f32>((void*)v42, 0x28);  // warm 1
                f32 t53 = v47 * v56;  // warm 1
                v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t50, 1);  // warm 1
                v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                f32 t56 = v48 * v51;  // warm 1
                f32 t57 = v48 * v53;  // warm 1
                f32 t58 = v48 * v57;  // warm 1
                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t55, 1);  // warm 1
                v4f t60 = vzip1q_f32(t54, t59);  // warm 1
                v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t54, 2);  // warm 1
                v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t59, 2);  // warm 1
                v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 1
                v4f t64 = vzip2q_f32(t61, t62);  // warm 1
                v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t63, 1);  // warm 1
                v4f t66 = vzip1q_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // warm 1
                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t65, 2);  // warm 1
                v4f t68 = vzip1q_f32(t60, t66);  // warm 1
                v4f t69 = vzip2q_f32(t60, t66);  // warm 1
                v4f t70 = vzip2q_f32(t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // warm 1
                v4f t71 = vzip1q_f32(t64, t70);  // warm 1
                f64 v58 = At<f64>((void*)m8, 0x54);  // warm 1
                u32 v59 = At<u32>((void*)m8, 0x5C);  // warm 1
                v4f t72 = vmulq_laneq_f32(t68, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)), 0);  // warm 1
                v4f t73 = vfmaq_laneq_f32(t72, t69, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)), 1);  // warm 1
                f64 t74 = __builtin_bit_cast(f64, (u64)v59);  // warm 1
                u32 v60 = At<u32>((void*)v42, 0x8);  // warm 1
                At<u32>(frame, 0x38) = v60;  // warm 1
                u64 v61 = At<u64>((void*)v42, 0x0);  // warm 1
                v4f t75 = vfmaq_laneq_f32(t73, t71, vreinterpretq_f32_f64(vsetq_lane_f64(t74, vdupq_n_f64(0), 0)), 0);  // warm 1
                At<u64>(frame, 0x30) = v61;  // warm 1
                u32 v62 = At<u32>((void*)v42, 0x18);  // warm 1
                At<u32>(frame, 0x28) = v62;  // warm 1
                u64 v63 = At<u64>((void*)v42, 0x10);  // warm 1
                v4f t76 = vaddq_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // warm 1
                At<u64>(frame, 0x20) = v63;  // warm 1
                u32 v64 = At<u32>((void*)v42, 0x28);  // warm 1
                f32 t77 = vgetq_lane_f32(t76, 2);  // warm 1
                f32 t78 = vgetq_lane_f32(t76, 1);  // warm 1
                f32 t79 = v52 + vgetq_lane_f32(t76, 0);  // warm 1
                At<u32>(frame, 0x18) = v64;  // warm 1
                u64 v65 = At<u64>((void*)v42, 0x20);  // warm 1
                At<u64>(frame, 0x10) = v65;  // warm 1
                f32 t80 = v54 + t78;  // warm 1
                f32 t81 = t77 + v45;  // warm 1
                m9 = t79;  // warm 1
                m10 = t80;  // warm 1
                m11 = t81;  // warm 1
            } else {
                u64 v66 = At<u64>((void*)m6, 0x20);  // warm 1
                u64 v67 = At<u64>((void*)v66, 0x38);  // warm 1
                u64 v68 = At<u64>((void*)v67, 0x0);  // warm 1
                f32 v69 = At<f32>((void*)v67, 0xC);  // warm 1
                f32 v70 = At<f32>((void*)v67, 0x1C);  // warm 1
                f32 v71 = At<f32>((void*)v67, 0x2C);  // warm 1
                At<u64>(frame, 0x30) = v68;  // warm 1
                u32 v72 = At<u32>((void*)v67, 0x8);  // warm 1
                At<u32>(frame, 0x38) = v72;  // warm 1
                u64 v73 = At<u64>((void*)v67, 0x10);  // warm 1
                At<u64>(frame, 0x20) = v73;  // warm 1
                u32 v74 = At<u32>((void*)v67, 0x18);  // warm 1
                At<u32>(frame, 0x28) = v74;  // warm 1
                u64 v75 = At<u64>((void*)v67, 0x20);  // warm 1
                At<u64>(frame, 0x10) = v75;  // warm 1
                u32 v76 = At<u32>((void*)v67, 0x28);  // warm 1
                At<u32>(frame, 0x18) = v76;  // warm 1
                m9 = v69;  // warm 1
                m10 = v70;  // warm 1
                m11 = v71;  // warm 1
            }
            m15 = m9;  // warm 1
            m16 = m10;  // warm 1
            m17 = m11;  // warm 1
        }
        m21 = m15;  // warm 1
        m22 = m16;  // warm 1
        m23 = m17;  // warm 1
    } else {
        u64 v77 = At<u64>((void*)m6, 0x20);
        u64 v78 = At<u64>((void*)v77, 0x38);
        f32 v79 = At<f32>((void*)v78, 0x0);
        f32 v80 = At<f32>((void*)v78, 0x4);
        f32 v81 = At<f32>((void*)v78, 0x2C);
        f32 v82 = At<f32>((void*)v78, 0x30);
        f32 t82 = v82 * v79;
        f32 v83 = At<f32>((void*)v78, 0x34);
        f32 v84 = At<f32>((void*)v78, 0x38);
        f32 t83 = v83 * v80;
        f32 v85 = At<f32>((void*)v78, 0x10);
        f32 v86 = At<f32>((void*)v78, 0x14);
        f32 t84 = v82 * v85;
        f32 v87 = At<f32>((void*)v78, 0x8);
        f32 v88 = At<f32>((void*)v78, 0xC);
        f32 v89 = At<f32>((void*)v78, 0x18);
        f32 v90 = At<f32>((void*)v78, 0x1C);
        v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t86 = v83 * v86;
        f32 v91 = At<f32>((void*)v78, 0x20);
        f32 t87 = v82 * v91;
        f32 v92 = At<f32>((void*)v78, 0x24);
        f32 v93 = At<f32>((void*)v78, 0x28);
        f32 t88 = v83 * v92;
        v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), t85, 1);
        v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t91 = v84 * v87;
        f32 t92 = v84 * v89;
        f32 t93 = v84 * v93;
        v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t90, 1);
        v4f t95 = vzip1q_f32(t89, t94);
        v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), t89, 2);
        v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0), t94, 2);
        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t99 = vzip2q_f32(t96, t97);
        v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t98, 1);
        v4f t101 = vzip1q_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t100, 2);
        v4f t103 = vzip1q_f32(t95, t101);
        v4f t104 = vzip2q_f32(t95, t101);
        v4f t105 = vzip2q_f32(t102, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t106 = vzip1q_f32(t99, t105);
        f64 v94 = At<f64>((void*)m8, 0x54);
        u32 v95 = At<u32>((void*)m8, 0x5C);
        v4f t107 = vmulq_laneq_f32(t103, vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0)), 0);
        v4f t108 = vfmaq_laneq_f32(t107, t104, vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0)), 1);
        f64 t109 = __builtin_bit_cast(f64, (u64)v95);
        u32 v96 = At<u32>((void*)v78, 0x8);
        At<u32>(frame, 0x38) = v96;
        u64 v97 = At<u64>((void*)v78, 0x0);
        v4f t110 = vfmaq_laneq_f32(t108, t106, vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0)), 0);
        At<u64>(frame, 0x30) = v97;
        u32 v98 = At<u32>((void*)v78, 0x18);
        At<u32>(frame, 0x28) = v98;
        u64 v99 = At<u64>((void*)v78, 0x10);
        v4f t111 = vaddq_f32(t110, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        At<u64>(frame, 0x20) = v99;
        u32 v100 = At<u32>((void*)v78, 0x28);
        f32 t112 = vgetq_lane_f32(t111, 2);
        f32 t113 = vgetq_lane_f32(t111, 1);
        f32 t114 = v88 + vgetq_lane_f32(t111, 0);
        At<u32>(frame, 0x18) = v100;
        u64 v101 = At<u64>((void*)v78, 0x20);
        At<u64>(frame, 0x10) = v101;
        f32 t115 = v90 + t113;
        f32 t116 = t112 + v81;
        m21 = t114;
        m22 = t115;
        m23 = t116;
    }
    u32 v102 = At<u32>(frame, 0x38);
    At<f32>((void*)m6, 0x268) = m21;
    At<f32>((void*)m6, 0x278) = m22;
    u64 v103 = At<u64>(frame, 0x30);
    At<f32>((void*)m6, 0x288) = m23;
    At<u32>((void*)m6, 0x264) = v102;
    At<u64>((void*)m6, 0x25C) = v103;
    u32 v104 = At<u32>(frame, 0x28);
    At<u32>((void*)m6, 0x274) = v104;
    u64 v105 = At<u64>(frame, 0x20);
    At<u64>((void*)m6, 0x26C) = v105;
    u32 v106 = At<u32>(frame, 0x18);
    At<u32>((void*)m6, 0x284) = v106;
    u64 v107 = At<u64>(frame, 0x10);
    At<u64>((void*)m6, 0x27C) = v107;
    u64 v108 = At<u64>(G_71013CB294, 0);
    u64 v109 = At<u64>(G_71013CB294, 0x8);
    u32 v110 = At<u32>(G_71013CB294, 0x10);
    At<u64>((void*)m6, 0x308) = v108;
    At<u64>((void*)m6, 0x310) = v109;
    At<u32>((void*)m6, 0x318) = v110;
    return m6;
}
