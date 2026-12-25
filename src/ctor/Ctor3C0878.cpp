// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

Result Fn_7100283AF4(void*) __asm__("Fn_7100283AF4");
Floats3f Fn_MatrixScale8D20CC(u64) __asm__("_Z17MatrixScale8D20CCPK8Matrix34");
Result Fn_Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3C0878 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0x1];
    u8 mUnk61;  // 0x61
};

void Fn_71003C0878(Obj3C0878* self) __asm__("Fn_71003C0878");

// 0x71003C0878
void Fn_71003C0878(Obj3C0878* self) {
    alignas(16) u8 loc30[0xA0];
    alignas(16) u8 loc0[0x30];
    u64 v0 = self->mUnk00;
    u32 v1 = (u32)(s16)At<u16>((void*)v0, 0x1A);
    if (((v1 >> 31) & 1) != 0) {
        new ((loc30 + 0x0)) Result(Fn_7100283AF4((u8*)self + 0x38));
    } else {
        u64 v2 = (u64)(s16)At<u16>((void*)v0, 0x18);
        u64 t0 = (u64)((u64)v1 & 0xFFFFull);
        u64 t1 = (u64)(t0 - v2);
        u64 t2 = (u64)((u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x68u);
        u64 t3 = (u64)(self) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u32 v4 = At<u32>((void*)v3, 0x14);
        u64 m29;
        if ((u32)(v4 + 0x1u) == 0) {
            f32 v5 = self->mUnk40;
            f32 v6 = self->mUnk44;
            f32 v7 = self->mUnk38;
            f32 v8 = self->mUnk3C;
            u64 t4 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x68u);
            f32 t5 = v8 + v8;
            f32 t6 = v6 + v6;
            f32 t7 = v5 + v5;
            f32 t8 = v8 * t5;
            f32 t9 = v7 * t5;
            f32 t10 = v5 * t7;
            f32 t11 = v7 * t7;
            f32 t12 = v7 * t6;
            f32 t13 = t5 * v5;
            f32 t14 = t5 * v6;
            f32 t15 = t7 * v6;
            f32 t16 = v6 * t6;
            f32 t17 = t13 - t12;
            f32 t18 = t13 + t12;
            f32 t19 = 1.0f - t8;
            f32 t20 = 1.0f - t10;
            f32 v9 = self->mUnk54;
            f32 v10 = self->mUnk58;
            f32 t21 = t14 + t11;
            f32 t22 = t15 - t9;
            f32 t23 = t14 - t11;
            f32 t24 = t9 + t15;
            At<f32>(loc0, 0x1C) = v10;
            f32 t25 = t19 - t16;
            f32 t26 = t19 - t10;
            f32 t27 = t20 - t16;
            At<f32>(loc0, 0xC) = v9;
            At<f32>(loc30, 0x8C) = t26;
            f32 v11 = self->mUnk5C;
            At<f32>(loc0, 0x2C) = v11;
            Floats3f r1 = Fn_MatrixScale8D20CC(t4);
            v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f2, vdupq_n_f32(0), 0), 0), t28, 0);
            v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f0, vdupq_n_f32(0), 0), 0), t28, 0);
            v4f t31 = vcombine_f32(vrecpe_f32(vget_low_f32(t29)), vdup_n_f32(0));
            v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1.f1, vdupq_n_f32(0), 0), 0), t28, 0);
            v4f t33 = vcombine_f32(vrecpe_f32(vget_low_f32(t30)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vrecpe_f32(vget_low_f32(t32)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t33), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vrecps_f32(vget_low_f32(t34), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t37)), vdup_n_f32(0));
            f32 v12 = self->mUnk48;
            f32 v13 = self->mUnk4C;
            f32 v14 = self->mUnk50;
            v4f t41 = vcombine_f32(vrecps_f32(vget_low_f32(t38), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vrecps_f32(vget_low_f32(t39), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vrecps_f32(vget_low_f32(t40), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t42)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t43)), vdup_n_f32(0));
            f32 t47 = v12 * vgetq_lane_f32(t44, 0);
            f32 t48 = v13 * vgetq_lane_f32(t44, 0);
            f32 t49 = v14 * vgetq_lane_f32(t44, 0);
            f32 t50 = v12 * vgetq_lane_f32(t45, 0);
            f32 t51 = v13 * vgetq_lane_f32(t45, 0);
            f32 t52 = v14 * vgetq_lane_f32(t45, 0);
            f32 t53 = v12 * vgetq_lane_f32(t46, 0);
            f32 t54 = v13 * vgetq_lane_f32(t46, 0);
            f32 t55 = v14 * vgetq_lane_f32(t46, 0);
            f32 t56 = t23 * t47;
            f32 t57 = t24 * t48;
            f32 t58 = t21 * t52;
            f32 v15 = At<f32>(loc30, 0x8C);
            f32 t59 = t27 * t50;
            f32 t60 = t17 * t51;
            f32 t61 = t18 * t53;
            f32 t62 = t25 * t54;
            f32 t63 = t22 * t55;
            At<f32>(loc0, 0x20) = t56;
            At<f32>(loc0, 0x24) = t57;
            f32 t64 = v15 * t49;
            At<f32>(loc0, 0x0) = t59;
            At<f32>(loc0, 0x4) = t60;
            At<f32>(loc0, 0x8) = t58;
            At<f32>(loc0, 0x10) = t61;
            At<f32>(loc0, 0x14) = t62;
            At<f32>(loc0, 0x18) = t63;
            At<f32>(loc0, 0x28) = t64;
            m29 = t4;
        } else {
            u32 v16 = (u32)At<u8>((void*)v0, 0x1C);
            u64 t65 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x68u);
            if (v16 != 0) {
                v4f t66 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                u64 t67 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x68u);
                f32 v17 = self->mUnk38;
                f32 v18 = self->mUnk3C;
                u64 t68 = (u64)(t67 + 0x48ull);
                f32 v19 = At<f32>((void*)t68, 0x0);
                v4f t69 = vsetq_lane_f32(v19, t66, 0);
                u64 t70 = (u64)(t67 + 0x4Cull);
                u64 t71 = (u64)(t67 + 0x50ull);
                f32 v20 = At<f32>((void*)t70, 0x0);
                v4f t72 = vsetq_lane_f32(v20, t66, 0);
                f32 v21 = At<f32>((void*)t71, 0x0);
                v4f t73 = vsetq_lane_f32(v21, t66, 0);
                v4f t74 = vcombine_f32(vrecpe_f32(vget_low_f32(t69)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vrecpe_f32(vget_low_f32(t72)), vdup_n_f32(0));
                v4f t76 = vcombine_f32(vrecpe_f32(vget_low_f32(t73)), vdup_n_f32(0));
                v4f t77 = vcombine_f32(vrecps_f32(vget_low_f32(t74), vget_low_f32(t69)), vdup_n_f32(0));
                v4f t78 = vcombine_f32(vrecps_f32(vget_low_f32(t75), vget_low_f32(t72)), vdup_n_f32(0));
                v4f t79 = vcombine_f32(vrecps_f32(vget_low_f32(t76), vget_low_f32(t73)), vdup_n_f32(0));
                v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t77)), vdup_n_f32(0));
                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t78)), vdup_n_f32(0));
                f32 v22 = self->mUnk40;
                f32 v23 = self->mUnk44;
                v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t79)), vdup_n_f32(0));
                f32 t83 = v18 + v18;
                f32 t84 = v23 + v23;
                v4f t85 = vcombine_f32(vrecps_f32(vget_low_f32(t80), vget_low_f32(t69)), vdup_n_f32(0));
                f32 t86 = v22 + v22;
                f32 t87 = v18 * t83;
                f32 t88 = v17 * t83;
                v4f t89 = vcombine_f32(vrecps_f32(vget_low_f32(t81), vget_low_f32(t72)), vdup_n_f32(0));
                v4f t90 = vcombine_f32(vrecps_f32(vget_low_f32(t82), vget_low_f32(t73)), vdup_n_f32(0));
                f32 t91 = v22 * t86;
                f32 t92 = v17 * t86;
                f32 t93 = v17 * t84;
                f32 t94 = t83 * v22;
                f32 t95 = t83 * v23;
                f32 t96 = t86 * v23;
                f32 t97 = v23 * t84;
                f32 t98 = 1.0f - t87;
                v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t85)), vdup_n_f32(0));
                v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t89)), vdup_n_f32(0));
                v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t90)), vdup_n_f32(0));
                f32 t102 = t94 - t93;
                f32 t103 = t94 + t93;
                f32 t104 = t95 + t92;
                f32 t105 = t95 - t92;
                f32 t106 = t96 - t88;
                f32 t107 = t88 + t96;
                f32 t108 = 1.0f - t91;
                f32 v24 = self->mUnk48;
                f32 v25 = self->mUnk4C;
                f32 t109 = t108 - t97;
                f32 v26 = self->mUnk50;
                f32 v27 = self->mUnk54;
                f32 t110 = t98 - t97;
                f32 t111 = t98 - t91;
                f32 t112 = v24 * vgetq_lane_f32(t99, 0);
                f32 t113 = t109 * t112;
                f32 t114 = v25 * vgetq_lane_f32(t99, 0);
                f32 t115 = v26 * vgetq_lane_f32(t99, 0);
                f32 t116 = t102 * t114;
                f32 t117 = v24 * vgetq_lane_f32(t100, 0);
                f32 t118 = t104 * t115;
                f32 t119 = v25 * vgetq_lane_f32(t100, 0);
                f32 t120 = v26 * vgetq_lane_f32(t100, 0);
                f32 t121 = v24 * vgetq_lane_f32(t101, 0);
                f32 t122 = v25 * vgetq_lane_f32(t101, 0);
                f32 t123 = v26 * vgetq_lane_f32(t101, 0);
                f32 t124 = t103 * t117;
                f32 t125 = t110 * t119;
                At<f32>(loc0, 0x8) = t118;
                At<f32>(loc0, 0xC) = v27;
                f32 v28 = self->mUnk58;
                f32 v29 = self->mUnk5C;
                f32 t126 = t106 * t120;
                f32 t127 = t107 * t122;
                f32 t128 = t111 * t123;
                At<f32>(loc0, 0x0) = t113;
                At<f32>(loc0, 0x4) = t116;
                At<f32>(loc0, 0x10) = t124;
                At<f32>(loc0, 0x14) = t125;
                f32 t129 = t105 * t121;
                At<f32>(loc0, 0x18) = t126;
                At<f32>(loc0, 0x1C) = v28;
                At<f32>(loc0, 0x28) = t128;
                At<f32>(loc0, 0x2C) = v29;
                At<f32>(loc0, 0x20) = t129;
                At<f32>(loc0, 0x24) = t127;
            } else {
                f32 v30 = self->mUnk40;
                f32 v31 = self->mUnk44;
                f32 v32 = self->mUnk38;
                f32 v33 = self->mUnk3C;
                f32 t130 = v33 + v33;
                f32 t131 = v31 + v31;
                f32 t132 = v30 + v30;
                f32 t133 = v33 * t130;
                f32 t134 = v32 * t130;
                f32 t135 = v30 * t132;
                f32 t136 = v32 * t132;
                f32 t137 = v32 * t131;
                f32 t138 = t130 * v30;
                f32 t139 = t130 * v31;
                f32 t140 = t132 * v31;
                f32 t141 = v31 * t131;
                f32 t142 = 1.0f - t133;
                f32 t143 = t138 - t137;
                f32 t144 = t139 + t136;
                f32 t145 = t138 + t137;
                f32 t146 = t140 - t134;
                f32 t147 = t139 - t136;
                f32 t148 = t134 + t140;
                f32 v34 = self->mUnk50;
                f32 v35 = self->mUnk54;
                f32 t149 = 1.0f - t135;
                f32 v36 = self->mUnk58;
                f32 v37 = self->mUnk5C;
                [[gnu::nodebug]] f32 t150 = t144 * v34;
                f32 t151 = t149 - t141;
                f32 t152 = t142 - t141;
                f32 t153 = t146 * v34;
                f32 t154 = t142 - t135;
                At<f32>(loc0, 0x8) = t150;
                At<f32>(loc0, 0xC) = v35;
                At<f32>(loc0, 0x18) = t153;
                At<f32>(loc0, 0x1C) = v36;
                f32 v38 = self->mUnk48;
                f32 v39 = self->mUnk4C;
                f32 t155 = t148 * v39;
                f32 t156 = t152 * v39;
                f32 t157 = t143 * v39;
                f32 t158 = t147 * v38;
                At<f32>(loc0, 0x20) = t158;
                At<f32>(loc0, 0x24) = t155;
                [[gnu::nodebug]] f32 t159 = t145 * v38;
                f32 t160 = t151 * v38;
                At<f32>(loc0, 0x10) = t159;
                At<f32>(loc0, 0x14) = t156;
                [[gnu::nodebug]] f32 t161 = t154 * v34;
                At<f32>(loc0, 0x0) = t160;
                At<f32>(loc0, 0x4) = t157;
                At<f32>(loc0, 0x28) = t161;
                At<f32>(loc0, 0x2C) = v37;
            }
            m29 = t65;
        }
        new ((loc30 + 0x0)) Result(Fn_Mtx34Mul5712F8(m29, (loc0 + 0x0)));
    }
    Fn_memcpy((u8*)self + 0x8, (loc30 + 0x0), 0x30);
    self->mUnk61 = 0x1;
}
