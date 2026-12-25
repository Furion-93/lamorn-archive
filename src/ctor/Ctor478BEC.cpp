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

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
void Fn_7100105FB4(void*, u64, u64, void*, void*) __asm__("Fn_7100105FB4");
u64 Fn_71004790EC(void*, u64, u64) __asm__("Fn_71004790EC");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj478BEC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x30];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x80];
    u32 mUnk100;  // 0x100
};

u64 Init478BEC(Obj478BEC* self, u64 a1);

// 0x7100478BEC
u64 Init478BEC(Obj478BEC* self, u64 a1) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x88];
    u32 v0 = self->mUnk100;
    u64 m13;
    u64 m4;
    u64 m11;
    if ((u32)(v0 + 0x1u) == 0) {
        m4 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x7240E1B9u) {
            m4 = r0;
            goto tail0;
        }
        m13 = v1;
        m11 = r0;
        goto tail2;
    }
    tail0:;
    {
        m13 = 0x0;
        m11 = m4;
    }
    tail2:;
    u64 v6 = self->mUnk30;
    u32 v7 = At<u32>((void*)v6, 0x18);
    u64 m44;
    if ((s32)v7 < (s32)0x1u) {
        m44 = m11;
    } else {
        At<u64>(loc38, 0x20) = v6;
        f32 v8 = G_71013BEF18;
        u64 m37;
        u64 l0 = m11;
        u64 l1 = v6;
        u64 l2 = (u64)v7;
        u64 l3 = 0x0;
        for (;;) {
            u64 v9 = self->mUnk68;
            u64 t4 = (u64)(s8)(u32)l3;
            u64 t5 = (u64)&((Stride<16>*)(v9))[(u64)(s8)(u32)l3];
            u64 v10 = At<u64>((void*)t5, 0x0);
            u64 m36;
            u64 m33;
            u64 m34;
            if (v10 == 0) {
                m36 = l2;
                m33 = l0;
                m34 = l1;
            } else {
                u64 v11 = At<u64>((void*)l1, 0x20);
                u64 r1 = Fn_71004790EC(self, a1, (u64)(u32)t4);
                u64 t6 = (u64)(v11 + (t4 << 6));
                u32 v12 = (u32)At<u8>((void*)t6, 0x39);
                if (!(v12 == 0)) {
                    f32 v13 = At<f32>((void*)r1, 0x0);
                    f32 v14 = At<f32>((void*)v10, 0x28);
                    f32 t7 = __builtin_fabsf(v14 - v13);
                    if (!(t7 < v8)) {
                        goto tail3;
                    }
                    {
                        f32 v15 = At<f32>((void*)v10, 0x2C);
                        f32 v16 = At<f32>((void*)r1, 0x4);
                        f32 t8 = __builtin_fabsf(v15 - v16);
                        if (!(t8 < v8)) {
                            goto tail3;
                        }
                        f32 v17 = At<f32>((void*)v10, 0x30);
                        f32 v18 = At<f32>((void*)r1, 0x8);
                        f32 t9 = __builtin_fabsf(v17 - v18);
                        if (!(t9 < v8)) {
                            goto tail3;
                        }
                        f32 v19 = At<f32>((void*)v10, 0x34);
                        f32 v20 = At<f32>((void*)r1, 0xC);
                        f32 t10 = __builtin_fabsf(v19 - v20);
                        if (!(t10 < v8)) {
                            goto tail3;
                        }
                        f32 v21 = At<f32>((void*)v10, 0x38);
                        f32 v22 = At<f32>((void*)r1, 0x10);
                        f32 t11 = __builtin_fabsf(v21 - v22);
                        if (!(t11 < v8)) {
                            goto tail3;
                        }
                        f32 v23 = At<f32>((void*)v10, 0x3C);
                        f32 v24 = At<f32>((void*)r1, 0x14);
                        f32 t12 = __builtin_fabsf(v23 - v24);
                        if (!(t12 < v8)) {
                            goto tail3;
                        }
                        f32 v25 = At<f32>((void*)v10, 0x40);
                        f32 v26 = At<f32>((void*)r1, 0x18);
                        f32 t13 = __builtin_fabsf(v25 - v26);
                        if (!(t13 < v8)) {
                            goto tail3;
                        }
                        f32 v27 = At<f32>((void*)v10, 0x44);
                        f32 v28 = At<f32>((void*)r1, 0x1C);
                        f32 t14 = __builtin_fabsf(v27 - v28);
                        if (!(t14 < v8)) {
                            goto tail3;
                        }
                        f32 v29 = At<f32>((void*)v10, 0x48);
                        f32 v30 = At<f32>((void*)r1, 0x20);
                        f32 t15 = __builtin_fabsf(v29 - v30);
                        if (!(t15 < v8)) {
                            goto tail3;
                        }
                        f32 v31 = At<f32>((void*)v10, 0x4C);
                        f32 v32 = At<f32>((void*)r1, 0x24);
                        f32 t16 = __builtin_fabsf(v31 - v32);
                        if (!(t16 < v8)) {
                            goto tail3;
                        }
                        f32 v33 = At<f32>((void*)v10, 0x50);
                        f32 v34 = At<f32>((void*)r1, 0x28);
                        f32 t17 = __builtin_fabsf(v33 - v34);
                        if (!(t17 < v8)) {
                            goto tail3;
                        }
                        f32 v35 = At<f32>((void*)v10, 0x54);
                        f32 v36 = At<f32>((void*)r1, 0x2C);
                        f32 t18 = __builtin_fabsf(v35 - v36);
                        if (!(t18 < v8)) {
                            goto tail3;
                        }
                        goto tail14;
                    }
                    tail3:;
                    {
                        new ((loc0 + 0x0)) Result(Fn_InvertMatrix34((u8*)v10 + 0x28));
                        u64 v37 = (u64)(s32)At<u32>((void*)m13, 0x1C0);
                        if (!((u32)v37 == 0)) {
                            u64 v38 = At<u64>((void*)m13, 0x1C8);
                            u64 t19 = (u64)(v37 << 1);
                            u64 l4 = v38;
                            u64 l5 = t19;
                            for (;;) {
                                u32 v39 = (u32)At<u16>((void*)l4, 0x0);
                                u64 v40 = self->mUnk78;
                                u64 t20 = (u64)((u8*)v40) + (u64)v39;
                                u32 v41 = (u32)At<u8>((void*)t20, 0x0);
                                if (v41 == (u32)(u8)(u32)t4) {
                                    u32 v42 = At<u32>((void*)m13, 0x190);
                                    if (!((s32)v42 <= (s32)v39)) {
                                        u64 v43 = At<u64>((void*)r1, 0x0);
                                        u64 v44 = At<u64>((void*)r1, 0x8);
                                        u64 v45 = At<u64>((void*)r1, 0x10);
                                        u64 v46 = At<u64>((void*)r1, 0x18);
                                        u64 v47 = At<u64>((void*)m13, 0x1B8);
                                        u64 t21 = (u64)(v47 + (u64)(u64)(u32)v39 * (u64)(u64)(u32)0x30u);
                                        v4f t22 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 3);
                                        u64 v48 = At<u64>((void*)t21, 0x0);
                                        u64 v49 = At<u64>((void*)t21, 0x8);
                                        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(t22, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        u64 v50 = At<u64>(loc0, 0x20);
                                        u64 v51 = At<u64>(loc0, 0x28);
                                        v4f t24 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 3);
                                        v4f t25 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
                                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(t24, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        u64 v52 = At<u64>((void*)t21, 0x10);
                                        u64 v53 = At<u64>((void*)t21, 0x18);
                                        u64 v54 = At<u64>((void*)t21, 0x20);
                                        u64 v55 = At<u64>((void*)t21, 0x28);
                                        v4f t27 = vfmaq_laneq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 1);
                                        v4f t28 = vfmaq_laneq_f32(t27, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 2);
                                        v4f t29 = vaddq_f32(t26, t28);
                                        u64 v56 = At<u64>(loc0, 0x0);
                                        u64 v57 = At<u64>(loc0, 0x8);
                                        u64 v58 = At<u64>(loc0, 0x10);
                                        u64 v59 = At<u64>(loc0, 0x18);
                                        v4f t30 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 3);
                                        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(t30, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t32 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 0);
                                        v4f t33 = vfmaq_laneq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 1);
                                        v4f t34 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 0);
                                        v4f t35 = vfmaq_laneq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 1);
                                        v4f t36 = vfmaq_laneq_f32(t33, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 2);
                                        v4f t37 = vfmaq_laneq_f32(t35, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 2);
                                        v4f t38 = vaddq_f32(t31, t36);
                                        v4f t39 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 3);
                                        u64 v60 = At<u64>((void*)r1, 0x20);
                                        u64 v61 = At<u64>((void*)r1, 0x28);
                                        v4f t40 = vsetq_lane_f32(vgetq_lane_f32(t39, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t41 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 3);
                                        v4f t42 = vaddq_f32(t40, t37);
                                        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(t41, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t44 = vmulq_laneq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 0);
                                        v4f t45 = vfmaq_laneq_f32(t44, t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 1);
                                        v4f t46 = vfmaq_laneq_f32(t45, t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 2);
                                        v4f t47 = vaddq_f32(t23, t46);
                                        v4f t48 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 3);
                                        f32 t49 = -(vgetq_lane_f32(t47, 0));
                                        v4f t50 = vsetq_lane_f32(vgetq_lane_f32(t48, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                        v4f t51 = vmulq_laneq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 0);
                                        v4f t52 = vfmaq_laneq_f32(t51, t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 1);
                                        v4f t53 = vmulq_laneq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0);
                                        v4f t54 = vfmaq_laneq_f32(t53, t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 1);
                                        f32 t55 = vgetq_lane_f32(t47, 2);
                                        v4f t56 = vfmaq_laneq_f32(t52, t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 2);
                                        v4f t57 = vfmaq_laneq_f32(t54, t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 2);
                                        v4f t58 = vaddq_f32(t50, t56);
                                        v4f t59 = vaddq_f32(t43, t57);
                                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f32 t61 = -(vgetq_lane_f32(t58, 0));
                                        f32 t62 = -(vgetq_lane_f32(t59, 0));
                                        v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
                                        v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t60, 1);
                                        v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t64)), vdup_n_f32(0));
                                        v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), t65, 2);
                                        v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t63)), vdup_n_f32(0));
                                        f32 t69 = vgetq_lane_f32(t58, 2);
                                        v4f t70 = vcombine_f32(vget_low_f32(vaddq_f32(t66, t68)), vdup_n_f32(0));
                                        f32 t71 = -(t69);
                                        v4f t72 = vcombine_f32(vpadd_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                                        v4f t73 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t72)), vdup_n_f32(0));
                                        v4f t74 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t73)), vdup_n_f32(0));
                                        v4f t75 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t72, t74)), vdup_n_f32(0));
                                        v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t75)), vdup_n_f32(0));
                                        v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t76)), vdup_n_f32(0));
                                        v4f t78 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t72, t77)), vdup_n_f32(0));
                                        v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t78)), vdup_n_f32(0));
                                        v4f t80 = vmulxq_laneq_f32(t67, t79, 0);
                                        f32 t81 = t71 * vgetq_lane_f32(t80, 2);
                                        f32 t82 = vgetq_lane_f32(t59, 2);
                                        f32 t83 = __builtin_elementwise_fma(t82, vgetq_lane_f32(t80, 1), t81);
                                        f32 t84 = -(t82);
                                        f32 t85 = vgetq_lane_f32(t80, 2);
                                        f32 t86 = vgetq_lane_f32(t80, 1);
                                        f32 t87 = t84 * vgetq_lane_f32(t80, 0);
                                        f32 t88 = __builtin_elementwise_fma(t55, vgetq_lane_f32(t80, 2), t87);
                                        f32 t89 = -(t55);
                                        f32 t90 = t89 * vgetq_lane_f32(t80, 1);
                                        f32 t91 = __builtin_elementwise_fma(t69, vgetq_lane_f32(t80, 0), t90);
                                        v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 1);
                                        v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t92, 1);
                                        v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t95)), vdup_n_f32(0));
                                        v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t93)), vdup_n_f32(0));
                                        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), t94, 2);
                                        f32 t99 = -(t85);
                                        v4f t100 = vcombine_f32(vget_low_f32(vaddq_f32(t96, t97)), vdup_n_f32(0));
                                        v4f t101 = vcombine_f32(vpadd_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
                                        v4f t102 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t101)), vdup_n_f32(0));
                                        v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t102)), vdup_n_f32(0));
                                        v4f t104 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t101, t103)), vdup_n_f32(0));
                                        v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t104)), vdup_n_f32(0));
                                        v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t105, t105)), vdup_n_f32(0));
                                        v4f t107 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t101, t106)), vdup_n_f32(0));
                                        v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t105, t107)), vdup_n_f32(0));
                                        f32 t109 = -(vgetq_lane_f32(t80, 0));
                                        v4f t110 = vmulxq_laneq_f32(t98, t108, 0);
                                        v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), t59, 0);
                                        f32 t112 = t109 * vgetq_lane_f32(t110, 1);
                                        f32 t113 = __builtin_elementwise_fma(t86, vgetq_lane_f32(t110, 0), t112);
                                        f32 t114 = -(t86);
                                        f32 t115 = t99 * vgetq_lane_f32(t110, 0);
                                        f32 t116 = __builtin_elementwise_fma(vgetq_lane_f32(t80, 0), vgetq_lane_f32(t110, 2), t115);
                                        f32 t117 = t114 * vgetq_lane_f32(t110, 2);
                                        f32 t118 = __builtin_elementwise_fma(t85, vgetq_lane_f32(t110, 1), t117);
                                        f32 v62 = At<f32>((void*)t21, 0x2C);
                                        v4f t119 = vsetq_lane_f32(vgetq_lane_f32(t110, 2), t111, 1);
                                        v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), t119, 2);
                                        v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), t58, 0);
                                        f32 v63 = At<f32>((void*)t21, 0xC);
                                        At<u64>((void*)t21, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t120), 0);
                                        At<u64>((void*)t21, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t120), 1);
                                        v4f t122 = vsetq_lane_f32(vgetq_lane_f32(t110, 1), t121, 1);
                                        v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), t122, 2);
                                        v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0), t47, 0);
                                        v4f t125 = vsetq_lane_f32(vgetq_lane_f32(t110, 0), t124, 1);
                                        v4f t126 = vuzp2q_f32(t47, t58);
                                        v4f t127 = vuzp2q_f32(t126, t47);
                                        v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), t125, 2);
                                        f32 v64 = At<f32>((void*)t21, 0x1C);
                                        At<f32>(loc38, 0x14) = v62;
                                        At<f32>(loc38, 0x8) = vgetq_lane_f32(t59, 3);
                                        At<f64>(loc38, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t127), 0);
                                        At<f32>(loc38, 0xC) = v63;
                                        At<f32>(loc38, 0x10) = v64;
                                        At<u64>((void*)t21, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t128), 0);
                                        At<u64>((void*)t21, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t128), 1);
                                        At<u64>((void*)t21, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t123), 0);
                                        At<u64>((void*)t21, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t123), 1);
                                        u64 v65 = At<u64>((void*)m13, 0x198);
                                        u64 t129 = (u64)&((f32*)(v65))[(u64)v39];
                                        u32 v66 = At<u32>((void*)t129, 0x0);
                                        if (!(v66 != 0x1u)) {
                                            f32 t130 = vgetq_lane_f32(t47, 3);
                                            if (!(v63 == t130)) {
                                                goto tail15;
                                            }
                                            {
                                                f32 t131 = vgetq_lane_f32(t58, 3);
                                                if (!(v64 == t131)) {
                                                    goto tail15;
                                                }
                                                f32 t132 = vgetq_lane_f32(t59, 3);
                                                if (!(v62 == t132)) {
                                                    goto tail15;
                                                }
                                                goto tail17;
                                            }
                                            tail15:;
                                            {
                                                Fn_7100105FB4((u8*)m13 + 0xC0, a1, (u64)v39, (loc38 + 0xC), (loc38 + 0x0));
                                            }
                                            tail17:;
                                        }
                                    }
                                }
                                u64 t133 = (u64)(l5 - 0x2ull);
                                if (l5 != 0x2ull) {
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x2;
                                    u64 nl5 = t133;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    tail14:;
                }
                u64 v67 = At<u64>((void*)t5, 0x0);
                u64 r4 = Fn_memcpy((u8*)v67 + 0x28, r1, 0x30);
                u64 v68 = At<u64>(loc38, 0x20);
                u32 v69 = At<u32>((void*)v68, 0x18);
                m36 = (u64)v69;
                m33 = r4;
                m34 = v68;
            }
            u32 t134 = (u32)((u32)t4 + 0x1u);
            if ((s32)(u32)m36 > (s32)(u32)(s8)t134) {
                u64 nl0 = m33;
                u64 nl1 = m34;
                u64 nl2 = m36;
                u64 nl3 = (u64)t134;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m37 = m33;
                break;
            }
        }
        m44 = m37;
    }
    return m44;
}
