// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));
u32 Fn_InitC527C(void*, u32, u32) __asm__("_Z9InitC527CP8ObjC527Cmm");
u64 Fn_ReservePacked16HeapArray70D3FC(void*, u64) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct ObjC4F38 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_71000C4F38(ObjC4F38* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_71000C4F38");

// 0x71000C4F38
u32 Fn_71000C4F38(ObjC4F38* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 loc0[0x40];
    alignas(16) u8 loc40[0x90];
    u64 v0 = self->mUnk10;
    u32 m38;
    if (v0 == 0) {
        m38 = 0x0;  // cold
    } else {
        At<u64>(loc40, 0x0) = 0x0;
        At<u64>(loc40, 0x8) = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x58);
        u32 r0 = ((u32 (*)(u64, u64, void*, void*))v2)(v0, a1, a2, (loc40 + 0x0));
        u32 v3 = At<u32>(a3, 0x0);
        u32 v4 = At<u32>(a3, 0x4);
        u32 t0 = (u32)(v3 + r0);
        if (v4 < t0) {
            u64 t1 = (u64)((u64)((s64)(u64)((u64)t0 << 32) >> 32) << 4);  // warm 1
            u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // warm 1
            u64 v5 = At<u64>(a3, 0x8);  // warm 1
            u64 v6 = (u64)(s32)At<u32>(a3, 0x0);  // warm 1
            u64 m3;  // warm 1
            if ((u32)v6 != 0) {  // warm 1
                u64 t2 = (u64)(v6 << 4);  // warm 1
                u8* l0 = (u8*)(v5);  // warm 1
                u64 l2 = r1;  // warm 1
                u8* e1 = (u8*)((u64)(l0 + (t2)));
                for (;;) {  // warm 1
                    u64 v7 = At<u64>(l0, 0x0);  // warm 1
                    u64 v8 = At<u64>(l0, 0x8);  // warm 1
                    At<u64>((void*)l2, 0x0) = v7;  // warm 1
                    At<u64>((void*)l2, 0x8) = v8;  // warm 1
                    u8* nl0 = l0 + 0x10;
                    if ((u8*)nl0 != (u8*)e1) {  // warm 1
                        u64 nl2 = (u64)((u64)l2 + 0x10);  // warm 1
                        l0 = nl0;  // warm 1
                        l2 = nl2;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v9 = At<u64>(a3, 0x8);  // warm 2
                m3 = v9;  // warm 2
            } else {
                m3 = v5;  // warm 3
            }
            if (m3 != 0) {  // warm 4
                HeapFree((void*)m3);  // warm 4
            }
            At<u64>(a3, 0x8) = r1;  // warm 8
            At<u32>(a3, 0x4) = t0;  // warm 8
        }
        u64 v16 = At<u64>(loc40, 0x8);
        u64 v17 = (u64)(s32)At<u32>(loc40, 0x0);
        u64 m28;
        u32 m25;
        if ((u32)v17 == 0) {
            m28 = v16;
            m25 = r0;
        } else {
            f32 v18 = At<f32>(a5, 0x8);
            f32 v19 = At<f32>(a5, 0xC);
            f32 v20 = At<f32>(a5, 0x0);
            f32 v21 = At<f32>(a5, 0x4);
            u64 t9 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0xCu);
            f32 v22 = At<f32>(a5, 0x10);
            f32 v23 = At<f32>(a5, 0x14);
            f32 v24 = At<f32>(a5, 0x18);
            f32 v25 = At<f32>(a5, 0x1C);
            f32 v26 = At<f32>(a5, 0x28);
            f32 v27 = At<f32>(a5, 0x2C);
            f32 t10 = -(v22 * v25);
            f32 t11 = __builtin_elementwise_fma(-(v20), v19, t10);
            f32 t12 = -(v24 * v25);
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v20, vdupq_n_f32(0), 0), 1);
            f32 t14 = __builtin_elementwise_fma(-(v18), v19, t12);
            f32 v28 = At<f32>(G_71013BE6E8, 0);
            At<u32>(loc40, 0x1C) = r0;
            f32 t15 = __builtin_elementwise_fma(-(v26), v27, t14);
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 0), t13, 2);
            f32 v29 = At<f32>(a5, 0x20);
            f32 v30 = At<f32>(a5, 0x24);
            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v24, vdupq_n_f32(0), 0), 0), t16, 3);
            f32 t18 = __builtin_elementwise_fma(-(v29), v27, t11);
            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v26, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v29, vdupq_n_f32(0), 0), 1);
            f32 t20 = -(v23 * v25);
            f32 t21 = __builtin_elementwise_fma(-(v21), v19, t20);
            f32 t22 = __builtin_elementwise_fma(-(v30), v27, t21);
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t19, 2);
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t23, 3);
            v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t24, 2);
            v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v23, vdupq_n_f32(0), 0), 0), t25, 2);
            v4f t29 = vzip1q_f32(t17, t28);
            v4f t30 = vzip2q_f32(t17, t28);
            At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t30), 0);
            At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t30), 1);
            At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);
            At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);
            v4f t31 = vzip1q_f32(t26, t27);
            v4f t32 = vzip2q_f32(t26, t27);
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 1);
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
            v4f l3 = t32;
            u64 l5 = v16;
            for (;;) {
                u64 v31 = (u64)(s32)At<u32>((void*)l5, 0x0);
                u64 v32 = (u64)(s32)At<u32>((void*)l5, 0x4);
                u64 v33 = At<u64>(a2, 0x8);
                u64 t33 = (u64)(v33 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0xCu);
                u64 v34 = (u64)(s32)At<u32>((void*)l5, 0x8);
                u64 t34 = (u64)(v33 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0xCu);
                u64 t35 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0xCu);
                f32 v35 = At<f32>((void*)t33, 0x0);
                f32 v36 = At<f32>((void*)t33, 0x4);
                f32 v37 = At<f32>((void*)t34, 0x0);
                f32 v38 = At<f32>((void*)t34, 0x4);
                f32 t36 = v38 + v36;
                f32 v39 = At<f32>((void*)t33, 0x8);
                f32 t37 = v37 + v35;
                f32 v40 = At<f32>((void*)t34, 0x8);
                f32 t38 = v40 + v39;
                f32 v41 = At<f32>((void*)t35, 0x0);
                f32 v42 = At<f32>((void*)t35, 0x4);
                f32 t39 = t36 + v42;
                f32 t40 = t37 + v41;
                f32 v43 = At<f32>((void*)t35, 0x8);
                f32 t41 = t39 * v28;
                f32 t42 = t38 + v43;
                f32 t43 = t40 * v28;
                u64 v44 = At<u64>(loc0, 0x30);
                u64 v45 = At<u64>(loc0, 0x38);
                v4f t44 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0);
                u64 v46 = At<u64>(loc0, 0x20);
                u64 v47 = At<u64>(loc0, 0x28);
                f32 t45 = t42 * v28;
                v4f t46 = vfmaq_laneq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0);
                u64 v48 = At<u64>(loc0, 0x10);
                u64 v49 = At<u64>(loc0, 0x18);
                v4f t47 = vfmaq_laneq_f32(t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0);
                u64 v50 = At<u64>(loc0, 0x0);
                u64 v51 = At<u64>(loc0, 0x8);
                v4f t48 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), t47);
                f32 v52 = At<f32>(a4, 0x10);
                f32 v53 = At<f32>(a4, 0x14);
                f32 t49 = 2.0f / v52;
                f32 t50 = (f32)__builtin_bit_cast(s32, v53);
                f32 t51 = t50 * 0.5f;
                f32 t52 = __builtin_elementwise_fma(t49, vgetq_lane_f32(t48, 0), t51);
                f32 t53 = __builtin_elementwise_fma(t49, vgetq_lane_f32(t48, 1), t51);
                f32 t54 = t52 + 0.5f;
                u32 t55 = (u32)(__builtin_floorf(t54) != __builtin_floorf(t54) ? 0 : __builtin_floorf(t54) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t54) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t54));
                f32 t56 = t53 + 0.5f;
                u32 t57 = (u32)(__builtin_floorf(t56) != __builtin_floorf(t56) ? 0 : __builtin_floorf(t56) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t56) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t56));
                u32 r3 = Fn_InitC527C(a4, (u64)t55, (u64)t57);
                u32 v54 = At<u32>(a3, 0x0);
                u32 v55 = At<u32>(a3, 0x4);
                u32 m13;
                if ((s32)v54 >= (s32)v55) {
                    u32 t58 = (u32)(v55 << 1);  // warm 9
                    u32 t59 = (u32)((v55 == 0x0u) ? 0x4u : t58);  // warm 9
                    u64 t60 = (u64)(s32)t59;  // warm 9
                    Fn_ReservePacked16HeapArray70D3FC(a3, t60);  // warm 9
                    u32 v56 = At<u32>(a3, 0x0);  // warm 9
                    m13 = v56;  // warm 9
                } else {
                    m13 = v54;
                }
                u32 t61 = (u32)(m13 + 0x1u);
                At<u32>(a3, 0x0) = t61;
                u64 v57 = At<u64>(a3, 0x8);
                u32 t62 = (u32)(r3 & 0xFFu);
                u64 t63 = (u64)(v57 + ((u64)(s32)m13 << 4));
                At<u32>((void*)t63, 0x0) = (u32)v31;
                At<u32>((void*)t63, 0x4) = (u32)v32;
                At<u32>((void*)t63, 0x8) = (u32)v34;
                At<u16>((void*)t63, 0xC) = (u16)t62;
                At<u16>((void*)t63, 0xE) = 0x0;
                if ((u8*)((u64)l5 + 0xC) != (u8*)t9) {
                    u64 nl5 = (u64)((u64)l5 + 0xC);
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u64 v58 = At<u64>(loc40, 0x8);
            u32 v59 = At<u32>(loc40, 0x1C);
            m28 = v58;
            m25 = v59;
        }
        if (m28 != 0) {
            HeapFree((void*)m28);  // warm 10
        }
        m38 = m25;
    }
    return m38;
}
