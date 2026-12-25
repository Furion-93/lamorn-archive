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

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
f32 Fn_Get48FB0(u64, u64) __asm__("_Z8Get48FB0P8Obj48FB0m");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");

struct Obj490DC {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4C];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x48];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
};

void Init490DC(Obj490DC* self, u8* a1, u8* a2);

// 0x71000490DC
void Init490DC(Obj490DC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk148;
    u64 v1 = self->mUnk150;
    u64 v2 = self->mUnk160;
    u64 v3 = self->mUnk138;
    u64 v4 = self->mUnk140;
    new ((frame + 0x0)) Result(Fn_InvertMatrix34(a1));
    u32 v5 = self->mUnk98;
    void* m37;
    u32 m38;
    if (v5 == 0) {
        m37 = a2;
        m38 = v5;
    } else {
        u64 v6 = At<u64>(a2, 0x10);
        u64 v7 = At<u64>(a2, 0x18);
        u64 v8 = At<u64>(a2, 0x20);
        u64 v9 = At<u64>(a2, 0x28);
        u64 v10 = At<u64>(frame, 0x20);
        u64 v11 = At<u64>(frame, 0x28);
        u64 v12 = At<u64>(a2, 0x0);
        u64 v13 = At<u64>(a2, 0x8);
        v4f t0 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 3);
        v4f t1 = vsetq_lane_f32(vgetq_lane_f32(t0, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u64 v14 = At<u64>(frame, 0x0);
        u64 v15 = At<u64>(frame, 0x8);
        u64 v16 = At<u64>(frame, 0x10);
        u64 v17 = At<u64>(frame, 0x18);
        v4f t2 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
        v4f t3 = vfmaq_laneq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
        v4f t4 = vfmaq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2);
        v4f t5 = vaddq_f32(t1, t4);
        v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 3);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t8 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
        v4f t9 = vfmaq_laneq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 1);
        v4f t10 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
        v4f t11 = vfmaq_laneq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
        v4f t12 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 2);
        v4f t13 = vfmaq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
        v4f t14 = vaddq_f32(t7, t12);
        v4f t15 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(t15, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t17 = vaddq_f32(t16, t13);
        v4f t18 = vdupq_laneq_f32(t14, 3);
        v4f t19 = vdupq_laneq_f32(t17, 3);
        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(t19, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(t18, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t22 = vdupq_laneq_f32(t5, 3);
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(t22, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u32 m8;
        u64 l0 = 0x0;
        u64 l1 = (u64)((u64)v3 + 0x20);
        for (;;) {
            u64 v18 = At<u64>((void*)l1, -0x20);
            u64 v19 = At<u64>((void*)l1, -0x18);
            u64 v20 = At<u64>((void*)l1, -0x10);
            u64 v21 = At<u64>((void*)l1, -0x8);
            u64 t24 = (u64)((l0 >> 3) & 0x1FFFFFFF);
            u64 t25 = (u64)(l0 & 0x7ull);
            u32 t26 = (u32)(0x1u << ((u32)t25 & 31));
            u64 v22 = At<u64>((void*)l1, 0x0);
            u64 v23 = At<u64>((void*)l1, 0x8);
            v4f t27 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), t14, 0);
            v4f t28 = vfmaq_laneq_f32(t27, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t14, 1);
            v4f t29 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), t5, 0);
            v4f t30 = vfmaq_laneq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t5, 1);
            v4f t31 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), t17, 0);
            v4f t32 = vfmaq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t17, 1);
            v4f t33 = vfmaq_laneq_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t14, 2);
            v4f t34 = vfmaq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t5, 2);
            v4f t35 = vfmaq_laneq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t17, 2);
            v4f t36 = vaddq_f32(t21, t33);
            f32 t37 = -(vgetq_lane_f32(t36, 0));
            v4f t38 = vaddq_f32(t23, t34);
            f32 t39 = vgetq_lane_f32(t36, 1);
            f32 t40 = -(t39);
            f32 t41 = vgetq_lane_f32(t36, 2);
            f32 t42 = -(t41);
            f32 t43 = vgetq_lane_f32(t38, 2);
            f32 t44 = t40 * vgetq_lane_f32(t38, 0);
            f32 t45 = vgetq_lane_f32(t38, 1);
            f32 t46 = t42 * vgetq_lane_f32(t38, 1);
            f32 t47 = __builtin_elementwise_fma(t43, vgetq_lane_f32(t36, 1), t46);
            f32 t48 = t37 * vgetq_lane_f32(t38, 2);
            f32 t49 = __builtin_elementwise_fma(vgetq_lane_f32(t38, 0), vgetq_lane_f32(t36, 2), t48);
            v4f t50 = vaddq_f32(t20, t35);
            f32 t51 = __builtin_elementwise_fma(t45, vgetq_lane_f32(t36, 0), t44);
            At<u64>((void*)l1, -0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t50), 0);
            At<u64>((void*)l1, -0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t50), 1);
            At<u64>((void*)l1, -0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0);
            At<u64>((void*)l1, -0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t36), 1);
            f32 t52 = t49 * vgetq_lane_f32(t50, 1);
            f32 t53 = __builtin_elementwise_fma(t47, vgetq_lane_f32(t50, 0), t52);
            f32 t54 = __builtin_elementwise_fma(t51, vgetq_lane_f32(t50, 2), t53);
            At<u64>((void*)l1, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t38), 0);
            At<u64>((void*)l1, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t38), 1);
            u64 t55 = (u64)((u8*)v4) + t24;
            u32 v24 = (u32)At<u8>((void*)t55, 0x0);
            u32 t56 = (u32)(v24 & ~ t26);
            u32 t57 = (u32)(v24 | t26);
            u32 t58 = (u32)((t54 < 0.0f) ? t57 : t56);
            u64 t59 = (u64)((u8*)v4) + t24;
            At<u8>((void*)t59, 0x0) = (u8)t58;
            u32 v25 = self->mUnk98;
            if ((u64)((u64)l0 + 0x1) < (u64)v25) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                u64 nl1 = (u64)((u64)l1 + 0x30);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m8 = v25;
                break;
            }
        }
        u32 m35;
        if (m8 == 0) {
            m35 = 0x0;
        } else {
            u32 m20;
            u64 l2 = (u64)((u64)v0 + 0xC);
            u64 l3 = (u64)((u64)v1 + 0x4);
            u64 l4 = 0x0;
            u64 l5 = (u64)((u64)v3 + 0x20);
            for (;;) {
                u64 v26 = self->mUnkE8;
                u64 v27 = self->mUnk80;
                u64 t60 = (u64)&((u16*)(v26))[l4];
                u32 v28 = (u32)At<u16>((void*)t60, 0x0);
                u64 t61 = (u64)&((u64*)(v27))[(u64)v28];
                u64 v29 = At<u64>((void*)t61, 0x0);
                u32 v30 = At<u32>((void*)v29, 0x80);
                f64 v31 = At<f64>((void*)v29, 0x78);
                f64 v32 = At<f64>((void*)v29, 0x84);
                u32 v33 = At<u32>((void*)v29, 0x8C);
                u64 t62 = (u64)((u64)v30 | 0x3F80000000000000ull);
                u64 t63 = (u64)((u64)v33 | 0x3F80000000000000ull);
                f64 t64 = __builtin_bit_cast(f64, t62);
                f64 t65 = __builtin_bit_cast(f64, t63);
                v4f t66 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0))), 1));
                v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0))), 1));
                u64 v34 = At<u64>((void*)l5, -0x20);
                u64 v35 = At<u64>((void*)l5, -0x18);
                u64 v36 = At<u64>((void*)l5, -0x10);
                u64 v37 = At<u64>((void*)l5, -0x8);
                u64 v38 = At<u64>((void*)l5, 0x0);
                u64 v39 = At<u64>((void*)l5, 0x8);
                v4f t68 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), t66);
                v4f t69 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), t67);
                v4f t70 = vmulq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))));
                v4f t71 = vmulq_f32(t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))));
                v4f t72 = vmulq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))));
                v4f t73 = vmulq_f32(t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))));
                v4f t74 = vminq_f32(t68, t69);
                v4f t75 = vmaxq_f32(t68, t69);
                v4f t76 = vmaxq_f32(t70, t71);
                v4f t77 = vextq_f32(t76, t76, 2);
                v4f t78 = vminq_f32(t70, t71);
                v4f t79 = vextq_f32(t74, t74, 2);
                v4f t80 = vcombine_f32(vget_low_f32(vaddq_f32(t79, t74)), vdup_n_f32(0));
                v4f t81 = vextq_f32(t75, t75, 2);
                v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t77, t76)), vdup_n_f32(0));
                v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t75)), vdup_n_f32(0));
                v4f t84 = vextq_f32(t78, t78, 2);
                v4f t85 = vcombine_f32(vpadd_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                v4f t86 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t78)), vdup_n_f32(0));
                v4f t87 = vminq_f32(t72, t73);
                v4f t88 = vmaxq_f32(t72, t73);
                v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                v4f t91 = vextq_f32(t87, t87, 2);
                v4f t92 = vcombine_f32(vpadd_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                v4f t93 = vcombine_f32(vzip1_f32(vget_low_f32(t89), vget_low_f32(t90)), vdup_n_f32(0));
                v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t89, t85)), vdup_n_f32(0));
                v4f t95 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t87)), vdup_n_f32(0));
                v4f t96 = vextq_f32(t88, t88, 2);
                At<f64>((void*)l2, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
                v4f t97 = vcombine_f32(vget_low_f32(vaddq_f32(t96, t88)), vdup_n_f32(0));
                f32 v40 = At<f32>((void*)l2, 0x4);
                v4f t98 = vcombine_f32(vzip1_f32(vget_low_f32(t85), vget_low_f32(t92)), vdup_n_f32(0));
                f32 t99 = 0.5f * vgetq_lane_f32(t94, 0);
                v4f t100 = vcombine_f32(vpadd_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                At<f64>((void*)l2, -0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t98), 0);
                v4f t101 = vcombine_f32(vpadd_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                f32 t102 = vgetq_lane_f32(t92, 0) + v40;
                At<f32>((void*)l2, -0x4) = vgetq_lane_f32(t100, 0);
                At<f32>((void*)l2, 0x8) = vgetq_lane_f32(t101, 0);
                v4f t103 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t101)), vdup_n_f32(0));
                f32 t104 = t102 * 0.5f;
                f32 t105 = 0.5f * vgetq_lane_f32(t103, 0);
                At<f32>((void*)l3, -0x4) = t99;
                At<f32>((void*)l3, 0x0) = t104;
                At<f32>((void*)l3, 0x4) = t105;
                u32 v41 = self->mUnk98;
                if ((u64)((u64)l4 + 0x1) < (u64)v41) {
                    u64 nl2 = (u64)((u64)l2 + 0x18);
                    u64 nl3 = (u64)((u64)l3 + 0xC);
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    u64 nl5 = (u64)((u64)l5 + 0x30);
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m20 = v41;
                    break;
                }
            }
            m35 = m20;
        }
        m37 = a2;
        m38 = m35;
    }
    f32 v42 = At<f32>(a1, 0x0);
    f32 v43 = At<f32>(a1, 0x4);
    [[gnu::nodebug]] f32 t106 = v43 * v43;
    [[gnu::nodebug]] f32 t107 = __builtin_elementwise_fma(v42, v42, t106);
    f32 v44 = At<f32>(a1, 0x8);
    f32 t108 = __builtin_elementwise_fma(v44, v44, t107);
    f32 t109 = t108 + -1.0f;
    f32 t110 = __builtin_fabsf(t109);
    f32 v45 = G_71013BEE0C;
    f32 m67;
    if (t110 >= v45) {
        m67 = -1.0f;
        goto tail0;
    }
    {
        f32 v46 = At<f32>(a1, 0x10);
        f32 v47 = At<f32>(a1, 0x14);
        f32 t111 = v47 * v47;
        f32 v48 = At<f32>(a1, 0x18);
        f32 t112 = __builtin_elementwise_fma(v46, v46, t111);
        f32 t113 = __builtin_elementwise_fma(v48, v48, t112);
        f32 t114 = t113 + -1.0f;
        f32 t115 = __builtin_fabsf(t114);
        if (t115 >= v45) {
            m67 = -1.0f;
            goto tail0;
        }
        f32 v49 = At<f32>(a1, 0x20);
        f32 v50 = At<f32>(a1, 0x24);
        f32 t116 = v50 * v50;
        f32 v51 = At<f32>(a1, 0x28);
        f32 t117 = __builtin_elementwise_fma(v49, v49, t116);
        f32 t118 = __builtin_elementwise_fma(v51, v51, t117);
        f32 t119 = t118 + -1.0f;
        f32 t120 = __builtin_fabsf(t119);
        if (t120 >= v45) {
            m67 = -1.0f;
            goto tail0;
        }
        f32 v52 = At<f32>((void*)m37, 0x0);
        f32 v53 = At<f32>((void*)m37, 0x4);
        f32 t121 = v53 * v53;
        f32 v54 = At<f32>((void*)m37, 0x8);
        f32 t122 = __builtin_elementwise_fma(v52, v52, t121);
        f32 t123 = __builtin_elementwise_fma(v54, v54, t122);
        f32 t124 = t123 + -1.0f;
        f32 t125 = __builtin_fabsf(t124);
        if (t125 >= v45) {
            m67 = -1.0f;
            goto tail0;
        }
        f32 v55 = At<f32>((void*)m37, 0x10);
        f32 v56 = At<f32>((void*)m37, 0x14);
        f32 t126 = v56 * v56;
        f32 v57 = At<f32>((void*)m37, 0x18);
        f32 t127 = __builtin_elementwise_fma(v55, v55, t126);
        f32 t128 = __builtin_elementwise_fma(v57, v57, t127);
        f32 t129 = t128 + -1.0f;
        f32 t130 = __builtin_fabsf(t129);
        if (t130 >= v45) {
            m67 = -1.0f;
            goto tail0;
        }
        f32 v58 = At<f32>((void*)m37, 0x20);
        f32 v59 = At<f32>((void*)m37, 0x24);
        f32 t131 = v59 * v59;
        f32 v60 = At<f32>((void*)m37, 0x28);
        f32 t132 = __builtin_elementwise_fma(v58, v58, t131);
        f32 t133 = __builtin_elementwise_fma(v60, v60, t132);
        f32 t134 = t133 + -1.0f;
        f32 t135 = __builtin_fabsf(t134);
        if (t135 >= v45) {
            m67 = t135;
            goto tail0;
        } else {
            goto tail5;
        }
        tail5:;
        {
            u64 v61 = At<u64>(G_71013C2E70, 0);
            u64 v62 = At<u64>(G_71013C2E70, 0x8);
            u64 v63 = At<u64>(G_71013C2E70, 0x10);
            At<u64>(self, 0x240) = v61;
            At<u64>(self, 0x248) = v62;
            At<u64>(self, 0x250) = v63;
            if (!(m38 == 0)) {
                v4f t136 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                v4f l6 = t136;
                u64 l7 = (u64)((u64)v0 + 0xC);
                u64 l8 = 0xD368D4A5;
                u64 l9 = (u64)m38;
                for (;;) {
                    f64 v64 = At<f64>((void*)l7, -0xC);
                    f64 t137 = __builtin_bit_cast(f64, (u64)(u32)l8);
                    u64 t138 = (u64)(l9 - 0x1ull);
                    u32 v65 = At<u32>((void*)l7, -0x4);
                    f64 t139 = __builtin_bit_cast(f64, (u64)v65);
                    u64 v66 = At<u64>(self, 0x240);
                    u64 v67 = At<u64>(self, 0x248);
                    v4f t140 = vcombine_f32(vget_low_f32(vmaxq_f32(l6, vreinterpretq_f32_f64(vsetq_lane_f64(v64, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t141 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t137, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l6), 1));
                    v4f t142 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t137, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t139, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t143 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t139, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v64, vdupq_n_f64(0), 0))), 1));
                    At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t140), 0);
                    v4f t144 = vsetq_lane_f32(0.0f, t142, 1);
                    v4f t145 = vmaxq_f32(t141, t143);
                    At<f32>(self, 0x254) = vgetq_lane_f32(t145, 2);
                    v4f t146 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), t143);
                    At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t146), 0);
                    At<f32>(self, 0x248) = vgetq_lane_f32(t146, 2);
                    u32 v68 = At<u32>((void*)l7, 0x8);
                    v4f t147 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t144), 0), vreinterpretq_u64_f32(t140), 1));
                    f64 v69 = At<f64>((void*)l7, 0x0);
                    f64 t148 = __builtin_bit_cast(f64, (u64)v68);
                    v4f t149 = vcombine_f32(vget_low_f32(vmaxq_f32(t140, vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t148, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0))), 1));
                    u64 v70 = At<u64>(self, 0x240);
                    u64 v71 = At<u64>(self, 0x248);
                    At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t149), 0);
                    v4f t151 = vmaxq_f32(t147, t150);
                    At<f32>(self, 0x254) = vgetq_lane_f32(t151, 2);
                    f32 t152 = vgetq_lane_f32(t151, 2);
                    v4f t153 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t150);
                    At<f32>(self, 0x248) = vgetq_lane_f32(t153, 2);
                    At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t153), 0);
                    u32 t154 = __builtin_bit_cast(u32, t152);
                    if (l9 != 0x1ull) {
                        v4f nl6 = t149;
                        u64 nl7 = (u64)((u64)l7 + 0x18);
                        u64 nl8 = (u64)t154;
                        u64 nl9 = t138;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        goto tail7;
    }
    tail0:;
    {
        if (m38 == 0) {
            u64 v72 = At<u64>(G_71013C2E70, 0);
            u64 v73 = At<u64>(G_71013C2E70, 0x8);
            u64 v74 = At<u64>(G_71013C2E70, 0x10);
            At<u64>(self, 0x240) = v72;
            At<u64>(self, 0x248) = v73;
            At<u64>(self, 0x250) = v74;
        } else {
            u32 m76;
            f32 l10 = m67;
            u64 l11 = v3;
            u64 l12 = 0x0;
            for (;;) {
                u64 v75 = self->mUnkE8;
                u64 v76 = self->mUnk80;
                u64 t155 = (u64)&((u16*)(v75))[l12];
                u32 v77 = (u32)At<u16>((void*)t155, 0x0);
                u64 t156 = (u64)&((u64*)(v76))[(u64)v77];
                u64 v78 = At<u64>((void*)t156, 0x0);
                u64 v79 = At<u64>((void*)v78, 0x50);
                f32 r1 = Fn_Get48FB0(v79, l11);
                u64 t157 = (u64)&((f32*)(v2))[l12];
                At<f32>((void*)t157, 0x0) = r1;
                u32 v80 = self->mUnk98;
                if ((u64)((u64)l12 + 0x1) < (u64)v80) {
                    f32 nl10 = r1;
                    u64 nl11 = (u64)((u64)l11 + 0x30);
                    u64 nl12 = (u64)((u64)l12 + 0x1);
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m76 = v80;
                    break;
                }
            }
            u64 v81 = At<u64>(G_71013C2E70, 0);
            u64 v82 = At<u64>(G_71013C2E70, 0x8);
            u64 v83 = At<u64>(G_71013C2E70, 0x10);
            At<u64>(self, 0x240) = v81;
            At<u64>(self, 0x248) = v82;
            At<u64>(self, 0x250) = v83;
            if (!(m76 == 0)) {
                v4f t158 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                v4f l13 = t158;
                u64 l14 = (u64)((u64)v0 + 0xC);
                u64 l15 = 0xD368D4A5;
                u64 l16 = (u64)m76;
                for (;;) {
                    f64 v84 = At<f64>((void*)l14, -0xC);
                    f64 t159 = __builtin_bit_cast(f64, (u64)(u32)l15);
                    u64 t160 = (u64)(l16 - 0x1ull);
                    u32 v85 = At<u32>((void*)l14, -0x4);
                    f64 t161 = __builtin_bit_cast(f64, (u64)v85);
                    u64 v86 = At<u64>(self, 0x240);
                    u64 v87 = At<u64>(self, 0x248);
                    v4f t162 = vcombine_f32(vget_low_f32(vmaxq_f32(l13, vreinterpretq_f32_f64(vsetq_lane_f64(v84, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t163 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t159, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l13), 1));
                    v4f t164 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t159, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t165 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t161, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v84, vdupq_n_f64(0), 0))), 1));
                    At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t162), 0);
                    v4f t166 = vsetq_lane_f32(0.0f, t164, 1);
                    v4f t167 = vmaxq_f32(t163, t165);
                    At<f32>(self, 0x254) = vgetq_lane_f32(t167, 2);
                    v4f t168 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), t165);
                    At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t168), 0);
                    At<f32>(self, 0x248) = vgetq_lane_f32(t168, 2);
                    u32 v88 = At<u32>((void*)l14, 0x8);
                    v4f t169 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t166), 0), vreinterpretq_u64_f32(t162), 1));
                    f64 v89 = At<f64>((void*)l14, 0x0);
                    f64 t170 = __builtin_bit_cast(f64, (u64)v88);
                    v4f t171 = vcombine_f32(vget_low_f32(vmaxq_f32(t162, vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t172 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t170, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0))), 1));
                    u64 v90 = At<u64>(self, 0x240);
                    u64 v91 = At<u64>(self, 0x248);
                    At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t171), 0);
                    v4f t173 = vmaxq_f32(t169, t172);
                    At<f32>(self, 0x254) = vgetq_lane_f32(t173, 2);
                    f32 t174 = vgetq_lane_f32(t173, 2);
                    v4f t175 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), t172);
                    At<f32>(self, 0x248) = vgetq_lane_f32(t175, 2);
                    At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t175), 0);
                    u32 t176 = __builtin_bit_cast(u32, t174);
                    if (l16 != 0x1ull) {
                        v4f nl13 = t171;
                        u64 nl14 = (u64)((u64)l14 + 0x18);
                        u64 nl15 = (u64)t176;
                        u64 nl16 = t160;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    tail7:;
}
