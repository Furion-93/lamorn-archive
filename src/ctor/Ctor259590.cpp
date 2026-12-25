// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4");
void Fn_Init2599D0(u64, void*, void*, void*, f32, f32) __asm__("_Z10Init2599D0P9Obj2599D0PhS1_S1_ff");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj259590 {
    u8 mPad0[0x78];
    u64 mUnk78;  // 0x78
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u8 mPad90[0xAC];
    u32 mUnk13C;  // 0x13C
    u8 mPad140[0xC];
    u32 mUnk14C;  // 0x14C
};

u32 Get259590(Obj259590* self, u8* a1, u8* a2);

// 0x7100259590
u32 Get259590(Obj259590* self, u8* a1, u8* a2) {
    alignas(16) u8 loc80[0x30];
    alignas(16) u8 loc50[0x30];
    alignas(16) u8 loc40[0x10];
    alignas(16) u8 loc0[0x40];
    f32 v0 = self->mUnk84;
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = At<f32>(G_71013BEF18, 0);
    u32 m87;
    if (!(t0 < v1)) {
        goto tail0;
    }
    {
        f32 v2 = self->mUnk88;
        f32 t1 = __builtin_fabsf(v2);
        if (!(t1 < v1)) {
            goto tail0;
        }
        f32 v3 = self->mUnk8C;
        f32 t2 = __builtin_fabsf(v3);
        if (!(t2 < v1)) {
            goto tail0;
        }
        f32 v4 = self->mUnk80;
        f32 t3 = v4 + -1.0f;
        f32 t4 = __builtin_fabsf(t3);
        if (!(t4 < v1)) {
            goto tail0;
        }
        m87 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        u64 v5 = self->mUnk78;
        u64 v6 = At<u64>(G_71013CE3CC, 0);
        u64 v7 = At<u64>(G_71013CE3D4, 0);
        At<u64>(loc40, 0x0) = v6;
        At<u64>(loc40, 0x8) = v7;
        At<u64>(loc0, 0x30) = v6;
        At<u64>(loc0, 0x38) = v7;
        u64 t5 = (u64)(a1) + 0x6F02E0ull;
        u64 v8 = At<u64>((void*)t5, 0x0);
        f32 v9 = At<f32>((void*)v8, 0x0);
        f32 v10 = At<f32>((void*)v8, 0x4);
        f32 t6 = v10 * v9;
        f32 v11 = At<f32>(G_71013BEEAC, 0);
        Fn_Init2599D0(v5, (u8*)self + 0x80, (loc40 + 0x0), (loc0 + 0x30), t6, v11);
        f32 v12 = At<f32>(loc0, 0x38);
        f32 v13 = At<f32>(loc0, 0x3C);
        f32 v14 = self->mUnk88;
        f32 v15 = self->mUnk8C;
        f32 t7 = v12 * v14;
        f32 v16 = At<f32>(loc0, 0x30);
        f32 v17 = At<f32>(loc0, 0x34);
        u32 v18 = self->mUnk14C;
        f32 v19 = self->mUnk80;
        f32 v20 = self->mUnk84;
        f32 t8 = __builtin_elementwise_fma(v17, v20, t7);
        f32 t9 = v17 * v19;
        f32 t10 = __builtin_elementwise_fma(v16, v20, t9);
        f32 t11 = v12 * v19;
        f32 t12 = __builtin_elementwise_fma(v16, v14, t11);
        f32 t13 = v13 * v19;
        f32 t14 = __builtin_elementwise_fma(v13, v15, t8);
        f32 t15 = __builtin_elementwise_fma(v12, v15, t10);
        f32 t16 = __builtin_elementwise_fma(v13, v20, t12);
        f32 t17 = __builtin_elementwise_fma(v16, v19, -(t14));
        f32 t18 = __builtin_elementwise_fma(v16, v15, t13);
        f32 t19 = __builtin_elementwise_fma(-(v14), v13, t15);
        f32 t20 = __builtin_elementwise_fma(-(v15), v17, t16);
        f32 t21 = __builtin_elementwise_fma(v17, v14, t18);
        f32 t22 = __builtin_elementwise_fma(-(v20), v12, t21);
        v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t24 = t20 * t20;
        f32 t25 = __builtin_elementwise_fma(t19, t19, t24);
        f32 t26 = __builtin_elementwise_fma(t22, t22, t25);
        f32 t27 = __builtin_elementwise_fma(t17, t17, t26);
        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t23, 0);
        f64 v21 = At<f64>(G_71013BF2E0, 0);
        v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t28, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
        f32 t37 = t17 * vgetq_lane_f32(t36, 0);
        f32 t38 = t19 * vgetq_lane_f32(t36, 0);
        f32 t39 = t20 * vgetq_lane_f32(t36, 0);
        f32 t40 = t22 * vgetq_lane_f32(t36, 0);
        self->mUnk80 = t37;
        self->mUnk84 = t38;
        self->mUnk88 = t39;
        self->mUnk8C = t40;
        u64 v22 = At<u64>(a2, 0x40);
        u64 m7;
        if ((u32)(v18 + 0x1u) == 0) {
            m7 = (u64)(u64)G_71013C0168;
        } else {
            u32 t41 = (u32)(v18 & 0xE00000u);
            u64 m4;
            if (t41 != (0x600u << 12)) {
                m4 = (u64)(u64)G_71013C0168;
            } else {
                u32 v23 = (u32)At<u16>((void*)v22, 0x16);
                u64 t42 = (u64)((u64)v18 & 0x3Full);
                u32 t43 = (u32)((v18 >> 6) & 0x3FF);
                u64 t44 = (u64)(v22 + (u64)v23);
                u64 v24 = At<u64>((void*)t44, 0x48);
                u64 t45 = (u64)&((u64*)(v24))[t42];
                u64 v25 = At<u64>((void*)t45, 0x0);
                u64 t46 = (u64)&((u64*)(v25))[(u64)(u32)t43];
                u64 t47 = (u64)(t46 + 0x4ull);
                m4 = t47;
            }
            m7 = m4;
        }
        u32 v26 = self->mUnk13C;
        u64 m12;
        if ((u32)(v26 + 0x1u) == 0) {
            m12 = (u64)(u64)G_71013C0168;
        } else {
            u32 t48 = (u32)(v26 & 0xE00000u);
            u64 m8;
            if (t48 != (0x600u << 12)) {
                m8 = (u64)(u64)G_71013C0168;
            } else {
                u32 v27 = (u32)At<u16>((void*)v22, 0x16);
                u64 t49 = (u64)(v22 + (u64)v27);
                u64 t50 = (u64)((u64)v26 & 0x3Full);
                u32 t51 = (u32)((v26 >> 6) & 0x3FF);
                u64 v28 = At<u64>((void*)t49, 0x48);
                u64 t52 = (u64)&((u64*)(v28))[t50];
                u64 v29 = At<u64>((void*)t52, 0x0);
                u64 t53 = (u64)&((u64*)(v29))[(u64)(u32)t51];
                u64 t54 = (u64)(t53 + 0x4ull);
                m8 = t54;
            }
            m12 = m8;
        }
        u64 v30 = At<u64>((void*)m7, 0x0);
        u64 v31 = At<u64>((void*)m7, 0x8);
        u64 v32 = At<u64>((void*)m7, 0x10);
        u64 v33 = At<u64>((void*)m7, 0x18);
        At<u64>(loc0, 0x0) = v30;
        At<u64>(loc0, 0x8) = v31;
        At<u64>(loc0, 0x10) = v32;
        At<u64>(loc0, 0x18) = v33;
        u64 v34 = At<u64>((void*)m7, 0x20);
        u64 v35 = At<u64>((void*)m7, 0x28);
        At<u64>(loc0, 0x20) = v34;
        At<u64>(loc0, 0x28) = v35;
        Fn_memcpy((loc80 + 0x0), m12, 0x30);
        new ((loc50 + 0x0)) Result(Fn_InvertMatrix34((loc80 + 0x0)));
        u64 v36 = At<u64>(loc50, 0x0);
        u64 v37 = At<u64>(loc50, 0x8);
        u64 v38 = At<u64>(loc50, 0x10);
        u64 v39 = At<u64>(loc50, 0x18);
        u64 v40 = At<u64>(loc50, 0x20);
        u64 v41 = At<u64>(loc50, 0x28);
        u32 v42 = self->mUnk14C;
        At<u8>(a2, 0x71) = 0x1;
        u32 v43 = (u32)At<u8>(a2, 0x72);
        u32 v44 = (u32)At<u8>(a2, 0x70);
        u32 t55 = (u32)(v43 | v44);
        u64 v45 = At<u64>(loc80, 0x20);
        u64 v46 = At<u64>(loc80, 0x28);
        u64 v47 = At<u64>(loc80, 0x0);
        u64 v48 = At<u64>(loc80, 0x8);
        u64 v49 = At<u64>(loc80, 0x10);
        u64 v50 = At<u64>(loc80, 0x18);
        if (!(t55 != 0)) {
            u64 v51 = At<u64>(a2, 0x48);
            u32 v52 = At<u32>((void*)v51, 0x30);
            if (!((s32)v52 < (s32)0x1u)) {
                u64 v53 = At<u64>(loc0, 0x0);
                u64 v54 = At<u64>(loc0, 0x8);
                u64 v55 = At<u64>(loc0, 0x10);
                u64 v56 = At<u64>(loc0, 0x18);
                f32 t56 = t39 + t39;
                f32 t57 = t38 + t38;
                u64 v57 = At<u64>(loc0, 0x20);
                u64 v58 = At<u64>(loc0, 0x28);
                v4f t58 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 3);
                v4f t59 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 3);
                f32 t60 = t40 + t40;
                v4f t61 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 3);
                u64 v59 = At<u64>((void*)v51, 0x38);
                u64 v60 = At<u64>((void*)v51, 0x28);
                f32 t62 = t57 * t39;
                v4f t63 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
                v4f t64 = vfmaq_laneq_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 1);
                v4f t65 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 0);
                v4f t66 = vfmaq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 1);
                v4f t67 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
                v4f t68 = vfmaq_laneq_f32(t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 1);
                v4f t69 = vfmaq_laneq_f32(t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 2);
                v4f t70 = vsetq_lane_f32(vgetq_lane_f32(t58, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                f32 t71 = t39 * t56;
                v4f t72 = vsetq_lane_f32(vgetq_lane_f32(t59, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                f32 t73 = 1.0f - t71;
                v4f t74 = vfmaq_laneq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 2);
                f32 t75 = t38 * t57;
                f32 t76 = 1.0f - t75;
                f32 t77 = t37 * t56;
                f32 t78 = t56 * t40;
                f32 t79 = t76 - t71;
                v4f t80 = vfmaq_laneq_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 2);
                f32 t81 = t37 * t60;
                f32 t82 = t40 * t60;
                v4f t83 = vsetq_lane_f32(vgetq_lane_f32(t61, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                f32 t84 = t57 * t40;
                f32 t85 = t37 * t57;
                f32 t86 = t62 + t81;
                v4f t87 = vaddq_f32(t70, t69);
                f32 t88 = t62 - t81;
                f32 t89 = t84 - t77;
                f32 t90 = t84 + t77;
                v4f t91 = vaddq_f32(t72, t74);
                f32 t92 = t73 - t82;
                f32 t93 = t76 - t82;
                v4f t94 = vaddq_f32(t83, t80);
                f32 t95 = t78 - t85;
                f32 t96 = t85 + t78;
                v4f t97 = vmulq_laneq_f32(t87, vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0);
                v4f t98 = vfmaq_laneq_f32(t97, t91, vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0);
                v4f t99 = vmulq_laneq_f32(t87, vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0);
                v4f t100 = vfmaq_laneq_f32(t99, t91, vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0);
                v4f t101 = vmulq_laneq_f32(t87, vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0);
                v4f t102 = vfmaq_laneq_f32(t101, t91, vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0);
                v4f t103 = vfmaq_laneq_f32(t100, t94, vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0);
                v4f t104 = vfmaq_laneq_f32(t98, t94, vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0);
                v4f t105 = vfmaq_laneq_f32(t102, t94, vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0);
                v4f t106 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 3);
                v4f t107 = vsetq_lane_f32(vgetq_lane_f32(t106, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t108 = vaddq_f32(t103, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t109 = vaddq_f32(t104, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t110 = vaddq_f32(t105, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t111 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 3);
                v4f t112 = vsetq_lane_f32(vgetq_lane_f32(t111, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t113 = vmulq_laneq_f32(t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 0);
                v4f t114 = vfmaq_laneq_f32(t113, t109, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 1);
                v4f t115 = vmulq_laneq_f32(t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 0);
                v4f t116 = vfmaq_laneq_f32(t115, t109, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 1);
                v4f t117 = vfmaq_laneq_f32(t114, t110, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 2);
                v4f t118 = vfmaq_laneq_f32(t116, t110, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 2);
                v4f t119 = vaddq_f32(t112, t117);
                v4f t120 = vmulq_laneq_f32(t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 0);
                v4f t121 = vfmaq_laneq_f32(t120, t109, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 1);
                v4f t122 = vaddq_f32(t107, t118);
                v4f t123 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 3);
                v4f t124 = vsetq_lane_f32(vgetq_lane_f32(t123, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t125 = vfmaq_laneq_f32(t121, t110, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), 2);
                v4f t126 = vaddq_f32(t124, t125);
                u64 l0 = 0x10;
                u64 l1 = 0x0;
                for (;;) {
                    u64 t127 = (u64)&((f32*)(v59))[l1];
                    u64 v61 = (u64)(s32)At<u32>((void*)t127, 0x0);
                    u64 t128 = (u64)(v60 + (v61 << 5));
                    u32 v62 = At<u32>((void*)t128, 0x10);
                    if (v62 != v42) {
                        if ((u64)v52 != (u64)((u64)l1 + 0x1)) {
                            u64 nl0 = (u64)((u64)l0 + 0x30);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    } else {
                        u64 v63 = At<u64>(a2, 0x68);
                        u64 t129 = (u64)(v63 + l0);
                        At<u64>((void*)t129, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 0);
                        At<u64>((void*)t129, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 1);
                        At<u64>((void*)t129, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t126), 0);
                        At<u64>((void*)t129, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t126), 1);
                        At<u64>((void*)t129, -0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t122), 0);
                        At<u64>((void*)t129, -0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t122), 1);
                        u64 v64 = At<u64>(a2, 0x60);
                        u32 t130 = (u32)(0x1u << ((u32)l1 & 31));
                        u64 t131 = (u64)((l1 >> 5) & 0x7FFFFFF);
                        u64 t132 = (u64)&((f32*)(v64))[t131];
                        u32 v65 = At<u32>((void*)t132, 0x0);
                        u32 t133 = (u32)(v65 | t130);
                        u64 t134 = (u64)&((f32*)(v64))[t131];
                        At<u32>((void*)t134, 0x0) = t133;
                        u32 v66 = (u32)At<u8>(a2, 0x88);
                        if (v66 == 0) {
                            u64 v67 = At<u64>(a2, 0x40);
                            u32 v68 = (u32)At<u16>((void*)v67, 0x16);
                            u64 t135 = (u64)(v67 + (u64)v68);
                            u32 v69 = At<u32>((void*)t135, 0x4);
                            u32 v70 = At<u32>((void*)t135, 0x8);
                            u32 t136 = (u32)(v70 & 0x100u);
                            u32 t137 = (u32)(v69 | t136);
                            At<u32>((void*)t135, 0x4) = t137;
                            break;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
        m87 = 0x1;
    }
    tail3:;
    return m87;
}
