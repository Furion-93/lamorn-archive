// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34") NOCAPTURE;

struct ObjC7F090 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

Floats3f InitC7F090(ObjC7F090* self, u64 a1, u8* a2, u64 a3, u8* a4, u32 a5);

// 0x7100C7F090
Floats3f InitC7F090(ObjC7F090* self, u64 a1, u8* a2, u64 a3, u8* a4, u32 a5) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk18;
    f32 m99;
    f32 m100;
    f32 m101;
    f32 m95;
    f32 m96;
    f32 m97;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x749749F1u);
    if (!ent0) {
        f32 v5 = At<f32>(a4, 0xC);  // cold
        f32 v6 = At<f32>(a4, 0x1C);  // cold
        f32 v7 = At<f32>(a4, 0x2C);  // cold
        m95 = v5;  // cold
        m96 = v6;  // cold
        m97 = v7;  // cold
    } else {
        f32 m91;
        f32 m92;
        f32 m93;
        f32 m87;
        f32 m88;
        f32 m89;
        f32 m82;
        f32 m83;
        f32 m84;
        u64 v4 = (u64)ent0;
        f32 v18 = At<f32>(a4, 0xC);
        f32 v19 = self->mUnk1C;
        u64 v20 = self->mUnk08;
        f32 t4 = v19 - v18;
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m41;
        f32 m42;
        f32 m45;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m42 = 0.0f;
            m45 = t4;
        } else {
            f32 v21 = At<f32>(a4, 0x1C);
            f32 v22 = self->mUnk20;
            f32 t6 = v22 - v21;
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m32;
            f32 m33;
            f32 m35;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m33 = 0.0f;
                m35 = t4;
            } else {
                f32 v23 = At<f32>(a4, 0x2C);
                f32 v24 = self->mUnk24;
                f32 t8 = v24 - v23;
                u32 t9 = __builtin_bit_cast(u32, t8);
                v4f m22;
                f32 m23;
                f32 m26;
                if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                    m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m23 = 0.0f;
                    m26 = t4;
                } else {
                    f32 t10 = t6 * t6;
                    f32 t11 = __builtin_elementwise_fma(t4, t4, t10);
                    f32 v25 = At<f32>(G_71013BE960, 0);
                    f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
                    v4f m10;
                    f32 m11;
                    f32 m15;
                    if (!(t12 >= v25)) {
                        m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m11 = 0.0f;
                        m15 = t12;
                    } else {
                        f32 v26 = At<f32>((void*)v20, 0x8);
                        f32 v27 = At<f32>((void*)v20, 0xC);
                        f32 v28 = At<f32>((void*)v20, 0x10);
                        u32 v29 = (u32)At<u8>((void*)v20, 0x58);
                        v4f m4;
                        f32 m0;
                        f32 m3;
                        if (v29 != 0) {
                            u64 v30 = At<u64>((void*)v4, 0x38);
                            f32 v31 = At<f32>((void*)v30, 0x0);
                            v4f t13 = vsetq_lane_f32(v31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f32 v32 = At<f32>((void*)v30, 0x20);
                            f32 v33 = At<f32>((void*)v30, 0x10);
                            f32 v34 = At<f32>((void*)v30, 0x24);
                            v4f t14 = vsetq_lane_f32(v34, vsetq_lane_f32(v32, vdupq_n_f32(0), 0), 1);
                            f32 v35 = At<f32>((void*)v30, 0x14);
                            v4f t15 = vsetq_lane_f32(v35, vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 1);
                            f32 v36 = At<f32>((void*)v30, 0x4);
                            v4f t16 = vsetq_lane_f32(v36, t13, 1);
                            v4f t17 = vzip1q_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            f32 v37 = At<f32>((void*)v30, 0x18);
                            v4f t18 = vsetq_lane_f32(v37, t15, 2);
                            v4f t19 = vzip1q_f32(t16, t14);
                            f32 v38 = At<f32>((void*)v30, 0x8);
                            v4f t20 = vsetq_lane_f32(v38, t16, 2);
                            f32 v39 = At<f32>((void*)v30, 0x28);
                            v4f t21 = vsetq_lane_f32(v39, t14, 2);
                            v4f t22 = vzip2q_f32(t20, t21);
                            v4f t23 = vzip2q_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t24 = vzip1q_f32(t19, t17);
                            v4f t25 = vzip2q_f32(t19, t17);
                            v4f t26 = vzip1q_f32(t22, t23);
                            v4f t27 = vmulq_laneq_f32(t24, vsetq_lane_f32(v26, vdupq_n_f32(0), 0), 0);
                            v4f t28 = vfmaq_laneq_f32(t27, t25, vsetq_lane_f32(v27, vdupq_n_f32(0), 0), 0);
                            v4f t29 = vfmaq_laneq_f32(t28, t26, vsetq_lane_f32(v28, vdupq_n_f32(0), 0), 0);
                            v4f t30 = vaddq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            f32 t31 = vgetq_lane_f32(t30, 2);
                            f32 t32 = vgetq_lane_f32(t30, 1);
                            m4 = t30;
                            m0 = t32;
                            m3 = t31;
                        } else {
                            m4 = vsetq_lane_f32(v26, vdupq_n_f32(0), 0);
                            m0 = v27;
                            m3 = v28;
                        }
                        f32 t33 = v19 + vgetq_lane_f32(m4, 0);
                        f32 t34 = v22 + m0;
                        f32 t35 = v24 + m3;
                        f32 t36 = t33 - v18;
                        f32 t37 = t34 - v21;
                        f32 t38 = t35 - v23;
                        v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 1);
                        m10 = t39;
                        m11 = t38;
                        m15 = m3;
                    }
                    m22 = m10;
                    m23 = m11;
                    m26 = m15;
                }
                m32 = m22;
                m33 = m23;
                m35 = m26;
            }
            m41 = m32;
            m42 = m33;
            m45 = m35;
        }
        u32 v40 = (u32)At<u8>((void*)v20, 0x59);
        v4f m50;
        f32 m51;
        v4f m53;
        if (v40 != 0) {
            u64 v41 = At<u64>(a4, 0x0);
            At<u32>(frame, 0x2C) = 0x0;
            f32 v42 = At<f32>(a4, 0x8);
            At<u32>(frame, 0x3C) = 0x0;
            f32 v43 = At<f32>(a4, 0x18);
            f32 v44 = At<f32>(a4, 0x28);
            At<u64>(frame, 0x20) = v41;
            u64 v45 = At<u64>(a4, 0x10);
            At<u32>(frame, 0x4C) = 0x0;
            At<f32>(frame, 0x28) = v42;
            At<f32>(frame, 0x38) = v43;
            At<f32>(frame, 0x48) = v44;
            At<u64>(frame, 0x30) = v45;
            u64 v46 = At<u64>(a4, 0x20);
            At<u64>(frame, 0x40) = v46;
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m41), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m41), 1);
            At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, m42);
            At<u64>(frame, 0x18) = 0x0;
            new ((frame + 0x50)) Result(Fn_InvertMatrix34((frame + 0x20)));
            u64 v47 = At<u64>(frame, 0x50);
            u64 v48 = At<u64>(frame, 0x58);
            u64 v49 = At<u64>(frame, 0x60);
            u64 v50 = At<u64>(frame, 0x68);
            u64 v51 = At<u64>(frame, 0x70);
            u64 v52 = At<u64>(frame, 0x78);
            u64 v53 = At<u64>(frame, 0x0);
            u64 v54 = At<u64>(frame, 0x8);
            v4f t40 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))));
            v4f t41 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))));
            v4f t42 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t43 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t44 = vzip1q_f32(t40, t42);
            v4f t45 = vzip2q_f32(t40, t42);
            v4f t46 = vzip1q_f32(t41, t43);
            v4f t47 = vzip2q_f32(t41, t41);
            v4f t48 = vmulq_laneq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), 0);
            v4f t49 = vfmaq_laneq_f32(t48, t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), 1);
            u64 v55 = At<u64>(frame, 0x10);
            u64 v56 = At<u64>(frame, 0x18);
            v4f t50 = vfmaq_laneq_f32(t49, t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), 0);
            f32 v57 = At<f32>(a4, 0x0);
            v4f t51 = vsetq_lane_f32(v57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 v58 = At<f32>(a4, 0x20);
            f32 v59 = At<f32>(a4, 0x10);
            f32 v60 = At<f32>(a4, 0x24);
            v4f t52 = vsetq_lane_f32(v60, vsetq_lane_f32(v58, vdupq_n_f32(0), 0), 1);
            f32 v61 = At<f32>(a4, 0x14);
            v4f t53 = vsetq_lane_f32(v61, vsetq_lane_f32(v59, vdupq_n_f32(0), 0), 1);
            v4f t54 = vaddq_f32(t47, t50);
            f32 v62 = At<f32>(a4, 0x4);
            v4f t55 = vsetq_lane_f32(v62, t51, 1);
            u32 t56 = __builtin_bit_cast(u32, vgetq_lane_f32(t54, 2));
            v4f t57 = vzip1q_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            f32 v63 = At<f32>(a4, 0x18);
            v4f t58 = vsetq_lane_f32(v63, t53, 2);
            v4f t59 = vzip1q_f32(t55, t52);
            f32 v64 = At<f32>(a4, 0x8);
            v4f t60 = vsetq_lane_f32(v64, t55, 2);
            f32 v65 = At<f32>(a4, 0x28);
            v4f t61 = vsetq_lane_f32(v65, t52, 2);
            v4f t62 = vzip2q_f32(t60, t61);
            v4f t63 = vzip2q_f32(t58, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t64 = vzip1q_f32(t59, t57);
            v4f t65 = vzip2q_f32(t59, t57);
            v4f t66 = vzip1q_f32(t62, t63);
            f64 t67 = __builtin_bit_cast(f64, (u64)t56);
            v4f t68 = vmulq_laneq_f32(t64, t54, 0);
            v4f t69 = vfmaq_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t65);
            v4f t70 = vfmaq_laneq_f32(t69, t66, vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)), 0);
            v4f t71 = vaddq_f32(t70, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            f32 t72 = vgetq_lane_f32(t71, 2);
            m50 = t71;
            m51 = t72;
            m53 = t57;
        } else {
            m50 = m41;
            m51 = m42;
            m53 = vsetq_lane_f32(m45, vdupq_n_f32(0), 0);
        }
        u32 t73 = __builtin_bit_cast(u32, vgetq_lane_f32(m50, 0));
        f32 m78;
        f32 m79;
        f32 m80;
        if ((u32)(0x7F800000u & (u32)~t73) == 0) {
            f32 v66 = At<f32>(a4, 0xC);
            f32 v67 = At<f32>(a4, 0x1C);
            f32 v68 = At<f32>(a4, 0x2C);
            m78 = v66;
            m79 = v67;
            m80 = v68;
        } else {
            f32 t74 = vgetq_lane_f32(m50, 1);
            u32 t75 = __builtin_bit_cast(u32, t74);
            f32 m74;
            f32 m75;
            f32 m76;
            if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                f32 v69 = At<f32>(a4, 0xC);
                f32 v70 = At<f32>(a4, 0x1C);
                f32 v71 = At<f32>(a4, 0x2C);
                m74 = v69;
                m75 = v70;
                m76 = v71;
            } else {
                u32 t76 = __builtin_bit_cast(u32, m51);
                f32 m70;
                f32 m71;
                f32 m72;
                if ((u32)(0x7F800000u & (u32)~t76) == 0) {
                    f32 v72 = At<f32>(a4, 0xC);
                    f32 v73 = At<f32>(a4, 0x1C);
                    f32 v74 = At<f32>(a4, 0x2C);
                    m70 = v72;
                    m71 = v73;
                    m72 = v74;
                } else {
                    f32 t77 = t74 * t74;
                    f32 t78 = __builtin_elementwise_fma(vgetq_lane_f32(m50, 0), vgetq_lane_f32(m50, 0), t77);
                    f32 v75 = At<f32>(G_71013BE960, 0);
                    f32 t79 = __builtin_elementwise_fma(m51, m51, t78);
                    f32 m66;
                    f32 m67;
                    f32 m68;
                    if (!(t79 >= v75)) {
                        f32 v76 = At<f32>(a4, 0xC);
                        f32 v77 = At<f32>(a4, 0x1C);
                        f32 v78 = At<f32>(a4, 0x2C);
                        m66 = v76;
                        m67 = v77;
                        m68 = v78;
                    } else {
                        f32 m61;
                        f32 m62;
                        f32 m63;
                        if ((u32)a5 == 0x1u) {
                            f32 v79 = At<f32>(a4, 0xC);
                            f32 t80 = vgetq_lane_f32(m50, 0) + v79;
                            f32 v80 = At<f32>(a4, 0x1C);
                            f32 v81 = At<f32>(a4, 0x2C);
                            f32 t81 = t74 + v80;
                            f32 t82 = m51 + v81;
                            m61 = t80;
                            m62 = t81;
                            m63 = t82;
                        } else {
                            u64 v82 = self->mUnk08;
                            f32 v83 = At<f32>((void*)v82, 0x50);
                            f32 m56;
                            f32 m57;
                            f32 m58;
                            if (!(v83 <= 0.0f)) {
                                u64 v84 = At<u64>(a2, 0x0);
                                u64 v85 = At<u64>((void*)v84, 0x18);
                                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m50), 0);
                                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m50), 1);
                                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, m51);
                                At<u64>(frame, 0x18) = 0x0;
                                f32 r2 = ((f32 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v85)(a2, t79, t74, v75, 0.0f, 0.0f, 0.0f, vgetq_lane_f32(m53, 0), 0.0f);
                                u64 v86 = At<u64>(frame, 0x0);
                                u64 v87 = At<u64>(frame, 0x8);
                                u64 v88 = At<u64>(frame, 0x10);
                                u64 v89 = At<u64>(frame, 0x18);
                                f32 t83 = v83 * r2;
                                f32 v90 = At<f32>(a4, 0x2C);
                                v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))))), vdup_n_f32(0));
                                v4f t86 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87)))), 1));
                                v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t84, t84)), vdup_n_f32(0));
                                v4f t88 = vcombine_f32(vget_low_f32(vaddq_f32(t87, t85)), vdup_n_f32(0));
                                v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                v4f t90 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t89)), vdup_n_f32(0));
                                v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t90)), vdup_n_f32(0));
                                v4f t92 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t89, t91)), vdup_n_f32(0));
                                v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t92)), vdup_n_f32(0));
                                v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t93)), vdup_n_f32(0));
                                v4f t95 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t89, t94)), vdup_n_f32(0));
                                v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t95)), vdup_n_f32(0));
                                f32 v91 = At<f32>(a4, 0x1C);
                                v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t96)), vdup_n_f32(0));
                                v4f t98 = vmulxq_laneq_f32(t86, t96, 0);
                                f32 t99 = vgetq_lane_f32(t97, 0) - t83;
                                f32 t100 = (t99 >= 0.0f) ? t83 : vgetq_lane_f32(t97, 0);
                                f32 t101 = t100 * vgetq_lane_f32(t98, 0);
                                f32 t102 = t100 * vgetq_lane_f32(t98, 1);
                                f32 t103 = t100 * vgetq_lane_f32(t98, 2);
                                f32 v92 = At<f32>(a4, 0xC);
                                f32 t104 = v92 + t101;
                                f32 t105 = v91 + t102;
                                f32 t106 = v90 + t103;
                                m56 = t104;
                                m57 = t105;
                                m58 = t106;
                            } else {
                                f32 v93 = At<f32>(a4, 0xC);
                                f32 t107 = vgetq_lane_f32(m50, 0) + v93;
                                f32 v94 = At<f32>(a4, 0x1C);
                                f32 v95 = At<f32>(a4, 0x2C);
                                f32 t108 = t74 + v94;
                                f32 t109 = m51 + v95;
                                m56 = t107;
                                m57 = t108;
                                m58 = t109;
                            }
                            m61 = m56;
                            m62 = m57;
                            m63 = m58;
                        }
                        m66 = m61;
                        m67 = m62;
                        m68 = m63;
                    }
                    m70 = m66;
                    m71 = m67;
                    m72 = m68;
                }
                m74 = m70;
                m75 = m71;
                m76 = m72;
            }
            m78 = m74;
            m79 = m75;
            m80 = m76;
        }
        m82 = m78;
        m83 = m79;
        m84 = m80;
        m87 = m82;
        m88 = m83;
        m89 = m84;
        m91 = m87;
        m92 = m88;
        m93 = m89;
        m95 = m91;
        m96 = m92;
        m97 = m93;
    }
    m99 = m95;
    m100 = m96;
    m101 = m97;
    return {m99, m100, m101};
}
