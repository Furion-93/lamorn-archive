// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern const f32 G_71013BE848 __asm__("g_71013BE848");
extern const f32 G_71013BEC44 __asm__("g_71013BEC44");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
void Fn_7100341A94(void*, void*) __asm__("Fn_7100341A94");
void Fn_7100343F20(void*, void*, u64, void*, void*, void*, void*, u64) __asm__("Fn_7100343F20");
void Fn_Init341680(u64, u64) __asm__("_Z10Init341680P9Obj341680m");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");

struct Obj341208 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0xF];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x60];
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u8 mPad178[0x48];
    f32 mUnk1C0;  // 0x1C0
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x4];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x18];
    u8 mUnk1F8;  // 0x1F8
    u8 mPad1F9[0x1];
    u8 mUnk1FA;  // 0x1FA
};

void Fn_7100341208(Obj341208* self, u8* a1) __asm__("Fn_7100341208");

// 0x7100341208
void Fn_7100341208(Obj341208* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk1F8;
    if (!(v0 != 0)) {
        u32 v1 = (u32)self->mUnk1FA;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        Fn_7100343F20(a1, self, 0xA2E61BF9, (frame + 0x30), (u8*)self + 0x1A0, (u8*)self + 0x1B0, (u8*)self + 0x1D0, (u64)v1);
        u32 v2 = At<u32>(frame, 0x30);
        if (!(v2 == 0)) {
            u64 v3 = self->mUnk30;
            u32 v4 = At<u32>((void*)v3, 0x38);
            self->mUnk170 = v4;
            u32 v5 = (u32)self->mUnkC8;
            u32 v6 = (u32)At<u8>((void*)v3, 0x40);
            u32 t0 = (u32)(v5 & 0xFEu);
            u32 t1 = (u32)(t0 | v6);
            self->mUnkC8 = (u8)t1;
            Fn_7100341A94((u8*)self + 0xC0, (frame + 0x30));
            u64 v7 = self->mUnk20;
            u64 v8 = At<u64>((void*)v7, 0x38);
            new ((frame + 0x0)) Result(Fn_InvertMatrix34((u8*)v7 + 0x138));
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v8, 0x8);
            u64 v11 = At<u64>((void*)v8, 0x10);
            u64 v12 = At<u64>((void*)v8, 0x18);
            u64 v13 = At<u64>(frame, 0x20);
            u64 v14 = At<u64>(frame, 0x28);
            u64 v15 = At<u64>(frame, 0x0);
            u64 v16 = At<u64>(frame, 0x8);
            u64 v17 = At<u64>(frame, 0x10);
            u64 v18 = At<u64>(frame, 0x18);
            v4f t2 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0);
            v4f t3 = vfmaq_laneq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 1);
            v4f t4 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 3);
            u32 v19 = self->mUnk100;
            v4f t5 = vfmaq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 2);
            v4f t6 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 0);
            v4f t7 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 1);
            v4f t8 = vsetq_lane_f32(vgetq_lane_f32(t4, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t9 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 3);
            v4f t10 = vfmaq_laneq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 2);
            u64 v20 = At<u64>((void*)v8, 0x20);
            u64 v21 = At<u64>((void*)v8, 0x28);
            v4f t11 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 0);
            v4f t12 = vfmaq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 1);
            v4f t13 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 3);
            v4f t14 = vaddq_f32(t8, t5);
            v4f t15 = vfmaq_laneq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 2);
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(t9, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(t13, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t18 = vaddq_f32(t16, t10);
            v4f t19 = vaddq_f32(t17, t15);
            v4f t20 = vzip1q_f32(t14, t19);
            v4f t21 = vzip2q_f32(t14, t19);
            if (!(v19 == 0)) {
                v4f t22 = vzip1q_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t23 = vzip2q_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t24 = vzip1q_f32(t20, t22);
                v4f t25 = vzip2q_f32(t20, t22);
                v4f t26 = vzip1q_f32(t21, t23);
                v4f t27 = vzip2q_f32(t21, t23);
                u64 l0 = 0x0;
                u64 l1 = 0x0;
                for (;;) {
                    u64 v22 = self->mUnkE8;
                    u64 t28 = (u64)(v22 + l0);
                    f64 v23 = At<f64>((void*)t28, 0x0);
                    u32 v24 = At<u32>((void*)t28, 0x8);
                    v4f t29 = vmulq_laneq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 0);
                    v4f t30 = vfmaq_laneq_f32(t29, t25, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)), 1);
                    f64 t31 = __builtin_bit_cast(f64, (u64)v24);
                    u64 v25 = self->mUnk108;
                    u64 t32 = (u64)(v25 + l0);
                    v4f t33 = vfmaq_laneq_f32(t30, t26, vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)), 0);
                    v4f t34 = vaddq_f32(t27, t33);
                    At<f64>((void*)t32, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t34), 0);
                    At<f32>((void*)t32, 0x8) = vgetq_lane_f32(t34, 2);
                    u32 v26 = self->mUnk100;
                    if ((u64)((u64)l1 + 0x1) < (u64)v26) {
                        u64 nl0 = (u64)((u64)l0 + 0xC);
                        u64 nl1 = (u64)((u64)l1 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v27 = self->mUnkF0;
            if (!(v27 == 0)) {
                v4f t35 = vzip1q_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t36 = vzip2q_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t37 = vzip1q_f32(t20, t35);
                v4f t38 = vzip2q_f32(t20, t35);
                v4f t39 = vzip1q_f32(t21, t36);
                v4f t40 = vzip2q_f32(t21, t36);
                u64 l2 = 0x0;
                u64 l3 = 0x0;
                for (;;) {
                    u64 v28 = self->mUnkD8;
                    u64 t41 = (u64)(v28 + l2);
                    f64 v29 = At<f64>((void*)t41, 0x0);
                    u32 v30 = At<u32>((void*)t41, 0x8);
                    v4f t42 = vmulq_laneq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 0);
                    v4f t43 = vfmaq_laneq_f32(t42, t38, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
                    f64 t44 = __builtin_bit_cast(f64, (u64)v30);
                    u64 v31 = self->mUnkF8;
                    u64 t45 = (u64)(v31 + l2);
                    v4f t46 = vfmaq_laneq_f32(t43, t39, vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)), 0);
                    v4f t47 = vaddq_f32(t40, t46);
                    At<f64>((void*)t45, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t47), 0);
                    At<f32>((void*)t45, 0x8) = vgetq_lane_f32(t47, 2);
                    u32 v32 = self->mUnkF0;
                    if ((u64)((u64)l3 + 0x1) < (u64)v32) {
                        u64 nl2 = (u64)((u64)l2 + 0xC);
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            self->mUnk174 = 0xFFFFFFFF;
            u64 v33 = At<u64>(G_71013C2E70, 0);
            u64 v34 = At<u64>(G_71013C2E70, 0x8);
            u32 v35 = At<u32>(G_71013C2E70, 0x10);
            At<u64>(frame, 0x0) = v33;
            At<u64>(frame, 0x8) = v34;
            u64 v36 = (u64)(s32)At<u32>(frame, 0x30);
            At<u32>(frame, 0x10) = v35;
            f32 m29;
            f32 m28;
            f32 m27;
            f32 m26;
            f32 m24;
            f32 m25;
            if ((u32)v36 == 0) {
                f32 v37 = G_71013BE848;  // cold
                f32 v38 = G_71013BEC44;  // cold
                m29 = v37;  // cold
                m28 = v38;  // cold
                m27 = v37;  // cold
                m26 = v38;  // cold
                m24 = v37;  // cold
                m25 = v38;  // cold
            } else {
                u64 v39 = At<u64>(frame, 0x38);
                f32 v40 = G_71013BE848;
                u64 t48 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
                u64 t49 = (u64)(v39 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0xCu);
                v4f t50 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                v4f m22;
                v4f m21;
                f32 m19;
                f32 l4 = v40;
                v4f l5 = t50;
                u64 l6 = v39;
                for (;;) {
                    u32 v41 = At<u32>((void*)l6, 0x8);
                    f64 t51 = __builtin_bit_cast(f64, (u64)v41);
                    v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t53 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0), vreinterpretq_u64_f32(l5), 1));
                    f64 v42 = At<f64>((void*)l6, 0x0);
                    v4f t54 = vcombine_f32(vget_low_f32(vmaxq_f32(l5, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t55 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0))), 1));
                    u64 v43 = At<u64>(frame, 0x0);
                    u64 v44 = At<u64>(frame, 0x8);
                    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
                    v4f t56 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t55);
                    v4f t57 = vmaxq_f32(t53, t55);
                    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
                    f32 t58 = vgetq_lane_f32(t57, 2);
                    At<f32>((void*)t48, 0x0) = vgetq_lane_f32(t56, 2);
                    if ((u8*)((u64)l6 + 0xC) != (u8*)t49) {
                        f32 nl4 = t58;
                        v4f nl5 = t54;
                        u64 nl6 = (u64)((u64)l6 + 0xC);
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m22 = t56;
                        m21 = t57;
                        m19 = t58;
                        break;
                    }
                }
                u64 t59 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m22), 0));
                u64 t60 = (u64)(t59 >> 32);
                f32 t61 = __builtin_bit_cast(f32, (u32)t60);
                u64 t62 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m21), 0));
                f32 t63 = vgetq_lane_f32(m22, 2);
                f32 v45 = At<f32>(frame, 0x0);
                u64 t64 = (u64)(t62 >> 32);
                f32 t65 = __builtin_bit_cast(f32, (u32)t62);
                f32 t66 = __builtin_bit_cast(f32, (u32)t64);
                m29 = t65;
                m28 = v45;
                m27 = t66;
                m26 = t61;
                m24 = m19;
                m25 = t63;
            }
            f32 t67 = m29 - m28;
            f32 t68 = m27 - m26;
            f32 t69 = m24 - m25;
            f32 t70 = t67 - t68;
            f32 t71 = (t70 >= 0.0f) ? t68 : t67;
            f32 t72 = t71 - t69;
            f32 t73 = (t72 >= 0.0f) ? t69 : t71;
            v4f m41;
            v4f m43;
            v4f m44;
            if (t73 < 0.0f) {
                m41 = vsetq_lane_f32(m27, vdupq_n_f32(0), 0);
                m43 = vsetq_lane_f32(m29, vdupq_n_f32(0), 0);
                m44 = vsetq_lane_f32(t73, vdupq_n_f32(0), 0);
            } else {
                f32 t74 = m29 + m28;
                f32 t75 = m27 + m26;
                f32 t76 = m24 + m25;
                f32 t77 = t74 * 0.5f;
                f32 t78 = t75 * 0.5f;
                f32 t79 = t76 * 0.5f;
                f32 t80 = m29 - t77;
                f32 t81 = m27 - t78;
                f32 t82 = m24 - t79;
                f32 t83 = t80 * t80;
                f32 t84 = __builtin_elementwise_fma(t81, t81, t83);
                f32 t85 = __builtin_elementwise_fma(t82, t82, t84);
                f32 m33;
                v4f m34;
                v4f m35;
                v4f m36;
                if (!(t85 > 0.0f)) {
                    m33 = 0.0f;  // cold
                    m34 = vsetq_lane_f32(t84, vdupq_n_f32(0), 0);  // cold
                    m35 = vsetq_lane_f32(t83, vdupq_n_f32(0), 0);  // cold
                    m36 = vsetq_lane_f32(t76, vdupq_n_f32(0), 0);  // cold
                } else {
                    v4f t86 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v46 = G_71013BF2E0;
                    v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t86, 0);
                    v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t87, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t89)), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t88, t90)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t91)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t92)), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t88, t93)), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t94)), vdup_n_f32(0));
                    f32 t96 = t85 * vgetq_lane_f32(t95, 0);
                    m33 = t96;
                    m34 = t95;
                    m35 = t92;
                    m36 = t93;
                }
                self->mUnk1C0 = t77;
                self->mUnk1C4 = t78;
                self->mUnk1C8 = t79;
                self->mUnk1CC = m33;
                m41 = m34;
                m43 = m35;
                m44 = m36;
            }
            u64 v47 = (u64)(s32)self->mUnk1D0;
            if (!((u32)v47 == 0)) {
                u64 v48 = self->mUnk1D8;
                u64 t97 = (u64)(v47 << 2);
                v4f l10 = m41;
                v4f l12 = m43;
                v4f l13 = m44;
                u64 l14 = v48;
                u64 l15 = t97;
                for (;;) {
                    u32 v49 = At<u32>((void*)l14, 0x0);
                    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v49, 0xD898656Du);
                    if (ent0) {
                        u64 v50 = (u64)ent0;
                        u32 v55 = self->mUnk18;
                        Fn_Init341680(v50, (u64)v55);
                    }
                    u64 t102 = (u64)(l15 - 0x4ull);
                    if (l15 != 0x4ull) {
                        u64 nl14 = (u64)((u64)l14 + 0x4);
                        u64 nl15 = t102;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v56 = At<u64>(frame, 0x38);
        self->mUnk1F8 = 0x1;
        if (v56 != 0) {
            u64 t107 = (u64)HeapOwner((void*)v56);  // cold
            if (!(t107 == 0)) {  // cold
                u64 v61 = At<u64>((void*)t107, 0x0);  // cold
                u64 v62 = At<u64>((void*)v61, 0x30);  // cold
                ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v62)(t107, v56, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
            }
        }
    }
}
