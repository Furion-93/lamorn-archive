// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));
u32 InitC527C(void*, u32, u32) __asm__("_Z9InitC527CP8ObjC527Cmm");
u64 ReservePacked16HeapArray70D3FC(void*, u64) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
u64 AllocArrayTagged(u64, void*, u32) __asm__("_ZnamPKcPv");

struct ObjC4F38 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_C4F38 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg3_C4F38 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg4_C4F38 {
    u8 mPad00[0x10];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

struct Arg5_C4F38 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

u32 Fn_71000C4F38(ObjC4F38* self, u64 a1, Arg2_C4F38* a2, Arg3_C4F38* a3, Arg4_C4F38* a4,
                  Arg5_C4F38* a5) __asm__("Fn_71000C4F38");

// 0x71000C4F38
u32 Fn_71000C4F38(ObjC4F38* self, u64 a1, Arg2_C4F38* a2, Arg3_C4F38* a3, Arg4_C4F38* a4, Arg5_C4F38* a5) {
    alignas(16) u8 loc0[0x40];
    alignas(16) u8 loc40[0x90];
    u64 v0 = self->mUnk10;
    u32 m38;
    if (v0 == 0) {
        m38 = 0;  // cold
    } else {
        At<u64>(loc40, 0) = 0;
        At<u64>(loc40, 0x8) = 0;
        u64 v2 = (u64)VtableEntry(v0, 0x58);
        u32 r0 = ((u32 (*)(u64, u64, void*, void*))v2)(v0, a1, a2, (loc40 + 0));
        u32 v3 = a3->mUnk00;
        u32 v4 = a3->mUnk04;
        u32 t0 = (u32)(v3 + r0);
        if (v4 < t0) {
            u64 t1 = (u64)((u64)((s64)(u64)((u64)t0 << 32) >> 32) << 4);  // warm 1
            u64 r1 = AllocArrayTagged(t1, kAllocTag, 0);  // warm 1
            u64 v5 = a3->mUnk08;  // warm 1
            u64 v6 = (u64)(s32)a3->mUnk00;  // warm 1
            u64 m3;  // warm 1
            if ((u32)v6 != 0) {  // warm 1
                u64 t2 = v6 << 4;  // warm 1
                u8* l0 = (u8*)(v5);  // warm 1
                u64 l2 = r1;  // warm 1
                u8* e1 = (u8*)((u64)(l0 + (t2)));
                for (;;) {  // warm 1
                    u64 v7 = At<u64>(l0, 0);  // warm 1
                    u64 v8 = At<u64>(l0, 0x8);  // warm 1
                    At<u64>((void*)l2, 0) = v7;  // warm 1
                    At<u64>((void*)l2, 0x8) = v8;  // warm 1
                    u8* nl0 = l0 + 0x10;
                    if ((u8*)nl0 != (u8*)e1) {  // warm 1
                        l0 = nl0;  // warm 1
                        l2 = (u64)((u64)l2 + 0x10);  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                m3 = a3->mUnk08;  // warm 2
            } else {
                m3 = v5;  // warm 3
            }
            if (m3 != 0) {  // warm 4
                HeapFree((void*)m3);  // warm 4
            }
            a3->mUnk08 = r1;  // warm 8
            a3->mUnk04 = t0;  // warm 8
        }
        u64 v16 = At<u64>(loc40, 0x8);
        u64 v17 = (u64)(s32)At<u32>(loc40, 0);
        u64 m28;
        u32 m25;
        if ((u32)v17 == 0) {
            m28 = v16;
            m25 = r0;
        } else {
            f32 v18 = a5->mUnk08;
            f32 v19 = a5->mUnk0C;
            f32 v20 = a5->mUnk00;
            f32 v21 = a5->mUnk04;
            u8* t9 = (u8*)((u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0xCu));
            f32 v22 = a5->mUnk10;
            f32 v23 = a5->mUnk14;
            f32 v24 = a5->mUnk18;
            f32 v25 = a5->mUnk1C;
            f32 v26 = a5->mUnk28;
            f32 v27 = a5->mUnk2C;
            f32 t11 = __builtin_elementwise_fma(-(v20), v19, -(v22 * v25));
            f32 t12 = -(v24 * v25);
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v20, vdupq_n_f32(0), 0), 1);
            f32 t14 = __builtin_elementwise_fma(-(v18), v19, t12);
            f32 v28 = At<f32>(G_71013BE6E8, 0);
            At<u32>(loc40, 0x1C) = r0;
            f32 t15 = __builtin_elementwise_fma(-(v26), v27, t14);
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 0), t13, 2);
            f32 v29 = a5->mUnk20;
            f32 v30 = a5->mUnk24;
            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v24, vdupq_n_f32(0), 0), 0), t16, 3);
            f32 t18 = __builtin_elementwise_fma(-(v29), v27, t11);
            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v26, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v29, vdupq_n_f32(0), 0), 1);
            f32 t21 = __builtin_elementwise_fma(-(v21), v19, -(v23 * v25));
            f32 t22 = __builtin_elementwise_fma(-(v30), v27, t21);
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t19, 2);
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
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
            At<u64>(loc0, 0) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 1);
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
            v4f l3 = t32;
            u64 l5 = v16;
            for (;;) {
                u64 v31 = (u64)(s32)At<u32>((void*)l5, 0);
                u64 v32 = (u64)(s32)At<u32>((void*)l5, 0x4);
                u64 v33 = a2->mUnk08;
                u8* t33 = (u8*)((u64)(v33 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0xCu));
                u64 v34 = (u64)(s32)At<u32>((void*)l5, 0x8);
                u8* t34 = (u8*)((u64)(v33 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0xCu));
                u8* t35 = (u8*)((u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0xCu));
                f32 v35 = At<f32>(t33, 0);
                f32 v36 = At<f32>(t33, 0x4);
                f32 v37 = At<f32>(t34, 0);
                f32 t36 = At<f32>(t34, 0x4) + v36;
                f32 v39 = At<f32>(t33, 0x8);
                f32 t37 = v37 + v35;
                f32 t38 = At<f32>(t34, 0x8) + v39;
                f32 v41 = At<f32>(t35, 0);
                f32 t39 = t36 + At<f32>(t35, 0x4);
                f32 t40 = t37 + v41;
                f32 v43 = At<f32>(t35, 0x8);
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
                u64 v50 = At<u64>(loc0, 0);
                u64 v51 = At<u64>(loc0, 0x8);
                v4f t48 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), t47);
                f32 v52 = a4->mUnk10;
                f32 v53 = a4->mUnk14;
                f32 t49 = 2.0f / v52;
                f32 t51 = ((f32)__builtin_bit_cast(s32, v53)) * 0.5f;
                f32 t52 = __builtin_elementwise_fma(t49, vgetq_lane_f32(t48, 0), t51);
                f32 t53 = __builtin_elementwise_fma(t49, vgetq_lane_f32(t48, 1), t51);
                f32 t54 = t52 + 0.5f;
                u32 t55 = (u32)(__builtin_floorf(t54) != __builtin_floorf(t54) ? 0 : __builtin_floorf(t54) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t54) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t54));
                f32 t56 = t53 + 0.5f;
                u32 t57 = (u32)(__builtin_floorf(t56) != __builtin_floorf(t56) ? 0 : __builtin_floorf(t56) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t56) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t56));
                u32 r3 = InitC527C(a4, (u64)t55, (u64)t57);
                u32 v54 = a3->mUnk00;
                u32 v55 = a3->mUnk04;
                u32 m13;
                if ((s32)v54 >= (s32)v55) {
                    u32 t58 = (u32)(v55 << 1);  // warm 9
                    u32 t59 = (u32)((v55 == 0) ? 4 : t58);  // warm 9
                    u64 t60 = (u64)(s32)t59;  // warm 9
                    ReservePacked16HeapArray70D3FC(a3, t60);  // warm 9
                    m13 = a3->mUnk00;  // warm 9
                } else {
                    m13 = v54;
                }
                u32 t61 = (u32)(m13 + 1);
                a3->mUnk00 = t61;
                u64 v57 = a3->mUnk08;
                u32 t62 = (u32)(r3 & 0xFFu);
                u8* t63 = (u8*)((u64)(v57 + ((u64)(s32)m13 << 4)));
                At<u32>(t63, 0) = (u32)v31;
                At<u32>(t63, 0x4) = (u32)v32;
                At<u32>(t63, 0x8) = (u32)v34;
                At<u16>(t63, 0xC) = (u16)t62;
                At<u16>(t63, 0xE) = 0;
                if ((u8*)((u64)l5 + 0xC) != t9) {
                    l5 = (u64)((u64)l5 + 0xC);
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
