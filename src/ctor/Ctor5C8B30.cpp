// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4DC __asm__("g_71013BE4DC");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
f32 Fn_710049ECF0(void*, void*) __asm__("Fn_710049ECF0");

struct Obj5C8B30 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x4];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
};

void Fn_71005C8B30(Obj5C8B30* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71005C8B30");

// 0x71005C8B30
void Fn_71005C8B30(Obj5C8B30* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    f32 v5 = At<f32>(a1, 0x0);
    f32 v6 = At<f32>(a1, 0x4);
    u64 v7 = At<u64>((void*)v4, 0x38);
    f32 v8 = At<f32>((void*)v7, 0x3C);
    f32 v9 = At<f32>((void*)v7, 0x40);
    f32 t3 = v5 - v8;
    f32 t4 = v6 - v9;
    f32 v10 = At<f32>((void*)v7, 0x44);
    u32 v11 = self->mUnk1C;
    f32 v12 = At<f32>(a1, 0x8);
    u64 t5 = (u64)((u64)v11 & 0x1FFFFull);
    f32 t7 = v12 - v10;
    u64 t8 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t5];
    u64 v13 = At<u64>((void*)t8, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x10);
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t7);
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t4);
    At<u64>(frame, 0x28) = 0x0;
    ((void (*)(u64, f32, f32, f32, f32))v15)(v13, t7, v10, t4, v9);
    u64 v16 = (u64)(s32)At<u32>((void*)v13, 0x100);
    u64 v17 = At<u64>((void*)v13, 0xF8);
    u64 t10 = (u64)&((Elem10*)((u8*)v17))[v16];
    u64 v18 = At<u64>((void*)t10, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x60);
    f32 r2 = ((f32 (*)(u64, void*))v20)(v18, a2);
    f32 t11 = r2 * f0;
    u64 v21 = At<u64>(frame, 0x10);
    u64 v22 = At<u64>(frame, 0x18);
    u64 v23 = At<u64>(frame, 0x20);
    u64 v24 = At<u64>(frame, 0x28);
    f32 t12 = t11 + -15.0f;
    u32 t13 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v21));
    f32 t14 = (t12 >= 0.0f) ? t11 : 15.0f;
    f32 m12;
    f32 m10;
    v4f m11;
    if ((u32)(0x7F800000u & (u32)~t13) == 0) {
        m12 = 0.0f;
        m10 = 0.0f;
        m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        u32 t15 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v23));
        f32 m8;
        f32 m6;
        v4f m7;
        if ((u32)(0x7F800000u & (u32)~t15) == 0) {
            m8 = 0.0f;
            m6 = 0.0f;
            m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            f32 t16 = -(t3);
            u32 t17 = __builtin_bit_cast(u32, t16);
            f32 m5;
            f32 m3;
            v4f m4;
            if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                m5 = 0.0f;
                m3 = 0.0f;
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t18 = __builtin_bit_cast(f32, (u32)v23) * __builtin_bit_cast(f32, (u32)v23);
                f32 t19 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v21), __builtin_bit_cast(f32, (u32)v21), t18);
                f32 v25 = G_71013BE960;
                f32 t20 = __builtin_elementwise_fma(t3, t3, t19);
                f32 m2;
                f32 m0;
                v4f m1;
                if (!(t20 >= v25)) {
                    m2 = 0.0f;
                    m0 = 0.0f;
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f64 t21 = __builtin_bit_cast(f64, (u64)t17);
                    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 1);
                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t22), 1));
                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
                    v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
                    f32 t36 = vgetq_lane_f32(t35, 2);
                    f32 t37 = vgetq_lane_f32(t35, 1);
                    m2 = t36;
                    m0 = t37;
                    m1 = t35;
                }
                m5 = m2;
                m3 = m0;
                m4 = m1;
            }
            m8 = m5;
            m6 = m3;
            m7 = m4;
        }
        m12 = m8;
        m10 = m6;
        m11 = m7;
    }
    u64 v26 = At<u64>((void*)v4, 0x38);
    f32 t38 = -(m12);
    f32 v27 = At<f32>((void*)v26, 0x8);
    f32 v28 = At<f32>((void*)v26, 0x18);
    f32 v29 = At<f32>((void*)v26, 0x28);
    f32 v30 = At<f32>((void*)v26, 0x44);
    f32 t39 = m10 * v28;
    f32 t40 = __builtin_elementwise_fma(v27, vgetq_lane_f32(m11, 0), t39);
    f32 t41 = -(vgetq_lane_f32(m11, 0));
    f32 t42 = __builtin_elementwise_fma(v29, m12, t40);
    f32 t43 = -(m10);
    f32 t44 = (t42 < 0.0f) ? t41 : vgetq_lane_f32(m11, 0);
    f32 t45 = (t42 < 0.0f) ? t43 : m10;
    f32 t46 = (t42 < 0.0f) ? t38 : m12;
    At<f32>(frame, 0xC) = t44;
    f32 t47 = t14 * t44;
    f32 v31 = At<f32>((void*)v26, 0x3C);
    f32 v32 = At<f32>((void*)v26, 0x40);
    f32 t48 = v31 + t47;
    f32 r3 = Fn_710049ECF0(self, a2);
    f32 v33 = At<f32>(a1, 0x0);
    f32 v34 = At<f32>(a1, 0x4);
    f32 t49 = t48 - v33;
    f32 v35 = At<f32>(a1, 0x8);
    u32 t50 = __builtin_bit_cast(u32, t49);
    v4f m31;
    f32 m33;
    f32 m32;
    if ((u32)(0x7F800000u & (u32)~t50) == 0) {
        m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m33 = 0.0f;
        m32 = 0.0f;
    } else {
        f32 t51 = t14 * t45;
        f32 t52 = v32 + t51;
        f32 t53 = t52 - v34;
        u32 t54 = __builtin_bit_cast(u32, t53);
        v4f m26;
        f32 m28;
        f32 m27;
        if ((u32)(0x7F800000u & (u32)~t54) == 0) {
            m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m28 = 0.0f;
            m27 = 0.0f;
        } else {
            f32 t55 = t14 * t46;
            f32 t56 = v30 + t55;
            f32 t57 = t56 - v35;
            u32 t58 = __builtin_bit_cast(u32, t57);
            v4f m21;
            f32 m23;
            f32 m22;
            if ((u32)(0x7F800000u & (u32)~t58) == 0) {
                m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m23 = 0.0f;
                m22 = 0.0f;
            } else {
                f32 t59 = t53 * t53;
                f32 t60 = __builtin_elementwise_fma(t49, t49, t59);
                f32 v36 = G_71013BE960;
                f32 t61 = __builtin_elementwise_fma(t57, t57, t60);
                v4f m16;
                f32 m18;
                f32 m17;
                if (!(t61 >= v36)) {
                    m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m18 = 0.0f;
                    m17 = 0.0f;
                } else {
                    v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
                    f64 t63 = __builtin_bit_cast(f64, (u64)t58);
                    v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t62, t62)), vdup_n_f32(0));
                    v4f t65 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t62), 1));
                    v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vget_low_f32(vaddq_f32(t66, t64)), vdup_n_f32(0));
                    v4f t68 = vcombine_f32(vpadd_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                    v4f t69 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t68)), vdup_n_f32(0));
                    v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t70)), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
                    v4f t76 = vmulxq_laneq_f32(t65, t75, 0);
                    f32 t77 = vgetq_lane_f32(t76, 2);
                    f32 t78 = vgetq_lane_f32(t76, 1);
                    m16 = t76;
                    m18 = t78;
                    m17 = t77;
                }
                m21 = m16;
                m23 = m18;
                m22 = m17;
            }
            m26 = m21;
            m28 = m23;
            m27 = m22;
        }
        m31 = m26;
        m33 = m28;
        m32 = m27;
    }
    f32 t79 = r3 * vgetq_lane_f32(m31, 0);
    f32 t80 = r3 * m33;
    u32 v37 = (u32)self->mUnk30;
    f32 t81 = r3 * m32;
    f32 t82 = v33 + t79;
    f32 t83 = v34 + t80;
    f32 t84 = v35 + t81;
    self->mUnk24 = t82;
    self->mUnk28 = t83;
    self->mUnk2C = t84;
    if (!(v37 != 0)) {
        self->mUnk30 = 0x1;
    }
    u64 v38 = At<u64>((void*)v4, 0x38);
    f32 v39 = At<f32>((void*)v38, 0x3C);
    f32 v40 = At<f32>((void*)v38, 0x40);
    u64 v41 = At<u64>(frame, 0x10);
    u64 v42 = At<u64>(frame, 0x18);
    u64 v43 = At<u64>(frame, 0x20);
    u64 v44 = At<u64>(frame, 0x28);
    f32 t85 = t83 - v40;
    f32 t86 = t82 - v39;
    f32 v45 = At<f32>((void*)v38, 0x44);
    f32 t87 = t84 - v45;
    f32 t88 = __builtin_bit_cast(f32, (u32)v43) * t85;
    f32 t89 = __builtin_elementwise_fma(t86, t3, t88);
    f32 t90 = __builtin_elementwise_fma(t87, __builtin_bit_cast(f32, (u32)v41), t89);
    f32 t91 = t90 * t90;
    f32 t92 = -(t90 * t90);
    f32 t93 = (t90 >= 0.0f) ? t91 : t92;
    f32 t94 = t85 * t85;
    [[gnu::nodebug]] f32 t95 = __builtin_elementwise_fma(t86, t86, t94);
    f32 v46 = G_71013BE4DC;
    f32 t96 = __builtin_elementwise_fma(t87, t87, t95);
    f32 t97 = t96 * v46;
    f32 t98 = __builtin_bit_cast(f32, (u32)v43) * __builtin_bit_cast(f32, (u32)v43);
    f32 t99 = __builtin_elementwise_fma(t3, t3, t98);
    f32 t100 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v41), __builtin_bit_cast(f32, (u32)v41), t99);
    f32 t101 = t100 * t97;
    f32 m37;
    f32 m38;
    f32 m39;
    if (!(t93 > t101)) {
        m37 = t101;
        m38 = t100;
        m39 = t86;
    } else {
        f32 v47 = At<f32>(frame, 0xC);
        f32 t102 = t45 * r3;
        f32 t103 = v47 * r3;
        f32 t104 = t46 * r3;
        f32 v48 = At<f32>(a1, 0x0);
        f32 v49 = At<f32>(a1, 0x4);
        f32 v50 = At<f32>(a1, 0x8);
        f32 t105 = t102 + v49;
        f32 t106 = t103 + v48;
        f32 t107 = t104 + v50;
        self->mUnk28 = t105;
        self->mUnk24 = t106;
        self->mUnk2C = t107;
        m37 = t106;
        m38 = t105;
        m39 = v48;
    }
}
