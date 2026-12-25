// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE518[] __asm__("g_71013BE518") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj122D854 {
    u8 mPad0[0x8D4];
    f32 mUnk8D4;  // 0x8D4
    f32 mUnk8D8;  // 0x8D8
    f32 mUnk8DC;  // 0x8DC
    u8 mPad8E0[0x11C];
    u8 mUnk9FC;  // 0x9FC
    u8 mPad9FD[0x47];
    f32 mUnkA44;  // 0xA44
    f32 mUnkA48;  // 0xA48
    f32 mUnkA4C;  // 0xA4C
    u8 mPadA50[0x9];
    u8 mUnkA59;  // 0xA59
};

void Fn_710122D854(Obj122D854* self, f32 f0) __asm__("Fn_710122D854");

// Status M: equiv EQUAL (100 % / 99 %).
// 0x710122D854
void Fn_710122D854(Obj122D854* self, f32 f0) {
    alignas(16) u8 frame[0x70];
    f32 v0 = self->mUnkA48;
    f32 t0 = v0 + f0;
    f32 t1 = t0 + -60.0f;
    f32 t2 = (t1 >= 0.0f) ? 60.0f : t0;
    self->mUnkA48 = t2;
    f32 v1 = self->mUnkA4C;
    f32 t3 = v1 + f0;
    f32 t4 = t3 + -60.0f;
    f32 t5 = (t4 >= 0.0f) ? 60.0f : t3;
    self->mUnkA4C = t5;
    f32 v2 = self->mUnkA44;
    f32 m0;
    f32 m1;
    f32 m2;
    if (v2 > 0.0f) {
        f32 t6 = v2 - f0;
        f32 v3 = self->mUnk8D4;
        f32 t7 = 0.0f - t6;
        f32 v4 = At<f32>(G_71013BE518, 0);
        f32 t8 = (t7 >= 0.0f) ? 0.0f : t6;
        f32 t9 = v3 * v4;
        self->mUnkA44 = t8;
        f32 v5 = self->mUnk8DC;
        self->mUnk8D4 = t9;
        f32 v6 = self->mUnk8D8;
        f32 t10 = v5 * v4;
        f32 t11 = v6 * v4;
        self->mUnk8DC = t10;
        self->mUnk8D8 = t11;
        m0 = t10;
        m1 = 0.0f;
        m2 = v4;
    } else {
        m0 = v2;
        m1 = t4;
        m2 = 60.0f;
    }
    u32 v7 = (u32)self->mUnkA59;
    u64 m169;
    f32 m163;
    f32 m164;
    f32 m165;
    if (v7 != 0) {
        u32 v8 = (u32)self->mUnk9FC;
        self->mUnkA59 = 0x0;
        u64 m160;
        f32 m154;
        f32 m155;
        f32 m156;
        if (v8 != 0) {
            f32 v9 = At<f32>(self, 0x9F0);
            v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v10 = At<f32>(self, 0x9F4);
            f32 t13 = v9 * v9;
            f32 v11 = At<f32>(self, 0x9F8);
            f32 t14 = __builtin_elementwise_fma(v10, v10, t13);
            u32 t15 = __builtin_bit_cast(u32, v9);
            f32 t16 = __builtin_elementwise_fma(v11, v11, t14);
            f32 m6;
            if (!(t16 > 0.0f)) {
                m6 = 0.0f;
            } else {
                f64 v12 = At<f64>(G_71013BF2E0, 0);
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t12, 0);
                v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                f32 t26 = t16 * vgetq_lane_f32(t25, 0);
                m6 = t26;
            }
            f32 v13 = At<f32>(self, 0x8B4);
            f32 t27 = v13 * v13;
            f32 v14 = At<f32>(self, 0x8B8);
            f32 t28 = __builtin_elementwise_fma(v14, v14, t27);
            f32 v15 = At<f32>(self, 0x8BC);
            f32 t29 = __builtin_elementwise_fma(v15, v15, t28);
            u32 m31;
            f32 m26;
            f32 m24;
            u64 m28;
            f32 m25;
            if (!(t29 > 0.0f)) {
                m31 = t15;
                m26 = 0.0f;
                m24 = v9;
                m28 = (u64)(u64)self;
                m25 = v10;
            } else {
                u32 m23;
                f32 m18;
                f32 m16;
                u64 m20;
                f32 m17;
                if (!(m6 > 1.1920928955078125e-07f)) {
                    m23 = t15;
                    m18 = 0.0f;
                    m16 = v9;
                    m20 = (u64)(u64)self;
                    m17 = v10;
                } else {
                    v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t12, 0);
                    f64 v16 = At<f64>(G_71013BF2E0, 0);
                    v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                    f32 t39 = t29 * vgetq_lane_f32(t38, 0);
                    u32 m15;
                    f32 m10;
                    f32 m8;
                    u64 m12;
                    f32 m9;
                    if (!(t39 > 1.1920928955078125e-07f)) {
                        m15 = t15;
                        m10 = 0.0f;
                        m8 = v9;
                        m12 = (u64)(u64)self;
                        m9 = v10;
                    } else {
                        f32 t40 = v10 * v14;
                        [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(v9, v13, t40);
                        [[gnu::nodebug]] f32 t42 = m6 * t39;
                        f32 t43 = __builtin_elementwise_fma(v11, v15, t41);
                        f32 t44 = t43 / t42;
                        f32 t45 = -1.0f - t44;
                        f32 t46 = (t45 >= 0.0f) ? -1.0f : t44;
                        f32 t47 = t46 + -1.0f;
                        f32 t48 = (t47 >= 0.0f) ? 1.0f : t46;
                        f32 r0 = Fn_acosf(t48);
                        u32 v17 = At<u32>(self, 0x9F0);
                        f32 v18 = At<f32>(G_71013BE4D4, 0);
                        f32 t49 = r0 * v18;
                        f32 t50 = __builtin_bit_cast(f32, v17);
                        m15 = v17;
                        m10 = t49;
                        m8 = t50;
                        m12 = 0x0;
                        m9 = v18;
                    }
                    m23 = m15;
                    m18 = m10;
                    m16 = m8;
                    m20 = m12;
                    m17 = m9;
                }
                m31 = m23;
                m26 = m18;
                m24 = m16;
                m28 = m20;
                m25 = m17;
            }
            v4f m148;
            f32 m145;
            f32 m150;
            u64 m151;
            f32 m143;
            f32 m144;
            f32 m146;
            if ((u32)(0x7F800000u & (u32)~m31) == 0) {
                f32 v19 = At<f32>(self, 0x8B4);
                f32 v20 = At<f32>(self, 0x8B8);
                f32 v21 = At<f32>(self, 0x8BC);
                m148 = vsetq_lane_f32(v19, vdupq_n_f32(0), 0);
                m145 = v20;
                m150 = v21;
                m151 = m28;
                m143 = m24;
                m144 = m25;
                m146 = m26;
            } else {
                u32 v22 = At<u32>(self, 0x9F4);
                v4f m138;
                f32 m135;
                f32 m140;
                u64 m141;
                f32 m133;
                f32 m134;
                f32 m136;
                if ((u32)(0x7F800000u & (u32)~v22) == 0) {
                    f32 v23 = At<f32>(self, 0x8B4);
                    f32 v24 = At<f32>(self, 0x8B8);
                    f32 v25 = At<f32>(self, 0x8BC);
                    m138 = vsetq_lane_f32(v23, vdupq_n_f32(0), 0);
                    m135 = v24;
                    m140 = v25;
                    m141 = m28;
                    m133 = m24;
                    m134 = m25;
                    m136 = m26;
                } else {
                    u32 v26 = At<u32>(self, 0x9F8);
                    v4f m128;
                    f32 m125;
                    f32 m130;
                    u64 m131;
                    f32 m123;
                    f32 m124;
                    f32 m126;
                    if ((u32)(0x7F800000u & (u32)~v26) == 0) {
                        f32 v27 = At<f32>(self, 0x8B4);
                        f32 v28 = At<f32>(self, 0x8B8);
                        f32 v29 = At<f32>(self, 0x8BC);
                        m128 = vsetq_lane_f32(v27, vdupq_n_f32(0), 0);
                        m125 = v28;
                        m130 = v29;
                        m131 = m28;
                        m123 = m24;
                        m124 = m25;
                        m126 = m26;
                    } else {
                        f32 t51 = __builtin_bit_cast(f32, m31);
                        f32 t52 = __builtin_bit_cast(f32, v22);
                        f32 t53 = t52 * t52;
                        f32 t54 = __builtin_bit_cast(f32, v26);
                        f32 t55 = __builtin_elementwise_fma(t51, t51, t53);
                        f32 t56 = __builtin_elementwise_fma(t54, t54, t55);
                        f32 v30 = At<f32>(G_71013BE960, 0);
                        v4f m118;
                        f32 m115;
                        f32 m120;
                        u64 m121;
                        f32 m113;
                        f32 m114;
                        f32 m116;
                        if (!(t56 >= v30)) {
                            f32 v31 = At<f32>(self, 0x8B4);
                            f32 v32 = At<f32>(self, 0x8B8);
                            f32 v33 = At<f32>(self, 0x8BC);
                            m118 = vsetq_lane_f32(v31, vdupq_n_f32(0), 0);
                            m115 = v32;
                            m120 = v33;
                            m121 = m28;
                            m113 = m24;
                            m114 = v30;
                            m116 = m26;
                        } else {
                            u32 v34 = At<u32>(self, 0x8B4);
                            v4f m108;
                            f32 m105;
                            f32 m110;
                            u64 m111;
                            f32 m103;
                            f32 m104;
                            f32 m106;
                            if ((u32)(0x7F800000u & (u32)~v34) == 0) {
                                f32 v35 = At<f32>(self, 0x8B4);
                                f32 v36 = At<f32>(self, 0x8B8);
                                f32 v37 = At<f32>(self, 0x8BC);
                                m108 = vsetq_lane_f32(v35, vdupq_n_f32(0), 0);
                                m105 = v36;
                                m110 = v37;
                                m111 = m28;
                                m103 = m24;
                                m104 = v30;
                                m106 = m26;
                            } else {
                                u32 v38 = At<u32>(self, 0x8B8);
                                v4f m98;
                                f32 m95;
                                f32 m100;
                                u64 m101;
                                f32 m93;
                                f32 m94;
                                f32 m96;
                                if ((u32)(0x7F800000u & (u32)~v38) == 0) {
                                    f32 v39 = At<f32>(self, 0x8B4);
                                    f32 v40 = At<f32>(self, 0x8B8);
                                    f32 v41 = At<f32>(self, 0x8BC);
                                    m98 = vsetq_lane_f32(v39, vdupq_n_f32(0), 0);
                                    m95 = v40;
                                    m100 = v41;
                                    m101 = m28;
                                    m93 = m24;
                                    m94 = v30;
                                    m96 = m26;
                                } else {
                                    u32 v42 = At<u32>(self, 0x8BC);
                                    v4f m88;
                                    f32 m85;
                                    f32 m90;
                                    u64 m91;
                                    f32 m83;
                                    f32 m84;
                                    f32 m86;
                                    if ((u32)(0x7F800000u & (u32)~v42) == 0) {
                                        f32 v43 = At<f32>(self, 0x8B4);
                                        f32 v44 = At<f32>(self, 0x8B8);
                                        f32 v45 = At<f32>(self, 0x8BC);
                                        m88 = vsetq_lane_f32(v43, vdupq_n_f32(0), 0);
                                        m85 = v44;
                                        m90 = v45;
                                        m91 = m28;
                                        m83 = m24;
                                        m84 = v30;
                                        m86 = m26;
                                    } else {
                                        f32 t57 = __builtin_bit_cast(f32, v34);
                                        f32 t58 = __builtin_bit_cast(f32, v38);
                                        f32 t59 = t58 * t58;
                                        f32 t60 = __builtin_bit_cast(f32, v42);
                                        f32 t61 = __builtin_elementwise_fma(t57, t57, t59);
                                        f32 t62 = __builtin_elementwise_fma(t60, t60, t61);
                                        v4f m78;
                                        f32 m75;
                                        f32 m80;
                                        u64 m81;
                                        f32 m73;
                                        f32 m74;
                                        f32 m76;
                                        if (!(t62 >= v30)) {
                                            f32 v46 = At<f32>(self, 0x8B4);
                                            f32 v47 = At<f32>(self, 0x8B8);
                                            f32 v48 = At<f32>(self, 0x8BC);
                                            m78 = vsetq_lane_f32(v46, vdupq_n_f32(0), 0);
                                            m75 = v47;
                                            m80 = v48;
                                            m81 = m28;
                                            m73 = m24;
                                            m74 = v30;
                                            m76 = m26;
                                        } else {
                                            f32 t63 = m26 * f0;
                                            f32 v49 = At<f32>(G_71013BEF24, 0);
                                            f32 t64 = t63 * v49;
                                            f32 v50 = At<f32>(G_71013BED30, 0);
                                            v4f m69;
                                            f32 m66;
                                            f32 m70;
                                            u64 m71;
                                            f32 m64;
                                            f32 m65;
                                            f32 m67;
                                            if (t64 > v50) {
                                                f32 v51 = At<f32>(self, 0x8B4);
                                                f32 v52 = At<f32>(self, 0x8B8);
                                                f32 v53 = At<f32>(self, 0x8BC);
                                                m69 = vsetq_lane_f32(v51, vdupq_n_f32(0), 0);
                                                m66 = v52;
                                                m70 = v53;
                                                m71 = m28;
                                                m64 = m24;
                                                m65 = v30;
                                                m67 = t63;
                                            } else {
                                                f32 t65 = t52 * t58;
                                                f32 t66 = __builtin_elementwise_fma(m24, t57, t65);
                                                f32 t67 = __builtin_fabsf(t64);
                                                f32 t68 = __builtin_elementwise_fma(t54, t60, t66);
                                                f32 m35;
                                                if (t67 <= v50) {
                                                    m35 = t64;
                                                } else {
                                                    f32 v54 = At<f32>(G_71013BEE04, 0);
                                                    f32 v55 = At<f32>(G_71013BEC34, 0);
                                                    f32 v56 = At<f32>(G_71013BE478, 0);
                                                    f32 v57 = At<f32>(G_71013BEB2C, 0);
                                                    f32 t69 = t64 * v54;
                                                    f32 t70 = __builtin_bit_cast(f32, (u32)(t69 != t69 ? 0 : t69 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t69 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t69));
                                                    f32 t71 = (f32)__builtin_bit_cast(s32, t70);
                                                    f32 t72 = __builtin_elementwise_fma(t71, v55, t64);
                                                    f32 t73 = t72 + v57;
                                                    f32 t74 = v57 - t72;
                                                    f32 t75 = t72 + v56;
                                                    f32 t76 = t72 + v55;
                                                    f32 t77 = (t74 >= 0.0f) ? t75 : t72;
                                                    f32 t78 = (t73 >= 0.0f) ? t76 : t77;
                                                    m35 = t78;
                                                }
                                                f32 t79 = m35 * m35;
                                                f32 t80 = __builtin_elementwise_fma(m24, m24, t53);
                                                f32 v58 = At<f32>(G_71013BE5A4, 0);
                                                f32 v59 = At<f32>(G_71013BE69C, 0);
                                                f32 t81 = __builtin_elementwise_fma(t54, t54, t80);
                                                f32 t82 = t79 * t79;
                                                f32 t83 = __builtin_elementwise_fma(t79, v58, 1.0f);
                                                f32 t84 = __builtin_elementwise_fma(t82, v59, t83);
                                                f32 t85 = t79 * t82;
                                                f32 v60 = At<f32>(G_71013BE6E4, 0);
                                                f32 t86 = __builtin_elementwise_fma(t85, v60, t84);
                                                f32 t87 = t79 * t85;
                                                f32 v61 = At<f32>(G_71013BEF78, 0);
                                                f32 t88 = -(t68 * t68);
                                                f32 t89 = __builtin_elementwise_fma(t87, v61, t86);
                                                f32 t90 = t68 * t68;
                                                f32 t91 = (t68 >= 0.0f) ? t90 : t88;
                                                f32 t92 = t89 * t89;
                                                f32 t93 = -(t89 * t89);
                                                f32 t94 = (t89 >= 0.0f) ? t92 : t93;
                                                f32 t95 = t81 * t94;
                                                f32 t96 = t62 * t95;
                                                v4f m60;
                                                f32 m57;
                                                f32 m61;
                                                u64 m62;
                                                f32 m55;
                                                f32 m56;
                                                f32 m58;
                                                if (t91 > t96) {
                                                    f32 v62 = At<f32>(self, 0x8B4);
                                                    f32 v63 = At<f32>(self, 0x8B8);
                                                    f32 v64 = At<f32>(self, 0x8BC);
                                                    m60 = vsetq_lane_f32(v62, vdupq_n_f32(0), 0);
                                                    m57 = v63;
                                                    m61 = v64;
                                                    m62 = m28;
                                                    m55 = t96;
                                                    m56 = v30;
                                                    m58 = t91;
                                                } else {
                                                    f64 v65 = At<f64>(self, 0x9F0);
                                                    v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    f64 t98 = __builtin_bit_cast(f64, (u64)v26);
                                                    v4f t99 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v65, vdupq_n_f64(0), 0))), 1));
                                                    v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t101 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t97)), vdup_n_f32(0));
                                                    v4f t102 = vcombine_f32(vpadd_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                                                    v4f t103 = vcombine_f32(vrsqrte_f32(vget_low_f32(t102)), vdup_n_f32(0));
                                                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                                                    v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                                                    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                                                    v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
                                                    v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t107)), vdup_n_f32(0));
                                                    v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                                                    v4f t110 = vmulxq_laneq_f32(t99, t109, 0);
                                                    f64 v66 = At<f64>(self, 0x8B4);
                                                    f64 t111 = __builtin_bit_cast(f64, (u64)v42);
                                                    v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t113 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0))), 1));
                                                    v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    f32 t115 = vgetq_lane_f32(t110, 2);
                                                    v4f t116 = vcombine_f32(vget_low_f32(vaddq_f32(t114, t112)), vdup_n_f32(0));
                                                    f32 t117 = vgetq_lane_f32(t110, 1);
                                                    v4f t118 = vcombine_f32(vpadd_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
                                                    v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
                                                    v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
                                                    v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                                                    v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
                                                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                                                    v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
                                                    v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                                                    v4f t126 = vmulxq_laneq_f32(t113, t125, 0);
                                                    f32 t127 = vgetq_lane_f32(t126, 1);
                                                    f32 t128 = -(t127);
                                                    f32 t129 = vgetq_lane_f32(t126, 2);
                                                    f32 t130 = t128 * vgetq_lane_f32(t110, 2);
                                                    f32 t131 = __builtin_elementwise_fma(t129, vgetq_lane_f32(t110, 1), t130);
                                                    f32 t132 = -(t129);
                                                    f32 t133 = t132 * vgetq_lane_f32(t110, 0);
                                                    f32 t134 = __builtin_elementwise_fma(vgetq_lane_f32(t126, 0), vgetq_lane_f32(t110, 2), t133);
                                                    f32 t135 = -(vgetq_lane_f32(t126, 0));
                                                    u32 t136 = __builtin_bit_cast(u32, t131);
                                                    f32 t137 = t135 * vgetq_lane_f32(t110, 1);
                                                    f32 t138 = __builtin_elementwise_fma(t127, vgetq_lane_f32(t110, 0), t137);
                                                    u32 t139 = (u32)(0x7F800000u & ~ t136);
                                                    u32 t140 = __builtin_bit_cast(u32, t134);
                                                    u32 t141 = (u32)(0x7F800000u & ~ t140);
                                                    u32 t142 = __builtin_bit_cast(u32, t138);
                                                    u32 t143 = (u32)(0x7F800000u & ~ t142);
                                                    v4f m51;
                                                    f32 m48;
                                                    f32 m52;
                                                    u64 m53;
                                                    f32 m46;
                                                    f32 m47;
                                                    f32 m49;
                                                    if (((t139 != 0x0u) ? t141 != 0x0u : 0) ? t143 == 0x0u : 1) {
                                                        m51 = t110;
                                                        m48 = t117;
                                                        m52 = t115;
                                                        m53 = m28;
                                                        m46 = t131;
                                                        m47 = v30;
                                                        m49 = t138;
                                                    } else {
                                                        f32 t144 = t134 * t134;
                                                        f32 t145 = __builtin_elementwise_fma(t131, t131, t144);
                                                        f32 t146 = __builtin_elementwise_fma(t138, t138, t145);
                                                        v4f m42;
                                                        f32 m39;
                                                        f32 m43;
                                                        u64 m44;
                                                        f32 m37;
                                                        f32 m38;
                                                        f32 m40;
                                                        if (!(t146 >= v30)) {
                                                            m42 = t110;
                                                            m39 = t117;
                                                            m43 = t115;
                                                            m44 = m28;
                                                            m37 = t131;
                                                            m38 = v30;
                                                            m40 = t138;
                                                        } else {
                                                            v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 1);
                                                            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 0);
                                                            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 1);
                                                            v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                            v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t147)), vdup_n_f32(0));
                                                            v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t148), 0), vreinterpretq_u64_f32(t147), 1));
                                                            v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                                                            v4f t152 = vcombine_f32(vget_low_f32(vaddq_f32(t151, t149)), vdup_n_f32(0));
                                                            v4f t153 = vcombine_f32(vpadd_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
                                                            v4f t154 = vcombine_f32(vrsqrte_f32(vget_low_f32(t153)), vdup_n_f32(0));
                                                            v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
                                                            v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
                                                            v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
                                                            v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
                                                            v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t158)), vdup_n_f32(0));
                                                            v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
                                                            f32 t161 = -(t117);
                                                            v4f t162 = vmulxq_laneq_f32(t150, t160, 0);
                                                            f32 t163 = t161 * vgetq_lane_f32(t162, 2);
                                                            f32 t164 = -(t115);
                                                            f32 t165 = __builtin_elementwise_fma(t115, vgetq_lane_f32(t162, 1), t163);
                                                            f32 t166 = t164 * vgetq_lane_f32(t162, 0);
                                                            f32 t167 = -(vgetq_lane_f32(t110, 0));
                                                            f32 t168 = t167 * vgetq_lane_f32(t162, 1);
                                                            f32 t169 = __builtin_elementwise_fma(t117, vgetq_lane_f32(t162, 0), t168);
                                                            f32 t170 = __builtin_elementwise_fma(vgetq_lane_f32(t110, 0), vgetq_lane_f32(t162, 2), t166);
                                                            f32 r1 = Fn_cosf(t64);
                                                            u64 v67 = At<u64>(frame, 0x0);
                                                            u64 v68 = At<u64>(frame, 0x8);
                                                            f32 t171 = t117 * r1;
                                                            f32 t172 = t115 * r1;
                                                            f32 t173 = __builtin_bit_cast(f32, (u32)v67) * r1;
                                                            f32 r2 = Fn_sinf(t64);
                                                            f32 t174 = r2 * t165;
                                                            f32 t175 = r2 * t170;
                                                            f32 t176 = r2 * t169;
                                                            f32 t177 = t173 + t174;
                                                            f32 t178 = t171 + t175;
                                                            f32 t179 = t172 + t176;
                                                            m42 = vsetq_lane_f32(t177, vdupq_n_f32(0), 0);
                                                            m39 = t178;
                                                            m43 = t179;
                                                            m44 = 0x0;
                                                            m37 = t176;
                                                            m38 = t174;
                                                            m40 = t175;
                                                        }
                                                        m51 = m42;
                                                        m48 = m39;
                                                        m52 = m43;
                                                        m53 = m44;
                                                        m46 = m37;
                                                        m47 = m38;
                                                        m49 = m40;
                                                    }
                                                    m60 = m51;
                                                    m57 = m48;
                                                    m61 = m52;
                                                    m62 = m53;
                                                    m55 = m46;
                                                    m56 = m47;
                                                    m58 = m49;
                                                }
                                                m69 = m60;
                                                m66 = m57;
                                                m70 = m61;
                                                m71 = m62;
                                                m64 = m55;
                                                m65 = m56;
                                                m67 = m58;
                                            }
                                            m78 = m69;
                                            m75 = m66;
                                            m80 = m70;
                                            m81 = m71;
                                            m73 = m64;
                                            m74 = m65;
                                            m76 = m67;
                                        }
                                        m88 = m78;
                                        m85 = m75;
                                        m90 = m80;
                                        m91 = m81;
                                        m83 = m73;
                                        m84 = m74;
                                        m86 = m76;
                                    }
                                    m98 = m88;
                                    m95 = m85;
                                    m100 = m90;
                                    m101 = m91;
                                    m93 = m83;
                                    m94 = m84;
                                    m96 = m86;
                                }
                                m108 = m98;
                                m105 = m95;
                                m110 = m100;
                                m111 = m101;
                                m103 = m93;
                                m104 = m94;
                                m106 = m96;
                            }
                            m118 = m108;
                            m115 = m105;
                            m120 = m110;
                            m121 = m111;
                            m113 = m103;
                            m114 = m104;
                            m116 = m106;
                        }
                        m128 = m118;
                        m125 = m115;
                        m130 = m120;
                        m131 = m121;
                        m123 = m113;
                        m124 = m114;
                        m126 = m116;
                    }
                    m138 = m128;
                    m135 = m125;
                    m140 = m130;
                    m141 = m131;
                    m133 = m123;
                    m134 = m124;
                    m136 = m126;
                }
                m148 = m138;
                m145 = m135;
                m150 = m140;
                m151 = m141;
                m143 = m133;
                m144 = m134;
                m146 = m136;
            }
            u32 v69 = (u32)self->mUnk9FC;
            At<f32>(self, 0x9F0) = vgetq_lane_f32(m148, 0);
            At<f32>(self, 0x9F4) = m145;
            At<f32>(self, 0x9F8) = m150;
            if (v69 == 0) {
                self->mUnk9FC = 0x1;
            }
            m160 = m151;
            m154 = m143;
            m155 = m144;
            m156 = m146;
        } else {
            u64 v70 = At<u64>(self, 0x8B4);
            At<u64>(self, 0x9F0) = v70;
            u32 v71 = At<u32>(self, 0x8BC);
            At<u32>(self, 0x9F8) = v71;
            self->mUnk9FC = 0x1;
            m160 = (u64)(u64)self;
            m154 = m0;
            m155 = m1;
            m156 = m2;
        }
        m169 = m160;
        m163 = m154;
        m164 = m155;
        m165 = m156;
    } else {
        self->mUnk9FC = 0x0;
        m169 = (u64)(u64)self;
        m163 = m0;
        m164 = m1;
        m165 = m2;
    }
    (void)m169;
}
