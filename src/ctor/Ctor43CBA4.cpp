// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj43CBA4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret43CBA4 {
    u8 mPad0[0x30];
};

Ret43CBA4 Init43CBA4(Obj43CBA4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x710043CBA4
Ret43CBA4 Init43CBA4(Obj43CBA4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    Ret43CBA4 ret;
    u64 v0 = At<u64>(a1, 0x30);
    u64 v1 = At<u64>(a1, 0x20);
    u32 v2 = At<u32>((void*)v0, 0xE8);
    u64 v3 = At<u64>((void*)v1, 0x38);
    v4f m17;
    v4f m18;
    if (v2 != 0) {
        u64 v4 = self->mUnk30;  // cold
        f32 v5 = At<f32>((void*)v4, 0x3C);  // cold
        f32 t0 = v5 * 0.0f;  // cold
        Fn_memcpy(&ret, v3, 0x30);  // cold
        f32 v6 = At<f32>(&ret, 0xC);  // cold
        f32 t1 = t0 + v6;  // cold
        f32 v7 = At<f32>(&ret, 0x1C);  // cold
        f32 t2 = v5 + v7;  // cold
        At<f32>(&ret, 0xC) = t1;  // cold
        f32 v8 = At<f32>(&ret, 0x2C);  // cold
        At<f32>(&ret, 0x1C) = t2;  // cold
        f32 t3 = t0 + v8;  // cold
        At<f32>(&ret, 0x2C) = t3;  // cold
        m17 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);  // cold
        m18 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);  // cold
    } else {
        f32 v9 = At<f32>(a2, 0x0);
        u64 v10 = self->mUnk30;
        f32 v11 = At<f32>((void*)v3, 0x3C);
        f32 t4 = v9 - v11;
        f32 v12 = At<f32>(a2, 0x8);
        f32 v13 = At<f32>((void*)v10, 0x38);
        f32 v14 = At<f32>((void*)v10, 0x40);
        f32 t5 = v14 * v14;
        f32 v15 = At<f32>((void*)v3, 0x44);
        f32 t6 = __builtin_elementwise_fma(v13, v13, t5);
        f32 t7 = v12 - v15;
        f32 t8 = t7 * t7;
        f32 t9 = __builtin_elementwise_fma(t4, t4, t8);
        v4f m14;
        v4f m15;
        if (!(t9 > t6)) {
            f32 v16 = At<f32>((void*)v10, 0x3C);  // cold
            f32 t10 = v16 * 0.0f;  // cold
            Fn_memcpy(&ret, v3, 0x30);  // cold
            f32 v17 = At<f32>(&ret, 0xC);  // cold
            f32 t11 = t10 + v17;  // cold
            f32 v18 = At<f32>(&ret, 0x1C);  // cold
            f32 t12 = v16 + v18;  // cold
            At<f32>(&ret, 0xC) = t11;  // cold
            f32 v19 = At<f32>(&ret, 0x2C);  // cold
            At<f32>(&ret, 0x1C) = t12;  // cold
            f32 t13 = t10 + v19;  // cold
            At<f32>(&ret, 0x2C) = t13;  // cold
            m14 = vsetq_lane_f32(t13, vdupq_n_f32(0), 0);  // cold
            m15 = vsetq_lane_f32(t12, vdupq_n_f32(0), 0);  // cold
        } else {
            f32 v20 = At<f32>((void*)v3, 0x8);
            f32 v21 = At<f32>((void*)v3, 0x28);
            [[gnu::nodebug]] f32 t14 = t7 * v21;
            f32 t15 = __builtin_elementwise_fma(t4, v20, t14);
            v4f m11;
            v4f m12;
            if (!(t15 >= 0.0f)) {
                f32 v22 = At<f32>((void*)v10, 0x3C);  // cold
                f32 t16 = v22 * 0.0f;  // cold
                Fn_memcpy(&ret, v3, 0x30);  // cold
                f32 v23 = At<f32>(&ret, 0xC);  // cold
                f32 t17 = t16 + v23;  // cold
                f32 v24 = At<f32>(&ret, 0x1C);  // cold
                f32 t18 = v22 + v24;  // cold
                At<f32>(&ret, 0xC) = t17;  // cold
                f32 v25 = At<f32>(&ret, 0x2C);  // cold
                At<f32>(&ret, 0x1C) = t18;  // cold
                f32 t19 = t16 + v25;  // cold
                At<f32>(&ret, 0x2C) = t19;  // cold
                m11 = vsetq_lane_f32(t19, vdupq_n_f32(0), 0);  // cold
                m12 = vsetq_lane_f32(t18, vdupq_n_f32(0), 0);  // cold
            } else {
                new (&ret) Result(Fn_LookAt12CDEC((u8*)v3 + 0x3C, a2, G_71013BFA88, 1.9073486328125e-06f));
                f32 v26 = At<f32>(&ret, 0x8);
                u32 t20 = __builtin_bit_cast(u32, v26);
                if (!((u32)(0x7F800000u & (u32)~t20) == 0)) {
                    f32 v27 = At<f32>(&ret, 0x28);
                    u32 t21 = __builtin_bit_cast(u32, v27);
                    if (!((u32)(0x7F800000u & (u32)~t21) == 0)) {
                        f32 v28 = At<f32>(G_71013BE960, 0);
                        f32 t22 = __builtin_elementwise_fma(v26, v26, 0.0f);
                        f32 t23 = __builtin_elementwise_fma(v27, v27, t22);
                        if (!(!(t23 >= v28))) {
                            At<u32>(&ret, 0x4) = 0x0;
                            At<u32>(&ret, 0x24) = 0x0;
                            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v26, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
                            v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0), vreinterpretq_u64_f32(t25), 1));
                            v4f t29 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t27)), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t32)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
                            v4f t38 = vmulxq_laneq_f32(t28, t37, 0);
                            f32 t39 = -0.0f * vgetq_lane_f32(t38, 1);
                            f32 t40 = vgetq_lane_f32(t38, 2);
                            At<f32>(&ret, 0x18) = vgetq_lane_f32(t38, 1);
                            At<f32>(&ret, 0x8) = vgetq_lane_f32(t38, 0);
                            f32 t41 = vgetq_lane_f32(t38, 1);
                            f32 t42 = -0.0f * vgetq_lane_f32(t38, 0);
                            At<f32>(&ret, 0x28) = vgetq_lane_f32(t38, 2);
                            At<u32>(&ret, 0x14) = 0x3F800000;
                            f32 t43 = vgetq_lane_f32(t38, 0) + t39;
                            f32 t44 = -(t40);
                            f32 t45 = __builtin_elementwise_fma(-(t40), 0.0f, -(t42));
                            f32 t46 = -(t43);
                            At<f32>(&ret, 0x20) = t46;
                            f32 t47 = __builtin_elementwise_fma(-(t41), 0.0f, -(t44));
                            At<f32>(&ret, 0x10) = t45;
                            At<f32>(&ret, 0x0) = t47;
                        }
                    }
                }
                u64 v29 = At<u64>(&ret, 0x0);
                u64 v30 = At<u64>(&ret, 0x8);
                u64 v31 = At<u64>(&ret, 0x10);
                u64 v32 = At<u64>(&ret, 0x18);
                u64 v33 = At<u64>(&ret, 0x20);
                u64 v34 = At<u64>(&ret, 0x28);
                u64 v35 = At<u64>(a1, 0x30);
                v4f t48 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                u64 v36 = self->mUnk30;
                v4f t49 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                u32 v37 = (u32)At<u8>((void*)v35, 0xF2);
                v4f t50 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))));
                v4f t51 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))));
                u64 t52 = (u64)((v37 == 0x0u) ? (u64)((u64)v36 + 0x38) : (u64)((u64)v35 + 0x58));
                u64 t53 = (u64)((v37 == 0x0u) ? (u64)((u64)v36 + 0x40) : (u64)((u64)v35 + 0x60));
                u32 v38 = At<u32>((void*)t53, 0x0);
                v4f t54 = vzip1q_f32(t50, t48);
                v4f t55 = vzip2q_f32(t50, t48);
                f64 v39 = At<f64>((void*)t52, 0x0);
                v4f t56 = vmulq_laneq_f32(t54, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)), 0);
                v4f t57 = vzip1q_f32(t51, t49);
                v4f t58 = vfmaq_laneq_f32(t56, t55, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)), 1);
                f64 t59 = __builtin_bit_cast(f64, (u64)v38);
                v4f t60 = vzip2q_f32(t51, t49);
                v4f t61 = vfmaq_laneq_f32(t58, t57, vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)), 0);
                v4f t62 = vaddq_f32(t60, t61);
                At<f32>(&ret, 0x1C) = vgetq_lane_f32(t62, 1);
                At<f32>(&ret, 0xC) = vgetq_lane_f32(t62, 0);
                At<f32>(&ret, 0x2C) = vgetq_lane_f32(t62, 2);
                m11 = t62;
                m12 = t49;
            }
            m14 = m11;
            m15 = m12;
        }
        m17 = m14;
        m18 = m15;
    }
    return ret;
}
