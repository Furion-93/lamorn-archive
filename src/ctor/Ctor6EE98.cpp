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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Result Fn_710006F1E8(void*, void*) __asm__("Fn_710006F1E8");

struct Obj6EE98 {
    u8 mPad0[0x4];
    u16 mUnk04;  // 0x04
    u8 mUnk06;  // 0x06
    u8 mPad7[0x39];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

u64 Fn_710006EE98(Obj6EE98* self, u64 a1, u8* a2) __asm__("Fn_710006EE98");

// 0x710006EE98
u64 Fn_710006EE98(Obj6EE98* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x1C];
    alignas(4) u8 loc24[0x1C];
    alignas(16) u8 loc40[0x50];
    f32 v0 = At<f32>(self, 0x8);
    f32 v1 = At<f32>(self, 0xC);
    u32 v2 = (u32)self->mUnk04;
    u64 t0 = (u64)((u64)v2 & 0x3Full);
    f32 v3 = At<f32>(self, 0x10);
    f32 v4 = At<f32>(self, 0x14);
    u64 t1 = (u64)(((u64)v2 >> 6) & 0x3FFFFFF);
    f32 v5 = At<f32>(self, 0x18);
    f32 v6 = At<f32>(self, 0x1C);
    f32 v7 = At<f32>(self, 0x20);
    u64 t2 = (u64)(a2) + (t0 << 3);
    u64 v8 = At<u64>((void*)t2, 0x0);
    u32 v9 = (u32)At<u16>((void*)v8, 0x0);
    u32 t3 = (u32)(v9 & 0x1Fu);
    u32 v10 = (u32)self->mUnk06;
    if (t3 == 0x3u) {
        u64 t4 = (u64)((u64)((u64)v8 + 0x4) + ((u64)(u32)t1 << 3));  // cold
        if (!(((v10 >> 0) & 1) == 0)) {  // cold
            u64 v11 = At<u64>((void*)t4, 0x0);  // cold
            u64 v12 = At<u64>((void*)t4, 0x8);  // cold
            At<u64>(self, 0x8) = v11;  // cold
            At<u64>(self, 0x10) = v12;  // cold
        }
        if (!(((v10 >> 2) & 1) == 0)) {  // cold
            u64 t5 = (u64)(t4 + 0x1Cull);  // cold
            u64 v13 = At<u64>((void*)t5, 0x0);  // cold
            u32 v14 = At<u32>((void*)t5, 0x8);  // cold
            At<u32>(self, 0x20) = v14;  // cold
            At<u64>(self, 0x18) = v13;  // cold
        }
    } else {
        u64 t6 = (u64)((u64)((u64)v8 + 0x4) + ((u64)(u32)t1 << 2));
        if (((v10 >> 0) & 1) != 0) {
            u64 v15 = At<u64>((void*)t6, 0x0);  // cold
            u64 v16 = At<u64>((void*)t6, 0x8);  // cold
            At<u64>(self, 0x8) = v15;  // cold
            At<u64>(self, 0x10) = v16;  // cold
        }
        if (!(((v10 >> 2) & 1) == 0)) {
            u64 t7 = (u64)(t6 + 0x10ull);
            u64 v17 = At<u64>((void*)t7, 0x0);
            u32 v18 = At<u32>((void*)t7, 0x8);
            At<u32>(self, 0x20) = v18;
            At<u64>(self, 0x18) = v17;
        }
    }
    f32 m41;
    f32 m42;
    f32 m35;
    f32 m39;
    f32 m40;
    f32 m36;
    f32 m44;
    f32 m43;
    f32 m48;
    f32 m45;
    f32 m37;
    f32 m47;
    f32 m38;
    f32 m46;
    u64 m49;
    if ((u32)a1 != 0) {
        u64 v19 = self->mUnk40;  // cold
        u64 v20 = self->mUnk48;  // cold
        u64 v21 = self->mUnk50;  // cold
        At<u64>(loc40, 0x0) = v19;  // cold
        At<u64>(loc40, 0x8) = v20;  // cold
        u32 v22 = self->mUnk58;  // cold
        At<u64>(loc40, 0x10) = v21;  // cold
        At<u32>(loc40, 0x18) = v22;  // cold
        u64 m31;  // cold
        f32 m26;  // cold
        f32 m24;  // cold
        f32 m25;  // cold
        f32 m27;  // cold
        f32 m28;  // cold
        f32 m30;  // cold
        f32 m29;  // cold
        if ((s32)(u32)a1 >= (s32)0x2u) {  // cold
            u32 t8 = (u32)((u32)a1 - 0x1u);  // cold
            f32 m15;  // cold
            f32 m13;  // cold
            f32 m14;  // cold
            f32 m16;  // cold
            f32 m17;  // cold
            f32 m19;  // cold
            f32 m18;  // cold
            f32 l0 = v1;  // cold
            f32 l1 = v0;  // cold
            f32 l2 = v3;  // cold
            f32 l3 = v4;  // cold
            f32 l4 = v5;  // cold
            f32 l5 = v7;  // cold
            f32 l6 = v6;  // cold
            u64 l7 = (u64)(u64)self;  // cold
            u64 l8 = (u64)t8;  // cold
            for (;;) {  // cold
                At<f32>(loc8, 0x0) = l6;  // cold
                At<f32>(loc8, 0x4) = l4;  // cold
                At<f32>(loc8, 0x8) = l2;  // cold
                At<f32>(loc8, 0xC) = l0;  // cold
                At<f32>(loc8, 0x10) = l5;  // cold
                At<f32>(loc8, 0x14) = l3;  // cold
                At<f32>(loc8, 0x18) = l1;  // cold
                new ((loc24 + 0x0)) Result(Fn_710006F1E8((loc40 + 0x0), (u8*)self + 0x40));  // cold
                u64 v23 = At<u64>(loc24, 0x0);  // cold
                u32 t9 = (u32)((u32)l8 - 0x1u);  // cold
                u64 v24 = At<u64>(loc24, 0x8);  // cold
                At<u64>(loc40, 0x0) = v23;  // cold
                At<u64>(loc40, 0x8) = v24;  // cold
                f32 v25 = At<f32>(loc8, 0x0);  // cold
                f32 v26 = At<f32>(loc8, 0x4);  // cold
                f32 v27 = At<f32>(loc8, 0x18);  // cold
                f32 v28 = At<f32>(loc8, 0x10);  // cold
                f32 v29 = At<f32>(loc8, 0x14);  // cold
                u64 v30 = At<u64>(loc24, 0x10);  // cold
                At<u64>(loc40, 0x10) = v30;  // cold
                f32 v31 = At<f32>(loc8, 0x8);  // cold
                f32 v32 = At<f32>(loc8, 0xC);  // cold
                u32 v33 = At<u32>(loc24, 0x18);  // cold
                At<u32>(loc40, 0x18) = v33;  // cold
                if ((u32)l8 == 0x1u) {  // cold
                    m15 = v31;  // cold
                    m13 = v32;  // cold
                    m14 = v27;  // cold
                    m16 = v29;  // cold
                    m17 = v26;  // cold
                    m19 = v25;  // cold
                    m18 = v28;  // cold
                    break;
                } else {
                    f32 nl0 = v32;  // cold
                    f32 nl1 = v27;  // cold
                    f32 nl2 = v31;  // cold
                    f32 nl3 = v29;  // cold
                    f32 nl4 = v26;  // cold
                    f32 nl5 = v28;  // cold
                    f32 nl6 = v25;  // cold
                    u64 nl8 = (u64)t9;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    l8 = nl8;  // cold
                    continue;
                }
            }
            m31 = l7;  // cold
            m26 = m15;  // cold
            m24 = m13;  // cold
            m25 = m14;  // cold
            m27 = m16;  // cold
            m28 = m17;  // cold
            m30 = m19;  // cold
            m29 = m18;  // cold
        } else {
            m31 = (u64)(u64)self;  // cold
            m26 = v3;  // cold
            m24 = v1;  // cold
            m25 = v0;  // cold
            m27 = v4;  // cold
            m28 = v5;  // cold
            m30 = v6;  // cold
            m29 = v7;  // cold
        }
        f32 v34 = At<f32>((void*)m31, 0x18);  // cold
        f32 v35 = At<f32>((void*)m31, 0x1C);  // cold
        f32 v36 = At<f32>((void*)m31, 0x20);  // cold
        f32 v37 = At<f32>(loc40, 0x8);  // cold
        f32 v38 = At<f32>(loc40, 0xC);  // cold
        f32 t10 = v35 * v37;  // cold
        f32 v39 = At<f32>(loc40, 0x0);  // cold
        f32 v40 = At<f32>(loc40, 0x4);  // cold
        f32 t11 = __builtin_elementwise_fma(v40, v34, t10);  // cold
        f32 t12 = v36 * v37;  // cold
        f32 t13 = __builtin_elementwise_fma(v39, v34, t12);  // cold
        f32 t14 = v34 * v38;  // cold
        f32 t15 = __builtin_elementwise_fma(v39, v35, t14);  // cold
        f32 t16 = v35 * v40;  // cold
        f32 t17 = __builtin_elementwise_fma(v39, v36, t16);  // cold
        f32 t18 = __builtin_elementwise_fma(v38, v36, t11);  // cold
        f32 t19 = __builtin_elementwise_fma(-(v35), v38, t13);  // cold
        f32 t20 = __builtin_elementwise_fma(-(v36), v40, t15);  // cold
        f32 t21 = __builtin_elementwise_fma(-(v34), v37, t17);  // cold
        f32 t22 = v40 * t18;  // cold
        f32 t23 = __builtin_elementwise_fma(t19, v39, t22);  // cold
        f32 t24 = v37 * t18;  // cold
        f32 t25 = __builtin_elementwise_fma(t20, v39, t24);  // cold
        f32 t26 = v38 * t18;  // cold
        f32 t27 = __builtin_elementwise_fma(-(t20), v38, t23);  // cold
        f32 t28 = __builtin_elementwise_fma(-(t21), v40, t25);  // cold
        f32 t29 = __builtin_elementwise_fma(v37, t21, t27);  // cold
        f32 t30 = __builtin_elementwise_fma(t21, v39, t26);  // cold
        f32 v41 = At<f32>((void*)m31, 0x10);  // cold
        f32 v42 = At<f32>((void*)m31, 0x14);  // cold
        f32 t31 = __builtin_elementwise_fma(v38, t19, t28);  // cold
        f32 t32 = __builtin_elementwise_fma(-(t19), v37, t30);  // cold
        f32 t33 = v37 * v41;  // cold
        f32 t34 = __builtin_elementwise_fma(v40, t20, t32);  // cold
        f32 v43 = At<f32>((void*)m31, 0x8);  // cold
        f32 v44 = At<f32>((void*)m31, 0xC);  // cold
        f32 t35 = __builtin_elementwise_fma(v40, v44, t33);  // cold
        f32 t36 = v40 * v43;  // cold
        f32 t37 = __builtin_elementwise_fma(v39, v44, t36);  // cold
        f32 t38 = v37 * v43;  // cold
        f32 t39 = __builtin_elementwise_fma(v39, v41, t38);  // cold
        f32 t40 = __builtin_elementwise_fma(v38, v42, t35);  // cold
        f32 t41 = __builtin_elementwise_fma(v37, v42, t37);  // cold
        f32 t42 = __builtin_elementwise_fma(v38, v44, t39);  // cold
        f32 t43 = __builtin_elementwise_fma(v39, v43, -(t40));  // cold
        f32 t44 = v38 * v43;  // cold
        f32 t45 = __builtin_elementwise_fma(v39, v42, t44);  // cold
        f32 t46 = __builtin_elementwise_fma(-(v41), v38, t41);  // cold
        f32 t47 = __builtin_elementwise_fma(-(v42), v40, t42);  // cold
        f32 t48 = __builtin_elementwise_fma(v40, v41, t45);  // cold
        f32 t49 = __builtin_elementwise_fma(-(v44), v37, t48);  // cold
        f32 v45 = At<f32>(loc40, 0x10);  // cold
        f32 v46 = At<f32>(loc40, 0x14);  // cold
        f32 t50 = v45 + t29;  // cold
        f32 t51 = t31 + v46;  // cold
        f32 v47 = At<f32>(loc40, 0x18);  // cold
        f32 t52 = t34 + v47;  // cold
        m41 = m26;  // cold
        m42 = t47;  // cold
        m35 = m24;  // cold
        m39 = t46;  // cold
        m40 = t43;  // cold
        m36 = m25;  // cold
        m44 = m27;  // cold
        m43 = t49;  // cold
        m48 = t50;  // cold
        m45 = m28;  // cold
        m37 = t51;  // cold
        m47 = m30;  // cold
        m38 = t52;  // cold
        m46 = m29;  // cold
        m49 = m31;  // cold
    } else {
        f32 v48 = At<f32>(self, 0x8);
        f32 v49 = At<f32>(self, 0xC);
        f32 v50 = At<f32>(self, 0x20);
        f32 v51 = At<f32>(self, 0x10);
        f32 v52 = At<f32>(self, 0x14);
        f32 v53 = At<f32>(self, 0x18);
        f32 v54 = At<f32>(self, 0x1C);
        m41 = v3;
        m42 = v51;
        m35 = v1;
        m39 = v49;
        m40 = v48;
        m36 = v0;
        m44 = v4;
        m43 = v52;
        m48 = v53;
        m45 = v5;
        m37 = v54;
        m47 = v6;
        m38 = v50;
        m46 = v7;
        m49 = (u64)(u64)self;
    }
    f32 t53 = -(m41 * m42);
    f32 t54 = __builtin_elementwise_fma(-(m35), m39, t53);
    f32 t55 = -(m35 * m40);
    f32 t56 = __builtin_elementwise_fma(m36, m39, t55);
    f32 t57 = -(m41 * m40);
    f32 t58 = __builtin_elementwise_fma(m36, m42, t57);
    f32 t59 = -(m44 * m40);
    f32 t60 = __builtin_elementwise_fma(m36, m43, t59);
    f32 t61 = __builtin_elementwise_fma(-(m44), m43, t54);
    f32 t62 = __builtin_elementwise_fma(-(m41), m43, t56);
    f32 t63 = __builtin_elementwise_fma(-(m44), m39, t58);
    f32 t64 = __builtin_elementwise_fma(-(m35), m42, t60);
    f32 t65 = m48 - m45;
    f32 t66 = m37 - m47;
    f32 t67 = m38 - m46;
    f32 t68 = -(m41 * t66);
    f32 t69 = __builtin_elementwise_fma(m36, m40, -(t61));
    f32 t70 = __builtin_elementwise_fma(m42, m44, t62);
    f32 t71 = __builtin_elementwise_fma(m43, m35, t63);
    f32 t72 = __builtin_elementwise_fma(m39, m41, t64);
    f32 t73 = __builtin_elementwise_fma(-(m35), t65, t68);
    f32 t74 = -(m41 * t67);
    f32 t75 = __builtin_elementwise_fma(m36, t65, t74);
    f32 t76 = -(m44 * t65);
    f32 t77 = __builtin_elementwise_fma(m36, t66, t76);
    f32 t78 = __builtin_elementwise_fma(-(m44), t67, t73);
    f32 t79 = (t69 >= 0.0f) ? 1.0f : -1.0f;
    f32 t80 = t70 * t79;
    f32 t81 = t71 * t79;
    f32 t82 = t72 * t79;
    f32 t83 = t69 * t79;
    v4f t84 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t85 = t81 * t81;
    f32 t86 = __builtin_elementwise_fma(t80, t80, t85);
    f32 t87 = __builtin_elementwise_fma(t82, t82, t86);
    f32 t88 = __builtin_elementwise_fma(t83, t83, t87);
    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t84, 0);
    f64 v55 = At<f64>(G_71013BF2E0, 0);
    v4f t90 = vcombine_f32(vget_low_f32(vmaxq_f32(t89, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t91 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t90)), vdup_n_f32(0));
    v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t91)), vdup_n_f32(0));
    v4f t93 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t92)), vdup_n_f32(0));
    v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t91, t93)), vdup_n_f32(0));
    f32 t95 = -(m35 * t66);
    f32 t96 = __builtin_elementwise_fma(m36, t67, t95);
    f32 t97 = __builtin_elementwise_fma(t66, m44, t75);
    f32 t98 = __builtin_elementwise_fma(t67, m35, t77);
    f32 t99 = -(m35 * t78);
    f32 t100 = __builtin_elementwise_fma(t65, m41, t96);
    f32 t101 = -(m44 * t78);
    v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t94)), vdup_n_f32(0));
    f32 t103 = __builtin_elementwise_fma(t97, m36, t99);
    v4f t104 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t90, t102)), vdup_n_f32(0));
    f32 t105 = -(m41 * t78);
    f32 t106 = __builtin_elementwise_fma(t98, m36, t105);
    f32 t107 = __builtin_elementwise_fma(t100, m36, t101);
    f32 t108 = __builtin_elementwise_fma(t98, m44, t103);
    f32 t109 = __builtin_elementwise_fma(t100, m35, t106);
    f32 t110 = __builtin_elementwise_fma(t97, m41, t107);
    f32 t111 = __builtin_elementwise_fma(-(m41), t100, t108);
    f32 t112 = __builtin_elementwise_fma(-(m44), t97, t109);
    v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t104)), vdup_n_f32(0));
    f32 t114 = __builtin_elementwise_fma(-(m35), t98, t110);
    f32 t115 = t80 * vgetq_lane_f32(t113, 0);
    f32 t116 = t81 * vgetq_lane_f32(t113, 0);
    At<f32>((void*)m49, 0x34) = t111;
    At<f32>((void*)m49, 0x38) = t112;
    f32 t117 = t83 * vgetq_lane_f32(t113, 0);
    At<f32>((void*)m49, 0x3C) = t114;
    f32 t118 = t82 * vgetq_lane_f32(t113, 0);
    At<f32>((void*)m49, 0x24) = t117;
    At<f32>((void*)m49, 0x28) = t115;
    At<f32>((void*)m49, 0x2C) = t116;
    At<f32>((void*)m49, 0x30) = t118;
    return m49;
}
