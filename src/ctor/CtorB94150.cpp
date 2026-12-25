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

void Fn_71000E3B70(void*, void*, void*, void*) __asm__("Fn_71000E3B70");
u64 Fn_Init3304E0(void*, u64, u64, f32, f32) __asm__("_Z10Init3304E0P9Obj3304E0mPhff");

struct ObjB94150 {
    u64 mUnk00;  // 0x00
};

u32 InitB94150(f32 f0, ObjB94150* self, u64 a1, u8* a2, u8* a3, f32 f1, u8* a4);

// 0x7100B94150
u32 InitB94150(f32 f0, ObjB94150* self, u64 a1, u8* a2, u8* a3, f32 f1, u8* a4) {
    alignas(16) u8 frame[0x2D0];
    u64 v0 = self->mUnk00;
    f32 t0 = f0 + f1;
    u64 v1 = At<u64>((void*)v0, 0x10);
    At<u64>(frame, 0x10) = a1;
    At<void*>(frame, 0x18) = self;
    new ((frame + 0x88)) Result(((Result (*)(void*))v1)(self));
    f32 v2 = At<f32>(frame, 0x88);
    f32 v3 = At<f32>(frame, 0x8C);
    f32 v4 = At<f32>(frame, 0x90);
    f32 v5 = At<f32>(frame, 0x94);
    f32 v6 = At<f32>(frame, 0x98);
    f32 v7 = At<f32>(frame, 0x9C);
    At<u32>(frame, 0x8C) = 0x0;
    f32 t1 = v3 - t0;
    f32 t2 = t0 + v5;
    f32 t3 = v2 - t0;
    f32 t4 = v4 - t0;
    f32 t5 = t0 + v6;
    At<f32>(frame, 0x220) = t3;
    At<f32>(frame, 0x224) = t1;
    f32 t6 = t0 + v7;
    At<f32>(frame, 0x228) = t4;
    At<f32>(frame, 0x22C) = t2;
    At<f32>(frame, 0x230) = t5;
    At<f32>(frame, 0x234) = t6;
    Fn_71000E3B70(a2, a3, (frame + 0x220), (frame + 0x88));
    u64 v8 = (u64)(s32)At<u32>(frame, 0x8C);
    u32 m53;
    if ((u32)v8 == 0) {
        goto tail0;
    }
    {
        u64 t7 = (u64)((u64)(u64)((frame + 0x90)) + (v8 << 2));
        At<u64>(frame, 0x20) = t7;
        At<void*>(frame, 0x8) = (frame + 0x4C);
        u64 l0 = (u64)(u64)(frame + 0x90);
        u64 l1 = (u64)(u64)(frame + 0x88);
        for (;;) {
            u64 v9 = (u64)(s32)At<u32>((void*)l0, 0x0);
            At<u64>(frame, 0x258) = l0;
            u64 v10 = At<u64>(a2, 0x58);
            u64 t8 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x48u);
            u64 v11 = (u64)(s32)At<u32>((void*)t8, 0x38);
            u64 m18;
            if ((u32)v11 == 0) {
                m18 = l1;
                goto tail1;
            } else {
                u64 t9 = (u64)(v11 << 4);
                u64 t10 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x48u);
                u64 t11 = (u64)(t10 + 0x30ull);
                u64 v12 = At<u64>((void*)t8, 0x40);
                u64 l2 = t9;
                u64 l3 = (u64)((u64)v12 + 0x8);
                for (;;) {
                    u64 v13 = (u64)(s16)At<u16>((void*)l3, 0x4);
                    u64 v14 = At<u64>(a2, 0x48);
                    u32 v15 = At<u32>(a2, 0x1C);
                    u32 v16 = At<u32>(a2, 0x20);
                    u32 v17 = At<u32>(a2, 0x14);
                    u32 v18 = At<u32>(a2, 0x18);
                    u64 t12 = (u64)(v14 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x14u);
                    u32 v19 = At<u32>((void*)t12, 0x0);
                    u32 v20 = At<u32>((void*)t12, 0x4);
                    u32 t13 = (u32)(((v17 != 0x450076D4u) ? v17 == 0x1344B4AAu : 1) ? v20 : v17);
                    u32 v21 = At<u32>((void*)t12, 0x8);
                    u32 v22 = At<u32>((void*)t12, 0xC);
                    u32 v23 = At<u32>((void*)t12, 0x10);
                    u32 t14 = (u32)(v16 | v23);
                    u32 t15 = (u32)(v15 | v22);
                    At<u32>(frame, 0x84) = t14;
                    u64 v24 = At<u64>(a4, 0x0);
                    u32 t16 = (u32)((v18 == 0x1344B4AAu) ? v21 : v18);
                    At<u32>(frame, 0x74) = v19;
                    At<u32>(frame, 0x78) = t13;
                    At<u32>(frame, 0x7C) = t16;
                    At<u32>(frame, 0x80) = t15;
                    u64 v25 = At<u64>((void*)v24, 0x10);
                    u64 r2 = ((u64 (*)(void*, void*, void*))v25)(a4, a2, (frame + 0x74));
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        goto tail2;
                    } else {
                        u64 v26 = At<u64>(a3, 0x0);
                        u64 v27 = At<u64>(a3, 0x8);
                        u64 v28 = At<u64>(a3, 0x10);
                        u64 v29 = At<u64>(a3, 0x18);
                        u64 v30 = At<u64>(a3, 0x20);
                        u64 v31 = At<u64>(a3, 0x28);
                        u64 v32 = At<u64>((void*)t11, 0x0);
                        v4f t17 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                        u64 v33 = (u64)(s32)At<u32>((void*)l3, -0x8);
                        u64 v34 = (u64)(s32)At<u32>((void*)l3, -0x4);
                        u64 t18 = (u64)(v32 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0xCu);
                        f64 v35 = At<f64>((void*)t18, 0x0);
                        v4f t19 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                        v4f t20 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t21 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        u32 v36 = At<u32>((void*)t18, 0x8);
                        v4f t22 = vzip1q_f32(t17, t20);
                        v4f t23 = vzip2q_f32(t17, t20);
                        v4f t24 = vzip1q_f32(t19, t21);
                        v4f t25 = vzip2q_f32(t19, t21);
                        f64 t26 = __builtin_bit_cast(f64, (u64)v36);
                        u64 t27 = (u64)(v32 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0xCu);
                        v4f t28 = vmulq_laneq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)), 0);
                        v4f t29 = vfmaq_laneq_f32(t28, t23, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)), 1);
                        v4f t30 = vfmaq_laneq_f32(t29, t24, vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)), 0);
                        f64 v37 = At<f64>((void*)t27, 0x0);
                        u32 v38 = At<u32>((void*)t27, 0x8);
                        v4f t31 = vmulq_laneq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 0);
                        v4f t32 = vfmaq_laneq_f32(t31, t23, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)), 1);
                        f64 t33 = __builtin_bit_cast(f64, (u64)v38);
                        u64 v39 = (u64)(s32)At<u32>((void*)l3, 0x0);
                        u64 t34 = (u64)(v32 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0xCu);
                        v4f t35 = vfmaq_laneq_f32(t32, t24, vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)), 0);
                        v4f t36 = vaddq_f32(t25, t30);
                        At<f32>(frame, 0x70) = vgetq_lane_f32(t36, 1);
                        v4f t37 = vaddq_f32(t25, t35);
                        f64 v40 = At<f64>((void*)t34, 0x0);
                        u32 v41 = At<u32>((void*)t34, 0x8);
                        v4f t38 = vmulq_laneq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)), 0);
                        v4f t39 = vfmaq_laneq_f32(t38, t23, vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)), 1);
                        f64 t40 = __builtin_bit_cast(f64, (u64)v41);
                        v4f t41 = vextq_f32(t36, t36, 2);
                        u64 t42 = (u64)((u64)(u64)((frame + 0x60)) | 0x8ull);
                        v4f t43 = vfmaq_laneq_f32(t39, t24, vreinterpretq_f32_f64(vsetq_lane_f64(t40, vdupq_n_f64(0), 0)), 0);
                        v4f t44 = vsetq_lane_f32(0.0f, t41, 1);
                        v4f t45 = vsetq_lane_f32(vgetq_lane_f32(t36, 0), t41, 1);
                        v4f t46 = vaddq_f32(t25, t43);
                        At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
                        At<f64>(frame, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
                        f64 v42 = At<f64>(frame, 0x6C);
                        v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)), t37)), vdup_n_f32(0));
                        v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0))), 1));
                        v4f t49 = vextq_f32(t37, t37, 2);
                        v4f t50 = vsetq_lane_f32(0.0f, t49, 1);
                        v4f t51 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t50), 0), vreinterpretq_u64_f32(t37), 1));
                        u64 v43 = At<u64>(frame, 0x60);
                        u64 v44 = At<u64>(frame, 0x68);
                        At<f64>(frame, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t47), 0);
                        v4f t52 = vmaxq_f32(t48, t51);
                        v4f t53 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t51);
                        u32 t54 = __builtin_bit_cast(u32, vgetq_lane_f32(t52, 2));
                        At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t53), 0);
                        At<f32>((void*)t42, 0x0) = vgetq_lane_f32(t53, 2);
                        v4f t55 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, t46)), vdup_n_f32(0));
                        f64 t56 = __builtin_bit_cast(f64, (u64)t54);
                        v4f t57 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t47), 1));
                        v4f t58 = vextq_f32(t46, t46, 2);
                        v4f t59 = vsetq_lane_f32(0.0f, t58, 1);
                        v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t59), 0), vreinterpretq_u64_f32(t46), 1));
                        u64 v45 = At<u64>(frame, 0x60);
                        u64 v46 = At<u64>(frame, 0x68);
                        At<f64>(frame, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t55), 0);
                        v4f t61 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), t60);
                        v4f t62 = vmaxq_f32(t57, t60);
                        At<f32>((void*)t42, 0x0) = vgetq_lane_f32(t61, 2);
                        u32 v47 = At<u32>(frame, 0x234);
                        At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t61), 0);
                        f64 v48 = At<f64>(frame, 0x22C);
                        f64 t63 = __builtin_bit_cast(f64, (u64)v47);
                        u32 t64 = __builtin_bit_cast(u32, vgetq_lane_f32(t62, 2));
                        v4f t65 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0))), 1));
                        f64 t66 = __builtin_bit_cast(f64, (u64)t64);
                        v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t55), 1));
                        u64 v49 = At<u64>(frame, 0x220);
                        u64 v50 = At<u64>(frame, 0x228);
                        v4f t68 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), t67));
                        u64 v51 = At<u64>(frame, 0x60);
                        u64 v52 = At<u64>(frame, 0x68);
                        v4f t69 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), t65));
                        v4f t70 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t69), vreinterpretq_u32_f32(t68)));
                        v4f t71 = vsetq_lane_f32(0.0f, t70, 3);
                        v4f t72 = vextq_f32(t71, t71, 2);
                        v4f t73 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t72), vreinterpretq_u32_f32(t70)))), vdup_n_f32(0));
                        v4f t74 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t73)), vget_low_u32(vreinterpretq_u32_f32(t73))), vdup_n_u32(0)));
                        u32 t75 = __builtin_bit_cast(u32, vgetq_lane_f32(t74, 0));
                        if (t75 == 0) {
                            f32 t76 = vgetq_lane_f32(t36, 1);
                            At<f64>(frame, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
                            f32 t77 = vgetq_lane_f32(t36, 2);
                            f32 t78 = vgetq_lane_f32(t37, 2);
                            u64 v53 = At<u64>(frame, 0x74);
                            At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
                            At<f32>(frame, 0x28) = vgetq_lane_f32(t36, 0);
                            At<f32>(frame, 0x2C) = t76;
                            f32 t79 = vgetq_lane_f32(t46, 2);
                            u64 v54 = At<u64>(frame, 0x7C);
                            u64 v55 = At<u64>(frame, 0x8);
                            u64 v56 = At<u64>(frame, 0x10);
                            u64 v57 = At<u64>(frame, 0x18);
                            At<u64>((void*)v55, 0x0) = v53;
                            At<u64>((void*)v55, 0x8) = v54;
                            u32 v58 = At<u32>(frame, 0x84);
                            At<f32>(frame, 0x30) = t77;
                            At<f32>(frame, 0x3C) = t78;
                            At<u32>((void*)v55, 0x10) = v58;
                            At<f32>(frame, 0x48) = t79;
                            u64 r3 = Fn_Init3304E0((frame + 0x28), v56, v57, f1, f0);
                            if ((((u32)r3 >> 0) & 1) == 0) {
                                goto tail2;
                            } else {
                                goto brk0;
                            }
                        } else {
                            goto tail2;
                        }
                    }
                    tail2:;
                    {
                        u64 t80 = (u64)(l2 - 0x10ull);
                        if (l2 != 0x10ull) {
                            u64 nl2 = t80;
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m18 = t80;
                            goto tail1;
                        }
                    }
                }
            }
            tail1:;
            {
                u64 v59 = At<u64>(frame, 0x258);
                u64 v60 = At<u64>(frame, 0x20);
                if ((u64)((u64)v59 + 0x4) != v60) {
                    u64 nl0 = (u64)((u64)v59 + 0x4);
                    u64 nl1 = m18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        brk0:;
        m53 = 0x1;
        goto tail6;
    }
    tail0:;
    {
        m53 = 0x0;
    }
    tail6:;
    return m53;
}
