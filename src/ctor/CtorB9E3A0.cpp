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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
Result Fn_71003717A8(void*) __asm__("Fn_71003717A8");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct ObjB9E3A0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

u32 InitB9E3A0(ObjB9E3A0* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100B9E3A0
u32 InitB9E3A0(ObjB9E3A0* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(4) u8 loc4C[0x34];
    alignas(16) u8 loc10[0x3C];
    alignas(16) u8 loc0[0x10];
    u64 v0 = self->mUnk18;
    At<u32>(loc4C, 0x2C) = 0x0;
    At<u64>(loc4C, 0x24) = 0x0;
    At<u32>(loc4C, 0x1C) = 0x0;
    At<u64>(loc4C, 0x14) = 0x0;
    At<u32>(loc4C, 0xC) = 0x0;
    At<u64>(loc4C, 0x4) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    At<u32>(loc4C, 0x0) = 0x0;
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (loc4C + 0x24));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x30);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc4C + 0x14));
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x30);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc4C + 0x4));
    u64 v9 = self->mUnk30;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, void*, u64, void*))v11)(v9, a1, (u64)(u32)a2, (loc4C + 0x0));
    u64 v12 = At<u64>(a1, 0x10);
    u32 v13 = At<u32>((void*)v12, 0x0);
    u32 t0 = (u32)(0x3039u + v13 * 0x41C64E6Du);
    At<u32>((void*)v12, 0x0) = t0;
    u32 t1 = (u32)(t0 & 0xFFFFFFFu);
    f32 t2 = (f32)(u32)t1;
    u64 v14 = At<u64>(a1, 0x10);
    u32 v15 = At<u32>((void*)v14, 0x0);
    f32 t3 = t2 * 3.725290298461914e-09f;
    u32 t4 = (u32)(0x3039u + v15 * 0x41C64E6Du);
    At<u32>((void*)v14, 0x0) = t4;
    u32 t5 = (u32)(t4 & 0xFFFFFFFu);
    f32 t6 = (f32)(u32)t5;
    u64 v16 = At<u64>(a1, 0x10);
    f32 t7 = __builtin_elementwise_fma(t3, 200.0f, -100.0f);
    u32 v17 = At<u32>((void*)v16, 0x0);
    u32 t8 = (u32)(0x3039u + v17 * 0x41C64E6Du);
    f32 t9 = t6 * 3.725290298461914e-09f;
    At<u32>((void*)v16, 0x0) = t8;
    u32 t10 = (u32)(t8 & 0xFFFFFFFu);
    f32 t11 = (f32)(u32)t10;
    f32 t12 = __builtin_elementwise_fma(t9, 200.0f, -100.0f);
    f32 t13 = t11 * 3.725290298461914e-09f;
    f32 v18 = G_71013BEA10;
    f32 t14 = __builtin_elementwise_fma(t13, 200.0f, -100.0f);
    f32 t15 = t7 * v18;
    f32 t16 = t12 * v18;
    u32 t17 = __builtin_bit_cast(u32, t15);
    At<f32>(loc10, 0x30) = t15;
    At<f32>(loc10, 0x34) = t16;
    f32 t18 = t14 * v18;
    u32 t19 = (u32)(0x7F800000u & ~ t17);
    u32 t20 = __builtin_bit_cast(u32, t16);
    u32 t21 = __builtin_bit_cast(u32, t18);
    At<f32>(loc10, 0x38) = t18;
    u32 t22 = (u32)(0x7F800000u & ~ t20);
    u32 t23 = (u32)(t21 & 0x7F800000u);
    f32 m5;
    f32 m6;
    if (((t19 != 0x0u) ? t22 != 0x0u : 0) ? t23 == 0x7F800000u : 1) {
        m5 = t18;
        m6 = t16;
    } else {
        [[gnu::nodebug]] f32 t24 = t16 * t16;
        [[gnu::nodebug]] f32 t25 = __builtin_elementwise_fma(t15, t15, t24);
        f32 v19 = G_71013BE960;
        f32 t26 = __builtin_elementwise_fma(t18, t18, t25);
        f32 m0;
        f32 m1;
        if (!(t26 >= v19)) {
            m0 = t18;
            m1 = t16;
        } else {
            f64 v20 = At<f64>(loc10, 0x30);
            v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t28 = __builtin_bit_cast(f64, (u64)t21);
            v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));
            v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t27)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
            v4f t40 = vmulxq_laneq_f32(t29, t39, 0);
            At<f32>(loc10, 0x38) = vgetq_lane_f32(t40, 2);
            u64 t41 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0));
            f32 t42 = vgetq_lane_f32(t40, 2);
            At<f64>(loc10, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
            u64 t43 = (u64)(t41 >> 32);
            f32 t44 = __builtin_bit_cast(f32, (u32)t43);
            m0 = t42;
            m1 = t44;
        }
        m5 = m0;
        m6 = m1;
    }
    u32 v21 = (u32)self->mUnk38;
    f32 m13;
    f32 m11;
    f32 m12;
    if (v21 == 0) {
        u64 v22 = At<u64>(a1, 0x10);
        f32 v23 = At<f32>(loc4C, 0x14);
        u32 v24 = At<u32>((void*)v22, 0x0);
        u32 t45 = (u32)(0x3039u + v24 * 0x41C64E6Du);
        At<u32>((void*)v22, 0x0) = t45;
        u32 t46 = (u32)(t45 & 0xFFFFFFFu);
        f32 t47 = (f32)(u32)t46;
        u64 v25 = At<u64>(a1, 0x10);
        f32 t48 = t47 * 3.725290298461914e-09f;
        f32 t49 = __builtin_elementwise_fma(t48, v23, 0.0f);
        At<f32>(loc4C, 0x14) = t49;
        f32 v26 = At<f32>(loc4C, 0x18);
        u32 v27 = At<u32>((void*)v25, 0x0);
        u32 t50 = (u32)(0x3039u + v27 * 0x41C64E6Du);
        At<u32>((void*)v25, 0x0) = t50;
        u32 t51 = (u32)(t50 & 0xFFFFFFFu);
        f32 t52 = (f32)(u32)t51;
        u64 v28 = At<u64>(a1, 0x10);
        f32 t53 = t52 * 3.725290298461914e-09f;
        f32 t54 = __builtin_elementwise_fma(t53, v26, 0.0f);
        At<f32>(loc4C, 0x18) = t54;
        f32 v29 = At<f32>(loc4C, 0x1C);
        u32 v30 = At<u32>((void*)v28, 0x0);
        u32 t55 = (u32)(0x3039u + v30 * 0x41C64E6Du);
        u32 t56 = (u32)(t55 & 0xFFFFFFFu);
        At<u32>((void*)v28, 0x0) = t55;
        f32 t57 = (f32)(u32)t56;
        f32 t58 = t57 * 3.725290298461914e-09f;
        f32 t59 = __builtin_elementwise_fma(t58, v29, 0.0f);
        f32 v31 = At<f32>(loc10, 0x34);
        f32 v32 = At<f32>(loc10, 0x38);
        At<f32>(loc4C, 0x1C) = t59;
        m13 = t59;
        m11 = v32;
        m12 = v31;
    } else {
        f32 v33 = At<f32>(loc4C, 0x1C);
        m13 = v33;
        m11 = m5;
        m12 = m6;
    }
    f32 v34 = At<f32>(loc10, 0x30);
    f32 t60 = m13 * m11;
    f32 v35 = At<f32>(loc4C, 0x14);
    f32 v36 = At<f32>(loc4C, 0x18);
    f32 t61 = m12 * v36;
    f32 t62 = v34 * v35;
    At<f32>(loc10, 0x30) = t62;
    At<f32>(loc10, 0x34) = t61;
    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t60);
    At<u64>(loc0, 0x8) = 0x0;
    new ((loc10 + 0x0)) Result(Fn_71003717A8((loc4C + 0x4)));
    u64 v37 = At<u64>(loc10, 0x0);
    u64 v38 = At<u64>(loc10, 0x8);
    u64 v39 = At<u64>(loc10, 0x10);
    u64 v40 = At<u64>(loc10, 0x18);
    u64 v41 = At<u64>(loc10, 0x20);
    u64 v42 = At<u64>(loc10, 0x28);
    v4f t63 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t64 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t65 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
    v4f t66 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))));
    v4f t67 = vzip1q_f32(t65, t63);
    v4f t68 = vzip2q_f32(t65, t63);
    f64 v43 = At<f64>(loc10, 0x30);
    v4f t69 = vmulq_laneq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)), 0);
    v4f t70 = vzip1q_f32(t66, t64);
    v4f t71 = vzip2q_f32(t66, t64);
    u64 v44 = At<u64>(loc0, 0x0);
    u64 v45 = At<u64>(loc0, 0x8);
    v4f t72 = vfmaq_laneq_f32(t69, t68, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)), 1);
    v4f t73 = vfmaq_laneq_f32(t72, t70, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), 0);
    f32 v46 = At<f32>(loc4C, 0x24);
    f32 v47 = At<f32>(loc4C, 0x28);
    f32 v48 = At<f32>(loc4C, 0x2C);
    v4f t74 = vaddq_f32(t71, t73);
    At<f32>(loc10, 0x38) = vgetq_lane_f32(t74, 2);
    f32 t75 = vgetq_lane_f32(t74, 1);
    u32 t76 = __builtin_bit_cast(u32, vgetq_lane_f32(t74, 0));
    f32 t77 = vgetq_lane_f32(t74, 2);
    f32 t78 = v46 + vgetq_lane_f32(t74, 0);
    At<f64>(loc10, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t74), 0);
    u32 t79 = (u32)(0x7F800000u & ~ t76);
    u32 t80 = __builtin_bit_cast(u32, t75);
    u32 t81 = __builtin_bit_cast(u32, t77);
    f32 t82 = v47 + t75;
    f32 t83 = v48 + t77;
    u32 t84 = (u32)(0x7F800000u & ~ t80);
    u32 t85 = (u32)(t81 & 0x7F800000u);
    At<f32>(a3, 0x0) = t78;
    At<f32>(a3, 0x4) = t82;
    At<f32>(a3, 0x8) = t83;
    f32 m22;
    f32 m23;
    f32 m24;
    if (((t79 != 0x0u) ? t84 != 0x0u : 0) ? t85 == 0x7F800000u : 1) {
        f32 v49 = At<f32>(loc10, 0x30);
        m22 = v49;
        m23 = t75;
        m24 = t77;
    } else {
        f32 t86 = t75 * t75;
        f32 t87 = __builtin_elementwise_fma(vgetq_lane_f32(t74, 0), vgetq_lane_f32(t74, 0), t86);
        f32 v50 = G_71013BE960;
        f32 t88 = __builtin_elementwise_fma(t77, t77, t87);
        f32 m18;
        f32 m19;
        f32 m20;
        if (t88 >= v50) {
            Floats3f r5 = Fn_Normalized((loc10 + 0x30));
            m18 = r5.f0;
            m19 = r5.f1;
            m20 = r5.f2;
        } else {
            f32 v51 = At<f32>(loc10, 0x30);
            m18 = v51;
            m19 = t75;
            m20 = t77;
        }
        m22 = m18;
        m23 = m19;
        m24 = m20;
    }
    f32 v52 = At<f32>(loc4C, 0x0);
    f32 t89 = m22 * v52;
    f32 t90 = m23 * v52;
    At<f32>(a4, 0x0) = t89;
    At<f32>(a4, 0x4) = t90;
    f32 t91 = m24 * v52;
    At<f32>(a4, 0x8) = t91;
    return 0x1;
}
