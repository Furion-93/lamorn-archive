// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA74[] __asm__("g_71013BEA74") __attribute__((aligned(4)));
extern u8 G_71013BEEB0[] __asm__("g_71013BEEB0") __attribute__((aligned(8)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
void Fn_710009CC40(void*, u64, void*) __asm__("Fn_710009CC40");
f32 Fn_710009E160(void*, void*, void*, f32) __asm__("Fn_710009E160");

struct Obj9D860 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x37];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
};

f32 Fn_710009D860(Obj9D860* self, u8* a1, u32 a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2) __asm__("Fn_710009D860");

// 0x710009D860
f32 Fn_710009D860(Obj9D860* self, u8* a1, u32 a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2) {
    // frame: entry sp - 0x100
    alignas(16) u8 frame[0x100];
    At<f32>(frame, 0x4) = f0;
    f32 m405;
    u64 m411;
    if ((u32)a3 < (u32)a2) {
        u32 v0 = (u32)self->mUnk08;  // cold
        f32 m197;  // cold
        u64 m203;  // cold
        if (((v0 >> 0) & 1) != 0) {  // cold
            u32 v1 = self->mUnk40;  // cold
            u32 t0 = (u32)(v1 - 0x1u);  // cold
            f32 m186;  // cold
            u64 m192;  // cold
            if (t0 < (u32)a3) {  // cold
                m186 = 0.0f;  // cold
                m192 = (u64)(u64)self;  // cold
            } else {
                f32 m175;  // warm 1
                u64 m181;  // warm 1
                if ((s32)v1 < (s32)0x2u) {  // warm 1
                    m175 = 0.0f;  // warm 1
                    m181 = (u64)(u64)self;  // warm 1
                } else {
                    f32 m164;  // warm 2
                    u64 m170;  // warm 2
                    if ((u32)a2 == (u32)a3) {  // warm 2
                        u64 v2 = self->mUnk58;  // warm 2
                        u64 t1 = (u64)((u8*)v2) + ((u64)(u32)(u32)a3 << 2);  // warm 2
                        f32 v3 = At<f32>((void*)t1, 0x0);  // warm 2
                        m164 = v3;  // warm 2
                        m170 = (u64)(u64)self;  // warm 2
                    } else {
                        f32 m153;  // warm 3
                        u64 m159;  // warm 3
                        if (v1 == 0x2u) {  // warm 3
                            u64 v4 = self->mUnk48;  // warm 3
                            f32 v5 = At<f32>((void*)v4, 0xC);  // warm 3
                            f32 v6 = At<f32>((void*)v4, 0x0);  // warm 3
                            f32 t2 = v5 - v6;  // warm 3
                            u32 t3 = __builtin_bit_cast(u32, t2);  // warm 3
                            f32 m31;  // warm 3
                            if ((u32)(0x7F800000u & (u32)~t3) == 0) {  // warm 3
                                m31 = 0.0f;  // warm 3
                            } else {
                                f32 v7 = At<f32>((void*)v4, 0x10);  // warm 4
                                f32 v8 = At<f32>((void*)v4, 0x4);  // warm 4
                                f32 t4 = v7 - v8;  // warm 4
                                u32 t5 = __builtin_bit_cast(u32, t4);  // warm 4
                                f32 m20;  // warm 4
                                if ((u32)(0x7F800000u & (u32)~t5) == 0) {  // warm 4
                                    m20 = 0.0f;  // warm 4
                                } else {
                                    f32 v9 = At<f32>((void*)v4, 0x14);  // warm 5
                                    f32 v10 = At<f32>((void*)v4, 0x8);  // warm 5
                                    f32 t6 = v9 - v10;  // warm 5
                                    u32 t7 = __builtin_bit_cast(u32, t6);  // warm 5
                                    f32 m9;  // warm 5
                                    if ((u32)(0x7F800000u & (u32)~t7) == 0) {  // warm 5
                                        m9 = 0.0f;  // warm 5
                                    } else {
                                        f32 t8 = t4 * t4;  // warm 6
                                        f32 t9 = __builtin_elementwise_fma(t2, t2, t8);  // warm 6
                                        f32 v11 = At<f32>(G_71013BE960, 0);  // warm 6
                                        f32 t10 = __builtin_elementwise_fma(t6, t6, t9);  // warm 6
                                        f32 m0;  // warm 6
                                        if (!(t10 >= v11)) {  // warm 6
                                            m0 = 0.0f;  // warm 6
                                        } else {
                                            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);  // warm 7
                                            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // warm 7
                                            v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t11)), vdup_n_f32(0));  // warm 7
                                            v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0), vreinterpretq_u64_f32(t11), 1));  // warm 7
                                            v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));  // warm 7
                                            v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t13)), vdup_n_f32(0));  // warm 7
                                            v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));  // warm 7
                                            v4f t18 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t17)), vdup_n_f32(0));  // warm 7
                                            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));  // warm 7
                                            v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t19)), vdup_n_f32(0));  // warm 7
                                            v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));  // warm 7
                                            v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));  // warm 7
                                            v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t22)), vdup_n_f32(0));  // warm 7
                                            v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));  // warm 7
                                            v4f t25 = vmulxq_laneq_f32(t14, t24, 0);  // warm 7
                                            f32 v12 = At<f32>(a1, 0x0);  // warm 7
                                            f32 v13 = At<f32>(a1, 0x4);  // warm 7
                                            f32 t26 = v13 - v8;  // warm 7
                                            f32 t27 = v12 - v6;  // warm 7
                                            f32 v14 = At<f32>(a1, 0x8);  // warm 7
                                            f32 t28 = t26 * vgetq_lane_f32(t25, 1);  // warm 7
                                            f32 t29 = v14 - v10;  // warm 7
                                            f32 t30 = __builtin_elementwise_fma(t27, vgetq_lane_f32(t25, 0), t28);  // warm 7
                                            f32 t31 = __builtin_elementwise_fma(t29, vgetq_lane_f32(t25, 2), t30);  // warm 7
                                            f32 v15 = self->mUnkA8;  // warm 7
                                            f32 t32 = 0.0f - t31;  // warm 7
                                            f32 t33 = (t32 >= 0.0f) ? 0.0f : t31;  // warm 7
                                            f32 t34 = t33 - v15;  // warm 7
                                            f32 t35 = (t34 >= 0.0f) ? v15 : t33;  // warm 7
                                            m0 = t35;  // warm 7
                                        }
                                        m9 = m0;  // warm 8
                                    }
                                    m20 = m9;  // warm 9
                                }
                                m31 = m20;  // warm 10
                            }
                            m153 = m31;  // warm 11
                            m159 = (u64)(u64)self;  // warm 11
                        } else {
                            f32 v16 = At<f32>(G_71013BEEB0, 0);  // warm 12
                            f32 m145;  // warm 12
                            u64 m148;  // warm 12
                            v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 12
                            f32 l1 = f1;  // warm 12
                            f32 l2 = f2;  // warm 12
                            f32 l3 = 1.0f;  // warm 12
                            f32 l4 = v16;  // warm 12
                            f32 l5 = v16;  // warm 12
                            u64 l6 = (u64)(u64)self;  // warm 12
                            u64 l7 = (u64)(u32)a2;  // warm 12
                            for (;;) {  // warm 12
                                At<f32>(frame, 0x8) = l4;  // warm 12
                                At<f32>(frame, 0xC) = l3;  // warm 12
                                At<u32>(frame, 0x2C) = 0x0;  // warm 12
                                Fn_710009CC40(self, (u64)(u32)l7, (frame + 0x2C));  // warm 12
                                f32 r1 = Fn_710009E160(self, (frame + 0x2C), a1, l5);  // warm 12
                                f32 t36 = 0.0f - r1;  // warm 12
                                f32 t37 = (t36 >= 0.0f) ? 0.0f : r1;  // warm 12
                                f32 t38 = t37 + -1.0f;  // warm 12
                                f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;  // warm 12
                                f32 m130;  // warm 12
                                f32 m131;  // warm 12
                                f32 m132;  // warm 12
                                f32 m134;  // warm 12
                                f32 m135;  // warm 12
                                f32 m136;  // warm 12
                                u64 m137;  // warm 12
                                if ((t39 >= 0.0f) ? !(t39 <= 1.0f) : 1) {  // warm 12
                                    f32 v17 = At<f32>(frame, 0x8);  // warm 12
                                    f32 v18 = At<f32>(frame, 0xC);  // warm 12
                                    m130 = t39;  // warm 12
                                    m131 = t38;  // warm 12
                                    m132 = 0.0f;  // warm 12
                                    m134 = v18;  // warm 12
                                    m135 = v17;  // warm 12
                                    m136 = l5;  // warm 12
                                    m137 = 0x0;  // warm 12
                                } else {
                                    f32 v19 = At<f32>(frame, 0x30);  // warm 13
                                    f32 v20 = At<f32>(frame, 0x34);  // warm 13
                                    f32 v21 = At<f32>(frame, 0x38);  // warm 13
                                    u32 v22 = self->mUnkB0;  // warm 13
                                    f32 m51;  // warm 13
                                    f32 m52;  // warm 13
                                    f32 m53;  // warm 13
                                    if (v22 != 0) {  // warm 13
                                        u32 t40 = (u32)(v22 - 0x1u);  // warm 13
                                        f32 m47;  // warm 13
                                        f32 m48;  // warm 13
                                        f32 m49;  // warm 13
                                        if (t40 > 0x3u) {  // warm 13
                                            m47 = v19;  // warm 13
                                            m48 = v20;  // warm 13
                                            m49 = v21;  // warm 13
                                        } else {
                                            f32 m43;  // warm 14
                                            f32 m44;  // warm 14
                                            f32 m45;  // warm 14
                                            switch (t40) {  // warm 14
                                            case 3:
                                                {
                                                    f32 v23 = At<f32>(frame, 0x3C);  // warm 15
                                                    f32 v24 = At<f32>(frame, 0x40);  // warm 15
                                                    f32 v25 = At<f32>(frame, 0x44);  // warm 15
                                                    m43 = v23;  // warm 15
                                                    m44 = v24;  // warm 15
                                                    m45 = v25;  // warm 15
                                                }
                                                break;
                                            case 0:
                                                {
                                                    f32 v26 = At<f32>(frame, 0x3C);  // warm 16
                                                    f32 v27 = At<f32>(frame, 0x40);  // warm 16
                                                    f32 v28 = At<f32>(frame, 0x44);  // warm 16
                                                    f32 v29 = At<f32>(frame, 0x48);  // warm 16
                                                    f32 t41 = v27 * 4.0f;  // warm 16
                                                    f32 t42 = v26 * 4.0f;  // warm 16
                                                    f32 t43 = v28 * 4.0f;  // warm 16
                                                    f32 v30 = At<f32>(frame, 0x4C);  // warm 16
                                                    f32 v31 = At<f32>(frame, 0x50);  // warm 16
                                                    f32 t44 = v20 + t41;  // warm 16
                                                    f32 t45 = v19 + t42;  // warm 16
                                                    f32 t46 = v21 + t43;  // warm 16
                                                    f32 t47 = t44 + v30;  // warm 16
                                                    f32 t48 = t45 + v29;  // warm 16
                                                    f32 t49 = t46 + v31;  // warm 16
                                                    f32 v32 = At<f32>(frame, 0x54);  // warm 16
                                                    f32 v33 = At<f32>(frame, 0x58);  // warm 16
                                                    f32 v34 = At<f32>(frame, 0x5C);  // warm 16
                                                    f32 t50 = v33 * 0.0f;  // warm 16
                                                    f32 t51 = v32 * 0.0f;  // warm 16
                                                    f32 t52 = v34 * 0.0f;  // warm 16
                                                    f32 t53 = t47 + t50;  // warm 16
                                                    f32 t54 = t48 + t51;  // warm 16
                                                    f32 t55 = t49 + t52;  // warm 16
                                                    f32 v35 = At<f32>(G_71013BEA74, 0);  // warm 16
                                                    f32 t56 = t54 * v35;  // warm 16
                                                    f32 t57 = t53 * v35;  // warm 16
                                                    f32 t58 = t55 * v35;  // warm 16
                                                    m43 = t56;  // warm 16
                                                    m44 = t57;  // warm 16
                                                    m45 = t58;  // warm 16
                                                }
                                                break;
                                            case 2:
                                                {
                                                    f32 v36 = At<f32>(frame, 0x3C);  // warm 17
                                                    f32 v37 = At<f32>(frame, 0x40);  // warm 17
                                                    f32 v38 = At<f32>(frame, 0x44);  // warm 17
                                                    f32 v39 = At<f32>(frame, 0x48);  // warm 17
                                                    f32 t59 = v37 * 0.0f;  // warm 17
                                                    f32 v40 = At<f32>(frame, 0x4C);  // warm 17
                                                    f32 v41 = At<f32>(frame, 0x50);  // warm 17
                                                    f32 t60 = v39 * 0.0f;  // warm 17
                                                    f32 t61 = v41 * 0.0f;  // warm 17
                                                    f32 t62 = v36 * 0.0f;  // warm 17
                                                    f32 t63 = v38 * 0.0f;  // warm 17
                                                    f32 t64 = v40 * 0.0f;  // warm 17
                                                    f32 t65 = v20 + t59;  // warm 17
                                                    f32 t66 = v19 + t62;  // warm 17
                                                    f32 t67 = v21 + t63;  // warm 17
                                                    f32 t68 = t65 + t64;  // warm 17
                                                    f32 t69 = t66 + t60;  // warm 17
                                                    f32 t70 = t67 + t61;  // warm 17
                                                    f32 v42 = At<f32>(frame, 0x54);  // warm 17
                                                    f32 v43 = At<f32>(frame, 0x58);  // warm 17
                                                    f32 v44 = At<f32>(frame, 0x5C);  // warm 17
                                                    f32 t71 = v43 * 0.0f;  // warm 17
                                                    f32 t72 = v42 * 0.0f;  // warm 17
                                                    f32 t73 = v44 * 0.0f;  // warm 17
                                                    f32 t74 = t68 + t71;  // warm 17
                                                    f32 t75 = t69 + t72;  // warm 17
                                                    f32 t76 = t70 + t73;  // warm 17
                                                    m43 = t75;  // warm 17
                                                    m44 = t74;  // warm 17
                                                    m45 = t76;  // warm 17
                                                }
                                                break;
                                            case 1:
                                                {
                                                    f32 v45 = At<f32>(frame, 0x3C);  // warm 18
                                                    f32 v46 = At<f32>(frame, 0x40);  // warm 18
                                                    f32 v47 = At<f32>(frame, 0x44);  // warm 18
                                                    f32 v48 = At<f32>(frame, 0x48);  // warm 18
                                                    f32 t77 = v48 - v45;  // warm 18
                                                    f32 v49 = At<f32>(frame, 0x4C);  // warm 18
                                                    f32 v50 = At<f32>(frame, 0x50);  // warm 18
                                                    f32 t78 = v49 - v46;  // warm 18
                                                    f32 t79 = v50 - v47;  // warm 18
                                                    f32 t80 = t77 * 0.0f;  // warm 18
                                                    f32 t81 = t78 * 0.0f;  // warm 18
                                                    f32 t82 = t79 * 0.0f;  // warm 18
                                                    f32 t83 = v45 + t80;  // warm 18
                                                    f32 t84 = v46 + t81;  // warm 18
                                                    f32 t85 = v47 + t82;  // warm 18
                                                    m43 = t83;  // warm 18
                                                    m44 = t84;  // warm 18
                                                    m45 = t85;  // warm 18
                                                }
                                                break;
                                            }
                                            m47 = m43;  // warm 19
                                            m48 = m44;  // warm 19
                                            m49 = m45;  // warm 19
                                        }
                                        m51 = m47;  // warm 20
                                        m52 = m48;  // warm 20
                                        m53 = m49;  // warm 20
                                    } else {
                                        f32 v51 = At<f32>(frame, 0x3C);  // warm 21
                                        f32 v52 = At<f32>(frame, 0x40);  // warm 21
                                        f32 v53 = At<f32>(frame, 0x44);  // warm 21
                                        m51 = v51;  // warm 21
                                        m52 = v52;  // warm 21
                                        m53 = v53;  // warm 21
                                    }
                                    v4f t86 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 22
                                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0);  // warm 22
                                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 1);  // warm 22
                                    f32 m88;  // warm 22
                                    f32 m89;  // warm 22
                                    f32 m90;  // warm 22
                                    f32 m91;  // warm 22
                                    v4f m92;  // warm 22
                                    if (!(t39 > 0.0f)) {  // warm 22
                                        m88 = 0.0f;  // warm 22
                                        m89 = m51;  // warm 22
                                        m90 = m52;  // warm 22
                                        m91 = m53;  // warm 22
                                        m92 = t86;  // warm 22
                                    } else {
                                        f32 v54 = At<f32>(frame, 0x3C);  // warm 23
                                        f32 v55 = At<f32>(frame, 0x40);  // warm 23
                                        f32 v56 = At<f32>(frame, 0x44);  // warm 23
                                        f32 v57 = At<f32>(frame, 0x48);  // warm 23
                                        f32 v58 = At<f32>(frame, 0x5C);  // warm 23
                                        f32 v59 = At<f32>(frame, 0x4C);  // warm 23
                                        f32 v60 = At<f32>(frame, 0x50);  // warm 23
                                        f32 v61 = At<f32>(frame, 0x54);  // warm 23
                                        f32 v62 = At<f32>(frame, 0x58);  // warm 23
                                        f32 m80;  // warm 23
                                        f32 m85;  // warm 23
                                        f32 m86;  // warm 23
                                        f32 m87;  // warm 23
                                        f32 l8 = 0.0f;  // warm 23
                                        f32 l9 = 0.0f;  // warm 23
                                        f32 l10 = m51;  // warm 23
                                        f32 l11 = m52;  // warm 23
                                        f32 l12 = m53;  // warm 23
                                        for (;;) {  // warm 23
                                            f32 t87 = l9 + 0.10000000149011612f;  // warm 23
                                            f32 t88 = (t87 >= t39) ? t39 : t87;  // warm 23
                                            f32 m74;  // warm 23
                                            f32 m75;  // warm 23
                                            f32 m76;  // warm 23
                                            if (v22 != 0) {  // warm 23
                                                u32 t89 = (u32)(v22 - 0x1u);  // warm 23
                                                f32 m64;  // warm 23
                                                f32 m65;  // warm 23
                                                f32 m66;  // warm 23
                                                if (t89 > 0x3u) {  // warm 23
                                                    m64 = v19;  // warm 23
                                                    m65 = v20;  // warm 23
                                                    m66 = v21;  // warm 23
                                                } else {
                                                    f32 m60;  // warm 24
                                                    f32 m61;  // warm 24
                                                    f32 m62;  // warm 24
                                                    switch (t89) {  // warm 24
                                                    case 3:
                                                        {
                                                            f32 m57;  // warm 25
                                                            f32 m58;  // warm 25
                                                            f32 m59;  // warm 25
                                                            if (t88 <= 0.0f) {  // warm 25
                                                                m57 = v54;  // warm 25
                                                                m58 = v55;  // warm 25
                                                                m59 = v56;  // warm 25
                                                            } else {
                                                                f32 m54;  // warm 26
                                                                f32 m55;  // warm 26
                                                                f32 m56;  // warm 26
                                                                if (t88 >= 1.0f) {  // warm 26
                                                                    m54 = v57;  // warm 26
                                                                    m55 = v59;  // warm 26
                                                                    m56 = v60;  // warm 26
                                                                } else {
                                                                    f32 t90 = t88 * t88;  // warm 27
                                                                    f32 t91 = t88 * t90;  // warm 27
                                                                    f32 t92 = t90 * 3.0f;  // warm 27
                                                                    f32 t93 = __builtin_elementwise_fma(t90, -2.0f, t91);  // warm 27
                                                                    f32 t94 = __builtin_elementwise_fma(t91, 2.0f, -(t92));  // warm 27
                                                                    f32 t95 = __builtin_elementwise_fma(t91, -2.0f, t92);  // warm 27
                                                                    f32 t96 = t91 - t90;  // warm 27
                                                                    f32 t97 = t88 + t93;  // warm 27
                                                                    f32 t98 = t94 + 1.0f;  // warm 27
                                                                    f32 t99 = t95 * v57;  // warm 27
                                                                    f32 t100 = t95 * v59;  // warm 27
                                                                    f32 t101 = t95 * v60;  // warm 27
                                                                    f32 t102 = t98 * v54;  // warm 27
                                                                    f32 t103 = t98 * v55;  // warm 27
                                                                    f32 t104 = t98 * v56;  // warm 27
                                                                    f32 t105 = t102 + t99;  // warm 27
                                                                    f32 t106 = t103 + t100;  // warm 27
                                                                    f32 t107 = t104 + t101;  // warm 27
                                                                    f32 t108 = v19 * t97;  // warm 27
                                                                    f32 t109 = t97 * v20;  // warm 27
                                                                    f32 t110 = t97 * v21;  // warm 27
                                                                    f32 t111 = t108 + t105;  // warm 27
                                                                    f32 t112 = t106 + t109;  // warm 27
                                                                    f32 t113 = t107 + t110;  // warm 27
                                                                    f32 t114 = t96 * v61;  // warm 27
                                                                    f32 t115 = t96 * v62;  // warm 27
                                                                    f32 t116 = t96 * v58;  // warm 27
                                                                    f32 t117 = t111 + t114;  // warm 27
                                                                    f32 t118 = t112 + t115;  // warm 27
                                                                    f32 t119 = t113 + t116;  // warm 27
                                                                    m54 = t117;  // warm 27
                                                                    m55 = t118;  // warm 27
                                                                    m56 = t119;  // warm 27
                                                                }
                                                                m57 = m54;  // warm 28
                                                                m58 = m55;  // warm 28
                                                                m59 = m56;  // warm 28
                                                            }
                                                            m60 = m57;  // warm 29
                                                            m61 = m58;  // warm 29
                                                            m62 = m59;  // warm 29
                                                        }
                                                        break;
                                                    case 0:
                                                        {
                                                            f32 t120 = 0.0f - t88;  // warm 30
                                                            f32 t121 = (t120 >= 0.0f) ? 0.0f : t88;  // warm 30
                                                            f32 t122 = t121 + -1.0f;  // warm 30
                                                            f32 t123 = (t122 >= 0.0f) ? 1.0f : t121;  // warm 30
                                                            f32 t124 = t123 * t123;  // warm 30
                                                            f32 t125 = t123 * t124;  // warm 30
                                                            f32 t126 = __builtin_elementwise_fma(t124, 3.0f, -(t125));  // warm 30
                                                            f32 t127 = t124 * -6.0f;  // warm 30
                                                            f32 t128 = t124 * 3.0f;  // warm 30
                                                            f32 t129 = __builtin_elementwise_fma(t88, -3.0f, t126);  // warm 30
                                                            f32 t130 = __builtin_elementwise_fma(t125, 3.0f, t127);  // warm 30
                                                            f32 t131 = __builtin_elementwise_fma(t125, -3.0f, t128);  // warm 30
                                                            f32 t132 = __builtin_elementwise_fma(t88, 3.0f, t131);  // warm 30
                                                            f32 t133 = t129 + 1.0f;  // warm 30
                                                            f32 t134 = t130 + 4.0f;  // warm 30
                                                            f32 t135 = v19 * t133;  // warm 30
                                                            f32 t136 = t133 * v20;  // warm 30
                                                            f32 t137 = t133 * v21;  // warm 30
                                                            f32 t138 = t132 + 1.0f;  // warm 30
                                                            f32 t139 = t134 * v54;  // warm 30
                                                            f32 t140 = t134 * v55;  // warm 30
                                                            f32 t141 = t134 * v56;  // warm 30
                                                            f32 t142 = t135 + t139;  // warm 30
                                                            f32 t143 = t136 + t140;  // warm 30
                                                            f32 t144 = t137 + t141;  // warm 30
                                                            f32 t145 = t138 * v57;  // warm 30
                                                            f32 t146 = t138 * v59;  // warm 30
                                                            f32 t147 = t138 * v60;  // warm 30
                                                            f32 t148 = t142 + t145;  // warm 30
                                                            f32 t149 = t143 + t146;  // warm 30
                                                            f32 t150 = t144 + t147;  // warm 30
                                                            f32 t151 = t125 * v61;  // warm 30
                                                            f32 t152 = t125 * v62;  // warm 30
                                                            f32 t153 = t125 * v58;  // warm 30
                                                            f32 t154 = t148 + t151;  // warm 30
                                                            f32 t155 = t149 + t152;  // warm 30
                                                            f32 t156 = t150 + t153;  // warm 30
                                                            f32 v63 = At<f32>(G_71013BEA74, 0);  // warm 30
                                                            f32 t157 = t154 * v63;  // warm 30
                                                            f32 t158 = t155 * v63;  // warm 30
                                                            f32 t159 = t156 * v63;  // warm 30
                                                            m60 = t157;  // warm 30
                                                            m61 = t158;  // warm 30
                                                            m62 = t159;  // warm 30
                                                        }
                                                        break;
                                                    case 2:
                                                        {
                                                            f32 t160 = 1.0f - t88;  // warm 31
                                                            f32 t161 = t88 * t88;  // warm 31
                                                            f32 t162 = t88 * 3.0f;  // warm 31
                                                            f32 t163 = t160 * t160;  // warm 31
                                                            f32 t164 = t88 * t161;  // warm 31
                                                            f32 t165 = t160 * t163;  // warm 31
                                                            f32 t166 = t162 * t163;  // warm 31
                                                            f32 t167 = v19 * t165;  // warm 31
                                                            f32 t168 = t165 * v20;  // warm 31
                                                            f32 t169 = t165 * v21;  // warm 31
                                                            f32 t170 = t166 * v54;  // warm 31
                                                            f32 t171 = t166 * v55;  // warm 31
                                                            f32 t172 = t166 * v56;  // warm 31
                                                            f32 t173 = t169 + t172;  // warm 31
                                                            f32 t174 = t168 + t171;  // warm 31
                                                            f32 t175 = t167 + t170;  // warm 31
                                                            f32 t176 = t161 * 3.0f;  // warm 31
                                                            f32 t177 = t160 * t176;  // warm 31
                                                            f32 t178 = t177 * v57;  // warm 31
                                                            f32 t179 = t177 * v59;  // warm 31
                                                            f32 t180 = t177 * v60;  // warm 31
                                                            f32 t181 = t175 + t178;  // warm 31
                                                            f32 t182 = t174 + t179;  // warm 31
                                                            f32 t183 = t173 + t180;  // warm 31
                                                            f32 t184 = t164 * v61;  // warm 31
                                                            f32 t185 = t164 * v62;  // warm 31
                                                            f32 t186 = t164 * v58;  // warm 31
                                                            f32 t187 = t181 + t184;  // warm 31
                                                            f32 t188 = t182 + t185;  // warm 31
                                                            f32 t189 = t183 + t186;  // warm 31
                                                            m60 = t187;  // warm 31
                                                            m61 = t188;  // warm 31
                                                            m62 = t189;  // warm 31
                                                        }
                                                        break;
                                                    case 1:
                                                        {
                                                            f32 t190 = v57 - v54;  // warm 32
                                                            f32 t191 = v59 - v55;  // warm 32
                                                            f32 t192 = v60 - v56;  // warm 32
                                                            f32 t193 = t88 * t190;  // warm 32
                                                            f32 t194 = t88 * t191;  // warm 32
                                                            f32 t195 = t88 * t192;  // warm 32
                                                            f32 t196 = v54 + t193;  // warm 32
                                                            f32 t197 = v55 + t194;  // warm 32
                                                            f32 t198 = v56 + t195;  // warm 32
                                                            m60 = t196;  // warm 32
                                                            m61 = t197;  // warm 32
                                                            m62 = t198;  // warm 32
                                                        }
                                                        break;
                                                    }
                                                    m64 = m60;  // warm 33
                                                    m65 = m61;  // warm 33
                                                    m66 = m62;  // warm 33
                                                }
                                                m74 = m64;  // warm 34
                                                m75 = m65;  // warm 34
                                                m76 = m66;  // warm 34
                                            } else {
                                                f32 m71;  // warm 35
                                                f32 m72;  // warm 35
                                                f32 m73;  // warm 35
                                                if (t88 <= 0.0f) {  // warm 35
                                                    m71 = v54;  // warm 35
                                                    m72 = v55;  // warm 35
                                                    m73 = v56;  // warm 35
                                                } else {
                                                    f32 m68;  // warm 36
                                                    f32 m69;  // warm 36
                                                    f32 m70;  // warm 36
                                                    if (t88 >= 1.0f) {  // warm 36
                                                        m68 = v57;  // warm 36
                                                        m69 = v59;  // warm 36
                                                        m70 = v60;  // warm 36
                                                    } else {
                                                        f32 t199 = t88 * t88;  // warm 37
                                                        f32 t200 = t88 * t199;  // warm 37
                                                        f32 t201 = t199 * -2.5f;  // warm 37
                                                        f32 t202 = __builtin_elementwise_fma(t200, 1.5f, t201);  // warm 37
                                                        f32 t203 = __builtin_elementwise_fma(t200, -0.5f, t199);  // warm 37
                                                        f32 t204 = __builtin_elementwise_fma(t88, -0.5f, t203);  // warm 37
                                                        f32 t205 = t202 + 1.0f;  // warm 37
                                                        f32 t206 = v19 * t204;  // warm 37
                                                        f32 t207 = t204 * v20;  // warm 37
                                                        f32 t208 = t204 * v21;  // warm 37
                                                        f32 t209 = t205 * v54;  // warm 37
                                                        f32 t210 = t205 * v55;  // warm 37
                                                        f32 t211 = t205 * v56;  // warm 37
                                                        f32 t212 = t208 + t211;  // warm 37
                                                        f32 t213 = t199 + t199;  // warm 37
                                                        f32 t214 = t207 + t210;  // warm 37
                                                        f32 t215 = t199 * -0.5f;  // warm 37
                                                        f32 t216 = __builtin_elementwise_fma(t200, 0.5f, t215);  // warm 37
                                                        f32 t217 = t206 + t209;  // warm 37
                                                        f32 t218 = __builtin_elementwise_fma(t200, -1.5f, t213);  // warm 37
                                                        f32 t219 = __builtin_elementwise_fma(t88, 0.5f, t218);  // warm 37
                                                        f32 t220 = t216 * v61;  // warm 37
                                                        f32 t221 = t219 * v57;  // warm 37
                                                        f32 t222 = t219 * v59;  // warm 37
                                                        f32 t223 = t219 * v60;  // warm 37
                                                        f32 t224 = t217 + t221;  // warm 37
                                                        f32 t225 = t214 + t222;  // warm 37
                                                        f32 t226 = t212 + t223;  // warm 37
                                                        f32 t227 = t216 * v62;  // warm 37
                                                        f32 t228 = t216 * v58;  // warm 37
                                                        f32 t229 = t224 + t220;  // warm 37
                                                        f32 t230 = t225 + t227;  // warm 37
                                                        f32 t231 = t226 + t228;  // warm 37
                                                        m68 = t229;  // warm 37
                                                        m69 = t230;  // warm 37
                                                        m70 = t231;  // warm 37
                                                    }
                                                    m71 = m68;  // warm 38
                                                    m72 = m69;  // warm 38
                                                    m73 = m70;  // warm 38
                                                }
                                                m74 = m71;  // warm 39
                                                m75 = m72;  // warm 39
                                                m76 = m73;  // warm 39
                                            }
                                            f32 t232 = m74 - l10;  // warm 40
                                            f32 t233 = m75 - l11;  // warm 40
                                            f32 t234 = m76 - l12;  // warm 40
                                            f32 t235 = t232 * t232;  // warm 40
                                            f32 t236 = __builtin_elementwise_fma(t233, t233, t235);  // warm 40
                                            f32 t237 = __builtin_elementwise_fma(t234, t234, t236);  // warm 40
                                            f32 m77;  // warm 40
                                            if (!(t237 > 0.0f)) {  // warm 40
                                                m77 = 0.0f;  // warm 40
                                            } else {
                                                u64 v64 = At<u64>(frame, 0x10);  // warm 41
                                                u64 v65 = At<u64>(frame, 0x18);  // warm 41
                                                f64 v66 = At<f64>(G_71013BF2E0, 0);  // warm 41
                                                v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t237, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 0);  // warm 41
                                                v4f t239 = vcombine_f32(vget_low_f32(vmaxq_f32(t238, vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 41
                                                v4f t240 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t239)), vdup_n_f32(0));  // warm 41
                                                v4f t241 = vcombine_f32(vget_low_f32(vmulq_f32(t240, t240)), vdup_n_f32(0));  // warm 41
                                                v4f t242 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t239, t241)), vdup_n_f32(0));  // warm 41
                                                v4f t243 = vcombine_f32(vget_low_f32(vmulq_f32(t240, t242)), vdup_n_f32(0));  // warm 41
                                                v4f t244 = vcombine_f32(vget_low_f32(vmulq_f32(t243, t243)), vdup_n_f32(0));  // warm 41
                                                v4f t245 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t239, t244)), vdup_n_f32(0));  // warm 41
                                                v4f t246 = vcombine_f32(vget_low_f32(vmulq_f32(t243, t245)), vdup_n_f32(0));  // warm 41
                                                f32 t247 = t237 * vgetq_lane_f32(t246, 0);  // warm 41
                                                m77 = t247;  // warm 41
                                            }
                                            f32 t248 = l8 + m77;  // warm 42
                                            if (t88 < t39) {  // warm 42
                                                f32 nl8 = t248;  // warm 42
                                                f32 nl9 = t88;  // warm 42
                                                f32 nl10 = m74;  // warm 42
                                                f32 nl11 = m75;  // warm 42
                                                f32 nl12 = m76;  // warm 42
                                                l8 = nl8;  // warm 42
                                                l9 = nl9;  // warm 42
                                                l10 = nl10;  // warm 42
                                                l11 = nl11;  // warm 42
                                                l12 = nl12;  // warm 42
                                                continue;
                                            } else {
                                                m80 = t248;  // warm 43
                                                m85 = m74;  // warm 43
                                                m86 = m75;  // warm 43
                                                m87 = m76;  // warm 43
                                                break;
                                            }
                                        }
                                        m88 = m80;  // warm 44
                                        m89 = m85;  // warm 44
                                        m90 = m86;  // warm 44
                                        m91 = m87;  // warm 44
                                        m92 = vsetq_lane_f32(v54, vdupq_n_f32(0), 0);  // warm 44
                                    }
                                    u64 v67 = self->mUnk58;  // warm 45
                                    u64 t249 = (u64)&((f32*)(v67))[(u64)(s32)(u32)l7];  // warm 45
                                    f32 v68 = At<f32>((void*)t249, 0x0);  // warm 45
                                    f32 t250 = m88 + v68;  // warm 45
                                    Floats3f r2 = Fn_710009BEF8(self, t250);  // warm 45
                                    f32 v69 = At<f32>(a1, 0x0);  // warm 45
                                    f32 t251 = v69 - r2.f0;  // warm 45
                                    u32 t252 = __builtin_bit_cast(u32, t251);  // warm 45
                                    f32 m121;  // warm 45
                                    f32 m117;  // warm 45
                                    f32 m120;  // warm 45
                                    if ((u32)(0x7F800000u & (u32)~t252) == 0) {  // warm 45
                                        f32 v70 = At<f32>(frame, 0x8);  // warm 45
                                        f32 v71 = At<f32>(frame, 0xC);  // warm 45
                                        m121 = v70;  // warm 45
                                        m117 = 0.0f;  // warm 45
                                        m120 = v71;  // warm 45
                                    } else {
                                        f32 v72 = At<f32>(a1, 0x4);  // warm 46
                                        f32 t253 = v72 - r2.f1;  // warm 46
                                        u32 t254 = __builtin_bit_cast(u32, t253);  // warm 46
                                        f32 v73 = At<f32>(frame, 0x8);  // warm 46
                                        f32 v74 = At<f32>(frame, 0xC);  // warm 46
                                        f32 m111;  // warm 46
                                        if ((u32)(0x7F800000u & (u32)~t254) == 0) {  // warm 46
                                            m111 = 0.0f;  // warm 46
                                        } else {
                                            f32 v75 = At<f32>(a1, 0x8);  // warm 47
                                            f32 t255 = v75 - r2.f2;  // warm 47
                                            u32 t256 = __builtin_bit_cast(u32, t255);  // warm 47
                                            f32 m105;  // warm 47
                                            if ((u32)(0x7F800000u & (u32)~t256) == 0) {  // warm 47
                                                m105 = 0.0f;  // warm 47
                                            } else {
                                                f32 t257 = t253 * t253;  // warm 48
                                                f32 t258 = __builtin_elementwise_fma(t251, t251, t257);  // warm 48
                                                f32 v76 = At<f32>(G_71013BE960, 0);  // warm 48
                                                f32 t259 = __builtin_elementwise_fma(t255, t255, t258);  // warm 48
                                                f32 m100;  // warm 48
                                                if (!(t259 >= v76)) {  // warm 48
                                                    m100 = 0.0f;  // warm 48
                                                } else {
                                                    f32 t260 = t251 * t251;  // warm 49
                                                    f32 t261 = __builtin_elementwise_fma(t253, t253, t260);  // warm 49
                                                    f32 t262 = __builtin_elementwise_fma(t255, t255, t261);  // warm 49
                                                    f32 m95;  // warm 49
                                                    if (!(t262 > 0.0f)) {  // warm 49
                                                        m95 = 0.0f;  // warm 49
                                                    } else {
                                                        u64 v77 = At<u64>(frame, 0x10);  // warm 50
                                                        u64 v78 = At<u64>(frame, 0x18);  // warm 50
                                                        f64 v79 = At<f64>(G_71013BF2E0, 0);  // warm 50
                                                        v4f t263 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t262, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), 0);  // warm 50
                                                        v4f t264 = vcombine_f32(vget_low_f32(vmaxq_f32(t263, vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 50
                                                        v4f t265 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t264)), vdup_n_f32(0));  // warm 50
                                                        v4f t266 = vcombine_f32(vget_low_f32(vmulq_f32(t265, t265)), vdup_n_f32(0));  // warm 50
                                                        v4f t267 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t264, t266)), vdup_n_f32(0));  // warm 50
                                                        v4f t268 = vcombine_f32(vget_low_f32(vmulq_f32(t265, t267)), vdup_n_f32(0));  // warm 50
                                                        v4f t269 = vcombine_f32(vget_low_f32(vmulq_f32(t268, t268)), vdup_n_f32(0));  // warm 50
                                                        v4f t270 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t264, t269)), vdup_n_f32(0));  // warm 50
                                                        v4f t271 = vcombine_f32(vget_low_f32(vmulq_f32(t268, t270)), vdup_n_f32(0));  // warm 50
                                                        f32 t272 = t262 * vgetq_lane_f32(t271, 0);  // warm 50
                                                        f32 m93;  // warm 50
                                                        if (t272 < 0.0f) {  // warm 50
                                                            m93 = 0.0f;  // warm 50
                                                        } else {
                                                            m93 = t272;  // warm 51
                                                        }
                                                        m95 = m93;  // warm 52
                                                    }
                                                    m100 = m95;  // warm 53
                                                }
                                                m105 = m100;  // warm 54
                                            }
                                            m111 = m105;  // warm 55
                                        }
                                        m121 = v73;  // warm 56
                                        m117 = m111;  // warm 56
                                        m120 = v74;  // warm 56
                                    }
                                    f32 v80 = At<f32>(frame, 0x4);  // warm 57
                                    f32 t273 = __builtin_fabsf(t250 - v80);  // warm 57
                                    u32 v81 = (u32)self->mUnk08;  // warm 57
                                    f32 m124;  // warm 57
                                    if (((v81 >> 0) & 1) == 0) {  // warm 57
                                        m124 = t273;  // warm 57
                                    } else {
                                        f32 v82 = self->mUnkA8;  // warm 58
                                        f32 t274 = v82 - t273;  // warm 58
                                        f32 m123;  // warm 58
                                        if (!(t273 > t274)) {  // warm 58
                                            m123 = t273;  // warm 58
                                        } else {
                                            m123 = t274;  // warm 59
                                        }
                                        m124 = m123;  // warm 60
                                    }
                                    u32 v83 = At<u32>(a4, 0xC);  // warm 61
                                    u32 m129;  // warm 61
                                    f32 m126;  // warm 61
                                    f32 m127;  // warm 61
                                    if (v83 == 0x1u) {  // warm 61
                                        f32 v84 = At<f32>(a4, 0x4);  // warm 61
                                        f32 v85 = At<f32>(a4, 0x8);  // warm 61
                                        f32 t275 = m121 * v85;  // warm 61
                                        f32 t276 = m124 * v85;  // warm 61
                                        f32 t277 = l5 * v84;  // warm 61
                                        f32 t278 = m117 * v84;  // warm 61
                                        f32 t279 = t276 + t278;  // warm 61
                                        f32 t280 = t275 + t277;  // warm 61
                                        u32 t281 = (u32)((t279 < t280) ? 1 : 0);  // warm 61
                                        m129 = t281;  // warm 61
                                        m126 = t279;  // warm 61
                                        m127 = t280;  // warm 61
                                    } else {
                                        f32 t282 = __builtin_fabsf(m117 - l5);  // warm 62
                                        f32 v86 = At<f32>(G_71013BEF18, 0);  // warm 62
                                        u32 t283 = (u32)((m117 < l5) ? 1 : 0);  // warm 62
                                        u32 t285 = (u32)(t283);  // warm 62
                                        if (!((!(t282 < v86))))
                                            t285 = (u32)((u32)((u32)((m124 < m121) ? 1 : 0)));
                                        m129 = t285;  // warm 62
                                        m126 = t282;  // warm 62
                                        m127 = v86;  // warm 62
                                    }
                                    f32 t286 = (m129 != 0x0u) ? t250 : m120;  // warm 63
                                    f32 t287 = (m129 != 0x0u) ? m124 : m121;  // warm 63
                                    f32 t288 = (m129 != 0x0u) ? m117 : l5;  // warm 63
                                    m130 = m124;  // warm 63
                                    m131 = m126;  // warm 63
                                    m132 = m127;  // warm 63
                                    m134 = t286;  // warm 63
                                    m135 = t287;  // warm 63
                                    m136 = t288;  // warm 63
                                    m137 = 0x0;  // warm 63
                                }
                                if ((u32)l7 == (u32)a3) {  // warm 64
                                    m145 = m134;  // warm 64
                                    m148 = m137;  // warm 64
                                    break;
                                } else {
                                    u32 v87 = (u32)self->mUnk08;  // warm 65
                                    u32 t289 = (u32)((u32)l7 + 0x1u);  // warm 65
                                    if (((v87 >> 0) & 1) == 0) {  // warm 65
                                        if (t289 != (u32)a3) {  // warm 65
                                            v4f nl0 = vsetq_lane_f32(m130, vdupq_n_f32(0), 0);  // warm 65
                                            f32 nl1 = m131;  // warm 65
                                            f32 nl2 = m132;  // warm 65
                                            f32 nl3 = m134;  // warm 65
                                            f32 nl4 = m135;  // warm 65
                                            f32 nl5 = m136;  // warm 65
                                            u64 nl6 = m137;  // warm 65
                                            u64 nl7 = (u64)t289;  // warm 65
                                            l0 = nl0;  // warm 65
                                            l1 = nl1;  // warm 65
                                            l2 = nl2;  // warm 65
                                            l3 = nl3;  // warm 65
                                            l4 = nl4;  // warm 65
                                            l5 = nl5;  // warm 65
                                            l6 = nl6;  // warm 65
                                            l7 = nl7;  // warm 65
                                            continue;
                                        } else {
                                            m145 = m134;  // warm 66
                                            m148 = m137;  // warm 66
                                            break;
                                        }
                                    } else {
                                        u32 v88 = self->mUnk40;  // warm 67
                                        if ((s32)t289 < (s32)v88) {  // warm 67
                                            v4f nl0 = vsetq_lane_f32(m130, vdupq_n_f32(0), 0);  // warm 67
                                            f32 nl1 = m131;  // warm 67
                                            f32 nl2 = m132;  // warm 67
                                            f32 nl3 = m134;  // warm 67
                                            f32 nl4 = m135;  // warm 67
                                            f32 nl5 = m136;  // warm 67
                                            u64 nl6 = m137;  // warm 67
                                            u64 nl7 = (u64)t289;  // warm 67
                                            l0 = nl0;  // warm 67
                                            l1 = nl1;  // warm 67
                                            l2 = nl2;  // warm 67
                                            l3 = nl3;  // warm 67
                                            l4 = nl4;  // warm 67
                                            l5 = nl5;  // warm 67
                                            l6 = nl6;  // warm 67
                                            l7 = nl7;  // warm 67
                                            continue;
                                        } else {
                                            v4f nl0 = vsetq_lane_f32(m130, vdupq_n_f32(0), 0);  // warm 68
                                            f32 nl1 = m131;  // warm 68
                                            f32 nl2 = m132;  // warm 68
                                            f32 nl3 = m134;  // warm 68
                                            f32 nl4 = m135;  // warm 68
                                            f32 nl5 = m136;  // warm 68
                                            u64 nl6 = m137;  // warm 68
                                            u64 nl7 = 0x0;  // warm 68
                                            l0 = nl0;  // warm 68
                                            l1 = nl1;  // warm 68
                                            l2 = nl2;  // warm 68
                                            l3 = nl3;  // warm 68
                                            l4 = nl4;  // warm 68
                                            l5 = nl5;  // warm 68
                                            l6 = nl6;  // warm 68
                                            l7 = nl7;  // warm 68
                                            continue;
                                        }
                                    }
                                }
                            }
                            f32 t290 = (!(m145 < 0.0f)) ? m145 : 0.0f;  // warm 69
                            m153 = t290;  // warm 69
                            m159 = m148;  // warm 69
                        }
                        m164 = m153;  // warm 70
                        m170 = m159;  // warm 70
                    }
                    m175 = m164;  // warm 71
                    m181 = m170;  // warm 71
                }
                m186 = m175;  // warm 72
                m192 = m181;  // warm 72
            }
            m197 = m186;  // warm 73
            m203 = m192;  // warm 73
        } else {
            m197 = 0.0f;  // warm 74
            m203 = (u64)(u64)self;  // warm 74
        }
        m405 = m197;  // warm 75
        m411 = m203;  // warm 75
    } else {
        u32 v89 = self->mUnk40;
        u32 t291 = (u32)(v89 - 0x1u);
        f32 m394;
        u64 m400;
        if (t291 < (u32)a3) {
            m394 = 0.0f;
            m400 = (u64)(u64)self;
        } else {
            f32 m383;
            u64 m389;
            if ((s32)v89 < (s32)0x2u) {
                m383 = 0.0f;
                m389 = (u64)(u64)self;
            } else {
                f32 m372;
                u64 m378;
                if ((u32)a2 == (u32)a3) {
                    u64 v90 = self->mUnk58;  // warm 76
                    u64 t292 = (u64)((u8*)v90) + ((u64)(u32)(u32)a3 << 2);  // warm 76
                    f32 v91 = At<f32>((void*)t292, 0x0);  // warm 76
                    m372 = v91;  // warm 76
                    m378 = (u64)(u64)self;  // warm 76
                } else {
                    f32 m361;
                    u64 m367;
                    if (v89 == 0x2u) {
                        u64 v92 = self->mUnk48;
                        f32 v93 = At<f32>((void*)v92, 0xC);
                        f32 v94 = At<f32>((void*)v92, 0x0);
                        f32 t293 = v93 - v94;
                        u32 t294 = __builtin_bit_cast(u32, t293);
                        f32 m239;
                        if ((u32)(0x7F800000u & (u32)~t294) == 0) {
                            m239 = 0.0f;
                        } else {
                            f32 v95 = At<f32>((void*)v92, 0x10);
                            f32 v96 = At<f32>((void*)v92, 0x4);
                            f32 t295 = v95 - v96;
                            u32 t296 = __builtin_bit_cast(u32, t295);
                            f32 m228;
                            if ((u32)(0x7F800000u & (u32)~t296) == 0) {
                                m228 = 0.0f;
                            } else {
                                f32 v97 = At<f32>((void*)v92, 0x14);
                                f32 v98 = At<f32>((void*)v92, 0x8);
                                f32 t297 = v97 - v98;
                                u32 t298 = __builtin_bit_cast(u32, t297);
                                f32 m217;
                                if ((u32)(0x7F800000u & (u32)~t298) == 0) {
                                    m217 = 0.0f;
                                } else {
                                    f32 t299 = t295 * t295;
                                    f32 t300 = __builtin_elementwise_fma(t293, t293, t299);
                                    f32 v99 = At<f32>(G_71013BE960, 0);
                                    f32 t301 = __builtin_elementwise_fma(t297, t297, t300);
                                    f32 m208;
                                    if (!(t301 >= v99)) {
                                        m208 = 0.0f;
                                    } else {
                                        v4f t302 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t295, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t293, vdupq_n_f32(0), 0), 1);
                                        v4f t303 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t297, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t304 = vcombine_f32(vget_low_f32(vmulq_f32(t302, t302)), vdup_n_f32(0));
                                        v4f t305 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t303), 0), vreinterpretq_u64_f32(t302), 1));
                                        v4f t306 = vcombine_f32(vget_low_f32(vmulq_f32(t303, t303)), vdup_n_f32(0));
                                        v4f t307 = vcombine_f32(vget_low_f32(vaddq_f32(t306, t304)), vdup_n_f32(0));
                                        v4f t308 = vcombine_f32(vpadd_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
                                        v4f t309 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t308)), vdup_n_f32(0));
                                        v4f t310 = vcombine_f32(vget_low_f32(vmulq_f32(t309, t309)), vdup_n_f32(0));
                                        v4f t311 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t308, t310)), vdup_n_f32(0));
                                        v4f t312 = vcombine_f32(vget_low_f32(vmulq_f32(t309, t311)), vdup_n_f32(0));
                                        v4f t313 = vcombine_f32(vget_low_f32(vmulq_f32(t312, t312)), vdup_n_f32(0));
                                        v4f t314 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t308, t313)), vdup_n_f32(0));
                                        v4f t315 = vcombine_f32(vget_low_f32(vmulq_f32(t312, t314)), vdup_n_f32(0));
                                        v4f t316 = vmulxq_laneq_f32(t305, t315, 0);
                                        f32 v100 = At<f32>(a1, 0x0);
                                        f32 v101 = At<f32>(a1, 0x4);
                                        f32 t317 = v101 - v96;
                                        f32 t318 = v100 - v94;
                                        f32 v102 = At<f32>(a1, 0x8);
                                        f32 t319 = t317 * vgetq_lane_f32(t316, 1);
                                        f32 t320 = v102 - v98;
                                        f32 t321 = __builtin_elementwise_fma(t318, vgetq_lane_f32(t316, 0), t319);
                                        f32 t322 = __builtin_elementwise_fma(t320, vgetq_lane_f32(t316, 2), t321);
                                        f32 v103 = self->mUnkA8;
                                        f32 t323 = 0.0f - t322;
                                        f32 t324 = (t323 >= 0.0f) ? 0.0f : t322;
                                        f32 t325 = t324 - v103;
                                        f32 t326 = (t325 >= 0.0f) ? v103 : t324;
                                        m208 = t326;
                                    }
                                    m217 = m208;
                                }
                                m228 = m217;
                            }
                            m239 = m228;
                        }
                        m361 = m239;
                        m367 = (u64)(u64)self;
                    } else {
                        f32 v104 = At<f32>(G_71013BEEB0, 0);
                        f32 m353;
                        u64 m356;
                        v4f l13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        f32 l14 = f1;
                        f32 l15 = f2;
                        f32 l16 = 1.0f;
                        f32 l17 = v104;
                        f32 l18 = v104;
                        u64 l19 = (u64)(u64)self;
                        u64 l20 = (u64)(u32)a2;
                        for (;;) {
                            At<f32>(frame, 0x8) = l17;
                            At<f32>(frame, 0xC) = l16;
                            At<u32>(frame, 0x2C) = 0x0;
                            Fn_710009CC40(self, (u64)(u32)l20, (frame + 0x2C));
                            f32 r4 = Fn_710009E160(self, (frame + 0x2C), a1, l18);
                            f32 t327 = 0.0f - r4;
                            f32 t328 = (t327 >= 0.0f) ? 0.0f : r4;
                            f32 t329 = t328 + -1.0f;
                            f32 t330 = (t329 >= 0.0f) ? 1.0f : t328;
                            f32 m338;
                            f32 m339;
                            f32 m340;
                            f32 m342;
                            f32 m343;
                            f32 m344;
                            u64 m345;
                            if ((t330 >= 0.0f) ? !(t330 <= 1.0f) : 1) {
                                f32 v105 = At<f32>(frame, 0x8);  // warm 77
                                f32 v106 = At<f32>(frame, 0xC);  // warm 77
                                m338 = t330;  // warm 77
                                m339 = t329;  // warm 77
                                m340 = 0.0f;  // warm 77
                                m342 = v106;  // warm 77
                                m343 = v105;  // warm 77
                                m344 = l18;  // warm 77
                                m345 = 0x0;  // warm 77
                            } else {
                                f32 v107 = At<f32>(frame, 0x30);
                                f32 v108 = At<f32>(frame, 0x34);
                                f32 v109 = At<f32>(frame, 0x38);
                                u32 v110 = self->mUnkB0;
                                f32 m259;
                                f32 m260;
                                f32 m261;
                                if (v110 != 0) {
                                    u32 t331 = (u32)(v110 - 0x1u);
                                    f32 m255;
                                    f32 m256;
                                    f32 m257;
                                    if (t331 > 0x3u) {
                                        m255 = v107;
                                        m256 = v108;
                                        m257 = v109;
                                    } else {
                                        f32 m251;
                                        f32 m252;
                                        f32 m253;
                                        switch (t331) {
                                        case 3:
                                            {
                                                f32 v111 = At<f32>(frame, 0x3C);
                                                f32 v112 = At<f32>(frame, 0x40);
                                                f32 v113 = At<f32>(frame, 0x44);
                                                m251 = v111;
                                                m252 = v112;
                                                m253 = v113;
                                            }
                                            break;
                                        case 0:
                                            {
                                                f32 v114 = At<f32>(frame, 0x3C);
                                                f32 v115 = At<f32>(frame, 0x40);
                                                f32 v116 = At<f32>(frame, 0x44);
                                                f32 v117 = At<f32>(frame, 0x48);
                                                f32 t332 = v115 * 4.0f;
                                                f32 t333 = v114 * 4.0f;
                                                f32 t334 = v116 * 4.0f;
                                                f32 v118 = At<f32>(frame, 0x4C);
                                                f32 v119 = At<f32>(frame, 0x50);
                                                f32 t335 = v108 + t332;
                                                f32 t336 = v107 + t333;
                                                f32 t337 = v109 + t334;
                                                f32 t338 = t335 + v118;
                                                f32 t339 = t336 + v117;
                                                f32 t340 = t337 + v119;
                                                f32 v120 = At<f32>(frame, 0x54);
                                                f32 v121 = At<f32>(frame, 0x58);
                                                f32 v122 = At<f32>(frame, 0x5C);
                                                f32 t341 = v121 * 0.0f;
                                                f32 t342 = v120 * 0.0f;
                                                f32 t343 = v122 * 0.0f;
                                                f32 t344 = t338 + t341;
                                                f32 t345 = t339 + t342;
                                                f32 t346 = t340 + t343;
                                                f32 v123 = At<f32>(G_71013BEA74, 0);
                                                f32 t347 = t345 * v123;
                                                f32 t348 = t344 * v123;
                                                f32 t349 = t346 * v123;
                                                m251 = t347;
                                                m252 = t348;
                                                m253 = t349;
                                            }
                                            break;
                                        case 2:
                                            {
                                                f32 v124 = At<f32>(frame, 0x3C);
                                                f32 v125 = At<f32>(frame, 0x40);
                                                f32 v126 = At<f32>(frame, 0x44);
                                                f32 v127 = At<f32>(frame, 0x48);
                                                f32 t350 = v125 * 0.0f;
                                                f32 v128 = At<f32>(frame, 0x4C);
                                                f32 v129 = At<f32>(frame, 0x50);
                                                f32 t351 = v127 * 0.0f;
                                                f32 t352 = v129 * 0.0f;
                                                f32 t353 = v124 * 0.0f;
                                                f32 t354 = v126 * 0.0f;
                                                f32 t355 = v128 * 0.0f;
                                                f32 t356 = v108 + t350;
                                                f32 t357 = v107 + t353;
                                                f32 t358 = v109 + t354;
                                                f32 t359 = t356 + t355;
                                                f32 t360 = t357 + t351;
                                                f32 t361 = t358 + t352;
                                                f32 v130 = At<f32>(frame, 0x54);
                                                f32 v131 = At<f32>(frame, 0x58);
                                                f32 v132 = At<f32>(frame, 0x5C);
                                                f32 t362 = v131 * 0.0f;
                                                f32 t363 = v130 * 0.0f;
                                                f32 t364 = v132 * 0.0f;
                                                f32 t365 = t359 + t362;
                                                f32 t366 = t360 + t363;
                                                f32 t367 = t361 + t364;
                                                m251 = t366;
                                                m252 = t365;
                                                m253 = t367;
                                            }
                                            break;
                                        case 1:
                                            {
                                                f32 v133 = At<f32>(frame, 0x3C);
                                                f32 v134 = At<f32>(frame, 0x40);
                                                f32 v135 = At<f32>(frame, 0x44);
                                                f32 v136 = At<f32>(frame, 0x48);
                                                f32 t368 = v136 - v133;
                                                f32 v137 = At<f32>(frame, 0x4C);
                                                f32 v138 = At<f32>(frame, 0x50);
                                                f32 t369 = v137 - v134;
                                                f32 t370 = v138 - v135;
                                                f32 t371 = t368 * 0.0f;
                                                f32 t372 = t369 * 0.0f;
                                                f32 t373 = t370 * 0.0f;
                                                f32 t374 = v133 + t371;
                                                f32 t375 = v134 + t372;
                                                f32 t376 = v135 + t373;
                                                m251 = t374;
                                                m252 = t375;
                                                m253 = t376;
                                            }
                                            break;
                                        }
                                        m255 = m251;
                                        m256 = m252;
                                        m257 = m253;
                                    }
                                    m259 = m255;
                                    m260 = m256;
                                    m261 = m257;
                                } else {
                                    f32 v139 = At<f32>(frame, 0x3C);
                                    f32 v140 = At<f32>(frame, 0x40);
                                    f32 v141 = At<f32>(frame, 0x44);
                                    m259 = v139;
                                    m260 = v140;
                                    m261 = v141;
                                }
                                v4f t377 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t377), 0);
                                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t377), 1);
                                f32 m296;
                                f32 m297;
                                f32 m298;
                                f32 m299;
                                v4f m300;
                                if (!(t330 > 0.0f)) {
                                    m296 = 0.0f;
                                    m297 = m259;
                                    m298 = m260;
                                    m299 = m261;
                                    m300 = t377;
                                } else {
                                    f32 v142 = At<f32>(frame, 0x3C);
                                    f32 v143 = At<f32>(frame, 0x40);
                                    f32 v144 = At<f32>(frame, 0x44);
                                    f32 v145 = At<f32>(frame, 0x48);
                                    f32 v146 = At<f32>(frame, 0x5C);
                                    f32 v147 = At<f32>(frame, 0x4C);
                                    f32 v148 = At<f32>(frame, 0x50);
                                    f32 v149 = At<f32>(frame, 0x54);
                                    f32 v150 = At<f32>(frame, 0x58);
                                    f32 m288;
                                    f32 m293;
                                    f32 m294;
                                    f32 m295;
                                    f32 l21 = 0.0f;
                                    f32 l22 = 0.0f;
                                    f32 l23 = m259;
                                    f32 l24 = m260;
                                    f32 l25 = m261;
                                    for (;;) {
                                        f32 t378 = l22 + 0.10000000149011612f;
                                        f32 t379 = (t378 >= t330) ? t330 : t378;
                                        f32 m282;
                                        f32 m283;
                                        f32 m284;
                                        if (v110 != 0) {
                                            u32 t380 = (u32)(v110 - 0x1u);
                                            f32 m272;
                                            f32 m273;
                                            f32 m274;
                                            if (t380 > 0x3u) {
                                                m272 = v107;
                                                m273 = v108;
                                                m274 = v109;
                                            } else {
                                                f32 m268;
                                                f32 m269;
                                                f32 m270;
                                                switch (t380) {
                                                case 3:
                                                    {
                                                        f32 m265;
                                                        f32 m266;
                                                        f32 m267;
                                                        if (t379 <= 0.0f) {
                                                            m265 = v142;
                                                            m266 = v143;
                                                            m267 = v144;
                                                        } else {
                                                            f32 m262;
                                                            f32 m263;
                                                            f32 m264;
                                                            if (t379 >= 1.0f) {
                                                                m262 = v145;
                                                                m263 = v147;
                                                                m264 = v148;
                                                            } else {
                                                                f32 t381 = t379 * t379;
                                                                f32 t382 = t379 * t381;
                                                                f32 t383 = t381 * 3.0f;
                                                                f32 t384 = __builtin_elementwise_fma(t381, -2.0f, t382);
                                                                f32 t385 = __builtin_elementwise_fma(t382, 2.0f, -(t383));
                                                                f32 t386 = __builtin_elementwise_fma(t382, -2.0f, t383);
                                                                f32 t387 = t382 - t381;
                                                                f32 t388 = t379 + t384;
                                                                f32 t389 = t385 + 1.0f;
                                                                f32 t390 = t386 * v145;
                                                                f32 t391 = t386 * v147;
                                                                f32 t392 = t386 * v148;
                                                                f32 t393 = t389 * v142;
                                                                f32 t394 = t389 * v143;
                                                                f32 t395 = t389 * v144;
                                                                f32 t396 = t393 + t390;
                                                                f32 t397 = t394 + t391;
                                                                f32 t398 = t395 + t392;
                                                                f32 t399 = v107 * t388;
                                                                f32 t400 = t388 * v108;
                                                                f32 t401 = t388 * v109;
                                                                f32 t402 = t399 + t396;
                                                                f32 t403 = t397 + t400;
                                                                f32 t404 = t398 + t401;
                                                                f32 t405 = t387 * v149;
                                                                f32 t406 = t387 * v150;
                                                                f32 t407 = t387 * v146;
                                                                f32 t408 = t402 + t405;
                                                                f32 t409 = t403 + t406;
                                                                f32 t410 = t404 + t407;
                                                                m262 = t408;
                                                                m263 = t409;
                                                                m264 = t410;
                                                            }
                                                            m265 = m262;
                                                            m266 = m263;
                                                            m267 = m264;
                                                        }
                                                        m268 = m265;
                                                        m269 = m266;
                                                        m270 = m267;
                                                    }
                                                    break;
                                                case 0:
                                                    {
                                                        f32 t411 = 0.0f - t379;
                                                        f32 t412 = (t411 >= 0.0f) ? 0.0f : t379;
                                                        f32 t413 = t412 + -1.0f;
                                                        f32 t414 = (t413 >= 0.0f) ? 1.0f : t412;
                                                        f32 t415 = t414 * t414;
                                                        f32 t416 = t414 * t415;
                                                        f32 t417 = __builtin_elementwise_fma(t415, 3.0f, -(t416));
                                                        f32 t418 = t415 * -6.0f;
                                                        f32 t419 = t415 * 3.0f;
                                                        f32 t420 = __builtin_elementwise_fma(t379, -3.0f, t417);
                                                        f32 t421 = __builtin_elementwise_fma(t416, 3.0f, t418);
                                                        f32 t422 = __builtin_elementwise_fma(t416, -3.0f, t419);
                                                        f32 t423 = __builtin_elementwise_fma(t379, 3.0f, t422);
                                                        f32 t424 = t420 + 1.0f;
                                                        f32 t425 = t421 + 4.0f;
                                                        f32 t426 = v107 * t424;
                                                        f32 t427 = t424 * v108;
                                                        f32 t428 = t424 * v109;
                                                        f32 t429 = t423 + 1.0f;
                                                        f32 t430 = t425 * v142;
                                                        f32 t431 = t425 * v143;
                                                        f32 t432 = t425 * v144;
                                                        f32 t433 = t426 + t430;
                                                        f32 t434 = t427 + t431;
                                                        f32 t435 = t428 + t432;
                                                        f32 t436 = t429 * v145;
                                                        f32 t437 = t429 * v147;
                                                        f32 t438 = t429 * v148;
                                                        f32 t439 = t433 + t436;
                                                        f32 t440 = t434 + t437;
                                                        f32 t441 = t435 + t438;
                                                        f32 t442 = t416 * v149;
                                                        f32 t443 = t416 * v150;
                                                        f32 t444 = t416 * v146;
                                                        f32 t445 = t439 + t442;
                                                        f32 t446 = t440 + t443;
                                                        f32 t447 = t441 + t444;
                                                        f32 v151 = At<f32>(G_71013BEA74, 0);
                                                        f32 t448 = t445 * v151;
                                                        f32 t449 = t446 * v151;
                                                        f32 t450 = t447 * v151;
                                                        m268 = t448;
                                                        m269 = t449;
                                                        m270 = t450;
                                                    }
                                                    break;
                                                case 2:
                                                    {
                                                        f32 t451 = 1.0f - t379;
                                                        f32 t452 = t379 * t379;
                                                        f32 t453 = t379 * 3.0f;
                                                        f32 t454 = t451 * t451;
                                                        f32 t455 = t379 * t452;
                                                        f32 t456 = t451 * t454;
                                                        f32 t457 = t453 * t454;
                                                        f32 t458 = v107 * t456;
                                                        f32 t459 = t456 * v108;
                                                        f32 t460 = t456 * v109;
                                                        f32 t461 = t457 * v142;
                                                        f32 t462 = t457 * v143;
                                                        f32 t463 = t457 * v144;
                                                        f32 t464 = t460 + t463;
                                                        f32 t465 = t459 + t462;
                                                        f32 t466 = t458 + t461;
                                                        f32 t467 = t452 * 3.0f;
                                                        f32 t468 = t451 * t467;
                                                        f32 t469 = t468 * v145;
                                                        f32 t470 = t468 * v147;
                                                        f32 t471 = t468 * v148;
                                                        f32 t472 = t466 + t469;
                                                        f32 t473 = t465 + t470;
                                                        f32 t474 = t464 + t471;
                                                        f32 t475 = t455 * v149;
                                                        f32 t476 = t455 * v150;
                                                        f32 t477 = t455 * v146;
                                                        f32 t478 = t472 + t475;
                                                        f32 t479 = t473 + t476;
                                                        f32 t480 = t474 + t477;
                                                        m268 = t478;
                                                        m269 = t479;
                                                        m270 = t480;
                                                    }
                                                    break;
                                                case 1:
                                                    {
                                                        f32 t481 = v145 - v142;
                                                        f32 t482 = v147 - v143;
                                                        f32 t483 = v148 - v144;
                                                        f32 t484 = t379 * t481;
                                                        f32 t485 = t379 * t482;
                                                        f32 t486 = t379 * t483;
                                                        f32 t487 = v142 + t484;
                                                        f32 t488 = v143 + t485;
                                                        f32 t489 = v144 + t486;
                                                        m268 = t487;
                                                        m269 = t488;
                                                        m270 = t489;
                                                    }
                                                    break;
                                                }
                                                m272 = m268;
                                                m273 = m269;
                                                m274 = m270;
                                            }
                                            m282 = m272;
                                            m283 = m273;
                                            m284 = m274;
                                        } else {
                                            f32 m279;
                                            f32 m280;
                                            f32 m281;
                                            if (t379 <= 0.0f) {
                                                m279 = v142;
                                                m280 = v143;
                                                m281 = v144;
                                            } else {
                                                f32 m276;
                                                f32 m277;
                                                f32 m278;
                                                if (t379 >= 1.0f) {
                                                    m276 = v145;
                                                    m277 = v147;
                                                    m278 = v148;
                                                } else {
                                                    f32 t490 = t379 * t379;
                                                    f32 t491 = t379 * t490;
                                                    f32 t492 = t490 * -2.5f;
                                                    f32 t493 = __builtin_elementwise_fma(t491, 1.5f, t492);
                                                    f32 t494 = __builtin_elementwise_fma(t491, -0.5f, t490);
                                                    f32 t495 = __builtin_elementwise_fma(t379, -0.5f, t494);
                                                    f32 t496 = t493 + 1.0f;
                                                    f32 t497 = v107 * t495;
                                                    f32 t498 = t495 * v108;
                                                    f32 t499 = t495 * v109;
                                                    f32 t500 = t496 * v142;
                                                    f32 t501 = t496 * v143;
                                                    f32 t502 = t496 * v144;
                                                    f32 t503 = t499 + t502;
                                                    f32 t504 = t490 + t490;
                                                    f32 t505 = t498 + t501;
                                                    f32 t506 = t490 * -0.5f;
                                                    f32 t507 = __builtin_elementwise_fma(t491, 0.5f, t506);
                                                    f32 t508 = t497 + t500;
                                                    f32 t509 = __builtin_elementwise_fma(t491, -1.5f, t504);
                                                    f32 t510 = __builtin_elementwise_fma(t379, 0.5f, t509);
                                                    f32 t511 = t507 * v149;
                                                    f32 t512 = t510 * v145;
                                                    f32 t513 = t510 * v147;
                                                    f32 t514 = t510 * v148;
                                                    f32 t515 = t508 + t512;
                                                    f32 t516 = t505 + t513;
                                                    f32 t517 = t503 + t514;
                                                    f32 t518 = t507 * v150;
                                                    f32 t519 = t507 * v146;
                                                    f32 t520 = t515 + t511;
                                                    f32 t521 = t516 + t518;
                                                    f32 t522 = t517 + t519;
                                                    m276 = t520;
                                                    m277 = t521;
                                                    m278 = t522;
                                                }
                                                m279 = m276;
                                                m280 = m277;
                                                m281 = m278;
                                            }
                                            m282 = m279;
                                            m283 = m280;
                                            m284 = m281;
                                        }
                                        f32 t523 = m282 - l23;
                                        f32 t524 = m283 - l24;
                                        f32 t525 = m284 - l25;
                                        f32 t526 = t523 * t523;
                                        f32 t527 = __builtin_elementwise_fma(t524, t524, t526);
                                        f32 t528 = __builtin_elementwise_fma(t525, t525, t527);
                                        f32 m285;
                                        if (!(t528 > 0.0f)) {
                                            m285 = 0.0f;
                                        } else {
                                            u64 v152 = At<u64>(frame, 0x10);
                                            u64 v153 = At<u64>(frame, 0x18);
                                            f64 v154 = At<f64>(G_71013BF2E0, 0);
                                            v4f t529 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t528, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), 0);
                                            v4f t530 = vcombine_f32(vget_low_f32(vmaxq_f32(t529, vreinterpretq_f32_f64(vsetq_lane_f64(v154, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t531 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t530)), vdup_n_f32(0));
                                            v4f t532 = vcombine_f32(vget_low_f32(vmulq_f32(t531, t531)), vdup_n_f32(0));
                                            v4f t533 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t530, t532)), vdup_n_f32(0));
                                            v4f t534 = vcombine_f32(vget_low_f32(vmulq_f32(t531, t533)), vdup_n_f32(0));
                                            v4f t535 = vcombine_f32(vget_low_f32(vmulq_f32(t534, t534)), vdup_n_f32(0));
                                            v4f t536 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t530, t535)), vdup_n_f32(0));
                                            v4f t537 = vcombine_f32(vget_low_f32(vmulq_f32(t534, t536)), vdup_n_f32(0));
                                            f32 t538 = t528 * vgetq_lane_f32(t537, 0);
                                            m285 = t538;
                                        }
                                        f32 t539 = l21 + m285;
                                        if (t379 < t330) {
                                            f32 nl21 = t539;
                                            f32 nl22 = t379;
                                            f32 nl23 = m282;
                                            f32 nl24 = m283;
                                            f32 nl25 = m284;
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            m288 = t539;
                                            m293 = m282;
                                            m294 = m283;
                                            m295 = m284;
                                            break;
                                        }
                                    }
                                    m296 = m288;
                                    m297 = m293;
                                    m298 = m294;
                                    m299 = m295;
                                    m300 = vsetq_lane_f32(v142, vdupq_n_f32(0), 0);
                                }
                                u64 v155 = self->mUnk58;
                                u64 t540 = (u64)&((f32*)(v155))[(u64)(s32)(u32)l20];
                                f32 v156 = At<f32>((void*)t540, 0x0);
                                f32 t541 = m296 + v156;
                                Floats3f r5 = Fn_710009BEF8(self, t541);
                                f32 v157 = At<f32>(a1, 0x0);
                                f32 t542 = v157 - r5.f0;
                                u32 t543 = __builtin_bit_cast(u32, t542);
                                f32 m329;
                                f32 m325;
                                f32 m328;
                                if ((u32)(0x7F800000u & (u32)~t543) == 0) {
                                    f32 v158 = At<f32>(frame, 0x8);  // warm 78
                                    f32 v159 = At<f32>(frame, 0xC);  // warm 78
                                    m329 = v158;  // warm 78
                                    m325 = 0.0f;  // warm 78
                                    m328 = v159;  // warm 78
                                } else {
                                    f32 v160 = At<f32>(a1, 0x4);
                                    f32 t544 = v160 - r5.f1;
                                    u32 t545 = __builtin_bit_cast(u32, t544);
                                    f32 v161 = At<f32>(frame, 0x8);
                                    f32 v162 = At<f32>(frame, 0xC);
                                    f32 m319;
                                    if ((u32)(0x7F800000u & (u32)~t545) == 0) {
                                        m319 = 0.0f;
                                    } else {
                                        f32 v163 = At<f32>(a1, 0x8);
                                        f32 t546 = v163 - r5.f2;
                                        u32 t547 = __builtin_bit_cast(u32, t546);
                                        f32 m313;
                                        if ((u32)(0x7F800000u & (u32)~t547) == 0) {
                                            m313 = 0.0f;
                                        } else {
                                            f32 t548 = t544 * t544;
                                            f32 t549 = __builtin_elementwise_fma(t542, t542, t548);
                                            f32 v164 = At<f32>(G_71013BE960, 0);
                                            f32 t550 = __builtin_elementwise_fma(t546, t546, t549);
                                            f32 m308;
                                            if (!(t550 >= v164)) {
                                                m308 = 0.0f;
                                            } else {
                                                f32 t551 = t542 * t542;
                                                f32 t552 = __builtin_elementwise_fma(t544, t544, t551);
                                                f32 t553 = __builtin_elementwise_fma(t546, t546, t552);
                                                f32 m303;
                                                if (!(t553 > 0.0f)) {
                                                    m303 = 0.0f;
                                                } else {
                                                    u64 v165 = At<u64>(frame, 0x10);
                                                    u64 v166 = At<u64>(frame, 0x18);
                                                    f64 v167 = At<f64>(G_71013BF2E0, 0);
                                                    v4f t554 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t553, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v165), vcreate_u64(v166))), 0);
                                                    v4f t555 = vcombine_f32(vget_low_f32(vmaxq_f32(t554, vreinterpretq_f32_f64(vsetq_lane_f64(v167, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t556 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t555)), vdup_n_f32(0));
                                                    v4f t557 = vcombine_f32(vget_low_f32(vmulq_f32(t556, t556)), vdup_n_f32(0));
                                                    v4f t558 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t555, t557)), vdup_n_f32(0));
                                                    v4f t559 = vcombine_f32(vget_low_f32(vmulq_f32(t556, t558)), vdup_n_f32(0));
                                                    v4f t560 = vcombine_f32(vget_low_f32(vmulq_f32(t559, t559)), vdup_n_f32(0));
                                                    v4f t561 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t555, t560)), vdup_n_f32(0));
                                                    v4f t562 = vcombine_f32(vget_low_f32(vmulq_f32(t559, t561)), vdup_n_f32(0));
                                                    f32 t563 = t553 * vgetq_lane_f32(t562, 0);
                                                    f32 m301;
                                                    if (t563 < 0.0f) {
                                                        m301 = 0.0f;  // warm 79
                                                    } else {
                                                        m301 = t563;
                                                    }
                                                    m303 = m301;
                                                }
                                                m308 = m303;
                                            }
                                            m313 = m308;
                                        }
                                        m319 = m313;
                                    }
                                    m329 = v161;
                                    m325 = m319;
                                    m328 = v162;
                                }
                                f32 v168 = At<f32>(frame, 0x4);
                                f32 t564 = __builtin_fabsf(t541 - v168);
                                u32 v169 = (u32)self->mUnk08;
                                f32 m332;
                                if (((v169 >> 0) & 1) == 0) {
                                    m332 = t564;
                                } else {
                                    f32 v170 = self->mUnkA8;
                                    f32 t565 = v170 - t564;
                                    f32 m331;
                                    if (!(t564 > t565)) {
                                        m331 = t564;
                                    } else {
                                        m331 = t565;
                                    }
                                    m332 = m331;
                                }
                                u32 v171 = At<u32>(a4, 0xC);
                                u32 m337;
                                f32 m334;
                                f32 m335;
                                if (v171 == 0x1u) {
                                    f32 v172 = At<f32>(a4, 0x4);  // warm 80
                                    f32 v173 = At<f32>(a4, 0x8);  // warm 80
                                    f32 t566 = m329 * v173;  // warm 80
                                    f32 t567 = m332 * v173;  // warm 80
                                    f32 t568 = l18 * v172;  // warm 80
                                    f32 t569 = m325 * v172;  // warm 80
                                    f32 t570 = t567 + t569;  // warm 80
                                    f32 t571 = t566 + t568;  // warm 80
                                    u32 t572 = (u32)((t570 < t571) ? 1 : 0);  // warm 80
                                    m337 = t572;  // warm 80
                                    m334 = t570;  // warm 80
                                    m335 = t571;  // warm 80
                                } else {
                                    f32 t573 = __builtin_fabsf(m325 - l18);
                                    f32 v174 = At<f32>(G_71013BEF18, 0);
                                    u32 t574 = (u32)((m325 < l18) ? 1 : 0);
                                    u32 t575 = (u32)((m332 < m329) ? 1 : 0);
                                    u32 t576 = (u32)((!(t573 < v174)) ? t574 : t575);
                                    m337 = t576;
                                    m334 = t573;
                                    m335 = v174;
                                }
                                f32 t577 = (m337 != 0x0u) ? t541 : m328;
                                f32 t578 = (m337 != 0x0u) ? m332 : m329;
                                f32 t579 = (m337 != 0x0u) ? m325 : l18;
                                m338 = m332;
                                m339 = m334;
                                m340 = m335;
                                m342 = t577;
                                m343 = t578;
                                m344 = t579;
                                m345 = 0x0;
                            }
                            if ((u32)l20 == (u32)a3) {
                                m353 = m342;
                                m356 = m345;
                                break;
                            } else {
                                u32 v175 = (u32)self->mUnk08;
                                u32 t580 = (u32)((u32)l20 + 0x1u);
                                if (((v175 >> 0) & 1) == 0) {
                                    if (t580 != (u32)a3) {
                                        v4f nl13 = vsetq_lane_f32(m338, vdupq_n_f32(0), 0);
                                        f32 nl14 = m339;
                                        f32 nl15 = m340;
                                        f32 nl16 = m342;
                                        f32 nl17 = m343;
                                        f32 nl18 = m344;
                                        u64 nl19 = m345;
                                        u64 nl20 = (u64)t580;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        m353 = m342;
                                        m356 = m345;
                                        break;
                                    }
                                } else {
                                    u32 v176 = self->mUnk40;
                                    if ((s32)t580 < (s32)v176) {
                                        v4f nl13 = vsetq_lane_f32(m338, vdupq_n_f32(0), 0);
                                        f32 nl14 = m339;
                                        f32 nl15 = m340;
                                        f32 nl16 = m342;
                                        f32 nl17 = m343;
                                        f32 nl18 = m344;
                                        u64 nl19 = m345;
                                        u64 nl20 = (u64)t580;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        v4f nl13 = vsetq_lane_f32(m338, vdupq_n_f32(0), 0);
                                        f32 nl14 = m339;
                                        f32 nl15 = m340;
                                        f32 nl16 = m342;
                                        f32 nl17 = m343;
                                        f32 nl18 = m344;
                                        u64 nl19 = m345;
                                        u64 nl20 = 0x0;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    }
                                }
                            }
                        }
                        f32 t581 = (!(m353 < 0.0f)) ? m353 : 0.0f;
                        m361 = t581;
                        m367 = m356;
                    }
                    m372 = m361;
                    m378 = m367;
                }
                m383 = m372;
                m389 = m378;
            }
            m394 = m383;
            m400 = m389;
        }
        m405 = m394;
        m411 = m400;
    }
    return m405;
}
