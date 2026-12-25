// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE60[] __asm__("g_71013BEE60");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_7100696674(void*, void*, void*) __asm__("Fn_7100696674");

struct Obj130EEB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x460];
    u32 mUnk498;  // 0x498
};

u64 Fn_710130EEB0(Obj130EEB0* self, u8* a1, u8* a2) __asm__("Fn_710130EEB0");

// 0x710130EEB0
u64 Fn_710130EEB0(Obj130EEB0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 v4 = At<f32>((void*)v1, 0x44);
    f32 v5 = At<f32>((void*)v1, 0x3C);
    f32 v6 = At<f32>((void*)v1, 0x40);
    f32 t0 = v5 - v2;
    f32 t1 = v6 - v3;
    f32 v7 = At<f32>(a2, 0x8);
    f32 t2 = v4 - v7;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    u64 m22;
    if (t5 < 36.0f) {
        m22 = (u64)(u64)self;
    } else {
        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t6, 1);
        v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t8)), vdup_n_f32(0));
        v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t9, 2);
        v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t7)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
        v4f t22 = vmulxq_laneq_f32(t11, t21, 0);
        f32 t23 = vgetq_lane_f32(t22, 1);
        f32 t24 = 6.0f * vgetq_lane_f32(t22, 0);
        f32 t25 = 6.0f * vgetq_lane_f32(t22, 2);
        f32 t26 = 6.0f * vgetq_lane_f32(t22, 1);
        f32 t27 = v5 - t24;
        f32 v8 = At<f32>(G_71013BEE60, 0);
        f32 t28 = v4 - t25;
        f32 t29 = v6 - t26;
        f32 t30 = vgetq_lane_f32(t22, 2);
        f32 t31 = __builtin_fabsf(t23);
        u64 t32 = (u64)(a1) + 0x6F0268ull;
        u64 v9 = At<u64>((void*)t32, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x820);
        At<f32>(frame, 0x34) = t27;
        At<f32>(frame, 0x38) = t29;
        At<f32>(frame, 0x3C) = t28;
        f32 t33 = (t31 < v8) ? 0.0f : 1.0f;
        f32 t34 = (t31 < v8) ? 1.0f : 0.0f;
        At<u64>(frame, 0x58) = v10;
        f32 t35 = -0.0f * vgetq_lane_f32(t22, 1);
        f32 t36 = -(t30 * t33);
        f32 t37 = -(vgetq_lane_f32(t22, 0) * t34);
        f32 t38 = __builtin_elementwise_fma(-(vgetq_lane_f32(t22, 0)), 0.0f, -(t36));
        f32 t39 = __builtin_elementwise_fma(-(t34), t30, -(t35));
        f32 t40 = __builtin_elementwise_fma(t34, vgetq_lane_f32(t22, 2), t35);
        f32 t41 = __builtin_elementwise_fma(-(t33), t23, -(t37));
        f32 t42 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t22, 0), t36);
        f32 t43 = __builtin_elementwise_fma(t33, vgetq_lane_f32(t22, 1), t37);
        f32 t44 = t38 * vgetq_lane_f32(t22, 2);
        f32 t45 = t41 * vgetq_lane_f32(t22, 0);
        f32 t46 = __builtin_elementwise_fma(t43, vgetq_lane_f32(t22, 1), t44);
        f32 t47 = t39 * vgetq_lane_f32(t22, 1);
        f32 t48 = __builtin_elementwise_fma(t42, vgetq_lane_f32(t22, 0), t47);
        f32 t49 = __builtin_elementwise_fma(t40, vgetq_lane_f32(t22, 2), t45);
        u64 m2;
        if (v10 == 0) {
            m2 = v0;
        } else {
            for (;;) {
                u32 t50 = __atomic_load_n((u32*)((u8*)v10 + 0x30), __ATOMIC_ACQUIRE);
                u32 t51 = (u32)(t50 + 0x1u);
                u32 t52 = t50;
                u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x30), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t53 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk20;
            m2 = v11;
        }
        At<f32>(frame, 0x0) = t40;
        At<f32>(frame, 0x4) = t42;
        At<u8>(frame, 0x30) = 0x1;
        u64 v12 = (u64)(s32)self->mUnk498;
        At<f32>(frame, 0x8) = t43;
        At<f32>(frame, 0xC) = t27;
        At<f32>(frame, 0x10) = t46;
        At<f32>(frame, 0x14) = t49;
        At<f32>(frame, 0x18) = t48;
        At<f32>(frame, 0x1C) = t29;
        u64 t54 = (u64)((u64)(u64)self + (v12 << 3));
        At<f32>(frame, 0x20) = vgetq_lane_f32(t22, 0);
        At<f32>(frame, 0x24) = t23;
        u64 v13 = At<u64>((void*)t54, 0x1C8);
        At<f32>(frame, 0x28) = t30;
        At<f32>(frame, 0x2C) = t28;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x28);
        ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v15)(v13, m2, a1, 0x0, (frame + 0x58), 0x1, 0x0, (frame + 0x0), t30, vgetq_lane_f32(t22, 0), t23, t28, t29, t27, t40, t42);
        u32 v16 = self->mUnk498;
        u32 t55 = (u32)(v16 + 0x1u);
        u64 t56 = (u64)((u64)(s64)(s32)t55 * (u64)(s64)(s32)0x2E8BA2E9u);
        u64 t57 = (u64)(t56 >> 32);
        u64 t58 = (u64)(t56 >> 63);
        u32 t59 = (u32)((u32)t58 + (u32)((s32)(u32)t57 >> 1));
        u32 t60 = (u32)(t55 - t59 * 0xBu);
        self->mUnk498 = t60;
        u64 v17 = self->mUnk30;
        Fn_7100696674(self, (u8*)v17 + 0x1AC, (frame + 0x34));
        u64 v18 = At<u64>(frame, 0x58);
        u64 m16;
        if (v18 == 0) {
            m16 = v18;
        } else {
            u32 m5;
            for (;;) {
                u32 t61 = __atomic_load_n((u32*)((u8*)v18 + 0x30), __ATOMIC_ACQUIRE);
                u32 t62 = (u32)(t61 - 0x1u);
                u32 t63 = t61;
                u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x30), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t64 != 0) {
                    continue;
                } else {
                    m5 = t62;
                    break;
                }
            }
            u64 m10;
            if ((s32)m5 <= (s32)0x0u) {
                u64 r2 = Fn_71000FBF14(v18);
                m10 = r2;
            } else {
                m10 = v18;
            }
            m16 = m10;
        }
        m22 = m16;
    }
    return m22;
}
