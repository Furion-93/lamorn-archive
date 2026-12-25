// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M (tools/synth/Sweep4ABFE0.py: INCONCLUSIVE, weak float-leftover notes on the broadphase query only,
// 88 % / 86 % covered; a changed result distance comes out DIFFERENT).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179F410[] __asm__("g_710179F410");
extern u8 G_710179F590[] __asm__("g_710179F590");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_710017316C(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710017316C");
Floats4f Fn_71001E1E60(void*, void*, void*, u64, void*, u64, u64) __asm__("Fn_71001E1E60");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");

struct Obj4ABFE0 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Fn_71004ABFE0(Obj4ABFE0* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, u64 a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004ABFE0");

// 0x71004ABFE0
u32 Fn_71004ABFE0(Obj4ABFE0* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, u64 a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xF90];
    f32 v0 = At<f32>(a3, 0x0);
    f32 v1 = At<f32>(a4, 0x0);
    f32 v2 = At<f32>(G_71013BEE0C, 0);
    At<u64>(frame, 0xEF8) = a2;
    f32 t0 = __builtin_fabsf(v0 - v1);
    f32 m65;
    f32 m66;
    f32 m387;
    u32 m397;
    if (!(t0 < v2)) {
        f32 v29 = At<f32>(a4, 0x4);
        f32 v30 = At<f32>(a3, 0x4);
        m65 = v29;
        m66 = v30;
        goto tail0;
    }
    {
        f32 v3 = At<f32>(a3, 0x4);
        f32 v4 = At<f32>(a4, 0x4);
        f32 t1 = __builtin_fabsf(v3 - v4);
        if (!(t1 < v2)) {
            m65 = v4;
            m66 = v3;
            goto tail0;
        }
        f32 v5 = At<f32>(a3, 0x8);
        f32 v6 = At<f32>(a4, 0x8);
        f32 t2 = __builtin_fabsf(v5 - v6);
        if (!(t2 < v2)) {
            m65 = v4;
            m66 = v3;
            goto tail0;
        }
        At<u32>(a7, 0x0) = 0x0;
        f32 t3 = f0 + f0;
        f32 v7 = At<f32>(a3, 0x0);
        f32 v8 = At<f32>(a3, 0x4);
        f32 v9 = At<f32>(a3, 0x8);
        u64 v10 = self->mUnk6F02B8;
        At<u32>(frame, 0xC7C) = 0x0;
        f32 t4 = v8 - t3;
        f32 t5 = t3 + v8;
        f32 t6 = v7 - t3;
        f32 t7 = v9 - t3;
        f32 t8 = t3 + v7;
        f32 t9 = t3 + v9;
        At<f32>(frame, 0xE80) = t6;
        At<f32>(frame, 0xE84) = t4;
        At<f32>(frame, 0xE88) = t7;
        At<f32>(frame, 0xE8C) = t8;
        At<f32>(frame, 0xE90) = t5;
        At<f32>(frame, 0xE94) = t9;
        u64 m16;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        f32 m4;
        f32 m5;
        f32 m6;
        f32 m7;
        if (v10 == 0) {
            Floats4f r0 = Fn_710017316C((u64)(u64)self, t9, t8, t5, v9, t6, t4, t7, f7);  // cold
            u64 v11 = self->mUnk6F02B8;  // cold
            m16 = v11;  // cold
            m0 = r0.f0;  // cold
            m1 = r0.f1;  // cold
            m2 = r0.f2;  // cold
            m3 = r0.f3;  // cold
            m4 = 0.0f;  // cold
            m5 = 0.0f;  // cold
            m6 = 0.0f;  // cold
            m7 = 0.0f;  // cold
        } else {
            m16 = v10;
            m0 = t9;
            m1 = t8;
            m2 = t5;
            m3 = v9;
            m4 = t6;
            m5 = t4;
            m6 = t7;
            m7 = f7;
        }
        At<u32>(frame, 0x98) = 0xFFFFFFFF;
        Floats4f r1 = Fn_71001E1E60((u8*)m16 + 0x1E190, (frame + 0xE80), (frame + 0x98), a1, (frame + 0xC7C), 0x0, 0x0);
        u64 xj1_0 = JUNK_X(0);
        At<u64>(frame, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<void*>(frame, 0x40) = G_710179FBD0;
        At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFFFF;
        u64 v12 = At<u64>(a3, 0x0);
        u32 v13 = At<u32>(G_71013CB294, 0);
        At<f32>(frame, 0x70) = f0;
        At<u32>(frame, 0x74) = 0x0;
        At<u8>(frame, 0x78) = 0x0;
        At<u32>(frame, 0x98) = 0x0;
        At<u8>(frame, 0x9C) = 0x0;
        At<u32>(frame, 0xA0) = 0x0;
        At<u64>(frame, 0x64) = v12;
        u32 v14 = At<u32>(a3, 0x8);
        At<u32>(frame, 0x50) = v13;
        At<u32>(frame, 0x54) = v13;
        At<u32>(frame, 0x58) = v13;
        At<u32>(frame, 0xE0) = 0x0;
        At<u8>(frame, 0xE4) = 0x0;
        At<u32>(frame, 0xE8) = 0x0;
        At<u64>(frame, 0x9F0) = 0x0;
        At<u64>(frame, 0x9F8) = 0x0;
        At<void*>(frame, 0xA00) = (frame + 0xEC);
        At<u8>(frame, 0xA0C) = 0x0;
        At<u32>(frame, 0x6C) = v14;
        At<u32>(frame, 0xA10) = 0x0;
        At<void*>(frame, 0xD8) = (frame + 0xA4);
        At<u64>(frame, 0xC58) = 0x0;
        At<u32>(frame, 0xA08) = 0x0;
        At<void*>(frame, 0xC68) = (frame + 0xA14);
        u64 v15 = self->mUnk6F02B8;
        At<u64>(frame, 0xC60) = 0x0;
        At<u32>(frame, 0xC70) = 0xFFFFFFFF;
        At<u64>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xD0) = 0x0;
        u64 m24;
        u64 m21;
        if (v15 == 0) {
            u64 r2 = ((u64 (*)(u64))Fn_710017316C)((u64)(u64)self);  // cold
            u64 v16 = self->mUnk6F02B8;  // cold
            m24 = v16;  // cold
            m21 = r2;  // cold
        } else {
            m24 = v15;
            m21 = xj1_0;
        }
        u32 v17 = At<u32>(frame, 0xC7C);
        u32 m58;
        if (v17 == 0) {
            m58 = 0x0;
        } else {
            u32 m45;
            u64 l0 = m21;
            u64 l1 = 0x0;
            u64 l2 = (u64)(u64)(frame + 0xC80);
            for (;;) {
                u32 v18 = At<u32>((void*)l2, 0x0);
                u64 m28;
                if ((u32)(v18 + 0x1u) == 0) {
                    goto tail2;
                }
                {
                    u64 t10 = (u64)((u64)v18 & 0x7FFull);
                    u64 t11 = (u64)&((u64*)(m24 + 0x10))[t10];
                    u64 v19 = At<u64>((void*)t11, 0x0);
                    if (v19 == 0) {
                        goto tail2;
                    }
                    u32 v20 = At<u32>((void*)v19, 0x0);
                    if (v20 != v18) {
                        goto tail2;
                    }
                    m28 = v19;
                    goto tail4;
                }
                tail2:;
                {
                    m28 = 0x0;
                }
                tail4:;
                new ((frame + 0xEB0)) Result(Fn_Pose78F038_GetMatrix((u8*)m28 + 0x10));
                u64 v21 = At<u64>((void*)m28, 0x168);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x28);
                u64 r4 = ((u64 (*)(u64))v23)(v21);
                u64 v24 = At<u64>(frame, 0x40);
                u64 v25 = At<u64>((void*)v24, 0x28);
                u64 r5 = ((u64 (*)(void*))v25)((frame + 0x40));
                u32 t12 = (u32)((u32)r4 + ((u32)r5 << 2));
                u64 t13 = (u64)(0xF080ull >> ((u64)t12 & 63));
                u64 m34;
                if ((((u32)t13 >> 0) & 1) == 0) {
                    m34 = r5;
                } else {
                    u64 t14 = (u64)&((u64*)(G_710179F410))[(u64)t12];
                    u64 v26 = At<u64>((void*)t14, 0x0);
                    u64 v27 = At<u64>(frame, 0xEF8);
                    u64 r6 = ((u64 (*)(void*, void*, u64, void*, u64, void*))v26)((frame + 0x40), G_71013C0168, v21, (frame + 0xEB0), v27, (frame + 0x98));
                    m34 = r6;
                }
                u32 t15 = (u32)((u32)t13 & (u32)m34);
                u32 t16 = (u32)(t15 | (u32)l1);
                u64 v28 = (u64)(s32)At<u32>(frame, 0xC7C);
                u64 t17 = (u64)((u64)(u64)((frame + 0xC80)) + (v28 << 2));
                if ((u64)((u64)l2 + 0x4) != t17) {
                    u64 nl0 = m34;
                    u64 nl1 = (u64)t16;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m45 = t16;
                    break;
                }
            }
            u32 t18 = (u32)(m45 & 0x1u);
            m58 = t18;
        }
        m387 = 0.0f;
        m397 = m58;
        goto tail5;
    }
    tail0:;
    {
        f32 v31 = At<f32>(a4, 0x8);
        f32 t19 = v1 - v0;
        f32 t20 = m65 - m66;
        f32 v32 = At<f32>(a3, 0x8);
        v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t22 = v31 - v32;
        f32 t23 = t19 * t19;
        f32 t24 = __builtin_elementwise_fma(t20, t20, t23);
        f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
        f32 m69;
        if (!(t25 > 0.0f)) {
            m69 = 0.0f;
        } else {
            f64 v33 = At<f64>(G_71013BF2E0, 0);
            v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t21, 0);
            v4f t27 = vcombine_f32(vget_low_f32(vmaxq_f32(t26, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
            f32 t35 = t25 * vgetq_lane_f32(t34, 0);
            m69 = t35;
        }
        u32 t36 = __builtin_bit_cast(u32, t19);
        f32 m81;
        f32 m80;
        f32 m77;
        if ((u32)(0x7F800000u & (u32)~t36) == 0) {
            goto tail6;  // cold
        }
        {
            u32 t37 = __builtin_bit_cast(u32, t20);
            if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                goto tail6;  // cold
            }
            u32 t38 = __builtin_bit_cast(u32, t22);
            f32 m74;
            f32 m73;
            f32 m70;
            if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                m74 = 0.0f;
                m73 = 0.0f;
                m70 = 0.0f;
            } else {
                f64 t39 = __builtin_bit_cast(f64, (u64)t38);
                f32 t40 = t20 * t20;
                f32 t41 = __builtin_elementwise_fma(t19, t19, t40);
                f32 t42 = __builtin_elementwise_fma(t22, t22, t41);
                v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 1);
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t44)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
                f32 v34 = At<f32>(G_71013BE960, 0);
                f32 t57 = vgetq_lane_f32(t56, 2);
                f32 t58 = vgetq_lane_f32(t56, 1);
                f32 t59 = (!(t42 >= v34)) ? 0.0f : vgetq_lane_f32(t56, 0);
                f32 t60 = (!(t42 >= v34)) ? 0.0f : t58;
                f32 t61 = (!(t42 >= v34)) ? 0.0f : t57;
                m74 = t59;
                m73 = t60;
                m70 = t61;
            }
            m81 = m74;
            m80 = m73;
            m77 = m70;
            goto tail7;
        }
        tail6:;
        {
            m81 = 0.0f;
            m80 = 0.0f;
            m77 = 0.0f;
        }
        tail7:;
        f32 v35 = At<f32>(a5, 0x0);
        At<void*>(frame, 0x30) = a7;
        At<f32>(frame, 0xEA4) = m81;
        At<f32>(frame, 0xEA8) = m80;
        u32 v36 = (u32)At<u8>(a5, 0x4);
        f32 t62 = f0 - v35;
        At<f32>(frame, 0xEAC) = m77;
        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
        At<u32>(frame, 0xC7C) = 0x0;
        At<void*>(frame, 0x18) = self;
        f32 t63 = ((!(t62 >= 0.0f)) ? v36 == 0x0u : 1) ? f0 : v35;
        f32 t64 = t63 + t63;
        f32 t65 = v0 - t64;
        f32 t66 = v0 + t64;
        f32 t67 = v1 - t64;
        f32 t68 = m65 - t64;
        f32 t69 = v1 + t64;
        f32 t70 = m65 + t64;
        v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t72 = m66 - t64;
        f32 t73 = m66 + t64;
        v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 1);
        v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t71, 1);
        f32 t77 = v32 - t64;
        f32 t78 = v32 + t64;
        v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t74, 1);
        v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t76, 2);
        u64 v37 = At<u64>(G_71013BE2E0, 0);
        u64 v38 = At<u64>(G_71013BE2E0, 0x8);
        v4f t81 = vmaxq_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))));
        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
        At<f64>(frame, 0xE8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t81), 0);
        v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 1);
        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t82, 1);
        v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t84, 1);
        v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), t87, 2);
        u64 v39 = At<u64>(G_71013BE160, 0);
        u64 v40 = At<u64>(G_71013BE160, 0x8);
        u64 t90 = (u64)((u64)(u64)((frame + 0xE80)) | 0x8ull);
        v4f t91 = vminq_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))));
        v4f t92 = vextq_f32(t81, t81, 2);
        v4f t93 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, t85)), vdup_n_f32(0));
        v4f t94 = vsetq_lane_f32(0.0f, t92, 1);
        At<f64>(frame, 0xE80) = vgetq_lane_f64(vreinterpretq_f64_f32(t91), 0);
        At<f32>((void*)t90, 0x0) = vgetq_lane_f32(t91, 2);
        u64 v41 = At<u64>(frame, 0xE80);
        u64 v42 = At<u64>(frame, 0xE88);
        At<f64>(frame, 0xE8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
        v4f t95 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t89);
        v4f t96 = vcombine_f32(vget_low_f32(vmaxq_f32(t94, t88)), vdup_n_f32(0));
        f32 t97 = v31 - t64;
        f32 t98 = v31 + t64;
        v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        At<f64>(frame, 0xE80) = vgetq_lane_f64(vreinterpretq_f64_f32(t95), 0);
        v4f t100 = vsetq_lane_f32(0.0f, t96, 1);
        At<f32>((void*)t90, 0x0) = vgetq_lane_f32(t95, 2);
        v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t79, 2);
        v4f t102 = vcombine_f32(vget_low_f32(vmaxq_f32(t93, t75)), vdup_n_f32(0));
        v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), t86, 2);
        u64 v43 = At<u64>(frame, 0xE80);
        u64 v44 = At<u64>(frame, 0xE88);
        At<f64>(frame, 0xE8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t102), 0);
        v4f t104 = vcombine_f32(vget_low_f32(vmaxq_f32(t102, t83)), vdup_n_f32(0));
        v4f t105 = vcombine_f32(vget_low_f32(vmaxq_f32(t100, t99)), vdup_n_f32(0));
        v4f t106 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t101);
        At<f64>(frame, 0xE80) = vgetq_lane_f64(vreinterpretq_f64_f32(t106), 0);
        v4f t107 = vsetq_lane_f32(0.0f, t105, 1);
        At<f32>((void*)t90, 0x0) = vgetq_lane_f32(t106, 2);
        u64 v45 = At<u64>(frame, 0xE80);
        u64 v46 = At<u64>(frame, 0xE88);
        At<f64>(frame, 0xE8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t104), 0);
        u64 v47 = self->mUnk6F02B8;
        v4f t108 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), t103);
        At<f64>(frame, 0xE80) = vgetq_lane_f64(vreinterpretq_f64_f32(t108), 0);
        v4f t109 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t107), 0), vreinterpretq_u64_f32(t102), 1));
        At<f32>((void*)t90, 0x0) = vgetq_lane_f32(t108, 2);
        v4f t110 = vmaxq_f32(t109, t103);
        At<f32>(frame, 0xE94) = vgetq_lane_f32(t110, 2);
        u64 m102;
        u64 m100;
        if (v47 == 0) {
            u64 v48 = At<u64>(frame, 0x18);  // cold
            Fn_710017316C(v48, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
            u64 v49 = self->mUnk6F02B8;  // cold
            m102 = v49;  // cold
            m100 = 0x0;  // cold
        } else {
            m102 = v47;
            m100 = (u64)(u64)a5;
        }
        At<u32>(frame, 0x98) = (u32)a6;
        Floats4f r8 = Fn_71001E1E60((u8*)m102 + 0x1E190, (frame + 0xE80), (frame + 0x98), a1, (frame + 0xC7C), m100, a6);
        u64 xj8_0 = JUNK_X(0);
        f32 v50 = At<f32>(a5, 0x0);
        At<void*>(frame, 0xD8) = (frame + 0xA4);
        At<u32>(frame, 0x98) = 0x0;
        At<void*>(frame, 0xA00) = (frame + 0xEC);
        f32 t111 = f0 - v50;
        At<u32>(frame, 0xC70) = 0xFFFFFFFF;
        u64 v51 = At<u64>(a3, 0x0);
        At<u8>(frame, 0x9C) = 0x0;
        At<u32>(frame, 0xA08) = 0x0;
        At<void*>(frame, 0xC68) = (frame + 0xA14);
        u32 v52 = (u32)At<u8>(a5, 0x4);
        At<u64>(frame, 0x88) = v51;
        u32 v53 = At<u32>(a3, 0x8);
        At<u32>(frame, 0xA0) = 0x0;
        At<u64>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xD0) = 0x0;
        f32 t112 = (t111 >= 0.0f) ? v50 : f0;
        At<u32>(frame, 0x90) = v53;
        u64 v54 = self->mUnk6F02B8;
        At<u32>(frame, 0xE0) = 0x0;
        At<u8>(frame, 0xE4) = 0x0;
        f32 t113 = (v52 == 0x0u) ? f0 : t112;
        At<u32>(frame, 0xE8) = 0x0;
        At<u64>(frame, 0x9F0) = 0x0;
        At<u64>(frame, 0x9F8) = 0x0;
        At<u8>(frame, 0xA0C) = 0x0;
        At<u32>(frame, 0xA10) = 0x0;
        At<u64>(frame, 0xC58) = 0x0;
        At<u64>(frame, 0xC60) = 0x0;
        At<f32>(frame, 0x84) = m69;
        u64 m110;
        u64 m108;
        if (v54 == 0) {
            u64 v55 = At<u64>(frame, 0x18);  // cold
            u64 r9 = ((u64 (*)(u64))Fn_710017316C)(v55);  // cold
            u64 v56 = self->mUnk6F02B8;  // cold
            m110 = v56;  // cold
            m108 = r9;  // cold
        } else {
            m110 = v54;
            m108 = xj8_0;
        }
        At<f32>(frame, 0x70) = t113;
        u32 v57 = At<u32>(G_71013CB294, 0);
        At<u64>(frame, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(frame, 0x74) = 0x0;
        At<void*>(frame, 0x40) = G_710179FBD0;
        At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFFFF;
        At<u8>(frame, 0x78) = 0x0;
        At<void*>(frame, 0x38) = (frame + 0xC80);
        At<u32>(frame, 0x50) = v57;
        At<u32>(frame, 0x54) = v57;
        At<u32>(frame, 0x58) = v57;
        u64 v58 = At<u64>(frame, 0x88);
        At<u64>(frame, 0x64) = v58;
        u32 v59 = At<u32>(frame, 0x90);
        At<u32>(frame, 0x6C) = v59;
        u32 v60 = At<u32>(frame, 0xC7C);
        u64 m149;
        u64 m147;
        u64 m139;
        u32 m145;
        if (v60 == 0) {
            m149 = 0x0;
            m147 = (u64)(u64)(frame + 0xC80);
            m139 = m108;
            m145 = 0x0;
        } else {
            u64 m133;
            u64 m131;
            u64 m128;
            u32 m130;
            u64 l3 = m108;
            u64 l4 = 0x0;
            u64 l5 = (u64)(u64)(frame + 0xC80);
            for (;;) {
                u32 v61 = At<u32>((void*)l5, 0x0);
                u64 m114;
                if ((u32)(v61 + 0x1u) == 0) {
                    goto tail8;
                }
                {
                    u64 t114 = (u64)((u64)v61 & 0x7FFull);
                    u64 t115 = (u64)&((u64*)(m110 + 0x10))[t114];
                    u64 v62 = At<u64>((void*)t115, 0x0);
                    if (v62 == 0) {
                        goto tail8;
                    }
                    u32 v63 = At<u32>((void*)v62, 0x0);
                    if (v63 != v61) {
                        goto tail8;
                    }
                    m114 = v62;
                    goto tail10;
                }
                tail8:;
                {
                    m114 = 0x0;
                }
                tail10:;
                new ((frame + 0xEB0)) Result(Fn_Pose78F038_GetMatrix((u8*)m114 + 0x10));
                u64 v64 = At<u64>((void*)m114, 0x168);
                u64 v65 = At<u64>((void*)v64, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x28);
                u64 r11 = ((u64 (*)(u64))v66)(v64);
                u64 v67 = At<u64>(frame, 0x40);
                u64 v68 = At<u64>((void*)v67, 0x28);
                u64 r12 = ((u64 (*)(void*))v68)((frame + 0x40));
                u32 t116 = (u32)((u32)r11 + ((u32)r12 << 2));
                u64 t117 = (u64)((u64)t116 & 0xFFFFFFFCull);
                u64 m120;
                if (t117 != 0xCull) {
                    m120 = 0x0;
                } else {
                    u64 t118 = (u64)&((u64*)(G_710179F590))[(u64)t116];
                    u64 v69 = At<u64>((void*)t118, 0x0);
                    u64 v70 = At<u64>(frame, 0xEF8);
                    u64 r13 = ((u64 (*)(void*, void*, u64, void*, u64, void*, void*, void*))v69)((frame + 0x40), G_71013C0168, v64, (frame + 0xEB0), v70, (frame + 0xEA4), (frame + 0x98), (frame + 0x84));
                    m120 = r13;
                }
                u64 v71 = (u64)(s32)At<u32>(frame, 0xC7C);
                u64 v72 = At<u64>(frame, 0x38);
                u32 t119 = (u32)((((u32)l4 != 0x1u) ? (u32)m120 != 0x0u : 0) ? (u32)m120 : (u32)l4);
                u64 t120 = (u64)&((f32*)(v72))[v71];
                if ((u8*)((u64)l5 + 0x4) != (u8*)t120) {
                    u64 nl3 = m120;
                    u64 nl4 = (u64)t119;
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m133 = v71;
                    m131 = v72;
                    m128 = m120;
                    m130 = t119;
                    break;
                }
            }
            m149 = m133;
            m147 = m131;
            m139 = m128;
            m145 = m130;
        }
        f32 v73 = At<f32>(frame, 0x84);
        u32 v74 = (u32)At<u8>(a5, 0x4);
        f32 m362;
        f32 m361;
        u32 m371;
        if (v74 == 0) {
            goto tail11;
        }
        {
            f32 v75 = At<f32>(a5, 0x0);
            if (!(v75 < f0)) {
                goto tail11;
            }
            f32 t121 = f0 + f0;
            if (!(v73 > t121)) {
                goto tail11;
            }
            f32 v76 = At<f32>(frame, 0xEA4);
            f32 v77 = At<f32>(frame, 0xEA8);
            f32 t122 = v73 * v77;
            f32 v78 = At<f32>(a3, 0x0);
            f32 v79 = At<f32>(a3, 0x4);
            f32 v80 = At<f32>(frame, 0xEAC);
            f32 t123 = v73 * v76;
            f32 t124 = v73 * v80;
            f32 t125 = t122 + v79;
            f32 t126 = t123 + v78;
            f32 v81 = At<f32>(a3, 0x8);
            f32 t127 = v73 * 0.5f;
            f32 t128 = t124 + v81;
            f32 t129 = t127 * v76;
            f32 t130 = t127 * v77;
            f32 t131 = t127 * v80;
            f32 t132 = t129 + v78;
            f32 t133 = t130 + v79;
            f32 t134 = t131 + v81;
            f32 t135 = t126 - t132;
            f32 t136 = t125 - t133;
            f32 t137 = t128 - t134;
            f32 t138 = t135 * t135;
            f32 t139 = __builtin_elementwise_fma(t136, t136, t138);
            f32 t140 = __builtin_elementwise_fma(t137, t137, t139);
            f32 m151;
            if (!(t140 > 0.0f)) {
                m151 = 0.0f;  // cold
            } else {
                u64 v82 = At<u64>(frame, 0x20);
                u64 v83 = At<u64>(frame, 0x28);
                f64 v84 = At<f64>(G_71013BF2E0, 0);
                v4f t141 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t140, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), 0);
                v4f t142 = vcombine_f32(vget_low_f32(vmaxq_f32(t141, vreinterpretq_f32_f64(vsetq_lane_f64(v84, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t143 = vcombine_f32(vrsqrte_f32(vget_low_f32(t142)), vdup_n_f32(0));
                v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t142), vget_low_f32(t144)), vdup_n_f32(0));
                v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
                v4f t148 = vcombine_f32(vrsqrts_f32(vget_low_f32(t142), vget_low_f32(t147)), vdup_n_f32(0));
                v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t148)), vdup_n_f32(0));
                f32 t150 = t140 * vgetq_lane_f32(t149, 0);
                m151 = t150;
            }
            u64 v85 = self->mUnk6F02B8;
            At<f32>(frame, 0x84) = m151;
            At<u32>(frame, 0x98) = 0x0;
            At<u32>(frame, 0xA0) = 0x0;
            At<u32>(frame, 0xC8) = 0x0;
            At<u32>(frame, 0xE0) = 0x0;
            At<u32>(frame, 0xE8) = 0x0;
            At<u32>(frame, 0x9F0) = 0x0;
            At<u32>(frame, 0xA08) = 0x0;
            At<u32>(frame, 0xA10) = 0x0;
            At<u32>(frame, 0xC58) = 0x0;
            f32 m155;
            f32 m156;
            f32 m157;
            u64 m164;
            u64 m165;
            u64 m160;
            f32 m159;
            if (v85 == 0) {
                u64 v86 = At<u64>(frame, 0x18);  // cold
                At<f32>(frame, 0x10) = t134;  // cold
                At<f32>(frame, 0x14) = t132;  // cold
                At<f32>(frame, 0xC) = t133;  // cold
                u64 r14 = ((u64 (*)(u64))Fn_710017316C)(v86);  // cold
                f32 v87 = At<f32>(frame, 0xC);  // cold
                f32 v88 = At<f32>(frame, 0x10);  // cold
                f32 v89 = At<f32>(frame, 0x14);  // cold
                u64 v90 = self->mUnk6F02B8;  // cold
                u32 v91 = At<u32>(frame, 0xC7C);  // cold
                m155 = v89;  // cold
                m156 = v87;  // cold
                m157 = v88;  // cold
                m164 = (u64)v91;  // cold
                m165 = v90;  // cold
                m160 = r14;  // cold
                m159 = 0.0f;  // cold
            } else {
                m155 = t132;
                m156 = t133;
                m157 = t134;
                m164 = m149;
                m165 = v85;
                m160 = m139;
                m159 = v79;
            }
            At<f32>(frame, 0x64) = m155;
            At<f32>(frame, 0x68) = m156;
            u32 v92 = At<u32>(G_71013CB294, 0);
            At<u64>(frame, 0x5C) = 0xFFFFFFFFFFFFFFFF;
            At<f32>(frame, 0x6C) = m157;
            At<f32>(frame, 0x70) = f0;
            At<u32>(frame, 0x74) = 0x0;
            At<u8>(frame, 0x78) = 0x0;
            At<u32>(frame, 0x50) = v92;
            At<u32>(frame, 0x54) = v92;
            At<u32>(frame, 0x58) = v92;
            At<void*>(frame, 0x40) = G_710179FBD0;
            At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFFFF;
            f32 m335;
            f32 m310;
            f32 m334;
            u32 m344;
            if ((u32)m164 == 0) {
                m310 = m159;
                goto tail13;
            }
            {
                u32 m185;
                u64 m188;
                u64 m184;
                u64 m182;
                f32 l6 = m155;
                u64 l7 = m160;
                u64 l8 = m147;
                u64 l9 = (u64)((u64)self + 0x6F02B8);
                u64 l10 = 0x0;
                for (;;) {
                    u32 v93 = At<u32>((void*)l8, 0x0);
                    u64 m168;
                    if ((u32)(v93 + 0x1u) == 0) {
                        goto tail14;
                    }
                    {
                        u64 t151 = (u64)((u64)v93 & 0x7FFull);
                        u64 t152 = (u64)&((u64*)(m165 + 0x10))[t151];
                        u64 v94 = At<u64>((void*)t152, 0x0);
                        if (v94 == 0) {
                            goto tail14;
                        }
                        u32 v95 = At<u32>((void*)v94, 0x0);
                        if (v95 != v93) {
                            goto tail14;
                        }
                        m168 = v94;
                        goto tail16;
                    }
                    tail14:;
                    {
                        m168 = 0x0;
                    }
                    tail16:;
                    new ((frame + 0xEB0)) Result(Fn_Pose78F038_GetMatrix((u8*)m168 + 0x10));
                    u64 v96 = At<u64>((void*)m168, 0x168);
                    u64 v97 = At<u64>((void*)v96, 0x0);
                    u64 v98 = At<u64>((void*)v97, 0x28);
                    u64 r16 = ((u64 (*)(u64))v98)(v96);
                    u64 v99 = At<u64>(frame, 0x40);
                    u64 v100 = At<u64>((void*)v99, 0x28);
                    u64 r17 = ((u64 (*)(void*))v100)((frame + 0x40));
                    u32 t153 = (u32)((u32)r16 + ((u32)r17 << 2));
                    u64 t154 = (u64)((u64)t153 & 0xFFFFFFFCull);
                    u64 m174;
                    if (t154 != 0xCull) {
                        m174 = 0x0;
                    } else {
                        u64 v101 = At<u64>(frame, 0xEF8);
                        u64 t155 = (u64)&((u64*)(G_710179F590))[(u64)t153];
                        u64 v102 = At<u64>((void*)t155, 0x0);
                        u64 r18 = ((u64 (*)(void*, void*, u64, void*, u64, void*, void*, void*))v102)((frame + 0x40), G_71013C0168, v96, (frame + 0xEB0), v101, (frame + 0xEA4), (frame + 0x98), (frame + 0x84));
                        m174 = r18;
                    }
                    u64 v103 = At<u64>(frame, 0x38);
                    u64 v104 = (u64)(s32)At<u32>(frame, 0xC7C);
                    u32 t156 = (u32)((((u32)l10 != 0x1u) ? (u32)m174 != 0x0u : 0) ? (u32)m174 : (u32)l10);
                    u64 t157 = (u64)&((f32*)(v103))[v104];
                    if ((u64)((u64)l8 + 0x4) != t157) {
                        u64 nl7 = m174;
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl10 = (u64)t156;
                        l7 = nl7;
                        l8 = nl8;
                        l10 = nl10;
                        continue;
                    } else {
                        m185 = t156;
                        m188 = v104;
                        m184 = v103;
                        m182 = m174;
                        break;
                    }
                }
                u32 m273;
                f32 m261;
                f32 m288;
                u32 m295;
                if (m185 != 0x1u) {
                    m273 = m185;
                    m261 = t127;
                    goto tail17;
                }
                {
                    f32 t158 = v73 * 0.75f;
                    f32 v105 = At<f32>(frame, 0xEA4);
                    f32 v106 = At<f32>(frame, 0xEA8);
                    f32 t159 = t158 * v106;
                    f32 v107 = At<f32>(frame, 0xEAC);
                    f32 t160 = t158 * v105;
                    f32 t161 = t158 * v107;
                    f32 v108 = At<f32>(a3, 0x0);
                    f32 v109 = At<f32>(a3, 0x4);
                    f32 t162 = t160 + v108;
                    f32 t163 = t159 + v109;
                    f32 v110 = At<f32>(a3, 0x8);
                    f32 t164 = t161 + v110;
                    f32 t165 = t126 - t162;
                    f32 t166 = t125 - t163;
                    f32 t167 = t128 - t164;
                    f32 t168 = t165 * t165;
                    f32 t169 = __builtin_elementwise_fma(t166, t166, t168);
                    f32 t170 = __builtin_elementwise_fma(t167, t167, t169);
                    f32 m190;
                    if (!(t170 > 0.0f)) {
                        m190 = 0.0f;  // cold
                    } else {
                        u64 v111 = At<u64>(frame, 0x20);
                        u64 v112 = At<u64>(frame, 0x28);
                        f64 v113 = At<f64>(G_71013BF2E0, 0);
                        v4f t171 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t170, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), 0);
                        v4f t172 = vcombine_f32(vget_low_f32(vmaxq_f32(t171, vreinterpretq_f32_f64(vsetq_lane_f64(v113, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t173 = vcombine_f32(vrsqrte_f32(vget_low_f32(t172)), vdup_n_f32(0));
                        v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
                        v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
                        v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
                        v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
                        v4f t178 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t177)), vdup_n_f32(0));
                        v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t178)), vdup_n_f32(0));
                        f32 t180 = t170 * vgetq_lane_f32(t179, 0);
                        m190 = t180;
                    }
                    u64 v114 = At<u64>((void*)l9, 0x0);
                    At<f32>(frame, 0x84) = m190;
                    At<u32>(frame, 0x98) = 0x0;
                    At<u32>(frame, 0xA0) = 0x0;
                    At<u32>(frame, 0xC8) = 0x0;
                    At<u32>(frame, 0xE0) = 0x0;
                    At<u32>(frame, 0xE8) = 0x0;
                    At<u32>(frame, 0x9F0) = 0x0;
                    At<u32>(frame, 0xA08) = 0x0;
                    At<u32>(frame, 0xA10) = 0x0;
                    At<u32>(frame, 0xC58) = 0x0;
                    f32 m194;
                    f32 m193;
                    f32 m195;
                    u64 m199;
                    u64 m200;
                    u64 m197;
                    if (v114 == 0) {
                        u64 v115 = At<u64>(frame, 0x18);  // cold
                        At<f32>(frame, 0x10) = t164;  // cold
                        At<f32>(frame, 0x14) = t162;  // cold
                        At<f32>(frame, 0xC) = t163;  // cold
                        u64 r19 = ((u64 (*)(u64))Fn_710017316C)(v115);  // cold
                        f32 v116 = At<f32>(frame, 0xC);  // cold
                        f32 v117 = At<f32>(frame, 0x10);  // cold
                        f32 v118 = At<f32>(frame, 0x14);  // cold
                        u64 v119 = At<u64>((void*)l9, 0x0);  // cold
                        u32 v120 = At<u32>(frame, 0xC7C);  // cold
                        m194 = v118;  // cold
                        m193 = v116;  // cold
                        m195 = v117;  // cold
                        m199 = (u64)v120;  // cold
                        m200 = v119;  // cold
                        m197 = r19;  // cold
                    } else {
                        m194 = t162;
                        m193 = t163;
                        m195 = t164;
                        m199 = m188;
                        m200 = v114;
                        m197 = m182;
                    }
                    At<f32>(frame, 0x64) = m194;
                    At<f32>(frame, 0x68) = m193;
                    u32 v121 = At<u32>(G_71013CB294, 0);
                    At<u64>(frame, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                    At<f32>(frame, 0x6C) = m195;
                    At<f32>(frame, 0x70) = f0;
                    At<u32>(frame, 0x74) = 0x0;
                    At<u8>(frame, 0x78) = 0x0;
                    At<u32>(frame, 0x50) = v121;
                    At<u32>(frame, 0x54) = v121;
                    At<u32>(frame, 0x58) = v121;
                    At<void*>(frame, 0x40) = G_710179FBD0;
                    At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFFFF;
                    if ((u32)m199 == 0) {
                        m310 = 0.0f;
                        goto tail13;
                    }
                    u32 m220;
                    u64 m223;
                    u64 m219;
                    u64 m217;
                    f32 l11 = m193;
                    u64 l12 = m197;
                    u64 l13 = m184;
                    u64 l14 = 0x0;
                    for (;;) {
                        u32 v122 = At<u32>((void*)l13, 0x0);
                        u64 m203;
                        if ((u32)(v122 + 0x1u) == 0) {
                            goto tail18;
                        }
                        {
                            u64 t181 = (u64)((u64)v122 & 0x7FFull);
                            u64 t182 = (u64)&((u64*)(m200 + 0x10))[t181];
                            u64 v123 = At<u64>((void*)t182, 0x0);
                            if (v123 == 0) {
                                goto tail18;
                            }
                            u32 v124 = At<u32>((void*)v123, 0x0);
                            if (v124 != v122) {
                                goto tail18;
                            }
                            m203 = v123;
                            goto tail20;
                        }
                        tail18:;
                        {
                            m203 = 0x0;
                        }
                        tail20:;
                        new ((frame + 0xEB0)) Result(Fn_Pose78F038_GetMatrix((u8*)m203 + 0x10));
                        u64 v125 = At<u64>((void*)m203, 0x168);
                        u64 v126 = At<u64>((void*)v125, 0x0);
                        u64 v127 = At<u64>((void*)v126, 0x28);
                        u64 r21 = ((u64 (*)(u64))v127)(v125);
                        u64 v128 = At<u64>(frame, 0x40);
                        u64 v129 = At<u64>((void*)v128, 0x28);
                        u64 r22 = ((u64 (*)(void*))v129)((frame + 0x40));
                        u32 t183 = (u32)((u32)r21 + ((u32)r22 << 2));
                        u64 t184 = (u64)((u64)t183 & 0xFFFFFFFCull);
                        u64 m209;
                        if (t184 != 0xCull) {
                            m209 = 0x0;
                        } else {
                            u64 v130 = At<u64>(frame, 0xEF8);
                            u64 t185 = (u64)&((u64*)(G_710179F590))[(u64)t183];
                            u64 v131 = At<u64>((void*)t185, 0x0);
                            u64 r23 = ((u64 (*)(void*, void*, u64, void*, u64, void*, void*, void*))v131)((frame + 0x40), G_71013C0168, v125, (frame + 0xEB0), v130, (frame + 0xEA4), (frame + 0x98), (frame + 0x84));
                            m209 = r23;
                        }
                        u64 v132 = At<u64>(frame, 0x38);
                        u64 v133 = (u64)(s32)At<u32>(frame, 0xC7C);
                        u32 t186 = (u32)((((u32)l14 != 0x1u) ? (u32)m209 != 0x0u : 0) ? (u32)m209 : (u32)l14);
                        u64 t187 = (u64)&((f32*)(v132))[v133];
                        if ((u64)((u64)l13 + 0x4) != t187) {
                            u64 nl12 = m209;
                            u64 nl13 = (u64)((u64)l13 + 0x4);
                            u64 nl14 = (u64)t186;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m220 = t186;
                            m223 = v133;
                            m219 = v132;
                            m217 = m209;
                            break;
                        }
                    }
                    if (m220 != 0x1u) {
                        m273 = m220;
                        m261 = t158;
                        goto tail17;
                    }
                    f32 v134 = At<f32>(a3, 0x0);
                    f32 v135 = At<f32>(a3, 0x4);
                    f32 t188 = v73 * 0.875f;
                    f32 v136 = At<f32>(frame, 0xEA4);
                    f32 v137 = At<f32>(frame, 0xEA8);
                    f32 t189 = t188 * v136;
                    f32 t190 = t188 * v137;
                    f32 t191 = t189 + v134;
                    f32 v138 = At<f32>(frame, 0xEAC);
                    f32 t192 = t188 * v138;
                    f32 t193 = t190 + v135;
                    f32 v139 = At<f32>(a3, 0x8);
                    f32 t194 = t192 + v139;
                    f32 t195 = t126 - t191;
                    f32 t196 = t125 - t193;
                    f32 t197 = t128 - t194;
                    f32 t198 = t195 * t195;
                    f32 t199 = __builtin_elementwise_fma(t196, t196, t198);
                    f32 t200 = __builtin_elementwise_fma(t197, t197, t199);
                    f32 m225;
                    if (!(t200 > 0.0f)) {
                        m225 = 0.0f;  // cold
                    } else {
                        u64 v140 = At<u64>(frame, 0x20);
                        u64 v141 = At<u64>(frame, 0x28);
                        f64 v142 = At<f64>(G_71013BF2E0, 0);
                        v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t200, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v140), vcreate_u64(v141))), 0);
                        v4f t202 = vcombine_f32(vget_low_f32(vmaxq_f32(t201, vreinterpretq_f32_f64(vsetq_lane_f64(v142, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t203 = vcombine_f32(vrsqrte_f32(vget_low_f32(t202)), vdup_n_f32(0));
                        v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
                        v4f t205 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t204)), vdup_n_f32(0));
                        v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
                        v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
                        v4f t208 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t207)), vdup_n_f32(0));
                        v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
                        f32 t210 = t200 * vgetq_lane_f32(t209, 0);
                        m225 = t210;
                    }
                    u64 v143 = At<u64>((void*)l9, 0x0);
                    At<f32>(frame, 0x84) = m225;
                    At<u32>(frame, 0x98) = 0x0;
                    At<u32>(frame, 0xA0) = 0x0;
                    At<u32>(frame, 0xC8) = 0x0;
                    At<u32>(frame, 0xE0) = 0x0;
                    At<u32>(frame, 0xE8) = 0x0;
                    At<u32>(frame, 0x9F0) = 0x0;
                    At<u32>(frame, 0xA08) = 0x0;
                    At<u32>(frame, 0xA10) = 0x0;
                    At<u32>(frame, 0xC58) = 0x0;
                    u64 m234;
                    u64 m235;
                    u64 m232;
                    if (v143 == 0) {
                        u64 v144 = At<u64>(frame, 0x18);  // cold
                        u64 r24 = ((u64 (*)(u64))Fn_710017316C)(v144);  // cold
                        u64 v145 = At<u64>((void*)l9, 0x0);  // cold
                        u32 v146 = At<u32>(frame, 0xC7C);  // cold
                        m234 = (u64)v146;  // cold
                        m235 = v145;  // cold
                        m232 = r24;  // cold
                    } else {
                        m234 = m223;
                        m235 = v143;
                        m232 = m217;
                    }
                    At<f32>(frame, 0x64) = t191;
                    At<f32>(frame, 0x68) = t193;
                    u32 v147 = At<u32>(G_71013CB294, 0);
                    At<u64>(frame, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                    At<f32>(frame, 0x6C) = t194;
                    At<f32>(frame, 0x70) = f0;
                    At<u32>(frame, 0x74) = 0x0;
                    At<u8>(frame, 0x78) = 0x0;
                    At<u32>(frame, 0x50) = v147;
                    At<u32>(frame, 0x54) = v147;
                    At<u32>(frame, 0x58) = v147;
                    At<void*>(frame, 0x40) = G_710179FBD0;
                    At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFFFF;
                    if ((u32)m234 == 0) {
                        m310 = 0.0f;
                        goto tail13;
                    }
                    u32 m255;
                    f32 l15 = t193;
                    u64 l16 = m232;
                    u64 l17 = 0x0;
                    u64 l18 = m219;
                    for (;;) {
                        u32 v148 = At<u32>((void*)l18, 0x0);
                        u64 m238;
                        if ((u32)(v148 + 0x1u) == 0) {
                            goto tail22;
                        }
                        {
                            u64 t211 = (u64)((u64)v148 & 0x7FFull);
                            u64 t212 = (u64)&((u64*)(m235 + 0x10))[t211];
                            u64 v149 = At<u64>((void*)t212, 0x0);
                            if (v149 == 0) {
                                goto tail22;
                            }
                            u32 v150 = At<u32>((void*)v149, 0x0);
                            if (v150 != v148) {
                                goto tail22;
                            }
                            m238 = v149;
                            goto tail24;
                        }
                        tail22:;
                        {
                            m238 = 0x0;
                        }
                        tail24:;
                        new ((frame + 0xEB0)) Result(Fn_Pose78F038_GetMatrix((u8*)m238 + 0x10));
                        u64 v151 = At<u64>((void*)m238, 0x168);
                        u64 v152 = At<u64>((void*)v151, 0x0);
                        u64 v153 = At<u64>((void*)v152, 0x28);
                        u64 r26 = ((u64 (*)(u64))v153)(v151);
                        u64 v154 = At<u64>(frame, 0x40);
                        u64 v155 = At<u64>((void*)v154, 0x28);
                        u64 r27 = ((u64 (*)(void*))v155)((frame + 0x40));
                        u32 t213 = (u32)((u32)r26 + ((u32)r27 << 2));
                        u64 t214 = (u64)((u64)t213 & 0xFFFFFFFCull);
                        u64 m244;
                        if (t214 != 0xCull) {
                            m244 = 0x0;
                        } else {
                            u64 v156 = At<u64>(frame, 0xEF8);
                            u64 t215 = (u64)&((u64*)(G_710179F590))[(u64)t213];
                            u64 v157 = At<u64>((void*)t215, 0x0);
                            u64 r28 = ((u64 (*)(void*, void*, u64, void*, u64, void*, void*, void*))v157)((frame + 0x40), G_71013C0168, v151, (frame + 0xEB0), v156, (frame + 0xEA4), (frame + 0x98), (frame + 0x84));
                            m244 = r28;
                        }
                        u64 v158 = (u64)(s32)At<u32>(frame, 0xC7C);
                        u32 t216 = (u32)((((u32)l17 != 0x1u) ? (u32)m244 != 0x0u : 0) ? (u32)m244 : (u32)l17);
                        u64 t217 = (u64)&((f32*)(m219))[v158];
                        if ((u64)((u64)l18 + 0x4) != t217) {
                            u64 nl16 = m244;
                            u64 nl17 = (u64)t216;
                            u64 nl18 = (u64)((u64)l18 + 0x4);
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            m255 = t216;
                            break;
                        }
                    }
                    if (m255 != 0x1u) {
                        m273 = m255;
                        m261 = t188;
                        goto tail17;
                    }
                    m288 = 0.0f;
                    m295 = m255;
                    goto tail25;
                }
                tail17:;
                {
                    if (m273 == 0) {
                        m310 = 0.0f;
                        goto tail13;
                    }
                    f32 v159 = At<f32>(frame, 0x84);
                    f32 t218 = m261 + v159;
                    m288 = t218;
                    m295 = m273;
                }
                tail25:;
                m335 = m288;
                m334 = 0.0f;
                m344 = m295;
                goto tail26;
            }
            tail13:;
            {
                m335 = m69;
                m334 = m310;
                m344 = 0x0;
            }
            tail26:;
            m362 = m335;
            m361 = m334;
            m371 = m344;
            goto tail27;
        }
        tail11:;
        {
            f32 t219 = (m145 == 0x0u) ? m69 : v73;
            m362 = t219;
            m361 = 0.0f;
            m371 = m145;
        }
        tail27:;
        u64 v160 = At<u64>(frame, 0x30);
        At<f32>((void*)v160, 0x0) = m362;
        m387 = m361;
        m397 = m371;
    }
    tail5:;
    u64 v161 = At<u64>(frame, 0xC60);
    f32 m420;
    if (v161 != 0) {
        u64 v162 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v163 = At<u64>(G_710182C348, 0);  // cold
        u64 t220 = (u64)(v161 - v163);  // cold
        u64 t221 = (u64)(t220 >> 17);  // cold
        u64 t222 = (u64)(t221 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t223 = (u64)((u8*)v162) + t222;  // cold
        u64 v164 = At<u64>((void*)t223, 0x0);  // cold
        u64 v165 = At<u64>(G_710182C368, 0);  // cold
        u64 t224 = (u64)((v164 == 0x0ull) ? v165 : v164);  // cold
        f32 m409;  // cold
        if (t224 == 0) {  // cold
            m409 = m387;  // cold
        } else {
            u64 v166 = At<u64>((void*)t224, 0x0);  // cold
            u64 v167 = At<u64>((void*)v166, 0x30);  // cold
            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v167)(t224, v161, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), m387);  // cold
            m409 = 0.0f;  // cold
        }
        m420 = m409;  // cold
    } else {
        m420 = m387;
    }
    u64 v168 = At<u64>(frame, 0x9F8);
    f32 m442;
    if (v168 != 0) {
        u64 v169 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v170 = At<u64>(G_710182C348, 0);  // cold
        u64 t225 = (u64)(v168 - v170);  // cold
        u64 t226 = (u64)(t225 >> 17);  // cold
        u64 t227 = (u64)(t226 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t228 = (u64)((u8*)v169) + t227;  // cold
        u64 v171 = At<u64>((void*)t228, 0x0);  // cold
        u64 v172 = At<u64>(G_710182C368, 0);  // cold
        u64 t229 = (u64)((v171 == 0x0ull) ? v172 : v171);  // cold
        f32 m431;  // cold
        if (t229 == 0) {  // cold
            m431 = m420;  // cold
        } else {
            u64 v173 = At<u64>((void*)t229, 0x0);  // cold
            u64 v174 = At<u64>((void*)v173, 0x30);  // cold
            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v174)(t229, v168, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), m420);  // cold
            m431 = 0.0f;  // cold
        }
        m442 = m431;  // cold
    } else {
        m442 = m420;
    }
    u64 v175 = At<u64>(frame, 0xD0);
    if (v175 != 0) {
        u64 v176 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v177 = At<u64>(G_710182C348, 0);  // cold
        u64 t230 = (u64)(v175 - v177);  // cold
        u64 t231 = (u64)(t230 >> 17);  // cold
        u64 t232 = (u64)(t231 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t233 = (u64)((u8*)v176) + t232;  // cold
        u64 v178 = At<u64>((void*)t233, 0x0);  // cold
        u64 v179 = At<u64>(G_710182C368, 0);  // cold
        u64 t234 = (u64)((v178 == 0x0ull) ? v179 : v178);  // cold
        if (!(t234 == 0)) {  // cold
            u64 v180 = At<u64>((void*)t234, 0x0);  // cold
            u64 v181 = At<u64>((void*)v180, 0x30);  // cold
            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v181)(t234, v175, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), m442);  // cold
        }
    }
    return m397;
}
