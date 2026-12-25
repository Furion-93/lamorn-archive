// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");

struct ObjF6E48C {
    u8 mPad0[0xDF0];
    f64 mUnkDF0;  // 0xDF0
    f64 mUnkDF8;  // 0xDF8
    f64 mUnkE00;  // 0xE00
    f32 mUnkE08;  // 0xE08
    f32 mUnkE0C;  // 0xE0C
    f32 mUnkE10;  // 0xE10
    f32 mUnkE14;  // 0xE14
    u8 mPadE18[0xD0];
    f64 mUnkEE8;  // 0xEE8
    f64 mUnkEF0;  // 0xEF0
    f64 mUnkEF8;  // 0xEF8
    u8 mPadF00[0x30];
    u64 mUnkF30;  // 0xF30
};

struct RetF6E48C {
    f64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetF6E48C GetF6E48C(ObjF6E48C* self, u8* a1);

// 0x7100F6E48C
RetF6E48C GetF6E48C(ObjF6E48C* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    RetF6E48C ret;
    f32 v0 = self->mUnkE0C;
    f32 v1 = At<f32>(a1, 0x10);
    f32 t0 = __builtin_fabsf(v0 - v1);
    f32 v2 = G_71013BEF18;
    u64 m37;
    if (!(t0 < v2)) {
        goto tail0;
    }
    {
        f32 v3 = self->mUnkE10;
        f32 v4 = At<f32>(a1, 0x14);
        f32 t1 = __builtin_fabsf(v3 - v4);
        if (!(t1 < v2)) {
            goto tail0;
        }
        f32 v5 = self->mUnkE14;
        f32 v6 = At<f32>(a1, 0x18);
        f32 t2 = __builtin_fabsf(v5 - v6);
        if (!(t2 < v2)) {
            goto tail0;
        }
        f32 v7 = self->mUnkE08;
        f32 v8 = At<f32>(a1, 0xC);
        f32 t3 = __builtin_fabsf(v7 - v8);
        if (t3 < v2) {
            goto tail3;
        } else {
            goto tail0;
        }
        tail3:;
        {
            ret.mUnk0C = 0x0;
        }
        m37 = (u64)(u64)self;
        goto tail5;
    }
    tail0:;
    {
        u64 v9 = self->mUnkF30;
        u64 m27;
        u64 m32;
        if (v9 == 0) {
            m27 = v9;
            goto tail6;
        }
        {
            f64 v10 = self->mUnkDF0;
            f32 t4 = v1 + v1;
            f64 v11 = self->mUnkDF8;
            At<f64>(frame, 0x50) = v11;
            At<f64>(frame, 0x58) = v10;
            f64 v12 = self->mUnkEE8;
            f64 v13 = self->mUnkEF0;
            f32 v14 = self->mUnkE08;
            f32 v15 = At<f32>(a1, 0x14);
            f32 v16 = At<f32>(a1, 0x18);
            f32 t5 = t4 * v16;
            f32 t6 = v1 * t4;
            At<f64>(frame, 0x40) = v13;
            At<f64>(frame, 0x48) = v12;
            f64 v17 = self->mUnkE00;
            f32 v18 = At<f32>(a1, 0xC);
            f32 v19 = self->mUnkE10;
            f32 t7 = v18 * t4;
            At<f32>(frame, 0x0) = t5;
            At<f64>(frame, 0x38) = v17;
            f64 v20 = self->mUnkEF8;
            At<f64>(frame, 0x18) = v20;
            f32 v21 = self->mUnkE14;
            At<f32>(frame, 0x4) = v14;
            At<f32>(frame, 0x8) = v21;
            f32 t8 = v15 + v15;
            f32 t9 = 1.0f - t6;
            f32 t10 = v18 * t8;
            f32 t11 = v15 * t8;
            f32 t12 = t8 * v16;
            f32 t13 = t5 + t10;
            At<f32>(frame, 0xC) = v19;
            At<f32>(frame, 0x10) = t10;
            f32 t14 = t9 - t11;
            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 2);
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 2);
            f32 v22 = At<f32>(a1, 0x0);
            v4f t17 = vsetq_lane_f32(v22, t15, 3);
            f32 v23 = At<f32>(a1, 0x8);
            v4f t18 = vsetq_lane_f32(v23, t16, 3);
            u64 v24 = At<u64>((void*)v9, 0x0);
            At<f32>(frame, 0x14) = t7;
            u64 v25 = At<u64>((void*)v24, 0x20);
            At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
            At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
            f32 t19 = t12 - t7;
            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 2);
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
            f32 v26 = At<f32>(a1, 0x4);
            v4f t21 = vsetq_lane_f32(v26, t20, 3);
            At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
            At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
            u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v25)(v9, vgetq_lane_f32(t18, 0), vgetq_lane_f32(t21, 0), 1.0f, t7, t10, t5, v19);
            if ((u32)r0 != 0x5u) {
                m27 = r0;
                goto tail6;
            }
            u64 v27 = self->mUnkF30;
            u32 v28 = At<u32>((void*)v27, 0x34);
            if (!(v28 == 0x1u)) {
                m27 = r0;
                goto tail6;
            }
            f64 v29 = At<f64>((void*)v27, 0x24);
            f32 v30 = At<f32>((void*)v27, 0x2C);
            if (!(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v29)) == 0.0f)) {
                goto tail7;
            } else {
                f32 t22 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
                if (!(t22 == 0.0f)) {
                    goto tail7;
                } else {
                    if (v30 == 0.0f) {
                        m27 = r0;
                        goto tail6;
                    } else {
                        goto tail7;
                    }
                }
            }
            tail7:;
            {
                f32 v31 = At<f32>(frame, 0x8);
                f32 v32 = At<f32>(frame, 0xC);
                f32 t23 = v0 + v0;
                f64 v33 = At<f64>(frame, 0x50);
                f64 v34 = At<f64>(frame, 0x58);
                f64 v35 = At<f64>(frame, 0x40);
                f64 v36 = At<f64>(frame, 0x48);
                f32 t24 = t4 * v15;
                f32 v37 = At<f32>(frame, 0x4);
                f32 t25 = 1.0f - t11;
                f32 t26 = v32 + v32;
                f64 v38 = At<f64>(frame, 0x18);
                f64 t27 = v34 - v36;
                f32 t28 = v31 + v31;
                f64 t29 = v33 - v35;
                f64 v39 = At<f64>(frame, 0x38);
                f32 t30 = v0 * t23;
                f32 t31 = v37 * t23;
                f32 t32 = t23 * v32;
                f32 t33 = t23 * v31;
                f32 v40 = At<f32>(frame, 0x0);
                ret.mUnk0C = 0x1;
                f32 t34 = v37 * t26;
                f32 t35 = v32 * t26;
                f32 t36 = t26 * v31;
                f32 t37 = v37 * t28;
                f32 t38 = v31 * t28;
                f32 t39 = v16 + v16;
                f64 t40 = v39 - v38;
                f32 v41 = At<f32>(frame, 0x10);
                f32 t41 = 1.0f - t30;
                f32 t42 = t33 + t34;
                f32 t43 = t36 - t31;
                f32 t44 = t33 - t34;
                f32 t45 = t31 + t36;
                f32 t46 = 1.0f - t35;
                f32 t47 = v18 * t39;
                f32 t48 = v16 * t39;
                f32 t49 = v40 - v41;
                f32 v42 = At<f32>(frame, 0x14);
                f32 t50 = t41 - t35;
                f32 t51 = t41 - t38;
                v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 1);
                f32 t53 = v42 + t12;
                f32 t54 = t25 - t48;
                f32 t55 = t24 - t47;
                f32 t56 = t24 + t47;
                f32 t57 = t9 - t48;
                v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 2);
                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 2);
                u64 v43 = At<u64>(frame, 0x20);
                u64 v44 = At<u64>(frame, 0x28);
                v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
                f32 t61 = t32 - t37;
                f32 t62 = t32 + t37;
                v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 1);
                f32 t64 = t46 - t38;
                f32 t65 = (f32)t27;
                v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 2);
                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 1);
                v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 1);
                v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
                f32 t70 = (f32)t29;
                v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t58, 3);
                f32 t72 = (f32)t40;
                v4f t73 = vzip1q_f32(t67, t60);
                v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t66, 3);
                v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t59, 3);
                u64 v45 = At<u64>(frame, 0x60);
                u64 v46 = At<u64>(frame, 0x68);
                v4f t76 = vzip1q_f32(t68, t52);
                v4f t77 = vzip1q_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t78 = vzip1q_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t79 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))));
                v4f t80 = vzip2q_f32(t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t81 = vzip1q_f32(t76, t77);
                v4f t82 = vzip2q_f32(t76, t77);
                v4f t83 = vzip2q_f32(t71, t75);
                v4f t84 = vmulq_laneq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 0);
                v4f t85 = vfmaq_laneq_f32(t84, t82, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
                v4f t86 = vzip1q_f32(t83, t80);
                v4f t87 = vzip2q_f32(t83, t80);
                v4f t88 = vfmaq_laneq_f32(t85, t86, vsetq_lane_f32(v30, vdupq_n_f32(0), 0), 0);
                v4f t89 = vaddq_f32(t87, t88);
                u64 v47 = At<u64>(frame, 0x70);
                u64 v48 = At<u64>(frame, 0x78);
                v4f t90 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t91 = vzip1q_f32(t73, t78);
                v4f t92 = vzip2q_f32(t73, t78);
                v4f t93 = vzip1q_f32(t79, t90);
                v4f t94 = vzip2q_f32(t79, t90);
                v4f t95 = vmulq_laneq_f32(t91, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 0);
                v4f t96 = vfmaq_laneq_f32(t95, t92, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
                v4f t97 = vfmaq_laneq_f32(t96, t93, vsetq_lane_f32(v30, vdupq_n_f32(0), 0), 0);
                v4f t98 = vaddq_f32(t94, t97);
                v4f t99 = vsubq_f32(t98, t89);
                ret.mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t99), 0);
                ret.mUnk08 = vgetq_lane_f32(t99, 2);
            }
            m32 = r0;
            goto tail10;
        }
        tail6:;
        {
            ret.mUnk0C = 0x0;
            m32 = m27;
        }
        tail10:;
        m37 = m32;
    }
    tail5:;
    return ret;
}
