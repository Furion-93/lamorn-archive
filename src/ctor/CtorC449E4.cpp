// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_71003D7FB4(void*, u64) __asm__("Fn_71003D7FB4");
Pair2 Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjC449E4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x218];
    u32 mUnk250;  // 0x250
    u8 mPad254[0xCC];
    u8 mUnk320;  // 0x320
};

u64 Fn_7100C449E4(ObjC449E4* self, u64 a1) __asm__("Fn_7100C449E4");

// 0x7100C449E4
u64 Fn_7100C449E4(ObjC449E4* self, u64 a1) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x88];
    u32 v0 = (u32)self->mUnk320;
    u32 t0 = (u32)(v0 & 0xF5u);
    u32 v1 = self->mUnk250;
    self->mUnk320 = (u8)t0;
    u64 m55;
    if ((u32)(v1 + 0x1u) != 0) {
        u64 t1 = (u64)((u64)v1 & 0x7Full);
        u64 t2 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t1 * (u64)(u64)(u32)0x3B8u);
        u32 v2 = At<u32>((void*)t2, 0x8);
        u64 m49;
        if (v2 != v1) {
            m49 = (u64)(u64)self;
        } else {
            u64 t3 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t1 * (u64)(u64)(u32)0x3B8u);
            u32 v3 = (u32)At<u16>((void*)t3, 0x62);
            u64 m43;
            if (((v3 >> 4) & 1) != 0) {
                m43 = (u64)(u64)self;
            } else {
                Pair2 p0 = Fn_FinishAudioSlot((u8*)self + 0x250);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 v4 = self->mUnk30;
                u32 v5 = self->mUnk18;
                f32 v6 = At<f32>((void*)v4, 0x54);
                f32 m12;
                f32 m13;
                f32 m14;
                if (v6 == 0.0f) {
                    f32 v7 = At<f32>((void*)v4, 0x58);
                    f32 m6;
                    f32 m7;
                    f32 m8;
                    if (!(v7 == 0.0f)) {
                        u64 v8 = self->mUnk20;
                        u64 v9 = At<u64>((void*)v8, 0x38);
                        f32 v10 = At<f32>((void*)v9, 0x0);
                        f32 v11 = At<f32>((void*)v9, 0x4);
                        f32 v12 = At<f32>((void*)v9, 0x2C);
                        f32 v13 = At<f32>((void*)v9, 0x30);
                        f32 t4 = v13 * v10;
                        f32 v14 = At<f32>((void*)v9, 0x34);
                        f32 v15 = At<f32>((void*)v9, 0x38);
                        f32 t5 = v14 * v11;
                        f32 v16 = At<f32>((void*)v9, 0x10);
                        f32 v17 = At<f32>((void*)v9, 0x14);
                        f32 t6 = v13 * v16;
                        f32 v18 = At<f32>((void*)v9, 0x8);
                        f32 v19 = At<f32>((void*)v9, 0xC);
                        f32 v20 = At<f32>((void*)v9, 0x18);
                        f32 v21 = At<f32>((void*)v9, 0x1C);
                        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t8 = v14 * v17;
                        f32 v22 = At<f32>((void*)v9, 0x20);
                        f32 t9 = v13 * v22;
                        f32 v23 = At<f32>((void*)v9, 0x24);
                        f32 v24 = At<f32>((void*)v9, 0x28);
                        f32 t10 = v14 * v23;
                        v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t7, 1);
                        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t13 = v15 * v18;
                        f32 t14 = v15 * v20;
                        f32 t15 = v15 * v24;
                        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t12, 1);
                        v4f t17 = vzip1q_f32(t11, t16);
                        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t11, 2);
                        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 2);
                        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t21 = vzip2q_f32(t18, t19);
                        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t20, 1);
                        v4f t23 = vzip1q_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t22, 2);
                        v4f t25 = vzip1q_f32(t17, t23);
                        v4f t26 = vzip2q_f32(t17, t23);
                        v4f t27 = vzip2q_f32(t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t28 = vzip1q_f32(t21, t27);
                        f64 v25 = At<f64>((void*)v4, 0x54);
                        u32 v26 = At<u32>((void*)v4, 0x5C);
                        v4f t29 = vmulq_laneq_f32(t25, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 0);
                        v4f t30 = vfmaq_laneq_f32(t29, t26, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 1);
                        f64 t31 = __builtin_bit_cast(f64, (u64)v26);
                        u32 v27 = At<u32>((void*)v9, 0x8);
                        At<u32>(loc8, 0x28) = v27;
                        u64 v28 = At<u64>((void*)v9, 0x0);
                        v4f t32 = vfmaq_laneq_f32(t30, t28, vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)), 0);
                        At<u64>(loc8, 0x20) = v28;
                        u32 v29 = At<u32>((void*)v9, 0x18);
                        At<u32>(loc8, 0x18) = v29;
                        u64 v30 = At<u64>((void*)v9, 0x10);
                        v4f t33 = vaddq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        At<u64>(loc8, 0x10) = v30;
                        u32 v31 = At<u32>((void*)v9, 0x28);
                        f32 t34 = vgetq_lane_f32(t33, 2);
                        f32 t35 = vgetq_lane_f32(t33, 1);
                        f32 t36 = v19 + vgetq_lane_f32(t33, 0);
                        At<u32>(loc8, 0x8) = v31;
                        u64 v32 = At<u64>((void*)v9, 0x20);
                        At<u64>(loc8, 0x0) = v32;
                        f32 t37 = v21 + t35;
                        f32 t38 = t34 + v12;
                        m6 = t36;
                        m7 = t37;
                        m8 = t38;
                    } else {
                        f32 v33 = At<f32>((void*)v4, 0x5C);
                        f32 m0;
                        f32 m1;
                        f32 m2;
                        if (!(v33 == 0.0f)) {
                            u64 v34 = self->mUnk20;
                            u64 v35 = At<u64>((void*)v34, 0x38);
                            f32 v36 = At<f32>((void*)v35, 0x0);
                            f32 v37 = At<f32>((void*)v35, 0x4);
                            f32 v38 = At<f32>((void*)v35, 0x2C);
                            f32 v39 = At<f32>((void*)v35, 0x30);
                            f32 t39 = v39 * v36;
                            f32 v40 = At<f32>((void*)v35, 0x34);
                            f32 v41 = At<f32>((void*)v35, 0x38);
                            f32 t40 = v40 * v37;
                            f32 v42 = At<f32>((void*)v35, 0x10);
                            f32 v43 = At<f32>((void*)v35, 0x14);
                            f32 t41 = v39 * v42;
                            f32 v44 = At<f32>((void*)v35, 0x8);
                            f32 v45 = At<f32>((void*)v35, 0xC);
                            f32 v46 = At<f32>((void*)v35, 0x18);
                            f32 v47 = At<f32>((void*)v35, 0x1C);
                            v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f32 t43 = v40 * v43;
                            f32 v48 = At<f32>((void*)v35, 0x20);
                            f32 t44 = v39 * v48;
                            f32 v49 = At<f32>((void*)v35, 0x24);
                            f32 v50 = At<f32>((void*)v35, 0x28);
                            f32 t45 = v40 * v49;
                            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t42, 1);
                            v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f32 t48 = v41 * v44;
                            f32 t49 = v41 * v46;
                            f32 t50 = v41 * v50;
                            v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t47, 1);
                            v4f t52 = vzip1q_f32(t46, t51);
                            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t46, 2);
                            v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t51, 2);
                            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t56 = vzip2q_f32(t53, t54);
                            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), t55, 1);
                            v4f t58 = vzip1q_f32(t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), t57, 2);
                            v4f t60 = vzip1q_f32(t52, t58);
                            v4f t61 = vzip2q_f32(t52, t58);
                            v4f t62 = vzip2q_f32(t59, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t63 = vzip1q_f32(t56, t62);
                            f64 v51 = At<f64>((void*)v4, 0x54);
                            u32 v52 = At<u32>((void*)v4, 0x5C);
                            v4f t64 = vmulq_laneq_f32(t60, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)), 0);
                            v4f t65 = vfmaq_laneq_f32(t64, t61, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)), 1);
                            f64 t66 = __builtin_bit_cast(f64, (u64)v52);
                            u32 v53 = At<u32>((void*)v35, 0x8);
                            At<u32>(loc8, 0x28) = v53;
                            u64 v54 = At<u64>((void*)v35, 0x0);
                            v4f t67 = vfmaq_laneq_f32(t65, t63, vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0)), 0);
                            At<u64>(loc8, 0x20) = v54;
                            u32 v55 = At<u32>((void*)v35, 0x18);
                            At<u32>(loc8, 0x18) = v55;
                            u64 v56 = At<u64>((void*)v35, 0x10);
                            v4f t68 = vaddq_f32(t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<u64>(loc8, 0x10) = v56;
                            u32 v57 = At<u32>((void*)v35, 0x28);
                            f32 t69 = vgetq_lane_f32(t68, 2);
                            f32 t70 = vgetq_lane_f32(t68, 1);
                            f32 t71 = v45 + vgetq_lane_f32(t68, 0);
                            At<u32>(loc8, 0x8) = v57;
                            u64 v58 = At<u64>((void*)v35, 0x20);
                            At<u64>(loc8, 0x0) = v58;
                            f32 t72 = v47 + t70;
                            f32 t73 = t69 + v38;
                            m0 = t71;
                            m1 = t72;
                            m2 = t73;
                        } else {
                            u64 v59 = self->mUnk20;
                            u64 v60 = At<u64>((void*)v59, 0x38);
                            u64 v61 = At<u64>((void*)v60, 0x0);
                            f32 v62 = At<f32>((void*)v60, 0xC);
                            f32 v63 = At<f32>((void*)v60, 0x1C);
                            f32 v64 = At<f32>((void*)v60, 0x2C);
                            At<u64>(loc8, 0x20) = v61;
                            u32 v65 = At<u32>((void*)v60, 0x8);
                            At<u32>(loc8, 0x28) = v65;
                            u64 v66 = At<u64>((void*)v60, 0x10);
                            At<u64>(loc8, 0x10) = v66;
                            u32 v67 = At<u32>((void*)v60, 0x18);
                            At<u32>(loc8, 0x18) = v67;
                            u64 v68 = At<u64>((void*)v60, 0x20);
                            At<u64>(loc8, 0x0) = v68;
                            u32 v69 = At<u32>((void*)v60, 0x28);
                            At<u32>(loc8, 0x8) = v69;
                            m0 = v62;
                            m1 = v63;
                            m2 = v64;
                        }
                        m6 = m0;
                        m7 = m1;
                        m8 = m2;
                    }
                    m12 = m6;
                    m13 = m7;
                    m14 = m8;
                } else {
                    u64 v70 = self->mUnk20;
                    u64 v71 = At<u64>((void*)v70, 0x38);
                    f32 v72 = At<f32>((void*)v71, 0x0);
                    f32 v73 = At<f32>((void*)v71, 0x4);
                    f32 v74 = At<f32>((void*)v71, 0x2C);
                    f32 v75 = At<f32>((void*)v71, 0x30);
                    f32 t74 = v75 * v72;
                    f32 v76 = At<f32>((void*)v71, 0x34);
                    f32 v77 = At<f32>((void*)v71, 0x38);
                    f32 t75 = v76 * v73;
                    f32 v78 = At<f32>((void*)v71, 0x10);
                    f32 v79 = At<f32>((void*)v71, 0x14);
                    f32 t76 = v75 * v78;
                    f32 v80 = At<f32>((void*)v71, 0x8);
                    f32 v81 = At<f32>((void*)v71, 0xC);
                    f32 v82 = At<f32>((void*)v71, 0x18);
                    f32 v83 = At<f32>((void*)v71, 0x1C);
                    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t78 = v76 * v79;
                    f32 v84 = At<f32>((void*)v71, 0x20);
                    f32 t79 = v75 * v84;
                    f32 v85 = At<f32>((void*)v71, 0x24);
                    f32 v86 = At<f32>((void*)v71, 0x28);
                    f32 t80 = v76 * v85;
                    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), t77, 1);
                    v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t83 = v77 * v80;
                    f32 t84 = v77 * v82;
                    f32 t85 = v77 * v86;
                    v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t82, 1);
                    v4f t87 = vzip1q_f32(t81, t86);
                    v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), t81, 2);
                    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t86, 2);
                    v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t91 = vzip2q_f32(t88, t89);
                    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t90, 1);
                    v4f t93 = vzip1q_f32(t92, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), t92, 2);
                    v4f t95 = vzip1q_f32(t87, t93);
                    v4f t96 = vzip2q_f32(t87, t93);
                    v4f t97 = vzip2q_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t98 = vzip1q_f32(t91, t97);
                    f64 v87 = At<f64>((void*)v4, 0x54);
                    u32 v88 = At<u32>((void*)v4, 0x5C);
                    v4f t99 = vmulq_laneq_f32(t95, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)), 0);
                    v4f t100 = vfmaq_laneq_f32(t99, t96, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)), 1);
                    f64 t101 = __builtin_bit_cast(f64, (u64)v88);
                    u32 v89 = At<u32>((void*)v71, 0x8);
                    At<u32>(loc8, 0x28) = v89;
                    u64 v90 = At<u64>((void*)v71, 0x0);
                    v4f t102 = vfmaq_laneq_f32(t100, t98, vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0)), 0);
                    At<u64>(loc8, 0x20) = v90;
                    u32 v91 = At<u32>((void*)v71, 0x18);
                    At<u32>(loc8, 0x18) = v91;
                    u64 v92 = At<u64>((void*)v71, 0x10);
                    v4f t103 = vaddq_f32(t102, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    At<u64>(loc8, 0x10) = v92;
                    u32 v93 = At<u32>((void*)v71, 0x28);
                    f32 t104 = vgetq_lane_f32(t103, 2);
                    f32 t105 = vgetq_lane_f32(t103, 1);
                    f32 t106 = v81 + vgetq_lane_f32(t103, 0);
                    At<u32>(loc8, 0x8) = v93;
                    u64 v94 = At<u64>((void*)v71, 0x20);
                    At<u64>(loc8, 0x0) = v94;
                    f32 t107 = v83 + t105;
                    f32 t108 = t104 + v74;
                    m12 = t106;
                    m13 = t107;
                    m14 = t108;
                }
                At<u32>(loc38, 0x0) = v5;
                At<f32>(loc38, 0x10) = m12;
                At<u8>(loc38, 0x34) = 0x1;
                u64 v95 = At<u64>(loc8, 0x20);
                At<f32>(loc38, 0x20) = m13;
                At<u64>(loc38, 0x4) = v95;
                u32 v96 = At<u32>(loc8, 0x28);
                At<u32>(loc38, 0xC) = v96;
                u64 v97 = At<u64>(loc8, 0x10);
                At<u64>(loc38, 0x14) = v97;
                u32 v98 = At<u32>(loc8, 0x18);
                At<u32>(loc38, 0x1C) = v98;
                u64 v99 = At<u64>(loc8, 0x0);
                At<u64>(loc38, 0x24) = v99;
                u32 v100 = At<u32>(loc8, 0x8);
                At<u32>(loc38, 0x2C) = v100;
                At<f32>(loc38, 0x30) = m14;
                At<u64>(loc38, 0x38) = 0x0;
                At<void*>(loc38, 0x40) = G_7101825338;
                for (;;) {
                    u32 t109 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t110 = (u32)(t109 + 0x1u);
                    u32 t111 = t109;
                    u32 t112 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t111, t110, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t112 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v101 = self->mUnk10;
                u64 v102 = (u64)(s32)At<u32>((void*)v101, 0x30);
                if (!((u32)v102 == 0)) {
                    u64 v103 = At<u64>((void*)v101, 0x38);
                    u64 t113 = (u64)(v102 << 6);
                    f32 l0 = m12;
                    f32 l1 = m13;
                    f32 l2 = m14;
                    u64 l3 = y0;
                    u64 l4 = v103;
                    u64 l5 = t113;
                    for (;;) {
                        u32 v104 = At<u32>((void*)l4, 0x0);
                        u64 m23;
                        if (v104 == 0xA3652994u) {
                            Pair2 p1 = Fn_FireConnection(self, a1, l4, (loc38 + 0x38), (loc38 + 0x0));
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            m23 = y1;
                        } else {
                            m23 = l3;
                        }
                        u64 t114 = (u64)(l5 - 0x40ull);
                        if (l5 != 0x40ull) {
                            u64 nl3 = m23;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x40;
                            u64 nl5 = t114;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v105 = At<u64>(loc38, 0x40);
                u32 m34;
                for (;;) {
                    u32 t115 = __atomic_load_n((u32*)((u8*)v105 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t116 = (u32)(t115 - 0x1u);
                    u32 t117 = t115;
                    u32 t118 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v105 + 0x8), &t117, t116, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t118 != 0) {
                        continue;
                    } else {
                        m34 = t116;
                        break;
                    }
                }
                if ((s32)m34 <= (s32)0x0u) {
                    u64 v106 = At<u64>(loc38, 0x40);
                    u64 v107 = At<u64>((void*)v106, 0x0);
                    u64 v108 = At<u64>((void*)v107, 0x8);
                    ((void (*)(u64))v108)(v106);
                }
                u64 r3 = Fn_71003D7FB4(self, a1);
                m43 = r3;
            }
            m49 = m43;
        }
        m55 = m49;
    } else {
        m55 = (u64)(u64)self;
    }
    return m55;
}
