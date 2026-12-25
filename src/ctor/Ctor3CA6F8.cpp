// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats4f Fn_RotationX6AB2E8(void*) __asm__("_Z15RotationX6AB2E8PKf");
f32 Fn_asinf(f32) __asm__("asinf");

struct Obj3CA6F8 {
    u8 mPad0[0x88];
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

struct Ret3CA6F8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
};

Ret3CA6F8 Init3CA6F8(Obj3CA6F8* self, u64 a1, u8* a2, u8* a3, u32 a4);

// 0x71003CA6F8
Ret3CA6F8 Init3CA6F8(Obj3CA6F8* self, u64 a1, u8* a2, u8* a3, u32 a4) {
    alignas(16) u8 loc0[0xC0];
    alignas(16) u8 locC0[0x30];
    alignas(16) u8 locF0[0xA0];
    Ret3CA6F8 ret;
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0xF40);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x20);
    new (&ret) Result(((Result (*)(u64, u64, void*, u64))v3)(v1, a1, (u8*)v0 + 0xDD8, 0x1));
    if ((((u32)a4 >> 0) & 1) == 0) {
        f64 v4 = At<f64>((void*)v0, 0xDF0);
        f64 v5 = At<f64>((void*)v0, 0xEE8);
        f64 t0 = v4 - v5;
        f64 v6 = At<f64>((void*)v0, 0xDF8);
        f64 v7 = At<f64>((void*)v0, 0xEF0);
        f64 v8 = At<f64>((void*)v0, 0xE00);
        f64 v9 = At<f64>((void*)v0, 0xEF8);
        f64 t1 = v6 - v7;
        f64 t2 = v8 - v9;
        f32 t3 = (f32)t0;
        f32 t4 = (f32)t1;
        ret.mUnk00 = t3;
        ret.mUnk04 = t4;
        f32 t5 = (f32)t2;
        ret.mUnk08 = t5;
    }
    f32 v10 = ret.mUnk0C;
    f32 v11 = ret.mUnk10;
    f32 t6 = v11 + v11;
    f32 v12 = ret.mUnk14;
    f32 v13 = ret.mUnk18;
    f32 t7 = v10 * t6;
    f32 t8 = v12 + v12;
    f32 t9 = t8 * v13;
    f32 t10 = t9 - t7;
    f32 t11 = __builtin_fabsf(t9 - t7);
    f32 t12 = -1.0f - t11;
    f32 t13 = (t12 >= 0.0f) ? -1.0f : t11;
    f32 t14 = t13 + -1.0f;
    f32 t15 = (t14 >= 0.0f) ? 1.0f : t13;
    f32 r1 = Fn_asinf(t15);
    f32 t16 = -(r1);
    f32 t17 = (t10 >= 0.0f) ? t16 : r1;
    f32 v14 = self->mUnk88;
    f32 v15 = self->mUnk8C;
    f32 t18 = v14 - t17;
    f32 t19 = (t18 >= 0.0f) ? v14 : t17;
    f32 t20 = t19 - v15;
    f32 v16 = G_71013BEEAC;
    f32 t21 = (t20 >= 0.0f) ? v15 : t19;
    f32 t22 = __builtin_fabsf(t21 - t17);
    u64 m8;
    if (!(t22 < v16)) {
        f32 t23 = t21 - t17;
        At<f32>(locC0, 0x0) = t23;
        Floats4f r2 = Fn_RotationX6AB2E8((locC0 + 0x0));
        At<f32>(locF0, 0x0) = r2.f0;
        At<f32>(locF0, 0x4) = r2.f1;
        At<f32>(locF0, 0x8) = r2.f2;
        At<f32>(locF0, 0xC) = r2.f3;
        Floats4f r3 = Fn_QuatMul((u8*)&ret + 0xC, (locF0 + 0x0));
        ret.mUnk0C = r3.f0;
        ret.mUnk10 = r3.f1;
        ret.mUnk14 = r3.f2;
        ret.mUnk18 = r3.f3;
        m8 = 0x0;
    } else {
        m8 = 0x0;
    }
    u64 v17 = At<u64>(a2, 0x8);
    u64 v18 = At<u64>(a2, 0x10);
    u32 v19 = (u32)At<u8>(a3, 0x10);
    u64 m85;
    u64 m103;
    u64 m70;
    if (v19 != 0) {
        u64 v20 = At<u64>(a2, 0x0);
        u32 v21 = At<u32>((void*)v20, 0x0);
        u32 v22 = At<u32>(a3, 0x0);
        f32 m11;
        u64 m41;
        if (v22 == v21) {
            f32 v23 = At<f32>((void*)v0, 0xE0C);
            f32 v24 = At<f32>((void*)v0, 0xE10);
            f32 t24 = v23 + v23;
            f32 v25 = At<f32>((void*)v0, 0xE14);
            f32 t25 = v24 + v24;
            f64 v26 = At<f64>((void*)v0, 0xDF0);
            f64 v27 = At<f64>((void*)v0, 0xEE8);
            f64 v28 = At<f64>((void*)v0, 0xDF8);
            f32 t26 = v25 + v25;
            f64 t27 = v26 - v27;
            f32 t28 = v23 * t24;
            f64 v29 = At<f64>((void*)v0, 0xEF0);
            f64 v30 = At<f64>((void*)v0, 0xE00);
            f64 v31 = At<f64>((void*)v0, 0xEF8);
            f32 v32 = At<f32>((void*)v0, 0xE08);
            f32 t29 = v24 * t25;
            f64 t30 = v28 - v29;
            f64 t31 = v30 - v31;
            f32 t32 = v32 * t24;
            f32 t33 = v32 * t25;
            f32 t34 = t24 * v24;
            f32 t35 = t24 * v25;
            f32 t36 = t25 * v25;
            f32 t37 = (f32)t27;
            f32 t38 = v32 * t26;
            f32 t39 = v25 * t26;
            f32 t40 = (f32)t30;
            f32 t41 = 1.0f - t29;
            f32 t42 = t35 + t33;
            f32 t43 = t36 - t32;
            f32 t44 = t35 - t33;
            f32 t45 = t32 + t36;
            f32 t46 = 1.0f - t28;
            At<f32>(locF0, 0x8) = t42;
            At<f32>(locF0, 0xC) = t37;
            At<f32>(locF0, 0x20) = t44;
            At<f32>(locF0, 0x24) = t45;
            f32 t47 = (f32)t31;
            f32 t48 = t34 - t38;
            f32 t49 = t34 + t38;
            f32 t50 = t41 - t39;
            f32 t51 = t46 - t39;
            f32 t52 = t46 - t29;
            At<f32>(locF0, 0x18) = t43;
            At<f32>(locF0, 0x1C) = t40;
            At<f32>(locF0, 0x0) = t50;
            At<f32>(locF0, 0x4) = t48;
            At<f32>(locF0, 0x10) = t49;
            At<f32>(locF0, 0x14) = t51;
            At<f32>(locF0, 0x28) = t52;
            At<f32>(locF0, 0x2C) = t47;
            new ((locC0 + 0x0)) Result(Fn_InvertMatrix34((locF0 + 0x0)));
            u64 v33 = At<u64>(locC0, 0x0);
            u64 v34 = At<u64>(locC0, 0x8);
            u64 v35 = At<u64>(locC0, 0x10);
            u64 v36 = At<u64>(locC0, 0x18);
            u64 v37 = At<u64>(locC0, 0x20);
            u64 v38 = At<u64>(locC0, 0x28);
            u32 v39 = At<u32>(a3, 0xC);
            f32 v40 = ret.mUnk18;
            f32 t53 = v40 + v40;
            f32 v41 = ret.mUnk04;
            v4f t54 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))));
            v4f t55 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))));
            v4f t56 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t57 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t58 = vzip1q_f32(t54, t56);
            v4f t59 = vzip2q_f32(t54, t56);
            v4f t60 = vzip1q_f32(t55, t57);
            v4f t61 = vzip2q_f32(t55, t57);
            f64 v42 = At<f64>(a3, 0x4);
            v4f t62 = vmulq_laneq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)), 0);
            v4f t63 = vfmaq_laneq_f32(t62, t59, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)), 1);
            f64 t64 = __builtin_bit_cast(f64, (u64)v39);
            v4f t65 = vfmaq_laneq_f32(t63, t60, vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0)), 0);
            f32 v43 = ret.mUnk10;
            f32 v44 = ret.mUnk14;
            f32 t66 = v44 + v44;
            v4f t67 = vaddq_f32(t61, t65);
            f32 t68 = v43 + v43;
            f32 v45 = ret.mUnk08;
            f32 v46 = ret.mUnk0C;
            f32 t69 = v46 * t66;
            f32 t70 = t68 * v44;
            f32 t71 = v44 * t66;
            f32 t72 = v43 * t68;
            f32 t73 = v46 * t68;
            f32 t74 = v46 * t53;
            f32 t75 = t68 * v40;
            f32 t76 = t66 * v40;
            f32 t77 = v40 * t53;
            f32 t78 = 1.0f - t71;
            f32 t79 = 1.0f - t72;
            f32 t80 = t70 + t74;
            f32 t81 = t70 - t74;
            f32 t82 = t75 - t69;
            f32 t83 = t75 + t69;
            f32 t84 = t78 - t77;
            f32 t85 = t79 - t77;
            f32 t86 = t79 - t71;
            u32 t87 = __builtin_bit_cast(u32, vgetq_lane_f32(t67, 2));
            v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
            v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 1);
            f32 t90 = t76 - t73;
            v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 1);
            f32 v47 = ret.mUnk00;
            f32 t92 = t73 + t76;
            v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 2);
            v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t88, 2);
            v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v47, vdupq_n_f32(0), 0), 0), t91, 2);
            v4f t96 = vzip1q_f32(t89, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v41, vdupq_n_f32(0), 0), 0), t93, 3);
            v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t94, 3);
            v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v45, vdupq_n_f32(0), 0), 0), t95, 3);
            v4f t100 = vzip2q_f32(t97, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t101 = vzip1q_f32(t98, t96);
            v4f t102 = vzip2q_f32(t98, t96);
            v4f t103 = vzip1q_f32(t99, t100);
            v4f t104 = vzip2q_f32(t99, t100);
            v4f t105 = vmulq_laneq_f32(t101, t67, 0);
            v4f t106 = vfmaq_laneq_f32(t105, t102, t67, 1);
            f64 t107 = __builtin_bit_cast(f64, (u64)t87);
            u64 v48 = At<u64>(a2, 0x0);
            f64 v49 = At<f64>((void*)v48, 0xEE8);
            f64 v50 = At<f64>((void*)v48, 0xEF8);
            v4f t108 = vfmaq_laneq_f32(t106, t103, vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)), 0);
            f64 v51 = At<f64>((void*)v48, 0xEF0);
            v4f t109 = vaddq_f32(t104, t108);
            f64 v52 = At<f64>((void*)v48, 0xDF0);
            f64 t110 = v52 - v49;
            f64 v53 = At<f64>((void*)v48, 0xDF8);
            f64 t111 = v53 - v51;
            f64 v54 = At<f64>((void*)v48, 0xE00);
            f32 t112 = vgetq_lane_f32(t109, 1);
            f32 t113 = (f32)t110;
            f32 t114 = vgetq_lane_f32(t109, 2);
            f32 t115 = vgetq_lane_f32(t109, 0) - v47;
            f32 t116 = t112 - v41;
            f32 t117 = t114 - v45;
            f64 t118 = v54 - v50;
            f32 t119 = (f32)t111;
            f32 t120 = (f32)t118;
            f32 v55 = At<f32>(a3, 0x4);
            f32 v56 = At<f32>(a3, 0x8);
            f32 t121 = v55 - t113;
            f32 t122 = v56 - t119;
            f32 v57 = At<f32>(a3, 0xC);
            f32 t123 = v57 - t120;
            f32 t124 = t115 - t121;
            f32 t125 = t116 - t122;
            f32 t126 = t117 - t123;
            f32 t127 = v47 - t124;
            f32 t128 = v41 - t125;
            ret.mUnk00 = t127;
            ret.mUnk04 = t128;
            f32 t129 = v45 - t126;
            m11 = t129;
            goto tail1;
        }
        {
            u64 v58 = At<u64>((void*)v17, 0x0);
            u32 v59 = At<u32>((void*)v58, 0x0);
            if (v22 == v59) {
                m85 = v17;
                goto tail0;
            }
            if (v18 != 0) {
                m85 = v18;
                goto tail0;
            }
            m41 = m8;
            goto tail3;
        }
        tail1:;
        {
            ret.mUnk08 = m11;
            m41 = 0x0;
        }
        tail3:;
        m70 = m41;
    } else {
        u64 v60 = At<u64>((void*)v17, 0x0);
        u64 v61 = At<u64>((void*)v18, 0x0);
        u32 v62 = At<u32>((void*)v60, 0x10);
        u32 v63 = At<u32>((void*)v61, 0x10);
        u32 t130 = (u32)((v62 == 0x1u) ? 1 : 0);
        u32 t131 = (u32)((v63 == 0x1u) ? 1 : 0);
        u32 m53;
        if (t130 != t131) {
            m53 = (u32)(v62 == 0x1u);
            goto tail4;
        }
        {
            if (!(v62 != 0x1u)) {
                if (!(v63 != 0x1u)) {
                    u32 v64 = At<u32>((void*)v60, 0x14C);
                    u32 v65 = At<u32>((void*)v61, 0x14C);
                    if (v64 != v65) {
                        m53 = (u32)(v64 == 0x1u);
                        goto tail4;
                    }
                }
            }
            goto tail5;
        }
        tail4:;
        {
            u64 t132 = (u64)((m53 != 0) ? v17 : v18);
            m85 = t132;
            goto tail0;
        }
        tail5:;
        m70 = m8;
    }
    m103 = m70;
    goto tail6;
    tail0:;
    {
        f32 v66 = ret.mUnk10;
        f32 v67 = ret.mUnk14;
        f32 v68 = ret.mUnk18;
        f32 t133 = v67 + v67;
        u64 v69 = At<u64>(a2, 0x0);
        f32 v70 = ret.mUnk08;
        f32 v71 = ret.mUnk0C;
        f32 t134 = v66 + v66;
        f32 t135 = v68 + v68;
        f32 v72 = ret.mUnk00;
        f32 v73 = ret.mUnk04;
        f32 t136 = v71 * t133;
        f32 t137 = t134 * v67;
        f32 t138 = v67 * t133;
        f32 t139 = v71 * t134;
        f32 t140 = v71 * t135;
        f32 t141 = v66 * t134;
        f32 t142 = t134 * v68;
        f32 t143 = t133 * v68;
        f32 t144 = v68 * t135;
        f32 t145 = 1.0f - t138;
        f32 t146 = 1.0f - t141;
        f32 t147 = t145 - t144;
        f32 t148 = t146 - t144;
        f32 t149 = t146 - t138;
        f64 v74 = At<f64>((void*)v69, 0xEE8);
        At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, t147);
        At<u64>(loc0, 0x38) = 0x0;
        f32 t150 = t137 - t140;
        At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, t150);
        At<u64>(loc0, 0x48) = 0x0;
        f32 t151 = t142 + t136;
        At<u64>(loc0, 0xB0) = (u64)__builtin_bit_cast(u32, t151);
        At<u64>(loc0, 0xB8) = 0x0;
        f32 t152 = t137 + t140;
        f32 v75 = At<f32>((void*)v69, 0xE10);
        At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, t152);
        At<u64>(loc0, 0x58) = 0x0;
        At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, t148);
        At<u64>(loc0, 0x68) = 0x0;
        f32 t153 = t143 - t139;
        f32 t154 = t142 - t136;
        f32 t155 = t139 + t143;
        f64 v76 = At<f64>((void*)v69, 0xEF8);
        f32 t156 = v75 + v75;
        f32 v77 = At<f32>((void*)v69, 0xE14);
        f32 t157 = v77 + v77;
        At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t154);
        At<u64>(loc0, 0x78) = 0x0;
        At<u64>(loc0, 0x80) = (u64)__builtin_bit_cast(u32, t155);
        At<u64>(loc0, 0x88) = 0x0;
        f64 v78 = At<f64>((void*)v69, 0xEF0);
        At<u64>(loc0, 0x90) = (u64)__builtin_bit_cast(u32, t149);
        At<u64>(loc0, 0x98) = 0x0;
        At<u64>(loc0, 0xA0) = (u64)__builtin_bit_cast(u32, t153);
        At<u64>(loc0, 0xA8) = 0x0;
        f64 v79 = At<f64>((void*)v69, 0xDF0);
        f32 v80 = At<f32>((void*)v69, 0xE0C);
        f64 t158 = v79 - v74;
        f64 v81 = At<f64>((void*)v69, 0xDF8);
        f32 t159 = v80 + v80;
        f64 t160 = v81 - v78;
        f64 v82 = At<f64>((void*)v69, 0xE00);
        f32 t161 = v80 * t159;
        f32 t162 = t159 * v75;
        f32 t163 = v75 * t156;
        f32 t164 = (f32)t158;
        f64 t165 = v82 - v76;
        f32 v83 = At<f32>((void*)v69, 0xE08);
        f32 t166 = 1.0f - t161;
        f32 t167 = (f32)t160;
        f32 t168 = v83 * t159;
        f32 t169 = v83 * t156;
        f32 t170 = v83 * t157;
        f32 t171 = t159 * v77;
        f32 t172 = t156 * v77;
        f32 t173 = v77 * t157;
        f32 t174 = 1.0f - t163;
        f32 t175 = (f32)t165;
        f32 t176 = t174 - t173;
        f32 t177 = t162 - t170;
        f32 t178 = t171 + t169;
        f32 t179 = t162 + t170;
        f32 t180 = t166 - t173;
        f32 t181 = t172 - t168;
        f32 t182 = t171 - t169;
        f32 t183 = t168 + t172;
        f32 t184 = t166 - t163;
        At<f32>(locF0, 0x0) = t176;
        At<f32>(locF0, 0x4) = t177;
        At<f32>(locF0, 0x8) = t178;
        At<f32>(locF0, 0xC) = t164;
        At<f32>(locF0, 0x10) = t179;
        At<f32>(locF0, 0x14) = t180;
        At<f32>(locF0, 0x18) = t181;
        At<f32>(locF0, 0x1C) = t167;
        At<f32>(locF0, 0x20) = t182;
        At<f32>(locF0, 0x24) = t183;
        At<f32>(locF0, 0x28) = t184;
        At<f32>(locF0, 0x2C) = t175;
        u64 v84 = At<u64>((void*)m85, 0x0);
        f64 v85 = At<f64>((void*)v84, 0xDF0);
        f64 v86 = At<f64>((void*)v84, 0xEE8);
        f64 v87 = At<f64>((void*)v84, 0xEF0);
        f32 v88 = At<f32>((void*)v84, 0xE0C);
        f32 v89 = At<f32>((void*)v84, 0xE10);
        f64 v90 = At<f64>((void*)v84, 0xEF8);
        f32 v91 = At<f32>((void*)v84, 0xE14);
        f64 t185 = v85 - v86;
        f64 v92 = At<f64>((void*)v84, 0xDF8);
        f32 t186 = v88 + v88;
        f32 t187 = v89 + v89;
        f32 t188 = v91 + v91;
        f64 t189 = v92 - v87;
        f64 v93 = At<f64>((void*)v84, 0xE00);
        f32 t190 = t186 * v89;
        f32 t191 = v89 * t187;
        f32 t192 = v88 * t186;
        f32 t193 = (f32)t185;
        f64 t194 = v93 - v90;
        f32 v94 = At<f32>((void*)v84, 0xE08);
        f32 t195 = (f32)t189;
        f32 t196 = v94 * t186;
        f32 t197 = v94 * t187;
        f32 t198 = v94 * t188;
        f32 t199 = t186 * v91;
        f32 t200 = t187 * v91;
        f32 t201 = v91 * t188;
        f32 t202 = 1.0f - t191;
        f32 t203 = t202 - t201;
        f32 t204 = t190 - t198;
        f32 t205 = t199 + t197;
        v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 1);
        f32 t207 = t190 + t198;
        f32 t208 = 1.0f - t192;
        f32 t209 = t199 - t197;
        v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), t206, 2);
        v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t193, vdupq_n_f32(0), 0), 0), t210, 3);
        f32 t212 = t208 - t201;
        v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t212, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 1);
        f32 t214 = t200 - t196;
        v4f t215 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t214, vdupq_n_f32(0), 0), 0), t213, 2);
        f32 t216 = t196 + t200;
        v4f t217 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t216, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t209, vdupq_n_f32(0), 0), 1);
        f32 t218 = t208 - t191;
        v4f t219 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t195, vdupq_n_f32(0), 0), 0), t215, 3);
        v4f t220 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t218, vdupq_n_f32(0), 0), 0), t217, 2);
        f32 t221 = (f32)t194;
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t219), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t219), 1);
        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t211), 0);
        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t211), 1);
        v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t221, vdupq_n_f32(0), 0), 0), t220, 3);
        At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t222), 0);
        At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t222), 1);
        new ((locC0 + 0x0)) Result(Fn_InvertMatrix34((locF0 + 0x0)));
        u64 v95 = At<u64>(locC0, 0x0);
        u64 v96 = At<u64>(locC0, 0x8);
        u64 v97 = At<u64>(locC0, 0x10);
        u64 v98 = At<u64>(locC0, 0x18);
        v4f t223 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), 3);
        u64 v99 = At<u64>(locC0, 0x20);
        u64 v100 = At<u64>(locC0, 0x28);
        u64 v101 = At<u64>((void*)m85, 0x0);
        u64 v102 = At<u64>(loc0, 0x0);
        u64 v103 = At<u64>(loc0, 0x8);
        u64 v104 = At<u64>(loc0, 0x10);
        u64 v105 = At<u64>(loc0, 0x18);
        v4f t224 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), 0);
        v4f t225 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 0);
        v4f t226 = vfmaq_laneq_f32(t225, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 1);
        v4f t227 = vfmaq_laneq_f32(t224, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), 1);
        v4f t228 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 3);
        u64 v106 = At<u64>(a2, 0x0);
        f64 v107 = At<f64>((void*)v106, 0xEE8);
        v4f t229 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 0);
        v4f t230 = vfmaq_laneq_f32(t229, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 1);
        f64 v108 = At<f64>((void*)v106, 0xDF8);
        f64 v109 = At<f64>((void*)v106, 0xEF0);
        f64 v110 = At<f64>((void*)v106, 0xE00);
        f64 v111 = At<f64>((void*)v106, 0xEF8);
        v4f t231 = vsetq_lane_f32(vgetq_lane_f32(t228, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t232 = vsetq_lane_f32(vgetq_lane_f32(t223, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t233 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 3);
        v4f t234 = vsetq_lane_f32(vgetq_lane_f32(t233, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        u64 v112 = At<u64>(loc0, 0x20);
        u64 v113 = At<u64>(loc0, 0x28);
        v4f t235 = vfmaq_laneq_f32(t226, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 2);
        v4f t236 = vfmaq_laneq_f32(t227, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), 2);
        v4f t237 = vfmaq_laneq_f32(t230, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 2);
        f64 v114 = At<f64>((void*)v101, 0xE00);
        v4f t238 = vaddq_f32(t231, t235);
        v4f t239 = vaddq_f32(t232, t236);
        f64 v115 = At<f64>((void*)v101, 0xEF0);
        u64 v116 = At<u64>(loc0, 0x30);
        u64 v117 = At<u64>(loc0, 0x38);
        u64 v118 = At<u64>(loc0, 0x40);
        u64 v119 = At<u64>(loc0, 0x48);
        v4f t240 = vaddq_f32(t234, t237);
        f64 v120 = At<f64>((void*)v101, 0xEF8);
        f64 v121 = At<f64>((void*)v106, 0xDF0);
        v4f t241 = vmulq_laneq_f32(t238, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0);
        v4f t242 = vfmaq_laneq_f32(t241, t239, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 0);
        u64 v122 = At<u64>(loc0, 0x50);
        u64 v123 = At<u64>(loc0, 0x58);
        u64 v124 = At<u64>(loc0, 0x60);
        u64 v125 = At<u64>(loc0, 0x68);
        v4f t243 = vmulq_laneq_f32(t238, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 0);
        v4f t244 = vfmaq_laneq_f32(t243, t239, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 0);
        u64 v126 = At<u64>(loc0, 0x70);
        u64 v127 = At<u64>(loc0, 0x78);
        v4f t245 = vmulq_laneq_f32(t238, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), 0);
        u64 v128 = At<u64>(loc0, 0x80);
        u64 v129 = At<u64>(loc0, 0x88);
        v4f t246 = vfmaq_laneq_f32(t245, t239, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 0);
        u64 v130 = At<u64>(loc0, 0xB0);
        u64 v131 = At<u64>(loc0, 0xB8);
        f64 v132 = At<f64>((void*)v101, 0xDF8);
        v4f t247 = vfmaq_laneq_f32(t242, t240, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), 0);
        u64 v133 = At<u64>(loc0, 0xA0);
        u64 v134 = At<u64>(loc0, 0xA8);
        v4f t248 = vfmaq_laneq_f32(t244, t240, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), 0);
        u64 v135 = At<u64>(loc0, 0x90);
        u64 v136 = At<u64>(loc0, 0x98);
        v4f t249 = vfmaq_laneq_f32(t246, t240, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), 0);
        f64 v137 = At<f64>((void*)v101, 0xDF0);
        f64 v138 = At<f64>((void*)v101, 0xEE8);
        f64 t250 = v137 - v138;
        f32 t251 = vgetq_lane_f32(t247, 3);
        f64 t252 = v132 - v115;
        f32 t253 = vgetq_lane_f32(t248, 3);
        f64 t254 = v114 - v120;
        f64 t255 = v121 - v107;
        f64 t256 = v108 - v109;
        f64 t257 = v110 - v111;
        f32 v139 = ret.mUnk00;
        f32 v140 = ret.mUnk04;
        f32 v141 = ret.mUnk08;
        f32 t258 = v72 + t251;
        f32 t259 = vgetq_lane_f32(t249, 3);
        f32 t260 = (f32)t250;
        f32 t261 = (f32)t252;
        f32 t262 = (f32)t254;
        f32 t263 = (f32)t255;
        f32 t264 = (f32)t256;
        f32 t265 = (f32)t257;
        f32 t266 = v73 + t253;
        f32 t267 = t258 - v139;
        f32 t268 = t260 - t263;
        f32 t269 = t261 - t264;
        f32 t270 = t262 - t265;
        f32 t271 = v70 + t259;
        f32 t272 = t266 - v140;
        f32 t273 = t267 - t268;
        f32 t274 = t271 - v141;
        f32 t275 = t272 - t269;
        f32 t276 = v139 - t273;
        f32 t277 = t274 - t270;
        f32 t278 = v140 - t275;
        f32 t279 = v141 - t277;
        ret.mUnk00 = t276;
        ret.mUnk04 = t278;
        ret.mUnk08 = t279;
        m103 = 0x0;
    }
    tail6:;
    return ret;
}
