// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE7DC[] __asm__("g_71013BE7DC") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF70[] __asm__("g_71013BEF70") __attribute__((aligned(8)));
f64 Fn_acos(f64) __asm__("acos");
f64 Fn_sin(f64) __asm__("sin");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj755198 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mPad8[0x10];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x10];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

void Fn_7100755198(Obj755198* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100755198");

// 0x7100755198
void Fn_7100755198(Obj755198* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    f32 t0 = 0.0f - f0;
    f32 t1 = (t0 >= 0.0f) ? 0.0f : f0;
    f32 t2 = t1 + -1.0f;
    f32 t3 = (t2 >= 0.0f) ? 1.0f : t1;
    f32 t4 = t3 * t3;
    f32 t5 = t3 * t4;
    f32 t6 = 0.0f - t5;
    f32 t7 = (t6 >= 0.0f) ? 0.0f : t5;
    f32 t8 = t7 + -1.0f;
    f32 t9 = (t8 >= 0.0f) ? 1.0f : t7;
    f32 t10 = 1.0f - t3;
    [[gnu::nodebug]] f32 t11 = -(t10 * t10);
    f32 t12 = __builtin_elementwise_fma(t11, t10, 1.0f);
    f32 t13 = 0.0f - t12;
    f32 t14 = (t13 >= 0.0f) ? 0.0f : t12;
    f32 t15 = t14 + -1.0f;
    f32 t16 = (t15 >= 0.0f) ? 1.0f : t14;
    f32 t17 = 0.0f - t3;
    f32 t18 = (t17 >= 0.0f) ? 0.0f : t3;
    f32 t19 = t18 + -1.0f;
    f32 t20 = (t19 >= 0.0f) ? 1.0f : t18;
    f32 m16;
    u64 m24;
    if (t20 <= 0.25f) {
        f32 t21 = t20 * 4.0f;  // cold
        f32 v0 = At<f32>(G_71013BE8F4, 0);  // cold
        f32 v1 = At<f32>(G_71013BE9B0, 0);  // cold
        f32 t22 = __builtin_elementwise_fma(t21, v1, v0);  // cold
        f32 r0 = Fn_sinf(t22);  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        f32 t23 = r0 + 1.0f;  // cold
        f32 v2 = At<f32>(G_71013BEE04, 0);  // cold
        f32 t24 = t23 * v2;  // cold
        m16 = t24;  // cold
        m24 = xj0_0;  // cold
    } else {
        f32 m0;
        u64 m8;
        if (!(t20 >= 0.75f)) {
            f32 v3 = At<f32>(G_71013BEE04, 0);  // cold
            f32 t25 = t20 + v3;  // cold
            f32 t26 = t25 + -0.25f;  // cold
            m0 = t26;  // cold
            m8 = (u64)(u64)self;  // cold
        } else {
            f32 t27 = t20 + -0.75f;
            [[gnu::nodebug]] f32 t28 = t27 * 4.0f;
            f32 v4 = At<f32>(G_71013BE9B0, 0);
            f32 t29 = t28 * v4;
            f32 r1 = Fn_sinf(t29);
            u64 xj1_0 = JUNK_X(0);
            f32 v5 = At<f32>(G_71013BEF70, 0);
            f32 v6 = At<f32>(G_71013BEE04, 0);
            f32 t30 = __builtin_elementwise_fma(r1, v6, v5);
            m0 = t30;
            m8 = xj1_0;
        }
        m16 = m0;
        m24 = m8;
    }
    At<f32>(frame, 0x20) = t3;
    At<f32>(frame, 0x24) = t16;
    f32 v7 = At<f32>(G_71013BE7DC, 0);
    u64 v8 = (u64)(s32)self->mUnk78;
    f32 t31 = m16 / v7;
    f32 t32 = 0.0f - t31;
    f32 t33 = (t32 >= 0.0f) ? 0.0f : t31;
    f32 t34 = t33 + -1.0f;
    f32 t35 = t33 + 0.0f;
    f32 t36 = (t34 >= 0.0f) ? 1.0f : t35;
    At<f32>(frame, 0x28) = t9;
    At<f32>(frame, 0x2C) = t36;
    void* m36;
    void* m35;
    if ((u32)v8 != 0) {
        f32 v9 = At<f32>(a1, 0x0);  // cold
        f32 v10 = self->mUnk00;  // cold
        f32 t37 = v10 - v9;  // cold
        u64 t38 = (u64)&((f32*)((frame + 0x1C)))[v8];  // cold
        f32 v11 = At<f32>((void*)t38, 0x0);  // cold
        f32 t39 = __builtin_elementwise_fma(t37, v11, v9);  // cold
        At<f32>(a2, 0x0) = t39;  // cold
        f32 v12 = At<f32>(a1, 0x4);  // cold
        f32 v13 = self->mUnk04;  // cold
        f32 t40 = v13 - v12;  // cold
        f32 t41 = __builtin_elementwise_fma(t40, v11, v12);  // cold
        At<f32>(a2, 0x4) = t41;  // cold
        m36 = a1;  // cold
        m35 = a2;  // cold
    } else {
        m36 = a1;
        m35 = a2;
    }
    u64 v14 = (u64)(s32)self->mUnk7C;
    u64 m95;
    if ((u32)v14 == 0) {
        m95 = m24;
    } else {
        f32 v15 = At<f32>((void*)m36, 0x8);
        f32 v16 = At<f32>((void*)m36, 0xC);
        f32 v17 = At<f32>(self, 0x8);
        f32 v18 = At<f32>(self, 0xC);
        f32 t42 = v16 * v18;
        f32 v19 = At<f32>((void*)m36, 0x10);
        f32 v20 = At<f32>((void*)m36, 0x14);
        u64 t43 = (u64)&((f32*)((frame + 0x1C)))[v14];
        f32 v21 = At<f32>((void*)t43, 0x0);
        f32 v22 = At<f32>(self, 0x10);
        f32 v23 = At<f32>(self, 0x14);
        f32 t44 = __builtin_elementwise_fma(v15, v17, t42);
        f32 t45 = 1.0f - v21;
        f32 t46 = __builtin_elementwise_fma(v19, v22, t44);
        f32 t47 = __builtin_elementwise_fma(v20, v23, t46);
        f32 t48 = __builtin_fabsf(t47);
        f32 m39;
        f32 m38;
        f32 m42;
        u64 m48;
        if (t48 < 0.9921875f) {
            f64 t49 = (f64)t48;  // cold
            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t45);  // cold
            At<u64>(frame, 0x8) = 0x0;  // cold
            f64 t50 = -1.0 - t49;  // cold
            f64 t51 = (t50 >= 0.0) ? -1.0 : t49;  // cold
            f64 t52 = t51 + -1.0;  // cold
            f64 t53 = (t52 >= 0.0) ? 1.0 : t51;  // cold
            f64 r2 = Fn_acos(t53);  // cold
            f64 r3 = Fn_sin(r2);  // cold
            f64 t54 = (f64)v21;  // cold
            f64 t55 = r2 * t54;  // cold
            f64 r4 = Fn_sin(t55);  // cold
            f32 t56 = (f32)r4;  // cold
            u64 v24 = At<u64>(frame, 0x0);  // cold
            u64 v25 = At<u64>(frame, 0x8);  // cold
            f64 t57 = (f64)__builtin_bit_cast(f32, (u32)v24);  // cold
            f64 t58 = r2 * t57;  // cold
            f64 r5 = Fn_sin(t58);  // cold
            u64 xj5_0 = JUNK_X(0);  // cold
            f64 t59 = 1.0 / r3;  // cold
            f32 t60 = (f32)r5;  // cold
            f64 t61 = (f64)t56;  // cold
            u64 v26 = At<u64>(frame, 0x0);  // cold
            u64 v27 = At<u64>(frame, 0x8);  // cold
            f64 t62 = (f64)t60;  // cold
            f64 t63 = t59 * t62;  // cold
            f64 t64 = t59 * t61;  // cold
            f32 t65 = (f32)t63;  // cold
            f32 t66 = (f32)t64;  // cold
            m39 = t66;  // cold
            m38 = t65;  // cold
            m42 = __builtin_bit_cast(f32, (u32)v26);  // cold
            m48 = xj5_0;  // cold
        } else {
            m39 = v21;
            m38 = t45;
            m42 = t45;
            m48 = m24;
        }
        f32 t67 = -(m39);
        u64 v28 = At<u64>(self, 0x8);
        u64 v29 = At<u64>(self, 0x10);
        f32 t68 = (t47 >= 0.0f) ? m39 : t67;
        u64 v30 = At<u64>((void*)m36, 0x8);
        u64 v31 = At<u64>((void*)m36, 0x10);
        v4f t69 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), vsetq_lane_f32(m38, vdupq_n_f32(0), 0), 0);
        v4f t70 = vfmaq_laneq_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0);
        v4f t71 = vmulq_f32(t70, t70);
        v4f t72 = vextq_f32(t71, t71, 2);
        v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t71)), vdup_n_f32(0));
        v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
        v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
        v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
        v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
        v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
        v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
        v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
        v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
        v4f t82 = vmulxq_laneq_f32(t70, t81, 0);
        v4f t83 = vextq_f32(t82, t82, 2);
        At<f64>((void*)m35, 0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(t82), 0);
        At<f64>((void*)m35, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t83), 0);
        f32 v32 = At<f32>((void*)m36, 0x2C);
        f32 v33 = At<f32>((void*)m36, 0x30);
        f32 v34 = At<f32>(self, 0x2C);
        f32 v35 = At<f32>(self, 0x30);
        f32 t84 = v33 * v35;
        f32 v36 = At<f32>((void*)m36, 0x34);
        f32 v37 = At<f32>((void*)m36, 0x38);
        f32 v38 = At<f32>(self, 0x34);
        f32 v39 = At<f32>(self, 0x38);
        f32 t85 = __builtin_elementwise_fma(v32, v34, t84);
        f32 t86 = __builtin_elementwise_fma(v36, v38, t85);
        f32 t87 = __builtin_elementwise_fma(v37, v39, t86);
        f32 t88 = __builtin_fabsf(t87);
        f32 m58;
        f32 m61;
        u64 m71;
        if (t88 < 0.9921875f) {
            f64 t89 = (f64)t88;  // cold
            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, m42);  // cold
            At<u64>(frame, 0x8) = 0x0;  // cold
            f64 t90 = -1.0 - t89;  // cold
            f64 t91 = (t90 >= 0.0) ? -1.0 : t89;  // cold
            f64 t92 = t91 + -1.0;  // cold
            f64 t93 = (t92 >= 0.0) ? 1.0 : t91;  // cold
            f64 r6 = Fn_acos(t93);  // cold
            f64 r7 = Fn_sin(r6);  // cold
            f64 t94 = (f64)v21;  // cold
            f64 t95 = r6 * t94;  // cold
            f64 r8 = Fn_sin(t95);  // cold
            f32 t96 = (f32)r8;  // cold
            u64 v40 = At<u64>(frame, 0x0);  // cold
            u64 v41 = At<u64>(frame, 0x8);  // cold
            f64 t97 = (f64)__builtin_bit_cast(f32, (u32)v40);  // cold
            f64 t98 = r6 * t97;  // cold
            f64 r9 = Fn_sin(t98);  // cold
            u64 xj9_0 = JUNK_X(0);  // cold
            f64 t99 = 1.0 / r7;  // cold
            f32 t100 = (f32)r9;  // cold
            f64 t101 = (f64)t100;  // cold
            f64 t102 = t99 * t101;  // cold
            f32 t103 = (f32)t102;  // cold
            f64 t104 = (f64)t96;  // cold
            f64 t105 = t99 * t104;  // cold
            f32 t106 = (f32)t105;  // cold
            m58 = t106;  // cold
            m61 = t103;  // cold
            m71 = xj9_0;  // cold
        } else {
            m58 = v21;
            m61 = m42;
            m71 = m48;
        }
        f32 t107 = -(m58);
        u64 v42 = At<u64>(self, 0x2C);
        u64 v43 = At<u64>(self, 0x34);
        f32 t108 = (t87 >= 0.0f) ? m58 : t107;
        u64 v44 = At<u64>((void*)m36, 0x2C);
        u64 v45 = At<u64>((void*)m36, 0x34);
        v4f t109 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vsetq_lane_f32(m61, vdupq_n_f32(0), 0), 0);
        v4f t110 = vfmaq_laneq_f32(t109, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0);
        v4f t111 = vmulq_f32(t110, t110);
        v4f t112 = vextq_f32(t111, t111, 2);
        v4f t113 = vcombine_f32(vget_low_f32(vaddq_f32(t112, t111)), vdup_n_f32(0));
        v4f t114 = vcombine_f32(vpadd_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
        v4f t115 = vcombine_f32(vrsqrte_f32(vget_low_f32(t114)), vdup_n_f32(0));
        v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
        v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
        v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
        v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
        v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t119)), vdup_n_f32(0));
        v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
        v4f t122 = vmulxq_laneq_f32(t110, t121, 0);
        At<f64>((void*)m35, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(t122), 0);
        v4f t123 = vextq_f32(t122, t122, 2);
        At<f64>((void*)m35, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t123), 0);
        f32 v46 = At<f32>((void*)m36, 0x18);
        f32 v47 = self->mUnk18;
        f32 t124 = v47 - v46;
        f32 t125 = __builtin_elementwise_fma(t124, v21, v46);
        At<f32>((void*)m35, 0x18) = t125;
        f32 v48 = At<f32>((void*)m36, 0x3C);
        f32 v49 = self->mUnk3C;
        f32 t126 = v49 - v48;
        [[gnu::nodebug]] f32 t127 = __builtin_elementwise_fma(t126, v21, v48);
        At<f32>((void*)m35, 0x3C) = t127;
        f32 v50 = At<f32>((void*)m36, 0x1C);
        f32 v51 = self->mUnk1C;
        f32 t128 = v51 - v50;
        f32 t129 = __builtin_elementwise_fma(t128, v21, v50);
        At<f32>((void*)m35, 0x1C) = t129;
        f32 v52 = At<f32>((void*)m36, 0x40);
        f32 v53 = self->mUnk40;
        f32 t130 = v53 - v52;
        [[gnu::nodebug]] f32 t131 = __builtin_elementwise_fma(t130, v21, v52);
        At<f32>((void*)m35, 0x40) = t131;
        m95 = m71;
    }
    u64 v54 = (u64)(s32)self->mUnk80;
    if ((u32)v54 != 0) {
        f32 v55 = At<f32>((void*)m36, 0x20);  // cold
        f32 v56 = At<f32>((void*)m36, 0x24);  // cold
        u64 t132 = (u64)&((f32*)((frame + 0x1C)))[v54];  // cold
        f32 v57 = At<f32>((void*)t132, 0x0);  // cold
        f32 t133 = 1.0f - v57;  // cold
        f32 v58 = self->mUnk20;  // cold
        f32 v59 = self->mUnk24;  // cold
        f32 t134 = v57 * v58;  // cold
        f32 t135 = v57 * v59;  // cold
        f32 t136 = __builtin_elementwise_fma(v55, t133, t134);  // cold
        f32 v60 = At<f32>((void*)m36, 0x28);  // cold
        f32 t137 = __builtin_elementwise_fma(v56, t133, t135);  // cold
        f32 v61 = self->mUnk28;  // cold
        f32 t138 = v57 * v61;  // cold
        f32 t139 = __builtin_elementwise_fma(v60, t133, t138);  // cold
        At<f32>((void*)m35, 0x20) = t136;  // cold
        At<f32>((void*)m35, 0x24) = t137;  // cold
        At<f32>((void*)m35, 0x28) = t139;  // cold
        f32 v62 = At<f32>((void*)m36, 0x44);  // cold
        f32 v63 = At<f32>((void*)m36, 0x48);  // cold
        f32 v64 = self->mUnk44;  // cold
        f32 v65 = self->mUnk48;  // cold
        f32 t140 = v57 * v65;  // cold
        f32 t141 = __builtin_elementwise_fma(v63, t133, t140);  // cold
        f32 v66 = self->mUnk4C;  // cold
        f32 t142 = v57 * v64;  // cold
        f32 t143 = __builtin_elementwise_fma(v62, t133, t142);  // cold
        f32 v67 = At<f32>((void*)m36, 0x4C);  // cold
        f32 t144 = v57 * v66;  // cold
        f32 t145 = __builtin_elementwise_fma(v67, t133, t144);  // cold
        At<f32>((void*)m35, 0x44) = t143;  // cold
        At<f32>((void*)m35, 0x48) = t141;  // cold
        At<f32>((void*)m35, 0x4C) = t145;  // cold
    }
    u64 v68 = (u64)(s32)self->mUnk84;
    if ((u32)v68 != 0) {
        f32 v69 = At<f32>((void*)m36, 0x50);  // cold
        f32 v70 = self->mUnk50;  // cold
        f32 t146 = v70 - v69;  // cold
        u64 t147 = (u64)&((f32*)((frame + 0x1C)))[v68];  // cold
        f32 v71 = At<f32>((void*)t147, 0x0);  // cold
        f32 t148 = __builtin_elementwise_fma(t146, v71, v69);  // cold
        At<f32>((void*)m35, 0x50) = t148;  // cold
        f32 v72 = At<f32>((void*)m36, 0x54);  // cold
        f32 v73 = self->mUnk54;  // cold
        f32 t149 = v73 - v72;  // cold
        f32 t150 = __builtin_elementwise_fma(t149, v71, v72);  // cold
        At<f32>((void*)m35, 0x54) = t150;  // cold
        f32 v74 = At<f32>((void*)m36, 0x58);  // cold
        f32 v75 = self->mUnk58;  // cold
        f32 t151 = v75 - v74;  // cold
        f32 t152 = __builtin_elementwise_fma(t151, v71, v74);  // cold
        At<f32>((void*)m35, 0x58) = t152;  // cold
    }
    u64 v76 = (u64)(s32)self->mUnk88;
    if (!((u32)v76 == 0)) {
        f32 v77 = At<f32>((void*)m36, 0x5C);
        f32 v78 = self->mUnk5C;
        f32 t153 = v78 - v77;
        u64 t154 = (u64)&((f32*)((frame + 0x1C)))[v76];
        f32 v79 = At<f32>((void*)t154, 0x0);
        f32 t155 = __builtin_elementwise_fma(t153, v79, v77);
        At<f32>((void*)m35, 0x5C) = t155;
        f32 v80 = At<f32>((void*)m36, 0x60);
        f32 v81 = self->mUnk60;
        f32 t156 = v81 - v80;
        f32 t157 = __builtin_elementwise_fma(t156, v79, v80);
        At<f32>((void*)m35, 0x60) = t157;
        f32 v82 = At<f32>((void*)m36, 0x64);
        f32 v83 = self->mUnk64;
        f32 t158 = v83 - v82;
        f32 t159 = __builtin_elementwise_fma(t158, v79, v82);
        At<f32>((void*)m35, 0x64) = t159;
    }
    u64 v84 = (u64)(s32)self->mUnk8C;
    if ((u32)v84 != 0) {
        f32 v85 = At<f32>((void*)m36, 0x68);  // cold
        f32 v86 = self->mUnk68;  // cold
        f32 t160 = v86 - v85;  // cold
        u64 t161 = (u64)&((f32*)((frame + 0x1C)))[v84];  // cold
        f32 v87 = At<f32>((void*)t161, 0x0);  // cold
        f32 t162 = __builtin_elementwise_fma(t160, v87, v85);  // cold
        At<f32>((void*)m35, 0x68) = t162;  // cold
        f32 v88 = At<f32>((void*)m36, 0x6C);  // cold
        f32 v89 = self->mUnk6C;  // cold
        f32 t163 = v89 - v88;  // cold
        f32 t164 = __builtin_elementwise_fma(t163, v87, v88);  // cold
        At<f32>((void*)m35, 0x6C) = t164;  // cold
        f32 v90 = At<f32>((void*)m36, 0x70);  // cold
        f32 v91 = self->mUnk70;  // cold
        f32 t165 = v91 - v90;  // cold
        f32 t166 = __builtin_elementwise_fma(t165, v87, v90);  // cold
        At<f32>((void*)m35, 0x70) = t166;  // cold
        f32 v92 = At<f32>((void*)m36, 0x74);  // cold
        f32 v93 = self->mUnk74;  // cold
        f32 t167 = v93 - v92;  // cold
        f32 t168 = __builtin_elementwise_fma(t167, v87, v92);  // cold
        At<f32>((void*)m35, 0x74) = t168;  // cold
    }
}
