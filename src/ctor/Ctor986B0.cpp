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
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
u64 Fn_710008A320(void*, void*, void*, u64, void*, u64, void*, void*, u64, void*) __asm__("Fn_710008A320");
u64 Fn_7100096A84(void*, void*) __asm__("Fn_7100096A84");

struct Obj986B0 {
    u8 mData[1];
};

u64 Get986B0(Obj986B0* self, u8* a1, u64 a2);

// 0x71000986B0
u64 Get986B0(Obj986B0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x2D0];
    u32 v0 = At<u32>(a1, 0xF00);
    u64 m72;
    if ((u32)(v0 + 0x1u) != 0) {
        u64 v1 = At<u64>(a1, 0xF30);
        u64 m52;
        if (v1 == 0) {
            m52 = (u64)(u64)self;
        } else {
            u64 v2 = At<u64>(a1, 0xF40);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x20);
            new ((frame + 0x25C)) Result(((Result (*)(u64, void*, void*, u64))v4)(v2, self, (u8*)a1 + 0xDD8, 0x2));
            f64 v5 = At<f64>(a1, 0xDF0);
            f64 v6 = At<f64>(a1, 0xEE8);
            f64 t0 = v5 - v6;
            f64 v7 = At<f64>(a1, 0xDF8);
            f64 v8 = At<f64>(a1, 0xEF0);
            f64 v9 = At<f64>(a1, 0xEF8);
            f32 v10 = G_71013BEE0C;
            f64 t1 = v7 - v8;
            f64 v11 = At<f64>(a1, 0xE00);
            f64 t2 = v11 - v9;
            f32 t3 = (f32)t0;
            f32 t4 = (f32)t1;
            f32 t5 = (f32)t2;
            f32 v12 = At<f32>(frame, 0x25C);
            f32 t6 = __builtin_fabsf(t3 - v12);
            if (!(t6 < v10)) {
                goto tail0;
            }
            {
                f32 v13 = At<f32>(frame, 0x260);
                f32 t7 = __builtin_fabsf(t4 - v13);
                if (!(t7 < v10)) {
                    goto tail0;
                }
                f32 v14 = At<f32>(frame, 0x264);
                f32 t8 = __builtin_fabsf(t5 - v14);
                if (!(t8 < v10)) {
                    goto tail0;
                }
                goto tail2;
            }
            tail0:;
            {
                u64 v15 = (u64)(s32)At<u32>(a1, 0x1B80);
                At<u32>(frame, 0x58) = 0x0;
                void* m23;
                if ((u32)v15 == 0) {
                    m23 = self;
                } else {
                    u32 v16 = At<u32>(a1, 0xF00);
                    u64 t9 = (u64)((u64)(u64)a1 + 0x1B84ull);
                    u64 t10 = (u64)(v15 << 2);
                    u64 l0 = t10;
                    u64 l1 = 0x0;
                    u64 l2 = t9;
                    for (;;) {
                        u32 v17 = At<u32>((void*)l2, 0x0);
                        u64 m10;
                        if ((u32)(v17 + 0x1u) == 0) {
                            m10 = l1;
                        } else {
                            u64 t11 = (u64)((u64)v17 & 0x7FFull);
                            u64 t12 = (u64)&((u64*)((u8*)self + 0x10))[t11];
                            u64 v18 = At<u64>((void*)t12, 0x0);
                            u64 m7;
                            if (v18 == 0) {
                                m7 = l1;
                            } else {
                                u32 v19 = At<u32>((void*)v18, 0x0);
                                u64 m4;
                                if (v19 != v17) {
                                    m4 = l1;
                                } else {
                                    u32 v20 = At<u32>((void*)v18, 0x138);
                                    u64 m2;
                                    if (v20 == v16) {
                                        m2 = l1;
                                    } else {
                                        u64 m1;
                                        if ((s32)(u32)l1 > (s32)0x7Fu) {
                                            m1 = l1;
                                        } else {
                                            u64 t13 = (u64)&((f32*)((frame + 0x5C)))[(u64)(s32)(u32)l1];
                                            At<u32>((void*)t13, 0x0) = v17;
                                            u32 v21 = At<u32>(frame, 0x58);
                                            u32 t14 = (u32)(v21 + 0x1u);
                                            At<u32>(frame, 0x58) = t14;
                                            m1 = (u64)t14;
                                        }
                                        m2 = m1;
                                    }
                                    m4 = m2;
                                }
                                m7 = m4;
                            }
                            m10 = m7;
                        }
                        u64 t15 = (u64)(l0 - 0x4ull);
                        if (l0 != 0x4ull) {
                            u64 nl0 = t15;
                            u64 nl1 = m10;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m23 = self;
                }
                f32 v22 = At<f32>(frame, 0x260);
                f32 v23 = At<f32>(frame, 0x264);
                f32 t16 = v12 - t3;
                f32 v24 = At<f32>(a1, 0xE10);
                f32 v25 = At<f32>(a1, 0xE08);
                u64 v26 = At<u64>(a1, 0xF30);
                f32 t17 = v23 - t5;
                u64 v27 = At<u64>(a1, 0xF60);
                f32 t18 = v22 - t4;
                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t20 = v24 + v24;
                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t22 = v25 * t20;
                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 1);
                f32 t24 = v24 * t20;
                v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t19, 1);
                f32 v28 = At<f32>(a1, 0xE14);
                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t23)), vdup_n_f32(0));
                f32 t28 = v28 + v28;
                v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t25, 2);
                f32 t30 = t20 * v28;
                v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t27)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
                f32 v29 = At<f32>(a1, 0xE0C);
                f32 t37 = v29 + v29;
                v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                f32 t39 = t37 * v28;
                f32 t40 = v25 * t37;
                f32 t41 = v29 * t37;
                v4f t42 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t38)), vdup_n_f32(0));
                f32 t43 = t37 * v24;
                f32 t44 = v28 * t28;
                f32 t45 = t39 + t22;
                At<f32>(frame, 0x30) = t45;
                At<f32>(frame, 0x34) = t3;
                f32 t46 = t30 - t40;
                f32 t47 = t40 + t30;
                At<f32>(frame, 0x40) = t46;
                At<f32>(frame, 0x44) = t4;
                f32 t48 = v25 * t28;
                f32 t49 = 1.0f - t24;
                f32 t50 = 1.0f - t41;
                f32 t51 = t39 - t22;
                f32 t52 = t43 - t48;
                f32 t53 = t43 + t48;
                f32 t54 = t49 - t44;
                At<f32>(frame, 0x48) = t51;
                At<f32>(frame, 0x4C) = t47;
                v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t42)), vdup_n_f32(0));
                f32 t56 = t50 - t44;
                f32 t57 = t50 - t24;
                At<f32>(frame, 0x38) = t53;
                At<f32>(frame, 0x3C) = t56;
                v4f t58 = vmulxq_laneq_f32(t29, t55, 0);
                v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t55)), vdup_n_f32(0));
                At<f32>(frame, 0x28) = t54;
                At<f32>(frame, 0x2C) = t52;
                At<f32>(frame, 0x50) = t57;
                At<f32>(frame, 0x54) = t5;
                At<f32>(frame, 0x20) = vgetq_lane_f32(t58, 2);
                At<f32>(frame, 0x2AC) = vgetq_lane_f32(t59, 0);
                At<f64>(frame, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t58), 0);
                u64 r1 = Fn_710008A320(m23, (frame + 0x58), a1, v26, (frame + 0x28), v27, (frame + 0x18), (u8*)a1 + 0xF00, a2, (frame + 0x2AC));
                if ((u32)r1 != 0) {
                    f64 v30 = At<f64>(a1, 0xDF0);
                    f64 v31 = At<f64>(a1, 0xEE8);
                    f64 t60 = v30 - v31;
                    f64 v32 = At<f64>(a1, 0xDF8);
                    f64 v33 = At<f64>(a1, 0xEF0);
                    f64 v34 = At<f64>(a1, 0xE00);
                    f64 v35 = At<f64>(a1, 0xEF8);
                    f64 t61 = v32 - v33;
                    f64 t62 = v34 - v35;
                    f32 t63 = (f32)t60;
                    f32 v36 = At<f32>(frame, 0x2AC);
                    f32 v37 = At<f32>(frame, 0x20);
                    f32 v38 = At<f32>(frame, 0x18);
                    f32 v39 = At<f32>(frame, 0x1C);
                    f32 t64 = v36 * v38;
                    f32 t65 = v36 * v39;
                    f32 t66 = (f32)t61;
                    f32 t67 = v36 * v37;
                    f32 t68 = (f32)t62;
                    f32 t69 = t64 + t63;
                    f32 t70 = t65 + t66;
                    At<f32>(frame, 0x25C) = t69;
                    At<f32>(frame, 0x260) = t70;
                    f32 t71 = t67 + t68;
                    At<f32>(frame, 0x264) = t71;
                }
            }
            tail2:;
            u64 r2 = Fn_7100096A84((u8*)a1 + 0xDD8, (frame + 0x25C));
            m52 = r2;
        }
        m72 = m52;
    } else {
        m72 = (u64)(u64)self;
    }
    return m72;
}
