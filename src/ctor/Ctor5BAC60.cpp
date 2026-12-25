// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC");
Result Fn_71005BAF40(u64, u64) __asm__("Fn_71005BAF40");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5BAC60 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
};

struct Ret5BAC60 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret5BAC60 Fn_71005BAC60(Obj5BAC60* self, u64 a1, u8* a2) __asm__("Fn_71005BAC60");

// 0x71005BAC60
Ret5BAC60 Fn_71005BAC60(Obj5BAC60* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x70];
    Ret5BAC60 ret;
    Fn_memcpy(&ret, a2, 0x30);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        u32 v2 = self->mUnk94;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v2, 0x87CF06DFu);
        if (ent0) {
            u64 v3 = (u64)ent0;
            new ((frame + 0x20)) Result(Fn_71005BAF40(v3, a1));
            u32 v8 = (u32)At<u8>(frame, 0x2C);
            if (!(v8 == 0)) {
                f32 v9 = At<f32>(a2, 0xC);
                f32 v10 = At<f32>(a2, 0x1C);
                f32 v11 = At<f32>(frame, 0x20);
                f32 v12 = At<f32>(frame, 0x24);
                f32 t4 = __builtin_fabsf(v11 - v9);
                f32 v13 = At<f32>(G_71013BEE0C, 0);
                f32 v14 = At<f32>(a2, 0x2C);
                if (!(t4 < v13)) {
                    f32 v15 = At<f32>(frame, 0x28);  // cold
                    f32 t5 = v11 - v9;  // cold
                    f32 t6 = v12 - v10;  // cold
                    u64 v16 = self->mUnk30;  // cold
                    f32 t7 = v15 - v14;  // cold
                    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);  // cold
                    v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));  // cold
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                    v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t11)), vdup_n_f32(0));  // cold
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t8, 1);  // cold
                    f32 v17 = At<f32>(G_71013BEF24, 0);  // cold
                    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t13, 2);  // cold
                    f32 v18 = At<f32>((void*)v16, 0x18);  // cold
                    v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t10)), vdup_n_f32(0));  // cold
                    f32 t16 = v18 * v17;  // cold
                    v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));  // cold
                    At<f32>(frame, 0x4C) = t16;  // cold
                    v4f t18 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t17)), vdup_n_f32(0));  // cold
                    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));  // cold
                    v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t19)), vdup_n_f32(0));  // cold
                    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));  // cold
                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));  // cold
                    v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t22)), vdup_n_f32(0));  // cold
                    f32 v19 = At<f32>(a2, 0x18);  // cold
                    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));  // cold
                    f32 v20 = At<f32>(a2, 0x8);  // cold
                    v4f t25 = vmulxq_laneq_f32(t14, t24, 0);  // cold
                    At<f32>(frame, 0x8) = v20;  // cold
                    At<f32>(frame, 0xC) = v19;  // cold
                    At<f64>(frame, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);  // cold
                    At<f32>(frame, 0x1C) = vgetq_lane_f32(t25, 2);  // cold
                    f32 v21 = At<f32>(a2, 0x28);  // cold
                    At<f32>(frame, 0x10) = v21;  // cold
                    Floats4f r3 = Fn_71001EDDCC((frame + 0x8), (frame + 0x14), (frame + 0x4C), v21);  // cold
                    f32 t26 = r3.f1 + r3.f1;  // cold
                    f32 t27 = r3.f2 + r3.f2;  // cold
                    f32 t28 = r3.f3 + r3.f3;  // cold
                    f32 v22 = At<f32>(a2, 0x18);  // cold
                    f32 v23 = At<f32>(a2, 0x1C);  // cold
                    f32 v24 = At<f32>(a2, 0x8);  // cold
                    f32 v25 = At<f32>(a2, 0xC);  // cold
                    f32 t29 = v23 + 0.0f;  // cold
                    f32 t30 = v25 + 0.0f;  // cold
                    f32 t31 = r3.f1 * t26;  // cold
                    f32 t32 = r3.f2 * t27;  // cold
                    f32 t33 = r3.f0 * t26;  // cold
                    f32 t34 = r3.f0 * t27;  // cold
                    f32 t35 = r3.f0 * t28;  // cold
                    ret.mUnk1C = t29;  // cold
                    f32 t36 = r3.f2 * t26;  // cold
                    f32 t37 = r3.f3 * t26;  // cold
                    f32 t38 = r3.f3 * t27;  // cold
                    f32 t39 = r3.f3 * t28;  // cold
                    ret.mUnk0C = t30;  // cold
                    f32 t40 = 1.0f - t32;  // cold
                    f32 t41 = 1.0f - t31;  // cold
                    f32 v26 = At<f32>(a2, 0x0);  // cold
                    f32 v27 = At<f32>(a2, 0x4);  // cold
                    f32 t42 = t36 - t35;  // cold
                    f32 t43 = t36 + t35;  // cold
                    f32 v28 = At<f32>(a2, 0x10);  // cold
                    f32 v29 = At<f32>(a2, 0x14);  // cold
                    f32 t44 = t37 - t34;  // cold
                    f32 t45 = t33 + t38;  // cold
                    f32 t46 = t38 - t33;  // cold
                    f32 t47 = t37 + t34;  // cold
                    f32 v30 = At<f32>(a2, 0x20);  // cold
                    f32 v31 = At<f32>(a2, 0x24);  // cold
                    f32 t48 = t40 - t39;  // cold
                    f32 t49 = t41 - t39;  // cold
                    f32 t50 = t41 - t32;  // cold
                    f32 t51 = t42 * v28;  // cold
                    f32 t52 = t42 * v29;  // cold
                    f32 t53 = t42 * v22;  // cold
                    f32 t54 = t45 * v28;  // cold
                    f32 t55 = __builtin_elementwise_fma(t44, v26, t54);  // cold
                    f32 t56 = t45 * v29;  // cold
                    f32 t57 = __builtin_elementwise_fma(t44, v27, t56);  // cold
                    f32 t58 = t45 * v22;  // cold
                    f32 t59 = __builtin_elementwise_fma(t44, v24, t58);  // cold
                    f32 t60 = __builtin_elementwise_fma(t48, v26, t51);  // cold
                    f32 t61 = __builtin_elementwise_fma(t48, v27, t52);  // cold
                    f32 t62 = t49 * v28;  // cold
                    f32 t63 = __builtin_elementwise_fma(t43, v26, t62);  // cold
                    f32 t64 = t49 * v29;  // cold
                    f32 t65 = __builtin_elementwise_fma(t43, v27, t64);  // cold
                    f32 t66 = t49 * v22;  // cold
                    f32 v32 = At<f32>(a2, 0x28);  // cold
                    f32 v33 = At<f32>(a2, 0x2C);  // cold
                    f32 t67 = __builtin_elementwise_fma(t43, v24, t66);  // cold
                    f32 t68 = __builtin_elementwise_fma(t48, v24, t53);  // cold
                    f32 t69 = __builtin_elementwise_fma(t50, v30, t55);  // cold
                    ret.mUnk20 = t69;  // cold
                    f32 t70 = __builtin_elementwise_fma(t46, v32, t67);  // cold
                    f32 t71 = __builtin_elementwise_fma(t50, v31, t57);  // cold
                    f32 t72 = __builtin_elementwise_fma(t50, v32, t59);  // cold
                    f32 t73 = __builtin_elementwise_fma(t47, v30, t60);  // cold
                    f32 t74 = __builtin_elementwise_fma(t47, v31, t61);  // cold
                    f32 t75 = __builtin_elementwise_fma(t47, v32, t68);  // cold
                    f32 t76 = __builtin_elementwise_fma(t46, v30, t63);  // cold
                    f32 t77 = __builtin_elementwise_fma(t46, v31, t65);  // cold
                    ret.mUnk24 = t71;  // cold
                    ret.mUnk00 = t73;  // cold
                    ret.mUnk04 = t74;  // cold
                    ret.mUnk10 = t76;  // cold
                    ret.mUnk18 = t70;  // cold
                    f32 t78 = v33 + 0.0f;  // cold
                    ret.mUnk08 = t75;  // cold
                    ret.mUnk14 = t77;  // cold
                    ret.mUnk28 = t72;  // cold
                    ret.mUnk2C = t78;  // cold
                } else {
                    f32 t79 = __builtin_fabsf(v12 - v10);
                    if (!(t79 < v13)) {
                        f32 v34 = At<f32>(frame, 0x28);
                        f32 t80 = v11 - v9;
                        f32 t81 = v12 - v10;
                        u64 v35 = self->mUnk30;
                        f32 t82 = v34 - v14;
                        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 1);
                        v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));
                        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));
                        v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t83, 1);
                        f32 v36 = At<f32>(G_71013BEF24, 0);
                        v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), t88, 2);
                        f32 v37 = At<f32>((void*)v35, 0x18);
                        v4f t90 = vcombine_f32(vget_low_f32(vaddq_f32(t87, t85)), vdup_n_f32(0));
                        f32 t91 = v37 * v36;
                        v4f t92 = vcombine_f32(vpadd_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                        At<f32>(frame, 0x4C) = t91;
                        v4f t93 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t92, t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t96, t96)), vdup_n_f32(0));
                        v4f t98 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t92, t97)), vdup_n_f32(0));
                        f32 v38 = At<f32>(a2, 0x18);
                        v4f t99 = vcombine_f32(vget_low_f32(vmulq_f32(t96, t98)), vdup_n_f32(0));
                        f32 v39 = At<f32>(a2, 0x8);
                        v4f t100 = vmulxq_laneq_f32(t89, t99, 0);
                        At<f32>(frame, 0x8) = v39;
                        At<f32>(frame, 0xC) = v38;
                        At<f64>(frame, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(t100), 0);
                        At<f32>(frame, 0x1C) = vgetq_lane_f32(t100, 2);
                        f32 v40 = At<f32>(a2, 0x28);
                        At<f32>(frame, 0x10) = v40;
                        Floats4f r4 = Fn_71001EDDCC((frame + 0x8), (frame + 0x14), (frame + 0x4C), v40);
                        f32 t101 = r4.f1 + r4.f1;
                        f32 t102 = r4.f2 + r4.f2;
                        f32 t103 = r4.f3 + r4.f3;
                        f32 v41 = At<f32>(a2, 0x18);
                        f32 v42 = At<f32>(a2, 0x1C);
                        f32 v43 = At<f32>(a2, 0x8);
                        f32 v44 = At<f32>(a2, 0xC);
                        f32 t104 = v42 + 0.0f;
                        f32 t105 = v44 + 0.0f;
                        f32 t106 = r4.f1 * t101;
                        f32 t107 = r4.f2 * t102;
                        f32 t108 = r4.f0 * t101;
                        f32 t109 = r4.f0 * t102;
                        f32 t110 = r4.f0 * t103;
                        ret.mUnk1C = t104;
                        f32 t111 = r4.f2 * t101;
                        f32 t112 = r4.f3 * t101;
                        f32 t113 = r4.f3 * t102;
                        f32 t114 = r4.f3 * t103;
                        ret.mUnk0C = t105;
                        f32 t115 = 1.0f - t107;
                        f32 t116 = 1.0f - t106;
                        f32 v45 = At<f32>(a2, 0x0);
                        f32 v46 = At<f32>(a2, 0x4);
                        f32 t117 = t111 - t110;
                        f32 t118 = t111 + t110;
                        f32 v47 = At<f32>(a2, 0x10);
                        f32 v48 = At<f32>(a2, 0x14);
                        f32 t119 = t112 - t109;
                        f32 t120 = t108 + t113;
                        f32 t121 = t113 - t108;
                        f32 t122 = t112 + t109;
                        f32 v49 = At<f32>(a2, 0x20);
                        f32 v50 = At<f32>(a2, 0x24);
                        f32 t123 = t115 - t114;
                        f32 t124 = t116 - t114;
                        f32 t125 = t116 - t107;
                        f32 t126 = t117 * v47;
                        f32 t127 = t117 * v48;
                        f32 t128 = t117 * v41;
                        f32 t129 = t120 * v47;
                        f32 t130 = __builtin_elementwise_fma(t119, v45, t129);
                        f32 t131 = t120 * v48;
                        f32 t132 = __builtin_elementwise_fma(t119, v46, t131);
                        f32 t133 = t120 * v41;
                        f32 t134 = __builtin_elementwise_fma(t119, v43, t133);
                        f32 t135 = __builtin_elementwise_fma(t123, v45, t126);
                        f32 t136 = __builtin_elementwise_fma(t123, v46, t127);
                        f32 t137 = t124 * v47;
                        f32 t138 = __builtin_elementwise_fma(t118, v45, t137);
                        f32 t139 = t124 * v48;
                        f32 t140 = __builtin_elementwise_fma(t118, v46, t139);
                        f32 t141 = t124 * v41;
                        f32 v51 = At<f32>(a2, 0x28);
                        f32 v52 = At<f32>(a2, 0x2C);
                        f32 t142 = __builtin_elementwise_fma(t118, v43, t141);
                        f32 t143 = __builtin_elementwise_fma(t123, v43, t128);
                        f32 t144 = __builtin_elementwise_fma(t125, v49, t130);
                        ret.mUnk20 = t144;
                        f32 t145 = __builtin_elementwise_fma(t121, v51, t142);
                        f32 t146 = __builtin_elementwise_fma(t125, v50, t132);
                        f32 t147 = __builtin_elementwise_fma(t125, v51, t134);
                        f32 t148 = __builtin_elementwise_fma(t122, v49, t135);
                        f32 t149 = __builtin_elementwise_fma(t122, v50, t136);
                        f32 t150 = __builtin_elementwise_fma(t122, v51, t143);
                        f32 t151 = __builtin_elementwise_fma(t121, v49, t138);
                        f32 t152 = __builtin_elementwise_fma(t121, v50, t140);
                        ret.mUnk24 = t146;
                        ret.mUnk00 = t148;
                        ret.mUnk04 = t149;
                        ret.mUnk10 = t151;
                        ret.mUnk18 = t145;
                        f32 t153 = v52 + 0.0f;
                        ret.mUnk08 = t150;
                        ret.mUnk14 = t152;
                        ret.mUnk28 = t147;
                        ret.mUnk2C = t153;
                    } else {
                        f32 v53 = At<f32>(frame, 0x28);
                        f32 t154 = __builtin_fabsf(v53 - v14);
                        if (!(t154 < v13)) {
                            f32 v54 = At<f32>(frame, 0x28);
                            f32 t155 = v11 - v9;
                            f32 t156 = v12 - v10;
                            u64 v55 = self->mUnk30;
                            f32 t157 = v54 - v14;
                            v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t155, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t159 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t155, vdupq_n_f32(0), 0), 1);
                            v4f t160 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t159)), vdup_n_f32(0));
                            v4f t161 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t161)), vdup_n_f32(0));
                            v4f t163 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), t158, 1);
                            f32 v56 = At<f32>(G_71013BEF24, 0);
                            v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t157, vdupq_n_f32(0), 0), 0), t163, 2);
                            f32 v57 = At<f32>((void*)v55, 0x18);
                            v4f t165 = vcombine_f32(vget_low_f32(vaddq_f32(t162, t160)), vdup_n_f32(0));
                            f32 t166 = v57 * v56;
                            v4f t167 = vcombine_f32(vpadd_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
                            At<f32>(frame, 0x4C) = t166;
                            v4f t168 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t167)), vdup_n_f32(0));
                            v4f t169 = vcombine_f32(vget_low_f32(vmulq_f32(t168, t168)), vdup_n_f32(0));
                            v4f t170 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t167, t169)), vdup_n_f32(0));
                            v4f t171 = vcombine_f32(vget_low_f32(vmulq_f32(t168, t170)), vdup_n_f32(0));
                            v4f t172 = vcombine_f32(vget_low_f32(vmulq_f32(t171, t171)), vdup_n_f32(0));
                            v4f t173 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t167, t172)), vdup_n_f32(0));
                            f32 v58 = At<f32>(a2, 0x18);
                            v4f t174 = vcombine_f32(vget_low_f32(vmulq_f32(t171, t173)), vdup_n_f32(0));
                            f32 v59 = At<f32>(a2, 0x8);
                            v4f t175 = vmulxq_laneq_f32(t164, t174, 0);
                            At<f32>(frame, 0x8) = v59;
                            At<f32>(frame, 0xC) = v58;
                            At<f64>(frame, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(t175), 0);
                            At<f32>(frame, 0x1C) = vgetq_lane_f32(t175, 2);
                            f32 v60 = At<f32>(a2, 0x28);
                            At<f32>(frame, 0x10) = v60;
                            Floats4f r5 = Fn_71001EDDCC((frame + 0x8), (frame + 0x14), (frame + 0x4C), v60);
                            f32 t176 = r5.f1 + r5.f1;
                            f32 t177 = r5.f2 + r5.f2;
                            f32 t178 = r5.f3 + r5.f3;
                            f32 v61 = At<f32>(a2, 0x18);
                            f32 v62 = At<f32>(a2, 0x1C);
                            f32 v63 = At<f32>(a2, 0x8);
                            f32 v64 = At<f32>(a2, 0xC);
                            f32 t179 = v62 + 0.0f;
                            f32 t180 = v64 + 0.0f;
                            f32 t181 = r5.f1 * t176;
                            f32 t182 = r5.f2 * t177;
                            f32 t183 = r5.f0 * t176;
                            f32 t184 = r5.f0 * t177;
                            f32 t185 = r5.f0 * t178;
                            ret.mUnk1C = t179;
                            f32 t186 = r5.f2 * t176;
                            f32 t187 = r5.f3 * t176;
                            f32 t188 = r5.f3 * t177;
                            f32 t189 = r5.f3 * t178;
                            ret.mUnk0C = t180;
                            f32 t190 = 1.0f - t182;
                            f32 t191 = 1.0f - t181;
                            f32 v65 = At<f32>(a2, 0x0);
                            f32 v66 = At<f32>(a2, 0x4);
                            f32 t192 = t186 - t185;
                            f32 t193 = t186 + t185;
                            f32 v67 = At<f32>(a2, 0x10);
                            f32 v68 = At<f32>(a2, 0x14);
                            f32 t194 = t187 - t184;
                            f32 t195 = t183 + t188;
                            f32 t196 = t188 - t183;
                            f32 t197 = t187 + t184;
                            f32 v69 = At<f32>(a2, 0x20);
                            f32 v70 = At<f32>(a2, 0x24);
                            f32 t198 = t190 - t189;
                            f32 t199 = t191 - t189;
                            f32 t200 = t191 - t182;
                            f32 t201 = t192 * v67;
                            f32 t202 = t192 * v68;
                            f32 t203 = t192 * v61;
                            f32 t204 = t195 * v67;
                            f32 t205 = __builtin_elementwise_fma(t194, v65, t204);
                            f32 t206 = t195 * v68;
                            f32 t207 = __builtin_elementwise_fma(t194, v66, t206);
                            f32 t208 = t195 * v61;
                            f32 t209 = __builtin_elementwise_fma(t194, v63, t208);
                            f32 t210 = __builtin_elementwise_fma(t198, v65, t201);
                            f32 t211 = __builtin_elementwise_fma(t198, v66, t202);
                            f32 t212 = t199 * v67;
                            f32 t213 = __builtin_elementwise_fma(t193, v65, t212);
                            f32 t214 = t199 * v68;
                            f32 t215 = __builtin_elementwise_fma(t193, v66, t214);
                            f32 t216 = t199 * v61;
                            f32 v71 = At<f32>(a2, 0x28);
                            f32 v72 = At<f32>(a2, 0x2C);
                            f32 t217 = __builtin_elementwise_fma(t193, v63, t216);
                            f32 t218 = __builtin_elementwise_fma(t198, v63, t203);
                            f32 t219 = __builtin_elementwise_fma(t200, v69, t205);
                            ret.mUnk20 = t219;
                            f32 t220 = __builtin_elementwise_fma(t196, v71, t217);
                            f32 t221 = __builtin_elementwise_fma(t200, v70, t207);
                            f32 t222 = __builtin_elementwise_fma(t200, v71, t209);
                            f32 t223 = __builtin_elementwise_fma(t197, v69, t210);
                            f32 t224 = __builtin_elementwise_fma(t197, v70, t211);
                            f32 t225 = __builtin_elementwise_fma(t197, v71, t218);
                            f32 t226 = __builtin_elementwise_fma(t196, v69, t213);
                            f32 t227 = __builtin_elementwise_fma(t196, v70, t215);
                            ret.mUnk24 = t221;
                            ret.mUnk00 = t223;
                            ret.mUnk04 = t224;
                            ret.mUnk10 = t226;
                            ret.mUnk18 = t220;
                            f32 t228 = v72 + 0.0f;
                            ret.mUnk08 = t225;
                            ret.mUnk14 = t227;
                            ret.mUnk28 = t222;
                            ret.mUnk2C = t228;
                        }
                    }
                }
            }
        }
    }
    return ret;
}
