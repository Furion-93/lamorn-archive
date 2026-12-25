// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_710179F610[] __asm__("g_710179F610");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");

struct Obj1E1B30 {
    u8 mData[1];
};

u32 Fn_71001E1B30(Obj1E1B30* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7) __asm__("Fn_71001E1B30");

// 0x71001E1B30
u32 Fn_71001E1B30(Obj1E1B30* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7) {
    alignas(16) u8 frame[0x2E0];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((frame + 0x210)) Result(((Result (*)(void*, void*))v1)(a1, a2));
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>(a2, 0x8);
    u64 v4 = At<u64>(a2, 0x10);
    u64 v5 = At<u64>(a2, 0x18);
    f32 v6 = At<f32>(a7, 0x0);
    f32 v7 = At<f32>(a6, 0x0);
    f32 v8 = At<f32>(a6, 0x4);
    f32 t0 = v6 * v7;
    u64 v9 = At<u64>(a2, 0x20);
    u64 v10 = At<u64>(a2, 0x28);
    f32 t1 = v6 * v8;
    u64 v11 = At<u64>(a1, 0x0);
    v4f t2 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t3 = vfmaq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t4 = vfmaq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))));
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t6 = vaddq_f32(t5, t4);
    v4f t7 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), t2);
    v4f t8 = vfmaq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 v12 = At<f32>(a6, 0x8);
    v4f t10 = vfmaq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))));
    f32 t11 = v6 * v12;
    v4f t12 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), t8);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t14 = vaddq_f32(t9, t10);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 1);
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
    v4f t15 = vaddq_f32(t13, t12);
    At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0);
    At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t15), 1);
    u64 v13 = At<u64>((void*)v11, 0x10);
    new ((frame + 0x230)) Result(((Result (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v13)(a1, (frame + 0x0), vgetq_lane_f32(t15, 0), vgetq_lane_f32(t6, 0), v12, vgetq_lane_f32(t14, 0), vgetq_lane_f32(t12, 0), __builtin_bit_cast(f32, (u32)v9), vgetq_lane_f32(t13, 0), vgetq_lane_f32(t8, 0)));
    u32 v14 = At<u32>(frame, 0x238);
    u32 v15 = At<u32>(frame, 0x224);
    f64 v16 = At<f64>(frame, 0x21C);
    At<u32>(frame, 0x0) = 0x0;
    f64 v17 = At<f64>(frame, 0x230);
    At<u32>(frame, 0x230) = (u32)a5;
    v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t17 = __builtin_bit_cast(f64, (u64)v14);
    f64 t18 = __builtin_bit_cast(f64, (u64)v15);
    u64 t19 = (u64)((u64)(u64)((frame + 0x210)) | 0x8ull);
    v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), 1));
    u64 v18 = At<u64>(frame, 0x210);
    u64 v19 = At<u64>(frame, 0x218);
    u32 v20 = At<u32>(frame, 0x244);
    f64 t22 = __builtin_bit_cast(f64, (u64)v20);
    At<f64>(frame, 0x21C) = vgetq_lane_f64(vreinterpretq_f64_f32(t16), 0);
    v4f t23 = vsetq_lane_f32(0.0f, t20, 1);
    v4f t24 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), t21);
    f64 v21 = At<f64>(frame, 0x23C);
    v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), 1));
    At<f64>(frame, 0x210) = vgetq_lane_f64(vreinterpretq_f64_f32(t24), 0);
    At<f32>((void*)t19, 0x0) = vgetq_lane_f32(t24, 2);
    u64 v22 = At<u64>(frame, 0x210);
    u64 v23 = At<u64>(frame, 0x218);
    v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0), vreinterpretq_u64_f32(t16), 1));
    At<f64>(frame, 0x21C) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
    v4f t28 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), t26);
    v4f t29 = vmaxq_f32(t27, t26);
    At<f32>((void*)t19, 0x0) = vgetq_lane_f32(t28, 2);
    At<f64>(frame, 0x210) = vgetq_lane_f64(vreinterpretq_f64_f32(t28), 0);
    At<f32>(frame, 0x224) = vgetq_lane_f32(t29, 2);
    Fn_71001E1E60((u8*)self + 0x1E190, (frame + 0x210), (frame + 0x230), a4, (frame + 0x0));
    u32 v24 = At<u32>(frame, 0x0);
    if (v24 == 0) {
        At<u32>(frame, 0x27C) = 0x0;  // cold
    } else {
        At<u32>(frame, 0x27C) = 0x0;
        u64 l0 = (u64)(u64)(frame + 0x4);
        u64 l1 = (u64)v24;
        for (;;) {
            u32 v25 = At<u32>((void*)l0, 0x0);
            u64 m39;
            if ((u32)(v25 + 0x1u) == 0) {
                m39 = l1;
            } else {
                u64 t30 = (u64)((u64)v25 & 0x7FFull);
                u64 t31 = (u64)&((u64*)((u8*)self + 0x10))[t30];
                u64 v26 = At<u64>((void*)t31, 0x0);
                u64 m28;
                if (v26 == 0) {
                    m28 = l1;
                } else {
                    u32 v27 = At<u32>((void*)v26, 0x0);
                    u64 m17;
                    if (v27 != v25) {
                        m17 = l1;
                    } else {
                        f64 v28 = At<f64>((void*)v26, 0x28);
                        f64 v29 = At<f64>((void*)v26, 0x30);
                        u64 v30 = At<u64>((void*)v26, 0x168);
                        f64 v31 = At<f64>((void*)v26, 0x120);
                        f64 v32 = At<f64>((void*)v26, 0x128);
                        f64 t32 = v29 - v32;
                        f64 v33 = At<f64>((void*)v26, 0x130);
                        f64 t33 = v28 - v31;
                        f64 v34 = At<f64>((void*)v26, 0x38);
                        f32 v35 = At<f32>((void*)v26, 0x48);
                        f32 v36 = At<f32>((void*)v26, 0x4C);
                        f32 t34 = v35 + v35;
                        f32 t35 = v36 + v36;
                        f32 t36 = (f32)t32;
                        f64 t37 = v34 - v33;
                        f32 v37 = At<f32>((void*)v26, 0x40);
                        f32 v38 = At<f32>((void*)v26, 0x44);
                        f32 t38 = (f32)t33;
                        f32 t39 = v38 + v38;
                        f32 t40 = v37 * t34;
                        f32 t41 = (f32)t37;
                        f32 t42 = v38 * t39;
                        f32 t43 = t39 * v35;
                        f32 t44 = v35 * t34;
                        f32 t45 = v37 * t39;
                        f32 t46 = v37 * t35;
                        f32 t47 = t39 * v36;
                        f32 t48 = t34 * v36;
                        f32 t49 = v36 * t35;
                        f32 t50 = 1.0f - t44;
                        f32 t51 = 1.0f - t42;
                        f32 t52 = t43 - t46;
                        f32 t53 = t47 + t40;
                        f32 t54 = t43 + t46;
                        f32 t55 = t48 - t45;
                        f32 t56 = t47 - t40;
                        f32 t57 = t45 + t48;
                        f32 t58 = t50 - t49;
                        f32 t59 = t51 - t49;
                        f32 t60 = t51 - t44;
                        At<f32>(frame, 0x238) = t53;
                        At<f32>(frame, 0x23C) = t38;
                        At<f32>(frame, 0x248) = t55;
                        At<f32>(frame, 0x24C) = t36;
                        At<f32>(frame, 0x250) = t56;
                        At<f32>(frame, 0x254) = t57;
                        At<f32>(frame, 0x230) = t58;
                        At<f32>(frame, 0x234) = t52;
                        At<f32>(frame, 0x240) = t54;
                        At<f32>(frame, 0x244) = t59;
                        At<f32>(frame, 0x258) = t60;
                        At<f32>(frame, 0x25C) = t41;
                        u64 v39 = At<u64>((void*)v30, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x28);
                        u32 r3 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v40)(v30, t38, t36, t41, t54, t60, t56, t44, t59);
                        u64 v41 = At<u64>(a1, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x28);
                        u32 r4 = ((u32 (*)(void*))v42)(a1);
                        u32 t61 = (u32)(r3 + (r4 << 2));
                        u64 t62 = (u64)((u64)t61 & 0xFFFFFFFCull);
                        if (!(t62 != 0xCull)) {
                            u64 t63 = (u64)&((u64*)(G_710179F610))[(u64)t61];
                            u64 v43 = At<u64>((void*)t63, 0x0);
                            u32 r5 = ((u32 (*)(void*, void*, u64, void*, u64, void*, void*))v43)(a1, a2, v30, (frame + 0x230), a3, a6, a7);
                            if (r5 != 0) {
                                At<u32>(frame, 0x27C) = r5;  // cold
                            }
                        }
                        u32 v44 = At<u32>(frame, 0x0);
                        m17 = (u64)v44;
                    }
                    m28 = m17;
                }
                m39 = m28;
            }
            u64 t64 = (u64)((u64)(u64)((frame + 0x4)) + ((u64)(s32)(u32)m39 << 2));
            if ((u64)((u64)l0 + 0x4) != t64) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = m39;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v45 = At<u32>(frame, 0x27C);
    u32 t65 = (u32)((v45 != 0x0u) ? 1 : 0);
    return t65;
}
