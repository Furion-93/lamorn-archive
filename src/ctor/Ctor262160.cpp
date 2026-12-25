// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE538 __asm__("g_71013BE538");
extern const f32 G_71013BE6E8 __asm__("g_71013BE6E8");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013CE8CC[] __asm__("g_71013CE8CC");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj262160 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

u32 Init262160(Obj262160* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100262160
u32 Init262160(Obj262160* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x170];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x38);
    Floats3f r0 = ((Floats3f (*)(void*))v1)(a2);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 v4 = self->mUnk08;
    f32 v5 = self->mUnk0C;
    f32 v6 = self->mUnk10;
    f32 v7 = self->mUnk14;
    At<f32>(frame, 0x3C) = v5;
    At<f32>(frame, 0x40) = v3;
    f32 v8 = self->mUnk18;
    f32 v9 = self->mUnk1C;
    f32 v10 = self->mUnk20;
    f32 t0 = v2 + v5;
    At<f32>(frame, 0x34) = v6;
    At<f32>(frame, 0x38) = v4;
    f32 t1 = v3 + v6;
    f32 v11 = G_71013BE6E8;
    f32 t2 = v4 + v7;
    f32 t3 = t0 + v8;
    f32 t4 = t1 + v9;
    f32 t5 = t2 + v10;
    At<f32>(frame, 0x1C) = v11;
    f32 t6 = t3 * v11;
    f32 t7 = t4 * v11;
    f32 t8 = t5 * v11;
    f32 t9 = r0.f0 - t6;
    f32 t10 = r0.f1 - t7;
    f32 t11 = r0.f2 - t8;
    u32 t12 = __builtin_bit_cast(u32, t9);
    u32 t13 = (u32)(0x7F800000u & ~ t12);
    u32 t14 = __builtin_bit_cast(u32, t10);
    u32 t15 = (u32)(0x7F800000u & ~ t14);
    u32 t16 = __builtin_bit_cast(u32, t11);
    u32 t17 = (u32)(0x7F800000u & ~ t16);
    u32 m129;
    if (((t13 != 0x0u) ? t15 != 0x0u : 0) ? t17 == 0x0u : 1) {
        goto tail0;
    }
    {
        f32 t18 = t10 * t10;
        f32 t19 = __builtin_elementwise_fma(t9, t9, t18);
        f32 v12 = G_71013BE960;
        f32 t20 = __builtin_elementwise_fma(t11, t11, t19);
        u32 m102;
        if (!(t20 >= v12)) {
            goto tail0;
        }
        {
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 1);
            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t11);
            At<u64>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
            Fn_memset((frame + 0x5C), 0x0, 0x50);
            u64 v13 = At<u64>(frame, 0x0);
            u64 v14 = At<u64>(frame, 0x8);
            f32 t22 = v7 - t8;
            u64 v15 = At<u64>(frame, 0x20);
            u64 v16 = At<u64>(frame, 0x28);
            f32 t23 = v9 - t7;
            f32 v17 = At<f32>(frame, 0x3C);
            f32 v18 = At<f32>(frame, 0x40);
            f32 v19 = At<f32>(frame, 0x34);
            f32 v20 = At<f32>(frame, 0x38);
            f32 t24 = v20 - t8;
            u64 v21 = At<u64>(a2, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x40);
            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))))), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t26)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t29, t34)), vdup_n_f32(0));
            f32 t36 = v19 - t7;
            v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16)))), 1));
            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
            f32 t39 = v2 - t6;
            f32 t40 = v18 - t7;
            f32 v23 = At<f32>(a1, 0x1C);
            v4f t41 = vmulxq_laneq_f32(t37, t38, 0);
            f32 t42 = v17 - t6;
            f32 t43 = vgetq_lane_f32(t41, 1);
            f32 t44 = t40 * vgetq_lane_f32(t41, 1);
            f32 t45 = __builtin_elementwise_fma(t39, vgetq_lane_f32(t41, 0), t44);
            f32 t46 = t36 * vgetq_lane_f32(t41, 1);
            f32 t47 = __builtin_elementwise_fma(t42, vgetq_lane_f32(t41, 0), t46);
            f32 t48 = v8 - t6;
            f32 t49 = vgetq_lane_f32(t41, 2);
            f32 v24 = At<f32>(a1, 0x2C);
            f32 t50 = __builtin_elementwise_fma(t24, vgetq_lane_f32(t41, 2), t45);
            f32 t51 = __builtin_elementwise_fma(t22, vgetq_lane_f32(t41, 2), t47);
            f32 t52 = v10 - t8;
            f32 t53 = t23 * t43;
            f32 t54 = __builtin_elementwise_fma(t48, vgetq_lane_f32(t41, 0), t53);
            f32 t55 = -(vgetq_lane_f32(t41, 0));
            f32 t56 = __builtin_elementwise_fma(t52, t49, t54);
            f32 t57 = t50;
            if (!((!(t51 > t50))))  // cold
                t57 = t51;  // cold
            f32 t58 = v18;
            if (!((!(t51 > t50))))  // cold
                t58 = v19;  // cold
            f32 t59 = v20;
            if (!((!(t51 > t50))))  // cold
                t59 = v7;  // cold
            f32 v25 = At<f32>(a1, 0xC);
            f32 t60 = v2;
            if (!((!(t51 > t50))))  // cold
                t60 = v17;  // cold
            f32 t61 = -(t43);
            f32 t62 = (t56 > t57) ? v8 : t60;
            f32 t63 = -(t49);
            f32 t64 = (t56 > t57) ? v9 : t58;
            f32 t65 = (t56 > t57) ? v10 : t59;
            At<f32>(frame, 0xB8) = t55;
            At<f32>(frame, 0xBC) = t61;
            At<f32>(frame, 0xC0) = t63;
            Floats3f r2 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v22)(a2, a1, (frame + 0xB8), t55, t61, t63, t56, t49, t43, t58, t59);
            f32 t66 = r2.f0 - v25;
            f32 t67 = r2.f1 - v23;
            u64 v26 = (u64)(s32)At<u32>(frame, 0x9C);
            f32 t68 = r2.f2 - v24;
            At<f32>(frame, 0x38) = v23;
            At<f32>(frame, 0x3C) = v25;
            At<f32>(frame, 0x34) = v24;
            f32 t69 = t62 - t66;
            f32 t70 = t64 - t67;
            f32 t71 = t65 - t68;
            f32 t72 = v25 - t69;
            f32 t73 = v23 - t70;
            f32 t74 = v24 - t71;
            At<f32>(frame, 0xB8) = t72;
            At<f32>(frame, 0xBC) = t73;
            At<f32>(frame, 0xC0) = t74;
            if ((u32)v26 == 0) {
                goto tail2;
            }
            {
                u64 t75 = (u64)(v26 << 4);
                u64 l0 = t75;
                u64 l1 = (u64)(u64)(frame + 0x64);
                for (;;) {
                    f32 v27 = At<f32>((void*)l1, -0x8);
                    if (v27 == t69) {
                        f32 v28 = At<f32>((void*)l1, -0x4);
                        if (!(v28 == t70)) {
                            goto tail3;
                        } else {
                            f32 v29 = At<f32>((void*)l1, 0x0);
                            if (!(v29 == t71)) {
                                goto tail3;
                            } else {
                                break;
                            }
                        }
                    } else {
                        goto tail3;
                    }
                    tail3:;
                    {
                        u64 t76 = (u64)(l0 - 0x10ull);
                        if (l0 != 0x10ull) {
                            u64 nl0 = t76;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            goto tail2;
                        }
                    }
                }
                goto tail6;
            }
            tail2:;
            {
                u64 t77 = (u64)((u64)(u64)((frame + 0x5C)) + (v26 << 4));
                At<f32>((void*)t77, 0x0) = t69;
                At<f32>((void*)t77, 0x4) = t70;
                At<f32>((void*)t77, 0x8) = t71;
                u32 v30 = At<u32>(frame, 0x9C);
                u32 t78 = (u32)(v30 + 0x1u);
                At<u32>(frame, 0x9C) = t78;
            }
            tail6:;
            f32 v31 = At<f32>(frame, 0x34);
            f32 v32 = At<f32>(frame, 0x38);
            f32 v33 = At<f32>(frame, 0x3C);
            At<u32>(frame, 0x0) = 0x0;
            f32 v34 = G_71013BE538;
            At<f32>(frame, 0xA0) = v33;
            At<f32>(frame, 0xA4) = v32;
            At<f32>(frame, 0xA8) = v31;
            At<f32>(frame, 0x20) = v34;
            f32 l2 = v34;
            f32 l3 = v32;
            f32 l4 = v31;
            f32 l5 = v33;
            u64 l6 = 0x0;
            for (;;) {
            cont1:;
                u32 v35 = At<u32>(frame, 0x9C);
                if (v35 == 0x4u) {
                    f32 v36 = At<f32>(frame, 0x0);
                    At<f32>(a4, 0x0) = v36;
                    goto tail1;
                } else {
                    f32 v37 = At<f32>(frame, 0xB8);
                    f32 v38 = At<f32>(frame, 0xBC);
                    f32 t79 = v38 * v38;
                    f32 v39 = At<f32>(frame, 0x20);
                    f32 t80 = __builtin_elementwise_fma(v37, v37, t79);
                    f32 v40 = At<f32>(frame, 0xC0);
                    [[gnu::nodebug]] f32 t81 = __builtin_elementwise_fma(v40, v40, t80);
                    if (t81 <= v39) {
                        f32 v41 = At<f32>(frame, 0x0);
                        At<f32>(a4, 0x0) = v41;
                        goto tail1;
                    } else {
                        f32 v42 = self->mUnk00;
                        f32 v43 = self->mUnk04;
                        f32 v44 = self->mUnk10;
                        f32 v45 = self->mUnk14;
                        f32 v46 = self->mUnk08;
                        f32 v47 = self->mUnk0C;
                        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 v48 = At<f64>(frame, 0xB8);
                        f32 t83 = v42 + v47;
                        f32 t84 = v43 + v44;
                        f32 v49 = self->mUnk20;
                        v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f32 v50 = At<f32>(frame, 0x1C);
                        u64 v51 = At<u64>(a2, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x40);
                        v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t82)), vdup_n_f32(0));
                        v4f t87 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t82), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0))), 1));
                        f32 t88 = v46 + v45;
                        v4f t89 = vcombine_f32(vget_low_f32(vaddq_f32(t86, t85)), vdup_n_f32(0));
                        f32 t90 = t88 + v49;
                        v4f t91 = vcombine_f32(vpadd_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                        v4f t92 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t91)), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t91, t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t91, t96)), vdup_n_f32(0));
                        f32 v53 = self->mUnk18;
                        f32 v54 = self->mUnk1C;
                        f32 t98 = t84 + v54;
                        f32 t99 = t83 + v53;
                        v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t95, t97)), vdup_n_f32(0));
                        f32 t101 = t99 * v50;
                        f32 t102 = t98 * v50;
                        v4f t103 = vmulxq_laneq_f32(t87, t100, 0);
                        f32 t104 = t90 * v50;
                        f32 t105 = v42 - t101;
                        f32 t106 = v43 - t102;
                        f32 t107 = v47 - t101;
                        f32 t108 = v44 - t102;
                        f32 t109 = v53 - t101;
                        f32 t110 = v54 - t102;
                        f32 t111 = vgetq_lane_f32(t103, 1);
                        f32 t112 = v46 - t104;
                        f32 t113 = vgetq_lane_f32(t103, 2);
                        At<f64>(frame, 0xB8) = vgetq_lane_f64(vreinterpretq_f64_f32(t103), 0);
                        At<f32>(frame, 0xC0) = vgetq_lane_f32(t103, 2);
                        f32 t114 = t106 * vgetq_lane_f32(t103, 1);
                        f32 t115 = __builtin_elementwise_fma(t105, vgetq_lane_f32(t103, 0), t114);
                        f32 t116 = v45 - t104;
                        f32 t117 = t108 * vgetq_lane_f32(t103, 1);
                        f32 t118 = __builtin_elementwise_fma(t107, vgetq_lane_f32(t103, 0), t117);
                        f32 t119 = v49 - t104;
                        f32 t120 = __builtin_elementwise_fma(t112, vgetq_lane_f32(t103, 2), t115);
                        At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
                        At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
                        f32 t121 = __builtin_elementwise_fma(t116, vgetq_lane_f32(t103, 2), t118);
                        f32 t122 = t111 * t110;
                        f32 t123 = __builtin_elementwise_fma(t109, vgetq_lane_f32(t103, 0), t122);
                        f32 t124 = __builtin_elementwise_fma(t119, t113, t123);
                        f32 t125 = t120;
                        if (!((!(t121 > t120))))  // cold
                            t125 = t121;  // cold
                        f32 t126 = v42;
                        if (!((!(t121 > t120))))  // cold
                            t126 = v47;  // cold
                        f32 t127 = v43;
                        if (!((!(t121 > t120))))  // cold
                            t127 = v44;  // cold
                        f32 t128 = v46;
                        if (!((!(t121 > t120))))  // cold
                            t128 = v45;  // cold
                        f32 t129 = -(vgetq_lane_f32(t103, 0));
                        f32 t130 = -(t111);
                        f32 t131 = (t124 > t125) ? v53 : t126;
                        f32 t132 = -(t113);
                        f32 t133 = (t124 > t125) ? v54 : t127;
                        f32 t134 = (t124 > t125) ? v49 : t128;
                        At<f32>(frame, 0xAC) = t129;
                        At<f32>(frame, 0xB0) = t130;
                        At<f32>(frame, 0xB4) = t132;
                        Floats3f r3 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v52)(a2, a1, (frame + 0xAC), t129, t130, t132, t127, v53, t128, v43, v47);
                        f32 v55 = At<f32>(frame, 0x3C);
                        f32 t135 = r3.f0 - v55;
                        f32 v56 = At<f32>(frame, 0x38);
                        u64 v57 = At<u64>(frame, 0x40);
                        u64 v58 = At<u64>(frame, 0x48);
                        u32 v59 = At<u32>(frame, 0x9C);
                        f32 t136 = r3.f1 - v56;
                        f32 v60 = At<f32>(frame, 0x34);
                        f32 t137 = r3.f2 - v60;
                        f32 t138 = t131 - t135;
                        f32 t139 = t133 - t136;
                        f32 t140 = t134 - t137;
                        f32 t141 = l5 - t138;
                        f32 t142 = l3 - t139;
                        f32 t143 = l4 - t140;
                        f32 t144 = t111 * t142;
                        f32 t145 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v57), t141, t144);
                        f32 t146 = __builtin_elementwise_fma(t113, t143, t145);
                        if (v59 == 0) {
                            goto tail7;
                        } else {
                            u64 t147 = (u64)(s32)v59;
                            u64 t148 = (u64)(t147 << 4);
                            u64 l7 = (u64)(u64)(frame + 0x64);
                            u64 l8 = t148;
                            for (;;) {
                                f32 v61 = At<f32>((void*)l7, -0x8);
                                if (v61 == t138) {
                                    f32 v62 = At<f32>((void*)l7, -0x4);
                                    if (!(v62 == t139)) {
                                        goto tail8;
                                    } else {
                                        f32 v63 = At<f32>((void*)l7, 0x0);
                                        if (!(v63 == t140)) {
                                            goto tail8;
                                        } else {
                                            f32 m12;
                                            f32 m10;
                                            f32 m9;
                                            if (t146 > 0.0f) {
                                                f32 v64 = At<f32>(a3, 0x0);
                                                f32 v65 = At<f32>(a3, 0x4);
                                                f32 v66 = At<f32>(a3, 0x8);
                                                f32 t149 = t111 * v65;
                                                f32 t150 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v57), v64, t149);
                                                f32 t151 = __builtin_elementwise_fma(t113, v66, t150);
                                                if (t151 >= -1.1920928955078125e-07f) {
                                                    goto brk1;
                                                } else {
                                                    f32 t152 = t146 / t151;
                                                    f32 v67 = At<f32>(frame, 0x0);
                                                    f32 t153 = v67 - t152;
                                                    f32 t154 = v64 * t153;
                                                    f32 t155 = v65 * t153;
                                                    At<f32>(frame, 0x0) = t153;
                                                    f32 t156 = v66 * t153;
                                                    m12 = t156;
                                                    m10 = t155;
                                                    m9 = t154;
                                                    goto tail10;
                                                }
                                            } else {
                                                f32 v68 = At<f32>(frame, 0x0);
                                                f32 t157 = __builtin_elementwise_fma(v68, 1.1920928955078125e-07f, 1.1920928955078125e-07f);
                                                f32 v69 = At<f32>(a3, 0x8);
                                                f32 t158 = v68 + t157;
                                                f32 t159 = t158 * v69;
                                                f32 v70 = At<f32>(a3, 0x0);
                                                f32 v71 = At<f32>(a3, 0x4);
                                                f32 t160 = t158 * v70;
                                                f32 t161 = t158 * v71;
                                                At<f32>(frame, 0x0) = t158;
                                                m12 = t159;
                                                m10 = t161;
                                                m9 = t160;
                                                goto tail10;
                                            }
                                            tail10:;
                                            {
                                                f32 v72 = At<f32>(frame, 0x34);
                                                f32 t162 = v72 + m12;
                                                f32 v73 = At<f32>(frame, 0x38);
                                                f32 t163 = v73 + m10;
                                                f32 v74 = At<f32>(frame, 0x3C);
                                                f32 t164 = v74 + m9;
                                                u32 t165 = (u32)(v59 - 0x1u);
                                                At<f32>(frame, 0xA0) = t164;
                                                At<f32>(frame, 0xA4) = t163;
                                                At<f32>(frame, 0xA8) = t162;
                                                if (t165 > 0x3u) {
                                                    goto tail12;
                                                } else {
                                                    switch (t165) {
                                                    case 3:
                                                        {
                                                            u64 r4 = Fn_Init32BDC((frame + 0x5C), (frame + 0xB8));
                                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                                f32 v75 = At<f32>(frame, 0x0);
                                                                At<f32>(a4, 0x0) = v75;
                                                                goto tail1;
                                                            } else {
                                                                goto tail12;
                                                            }
                                                        }
                                                    case 1:
                                                        {
                                                            u64 r5 = Fn_Init32078((frame + 0x5C), (frame + 0xB8));
                                                            if ((((u32)r5 >> 0) & 1) == 0) {
                                                                goto tail12;
                                                            } else {
                                                                f32 v76 = At<f32>(frame, 0x0);
                                                                At<f32>(a4, 0x0) = v76;
                                                                goto tail1;
                                                            }
                                                        }
                                                    case 2:
                                                        {
                                                            u64 r6 = Fn_710003225C((frame + 0x5C), (frame + 0xB8));
                                                            if ((((u32)r6 >> 0) & 1) == 0) {
                                                                goto tail12;
                                                            } else {
                                                                f32 v77 = At<f32>(frame, 0x0);
                                                                At<f32>(a4, 0x0) = v77;
                                                                goto tail1;
                                                            }
                                                        }
                                                    case 0:
                                                        {
                                                            f32 v78 = At<f32>(frame, 0x5C);
                                                            f32 v79 = At<f32>(frame, 0x60);
                                                            f32 t166 = t163 - v79;
                                                            f32 v80 = At<f32>(frame, 0x64);
                                                            f32 t167 = t164 - v78;
                                                            At<f32>(frame, 0xB8) = t167;
                                                            At<f32>(frame, 0xBC) = t166;
                                                            f32 t168 = t162 - v80;
                                                            At<f32>(frame, 0xC0) = t168;
                                                            goto tail12;
                                                        }
                                                    }
                                                }
                                                tail12:;
                                                {
                                                    u32 t169 = (u32)((u32)l6 + 0x1u);
                                                    if (t169 != 0x62u) {
                                                        f32 nl3 = t163;
                                                        f32 nl4 = t162;
                                                        f32 nl5 = t164;
                                                        u64 nl6 = (u64)t169;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        l6 = nl6;
                                                        goto cont1;
                                                    } else {
                                                        goto brk1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    goto tail8;
                                }
                                tail8:;
                                {
                                    u64 t170 = (u64)(l8 - 0x10ull);
                                    if (l8 != 0x10ull) {
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                        u64 nl8 = t170;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        goto tail7;
                                    }
                                }
                            }
                        }
                        tail7:;
                        {
                            u64 t171 = (u64)((u64)(u64)((frame + 0x5C)) + ((u64)(s32)v59 << 4));
                            At<f32>((void*)t171, 0x0) = t138;
                            At<f32>((void*)t171, 0x4) = t139;
                            At<f32>((void*)t171, 0x8) = t140;
                            u32 v81 = At<u32>(frame, 0x9C);
                            u32 t172 = (u32)(v81 + 0x1u);
                            At<u32>(frame, 0x9C) = t172;
                            f32 m38;
                            f32 m32;
                            f32 m33;
                            if (t146 > 0.0f) {
                                f32 v82 = At<f32>(a3, 0x0);
                                f32 v83 = At<f32>(a3, 0x4);
                                f32 v84 = At<f32>(a3, 0x8);
                                f32 t173 = t111 * v83;
                                f32 t174 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v57), v82, t173);
                                f32 t175 = __builtin_elementwise_fma(t113, v84, t174);
                                if (t175 >= -1.1920928955078125e-07f) {
                                    break;
                                } else {
                                    f32 t176 = t146 / t175;
                                    f32 v85 = At<f32>(frame, 0x0);
                                    f32 t177 = v85 - t176;
                                    f32 t178 = v82 * t177;
                                    f32 t179 = v83 * t177;
                                    At<f32>(frame, 0x0) = t177;
                                    f32 t180 = v84 * t177;
                                    f32 v86 = At<f32>(frame, 0x34);
                                    f32 t181 = v86 + t180;
                                    f32 v87 = At<f32>(frame, 0x38);
                                    f32 t182 = v87 + t179;
                                    f32 v88 = At<f32>(frame, 0x3C);
                                    f32 t183 = v88 + t178;
                                    m38 = t183;
                                    m32 = t182;
                                    m33 = t181;
                                    goto tail16;
                                }
                            } else {
                                m38 = l5;
                                m32 = l3;
                                m33 = l4;
                                goto tail16;
                            }
                            tail16:;
                            {
                                u32 t184 = (u32)(t172 - 0x1u);
                                At<f32>(frame, 0xA0) = m38;
                                At<f32>(frame, 0xA4) = m32;
                                At<f32>(frame, 0xA8) = m33;
                                if (t184 > 0x3u) {
                                    goto tail18;
                                } else {
                                    switch (t184) {
                                    case 3:
                                        {
                                            u64 r7 = Fn_Init32BDC((frame + 0x5C), (frame + 0xB8));
                                            if ((((u32)r7 >> 0) & 1) != 0) {
                                                f32 v89 = At<f32>(frame, 0x0);
                                                At<f32>(a4, 0x0) = v89;
                                                goto tail1;
                                            } else {
                                                goto tail18;
                                            }
                                        }
                                    case 1:
                                        {
                                            u64 r8 = Fn_Init32078((frame + 0x5C), (frame + 0xB8));
                                            if ((((u32)r8 >> 0) & 1) == 0) {
                                                goto tail18;
                                            } else {
                                                f32 v90 = At<f32>(frame, 0x0);
                                                At<f32>(a4, 0x0) = v90;
                                                goto tail1;
                                            }
                                        }
                                    case 2:
                                        {
                                            u64 r9 = Fn_710003225C((frame + 0x5C), (frame + 0xB8));
                                            if ((((u32)r9 >> 0) & 1) == 0) {
                                                goto tail18;
                                            } else {
                                                f32 v91 = At<f32>(frame, 0x0);
                                                At<f32>(a4, 0x0) = v91;
                                                goto tail1;
                                            }
                                        }
                                    case 0:
                                        {
                                            f32 v92 = At<f32>(frame, 0x5C);
                                            f32 v93 = At<f32>(frame, 0x60);
                                            f32 t185 = m32 - v93;
                                            f32 v94 = At<f32>(frame, 0x64);
                                            f32 t186 = m38 - v92;
                                            At<f32>(frame, 0xB8) = t186;
                                            At<f32>(frame, 0xBC) = t185;
                                            f32 t187 = m33 - v94;
                                            At<f32>(frame, 0xC0) = t187;
                                            goto tail18;
                                        }
                                    }
                                }
                                tail18:;
                                {
                                    u32 t188 = (u32)((u32)l6 + 0x1u);
                                    if (t188 != 0x62u) {
                                        f32 nl3 = m32;
                                        f32 nl4 = m33;
                                        f32 nl5 = m38;
                                        u64 nl6 = (u64)t188;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            brk1:;
            m102 = 0x0;
            goto tail20;
        }
        tail1:;
        {
            m102 = 0x1;
        }
        tail20:;
        m129 = m102;
        goto tail21;
    }
    tail0:;
    {
        At<u32>(a4, 0x0) = 0x0;
        m129 = 0x1;
    }
    tail21:;
    return m129;
}
