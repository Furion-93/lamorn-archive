// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Floats4f Fn_Free(u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
Pair2 Fn_Init172944(void*, u64) __asm__("_Z10Init172944P9Obj172944m");
u64 Fn_InitE3D24(void*, void*, f32) __asm__("_Z9InitE3D24P8ObjE3D24Ph") NOCAPTURE;
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1724B8 {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
};

void Fn_71001724B8(Obj1724B8* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71001724B8");

// 0x71001724B8
void Fn_71001724B8(Obj1724B8* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x8];
    f32 v0 = At<f32>(a1, 0x10);
    f32 v1 = At<f32>(a1, 0x14);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 v4 = At<f32>(a1, 0x18);
    f32 v5 = At<f32>(a1, 0x1C);
    f32 t0 = -(v0 * v5);
    f32 v6 = At<f32>(a1, 0x8);
    f32 v7 = At<f32>(a1, 0xC);
    f32 t1 = __builtin_elementwise_fma(-(v2), v7, t0);
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
    u32 v8 = At<u32>(a2, 0x8);
    u64 t3 = (u64)((u64)v8 | 0x3F80000000000000ull);
    f32 v9 = At<f32>(a1, 0x20);
    f32 v10 = At<f32>(a1, 0x24);
    f32 v11 = At<f32>(a1, 0x28);
    f32 v12 = At<f32>(a1, 0x2C);
    f32 t4 = __builtin_elementwise_fma(-(v9), v12, t1);
    f32 t5 = -(v1 * v5);
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t2, 2);
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t6, 3);
    f32 t8 = __builtin_elementwise_fma(-(v3), v7, t5);
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 1);
    f32 t10 = -(v4 * v5);
    f64 t11 = __builtin_bit_cast(f64, t3);
    u32 v13 = At<u32>(a2, 0x14);
    f32 t12 = __builtin_elementwise_fma(-(v10), v12, t8);
    u64 t13 = (u64)((u64)v13 | 0x3F80000000000000ull);
    f64 t14 = __builtin_bit_cast(f64, t13);
    u32 v14 = self->mUnk60;
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0), t9, 2);
    u32 t16 = (u32)(v14 + 0x1u);
    v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t15, 3);
    f32 t18 = __builtin_elementwise_fma(-(v6), v7, t10);
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 1);
    f32 t20 = __builtin_elementwise_fma(-(v11), v12, t18);
    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v11, vdupq_n_f32(0), 0), 0), t19, 2);
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t21, 3);
    f64 v15 = At<f64>(a2, 0x0);
    v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
    f64 v16 = At<f64>(a2, 0xC);
    self->mUnk60 = t16;
    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
    v4f t25 = vmulq_f32(t7, t23);
    v4f t26 = vmulq_f32(t7, t24);
    v4f t27 = vmulq_f32(t17, t23);
    v4f t28 = vmulq_f32(t17, t24);
    v4f t29 = vmulq_f32(t22, t23);
    v4f t30 = vmulq_f32(t22, t24);
    v4f t31 = vminq_f32(t25, t26);
    v4f t32 = vmaxq_f32(t25, t26);
    v4f t33 = vextq_f32(t31, t31, 2);
    v4f t34 = vminq_f32(t29, t30);
    v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t33, t31)), vdup_n_f32(0));
    v4f t36 = vextq_f32(t32, t32, 2);
    v4f t37 = vmaxq_f32(t29, t30);
    v4f t38 = vextq_f32(t34, t34, 2);
    v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t34)), vdup_n_f32(0));
    v4f t40 = vextq_f32(t37, t37, 2);
    v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t32)), vdup_n_f32(0));
    v4f t42 = vminq_f32(t27, t28);
    v4f t43 = vmaxq_f32(t27, t28);
    v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t37)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
    v4f t47 = vextq_f32(t42, t42, 2);
    v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
    At<f32>(loc0, 0x28) = vgetq_lane_f32(t46, 0);
    v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t42)), vdup_n_f32(0));
    v4f t51 = vextq_f32(t43, t43, 2);
    v4f t52 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t43)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
    f32 t54 = vgetq_lane_f32(t45, 0) / 5.0f;
    v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
    v4f t56 = vcombine_f32(vzip1_f32(vget_low_f32(t45), vget_low_f32(t53)), vdup_n_f32(0));
    At<f64>(loc0, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
    v4f t57 = vcombine_f32(vzip1_f32(vget_low_f32(t49), vget_low_f32(t55)), vdup_n_f32(0));
    At<f64>(loc0, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t48), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t48), 1);
    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t57), 0);
    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t57), 1);
    f32 t58 = t54 + -0.5f;
    u32 t59 = (u32)(t58 != t58 ? 0 : t58 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t58 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t58);
    f32 t60 = vgetq_lane_f32(t46, 0) / 5.0f;
    f32 t61 = t60 + -0.5f;
    u32 t62 = (u32)(t61 != t61 ? 0 : t61 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t61 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t61);
    f32 t63 = vgetq_lane_f32(t49, 0) / 5.0f;
    f32 t64 = t63 + 0.5f;
    u32 t65 = (u32)(t64 != t64 ? 0 : t64 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t64 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t64);
    f32 t66 = vgetq_lane_f32(t48, 0) / 5.0f;
    f32 t67 = t66 + 0.5f;
    u32 t68 = (u32)(t67 != t67 ? 0 : t67 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t67 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t67);
    u32 m11;
    v4f m7;
    u64 m8;
    if (((s32)t59 <= (s32)t65) ? (s32)t62 > (s32)t68 : 1) {
        m11 = t16;
        m7 = t57;
        m8 = (u64)(u64)self;
    } else {
        u32 t69 = (u32)(t68 + 0x1u);
        u64 m3;
        f32 l0 = t67;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)t59;
        for (;;) {
            u64 m0;
            f32 l3 = l0;
            u64 l4 = l1;
            u64 l5 = (u64)t62;
            for (;;) {
                At<u32>(loc38, 0x0) = (u32)l2;
                At<u32>(loc38, 0x4) = (u32)l5;
                u64 r0 = Fn_InitE3D24(self, (loc38 + 0x0), l3);
                u32 t70 = (u32)((u32)l5 + 0x1u);
                if (t69 != t70) {
                    u64 nl4 = r0;
                    u64 nl5 = (u64)t70;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m0 = r0;
                    break;
                }
            }
            u32 t71 = (u32)((u32)l2 + 0x1u);
            if ((u32)l2 != t65) {
                u64 nl1 = m0;
                u64 nl2 = (u64)t71;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m3 = m0;
                break;
            }
        }
        u64 v17 = At<u64>(loc0, 0x10);
        u64 v18 = At<u64>(loc0, 0x18);
        u32 v19 = self->mUnk60;
        m11 = v19;
        m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18)));
        m8 = m3;
    }
    u64 v20 = (u64)(s32)self->mUnk50;
    u32 t72 = (u32)(m11 + 0x1u);
    self->mUnk60 = t72;
    u64 m19;
    if ((u32)v20 == 0) {
        m19 = 0x0;
    } else {
        u64 v21 = At<u64>(loc0, 0x0);
        u64 v22 = At<u64>(loc0, 0x8);
        u64 t73 = (u64)(v20 + (v20 << 3));
        u64 v23 = self->mUnk58;
        u64 t74 = (u64)(t73 << 3);
        u64 v24 = At<u64>(loc0, 0x20);
        u64 v25 = At<u64>(loc0, 0x28);
        v4f t75 = vsetq_lane_f32(0.0f, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 1);
        v4f t76 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t75), 0), vreinterpretq_u64_f32(m7), 1));
        u64 m16;
        u64 l6 = 0x0;
        u64 l7 = (u64)((u64)v23 + 0x20);
        u64 l8 = t74;
        for (;;) {
            u32 v26 = At<u32>((void*)l7, 0x0);
            f64 v27 = At<f64>((void*)l7, -0x8);
            f64 t77 = __builtin_bit_cast(f64, (u64)v26);
            v4f t78 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0))), 1));
            u64 v28 = At<u64>((void*)l7, -0x14);
            u64 v29 = At<u64>((void*)l7, -0xC);
            v4f t79 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), t76));
            v4f t80 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t78));
            v4f t81 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t80), vreinterpretq_u32_f32(t79)));
            v4f t82 = vsetq_lane_f32(0.0f, t81, 3);
            v4f t83 = vextq_f32(t82, t82, 2);
            v4f t84 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t83), vreinterpretq_u32_f32(t81)))), vdup_n_f32(0));
            v4f t85 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t84)), vget_low_u32(vreinterpretq_u32_f32(t84))), vdup_n_u32(0)));
            u32 t86 = __builtin_bit_cast(u32, vgetq_lane_f32(t85, 0));
            u64 m12;
            if (t86 == 0) {
                u32 t87 = (u32)((u32)l6 + 0x1u);
                m12 = (u64)t87;
            } else {
                m12 = l6;
            }
            u64 t88 = (u64)(l8 - 0x48ull);
            if (l8 != 0x48ull) {
                u64 nl6 = m12;
                u64 nl7 = (u64)((u64)l7 + 0x48);
                u64 nl8 = t88;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m16 = m12;
                break;
            }
        }
        m19 = m16;
    }
    u64 v30 = (u64)(s32)At<u32>(a3, 0x0);
    if ((u32)v30 != 0) {
        u64 v31 = At<u64>(a3, 0x8);  // cold
        u64 t89 = (u64)(v30 + (v30 << 3));  // cold
        u64 t90 = (u64)(t89 << 3);  // cold
        u64 l9 = m8;  // cold
        u64 l10 = t90;  // cold
        u64 l11 = (u64)((u64)v31 + 0x40);  // cold
        for (;;) {  // cold
            u64 v32 = At<u64>((void*)l11, 0x0);  // cold
            Floats4f r1 = Fn_Free(v32, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
            u64 v33 = At<u64>((void*)l11, -0x10);  // cold
            u64 r2 = ((u64 (*)(u64))Fn_Free)(v33);  // cold
            u64 t91 = (u64)(l10 - 0x48ull);  // cold
            if (l10 == 0x48ull) {  // cold
                break;
            } else {
                u64 nl9 = r2;  // cold
                u64 nl10 = t91;  // cold
                u64 nl11 = (u64)((u64)l11 + 0x48);  // cold
                l9 = nl9;  // cold
                l10 = nl10;  // cold
                l11 = nl11;  // cold
                continue;
            }
        }
    }
    u64 t92 = (u64)(s32)(u32)m19;
    At<u32>(a3, 0x0) = 0x0;
    Pair2 p3 = Fn_Init172944(a3, t92);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    u64 v34 = At<u64>(loc0, 0x10);
    u64 v35 = At<u64>(loc0, 0x18);
    u64 v36 = (u64)(s32)self->mUnk50;
    v4f m76;
    if ((u32)v36 == 0) {
        m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35)));
    } else {
        u64 v37 = At<u64>(loc0, 0x0);
        u64 v38 = At<u64>(loc0, 0x8);
        u64 v39 = self->mUnk58;
        u64 v40 = At<u64>(loc0, 0x20);
        u64 v41 = At<u64>(loc0, 0x28);
        u64 t93 = (u64)(v39 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x48u);
        v4f t94 = vsetq_lane_f32(0.0f, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 1);
        v4f t95 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t94), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35)))), 1));
        v4f m72;
        v4f l12 = t94;
        v4f l13 = t95;
        v4f l14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41)));
        u64 l15 = y3;
        u64 l16 = v39;
        for (;;) {
            u32 v42 = At<u32>((void*)l16, 0x38);
            v4f m68;
            v4f m69;
            u64 m70;
            if (v42 == 0) {
                m68 = l13;
                m69 = l14;
                m70 = l15;
            } else {
                u32 v43 = At<u32>((void*)l16, 0x20);
                f64 v44 = At<f64>((void*)l16, 0x18);
                f64 t96 = __builtin_bit_cast(f64, (u64)v43);
                v4f t97 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t96, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0))), 1));
                u64 v45 = At<u64>((void*)l16, 0xC);
                u64 v46 = At<u64>((void*)l16, 0x14);
                v4f t98 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), l13));
                v4f t99 = vreinterpretq_f32_u32(vcgtq_f32(l14, t97));
                v4f t100 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t99), vreinterpretq_u32_f32(t98)));
                v4f t101 = vsetq_lane_f32(0.0f, t100, 3);
                v4f t102 = vextq_f32(t101, t101, 2);
                v4f t103 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t102), vreinterpretq_u32_f32(t100)))), vdup_n_f32(0));
                v4f t104 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t103)), vget_low_u32(vreinterpretq_u32_f32(t103))), vdup_n_u32(0)));
                u32 t105 = __builtin_bit_cast(u32, vgetq_lane_f32(t104, 0));
                v4f m64;
                v4f m65;
                u64 m66;
                if (t105 == 0) {
                    u32 v47 = At<u32>(a3, 0x0);
                    u32 v48 = At<u32>(a3, 0x4);
                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(l14), 0);
                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(l14), 1);
                    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(l13), 0);
                    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(l13), 1);
                    u32 m39;
                    if ((s32)v47 >= (s32)v48) {
                        u32 t106 = (u32)(v48 << 1);  // cold
                        u32 t107 = (u32)((v48 == 0x0u) ? 0x4u : t106);  // cold
                        u64 t108 = (u64)(s32)t107;  // cold
                        Fn_Init172944(a3, t108);  // cold
                        u32 v49 = At<u32>(a3, 0x0);  // cold
                        m39 = v49;  // cold
                    } else {
                        m39 = v47;
                    }
                    u64 v50 = At<u64>(a3, 0x8);
                    u32 t109 = (u32)(m39 + 0x1u);
                    At<u32>(a3, 0x0) = t109;
                    u64 t110 = (u64)(v50 + (u64)(s64)(s32)m39 * (u64)(s64)(s32)0x48u);
                    Floats4f r5 = Fn_memcpy(t110, l16, 0x24);
                    u64 xj5_1 = JUNK_X(1);
                    u32 v51 = At<u32>((void*)l16, 0x28);
                    At<u32>((void*)t110, 0x28) = v51;
                    u64 v52 = (u64)(s32)At<u32>((void*)l16, 0x2C);
                    At<u64>((void*)t110, 0x30) = 0x0;
                    At<u32>((void*)t110, 0x2C) = (u32)v52;
                    u32 v53 = At<u32>((void*)l16, 0x28);
                    u32 v54 = At<u32>((void*)l16, 0x2C);
                    u32 t111 = (u32)(v53 | v54);
                    u64 m49;
                    if (t111 == 0) {
                        m49 = xj5_1;
                    } else {
                        u64 m40;
                        u32 m42;
                        u64 m41;
                        if ((u32)v52 == 0) {
                            m40 = 0x0;  // cold
                            m42 = v51;  // cold
                            m41 = xj5_1;  // cold
                        } else {
                            u64 t112 = (u64)(v52 + (v52 << 1));
                            u64 t113 = (u64)(t112 << 2);
                            Pair2 p6 = Fn__ZnamPKcPv(t113, G_71013B3A56, 0x0);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u32 v55 = At<u32>((void*)t110, 0x28);
                            m40 = r6;
                            m42 = v55;
                            m41 = y6;
                        }
                        At<u64>((void*)t110, 0x30) = m40;
                        if (!(m42 == 0)) {
                            u64 v56 = At<u64>((void*)l16, 0x30);
                            u64 t114 = (u64)(s32)m42;
                            u64 l17 = m40;
                            u64 l18 = t114;
                            u64 l19 = v56;
                            for (;;) {
                                u64 v57 = At<u64>((void*)l19, 0x0);
                                u64 t115 = (u64)(l18 - 0x1ull);
                                u32 v58 = At<u32>((void*)l19, 0x8);
                                At<u32>((void*)l17, 0x8) = v58;
                                At<u64>((void*)l17, 0x0) = v57;
                                if (l18 != 0x1ull) {
                                    u64 nl17 = (u64)((u64)l17 + 0xC);
                                    u64 nl18 = t115;
                                    u64 nl19 = (u64)((u64)l19 + 0xC);
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m49 = m41;
                    }
                    u64 t116 = (u64)(s32)m39;
                    u64 t117 = (u64)(v50 + (u64)(s64)(s32)(u32)t116 * (u64)(s64)(s32)0x48u);
                    u32 v59 = At<u32>((void*)l16, 0x38);
                    u64 v60 = At<u64>(loc0, 0x0);
                    u64 v61 = At<u64>(loc0, 0x8);
                    u64 v62 = At<u64>(loc0, 0x10);
                    u64 v63 = At<u64>(loc0, 0x18);
                    At<u32>((void*)t117, 0x38) = v59;
                    u64 v64 = (u64)(s32)At<u32>((void*)l16, 0x3C);
                    At<u64>((void*)t117, 0x40) = 0x0;
                    At<u32>((void*)t117, 0x3C) = (u32)v64;
                    u32 v65 = At<u32>((void*)l16, 0x38);
                    u32 v66 = At<u32>((void*)l16, 0x3C);
                    u32 t118 = (u32)(v65 | v66);
                    v4f m59;
                    v4f m60;
                    u64 m62;
                    if (t118 == 0) {
                        m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63)));
                        m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61)));
                        m62 = m49;
                    } else {
                        u64 m51;
                        u32 m53;
                        u64 m52;
                        if ((u32)v64 == 0) {
                            m51 = 0x0;  // cold
                            m53 = v59;  // cold
                            m52 = m49;  // cold
                        } else {
                            u64 t119 = (u64)(v64 << 4);
                            Pair2 p7 = Fn__ZnamPKcPv(t119, G_71013B3A56, 0x0);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u32 v67 = At<u32>((void*)t117, 0x38);
                            m51 = r7;
                            m53 = v67;
                            m52 = y7;
                        }
                        u64 v68 = At<u64>(loc0, 0x0);
                        u64 v69 = At<u64>(loc0, 0x8);
                        u64 v70 = At<u64>(loc0, 0x10);
                        u64 v71 = At<u64>(loc0, 0x18);
                        At<u64>((void*)t117, 0x40) = m51;
                        if (!(m53 == 0)) {
                            u64 v72 = At<u64>((void*)l16, 0x40);
                            u64 t120 = (u64)(s32)m53;
                            u64 l20 = m51;
                            u64 l21 = t120;
                            u64 l22 = v72;
                            for (;;) {
                                u64 v73 = At<u64>((void*)l22, 0x0);
                                u64 v74 = At<u64>((void*)l22, 0x8);
                                u64 t121 = (u64)(l21 - 0x1ull);
                                At<u64>((void*)l20, 0x0) = v73;
                                At<u64>((void*)l20, 0x8) = v74;
                                if (l21 != 0x1ull) {
                                    u64 nl20 = (u64)((u64)l20 + 0x10);
                                    u64 nl21 = t121;
                                    u64 nl22 = (u64)((u64)l22 + 0x10);
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71)));
                        m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69)));
                        m62 = m52;
                    }
                    m64 = m59;
                    m65 = m60;
                    m66 = m62;
                } else {
                    m64 = l13;
                    m65 = l14;
                    m66 = l15;
                }
                m68 = m64;
                m69 = m65;
                m70 = m66;
            }
            if ((u8*)t93 != (u8*)((u64)l16 + 0x48)) {
                v4f nl13 = m68;
                v4f nl14 = m69;
                u64 nl15 = m70;
                u64 nl16 = (u64)((u64)l16 + 0x48);
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                m72 = m68;
                break;
            }
        }
        m76 = m72;
    }
}
