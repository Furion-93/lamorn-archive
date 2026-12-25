// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE55C[] __asm__("g_71013BE55C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
void Fn_710009D860(void*, void*, u32, u32, void*, f32) __asm__("Fn_710009D860");
void Fn_71001A11A0(void*, void*, u32, u32, void*, f32) __asm__("Fn_71001A11A0");
u64 Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj63F18C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x74];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x28];
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
};

struct Ret63F18C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x20];
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
};

Ret63F18C Fn_710063F18C(Obj63F18C* self, u64 a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_710063F18C");

// 0x710063F18C
Ret63F18C Fn_710063F18C(Obj63F18C* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x100];
    Ret63F18C ret;
    u32 v0 = self->mUnk8C;
    u64 m147;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xF0240D23u);
    if (!ent0) {
        ret.mUnk20 = 0x0;  // warm 1
        u64 v4 = At<u64>(G_71013BFAA0, 0);  // warm 1
        u32 v5 = At<u32>(G_71013BFAA0, 0x8);  // warm 1
        At<u64>(&ret, 0x3C) = 0x0;  // warm 1
        At<u64>(&ret, 0x10) = 0x0;  // warm 1
        ret.mUnk18 = 0x0;  // warm 1
        ret.mUnk44 = 0x0;  // warm 1
        At<u64>(&ret, 0x24) = v4;  // warm 1
        At<u32>(&ret, 0x2C) = v5;  // warm 1
        At<u64>(&ret, 0x30) = v4;  // warm 1
        At<u32>(&ret, 0x38) = v5;  // warm 1
        ret.mUnk00 = 0x0;  // warm 1
        At<u64>(&ret, 0x8) = 0x0;  // warm 1
        m147 = (u64)(u64)self;  // warm 1
    } else {
        u64 m138;
        u64 m129;
        u64 m117;
        u64 v3 = (u64)ent0;
        u64 r0 = 0xF0240D23u;
        u32 v16 = At<u32>((void*)v3, 0x100);
        u64 m105;
        if (v16 == 0) {
            ret.mUnk20 = 0x0;
            u64 v17 = At<u64>(G_71013BFAA0, 0);
            u32 v18 = At<u32>(G_71013BFAA0, 0x8);
            At<u64>(&ret, 0x3C) = 0x0;
            At<u64>(&ret, 0x10) = 0x0;
            ret.mUnk18 = 0x0;
            ret.mUnk44 = 0x0;
            At<u64>(&ret, 0x24) = v17;
            At<u32>(&ret, 0x2C) = v18;
            At<u64>(&ret, 0x30) = v17;
            At<u32>(&ret, 0x38) = v18;
            ret.mUnk00 = 0x0;
            At<u64>(&ret, 0x8) = 0x0;
            m105 = r0;
        } else {
            u64 v19 = At<u64>((void*)v3, 0x108);
            f32 v20 = At<f32>(a2, 0x0);
            f32 v21 = At<f32>(a2, 0x4);
            u32 t4 = (u32)(v16 - 0x1u);
            f32 v22 = At<f32>((void*)v19, 0x4);
            At<u32>(frame, 0x6C) = (u32)a4;
            At<u64>(frame, 0x48) = 0x3F800000BF800000;
            At<u64>(frame, 0x50) = 0x3F800000;
            u32 v23 = At<u32>((void*)v3, 0x170);
            f32 t5 = v22 - v21;
            f32 t6 = t5 * 0.0f;
            f32 t7 = v21 + t5;
            f32 v24 = At<f32>(a2, 0x8);
            f32 t8 = v20 + t6;
            f32 t9 = t6 + v24;
            At<f32>(frame, 0x3C) = t8;
            At<f32>(frame, 0x40) = t7;
            At<f32>(frame, 0x44) = t9;
            if (v23 == 0x3u) {
                Fn_71001A11A0((u8*)v3 + 0xC0, (frame + 0x3C), 0x0, (u64)t4, (frame + 0x48), 0.0f);  // warm 1
            } else {
                Fn_710009D860((u8*)v3 + 0xC0, (frame + 0x3C), 0x0, (u64)t4, (frame + 0x48), 0.0f);
            }
            At<u64>(frame, 0x30) = 0x0;
            u64 v25 = At<u64>(G_71013BFD50, 0);
            u32 v26 = At<u32>(G_71013BFD50, 0x8);
            At<u32>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x20) = v25;
            At<u32>(frame, 0x28) = v26;
            Fn_710032A650((u8*)v3 + 0xC0, (frame + 0x30), (frame + 0x20), JUNK_S(0));
            f32 v27 = At<f32>(frame, 0x30);
            v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v28 = At<f32>(frame, 0x38);
            f32 t11 = v27 - t8;
            f32 t12 = v28 - t9;
            f32 t13 = t11 * t11;
            f32 t14 = __builtin_elementwise_fma(t12, t12, t13);
            f32 m7;
            if (!(t14 > 0.0f)) {
                m7 = 0.0f;
            } else {
                f64 v29 = At<f64>(G_71013BF2E0, 0);
                v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t10, 0);
                v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                f32 t24 = t14 * vgetq_lane_f32(t23, 0);
                f32 t25 = t24 + 0.0f;
                m7 = t25;
            }
            f32 t26 = 0.0f - m7;
            u64 v30 = self->mUnk10;
            u32 v31 = At<u32>((void*)v3, 0x100);
            f32 t27 = (t26 >= 0.0f) ? 0.0f : m7;
            u64 m9;
            if (v31 == 0) {
                m9 = (u64)(u64)G_71013BFA7C;  // warm 1
            } else {
                u64 v32 = At<u64>((void*)v3, 0x108);
                m9 = v32;
            }
            f32 v33 = At<f32>((void*)m9, 0x4);
            u32 t28 = (u32)(v31 - 0x1u);
            f32 v34 = At<f32>(a3, 0x0);
            f32 v35 = At<f32>(a3, 0x4);
            f32 v36 = At<f32>(a3, 0x8);
            f32 v37 = At<f32>((void*)v30, 0xF8);
            f32 t29 = v33 - v35;
            At<u64>(frame, 0x48) = 0x3F800000BF800000;
            At<u64>(frame, 0x50) = 0x3F800000;
            u32 v38 = At<u32>((void*)v3, 0x170);
            f32 t30 = t29 * 0.0f;
            f32 t31 = v35 + t29;
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
            f32 t32 = v34 + t30;
            f32 t33 = t30 + v36;
            At<f32>(frame, 0x3C) = t32;
            At<f32>(frame, 0x40) = t31;
            At<f32>(frame, 0x44) = t33;
            if (v38 == 0x3u) {
                Fn_71001A11A0((u8*)v3 + 0xC0, (frame + 0x3C), 0x0, (u64)t28, (frame + 0x48), 0.0f);  // warm 1
            } else {
                Fn_710009D860((u8*)v3 + 0xC0, (frame + 0x3C), 0x0, (u64)t28, (frame + 0x48), 0.0f);
            }
            At<u64>(frame, 0x48) = 0x0;
            At<u32>(frame, 0x50) = 0x0;
            At<u64>(frame, 0x10) = v25;
            At<u32>(frame, 0x18) = v26;
            u64 r6 = Fn_710032A650((u8*)v3 + 0xC0, (frame + 0x48), (frame + 0x10), JUNK_S(0));
            f32 v39 = At<f32>(frame, 0x48);
            f32 v40 = At<f32>(frame, 0x50);
            f32 t34 = v39 - t32;
            f32 t35 = v40 - t33;
            u64 v41 = At<u64>(frame, 0x0);
            u64 v42 = At<u64>(frame, 0x8);
            f32 t36 = t34 * t34;
            f32 t37 = __builtin_elementwise_fma(t35, t35, t36);
            f32 m16;
            if (!(t37 > 0.0f)) {
                m16 = 0.0f;
            } else {
                f64 v43 = At<f64>(G_71013BF2E0, 0);
                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);
                v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                f32 t47 = t37 * vgetq_lane_f32(t46, 0);
                m16 = t47;
            }
            f32 t48 = v37 + m16;
            f32 v44 = At<f32>(a3, 0x0);
            f32 v45 = At<f32>(a3, 0x4);
            f32 v46 = At<f32>(frame, 0x24);
            f32 v47 = At<f32>(frame, 0x28);
            u32 v48 = At<u32>(frame, 0x6C);
            f32 t49 = 0.0f - t48;
            f32 t50 = (t49 >= 0.0f) ? 0.0f : t48;
            f32 v49 = At<f32>(frame, 0x30);
            f32 v50 = At<f32>(frame, 0x34);
            f32 t51 = v45 - v50;
            f32 v51 = At<f32>(frame, 0x38);
            f32 t52 = v44 - v49;
            f32 v52 = At<f32>(a3, 0x8);
            f32 t53 = v52 - v51;
            f32 t54 = v46 * -0.0f;
            f32 t55 = v47 + t54;
            u32 t56 = __builtin_bit_cast(u32, t55);
            f32 m34;
            v4f m36;
            f32 m37;
            if ((u32)(0x7F800000u & (u32)~t56) == 0) {
                m34 = 0.0f;  // warm 1
                m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                m37 = 0.0f;  // warm 1
            } else {
                f32 v53 = At<f32>(frame, 0x20);
                f32 t57 = v47 * -0.0f;
                f32 t58 = __builtin_elementwise_fma(v53, 0.0f, t57);
                u32 t59 = __builtin_bit_cast(u32, t58);
                f32 m28;
                v4f m30;
                f32 m31;
                if ((u32)(0x7F800000u & (u32)~t59) == 0) {
                    m28 = 0.0f;  // warm 1
                    m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                    m31 = 0.0f;  // warm 1
                } else {
                    f32 t60 = __builtin_elementwise_fma(v46, 0.0f, -(v53));
                    u32 t61 = __builtin_bit_cast(u32, t60);
                    f32 m23;
                    v4f m25;
                    f32 m26;
                    if ((u32)(0x7F800000u & (u32)~t61) == 0) {
                        m23 = 0.0f;  // warm 1
                        m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                        m26 = 0.0f;  // warm 1
                    } else {
                        f32 t62 = t58 * t58;
                        f32 t63 = __builtin_elementwise_fma(t55, t55, t62);
                        f32 v54 = At<f32>(G_71013BE960, 0);
                        f32 t64 = __builtin_elementwise_fma(t60, t60, t63);
                        f32 m18;
                        v4f m20;
                        f32 m21;
                        if (!(t64 >= v54)) {
                            m18 = 0.0f;
                            m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m21 = 0.0f;
                        } else {
                            v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 1);
                            f64 t66 = __builtin_bit_cast(f64, (u64)t61);
                            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                            v4f t68 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t65), 1));
                            v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vget_low_f32(vaddq_f32(t69, t67)), vdup_n_f32(0));
                            v4f t71 = vcombine_f32(vpadd_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                            v4f t72 = vcombine_f32(vrsqrte_f32(vget_low_f32(t71)), vdup_n_f32(0));
                            v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                            v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                            v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t76)), vdup_n_f32(0));
                            v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                            v4f t79 = vmulxq_laneq_f32(t68, t78, 0);
                            f32 t80 = vgetq_lane_f32(t79, 2);
                            f32 t81 = vgetq_lane_f32(t79, 1);
                            m18 = t81;
                            m20 = t79;
                            m21 = t80;
                        }
                        m23 = m18;
                        m25 = m20;
                        m26 = m21;
                    }
                    m28 = m23;
                    m30 = m25;
                    m31 = m26;
                }
                m34 = m28;
                m36 = m30;
                m37 = m31;
            }
            f32 t82 = t51 * m34;
            f32 t83 = __builtin_elementwise_fma(t52, vgetq_lane_f32(m36, 0), t82);
            u32 t84 = (u32)(v48 & 0x1u);
            f32 t85 = -(vgetq_lane_f32(m36, 0));
            f32 t86 = -(m37);
            f32 t87 = -(m34);
            f32 t88 = __builtin_elementwise_fma(t53, m37, t83);
            f32 t89 = (t88 < 0.0f) ? t85 : vgetq_lane_f32(m36, 0);
            f32 t90 = (t88 < 0.0f) ? t86 : m37;
            f32 t91 = (t88 < 0.0f) ? t87 : m34;
            f32 t92 = -(t53 * t89);
            f32 t93 = __builtin_elementwise_fma(t90, t52, t92);
            u32 t94 = (u32)((t93 >= 0.0f) ? 1 : 0);
            u32 m76;
            u64 m74;
            if (t94 != t84) {
                f32 t95 = t89 * t89;  // warm 1
                f32 t96 = __builtin_elementwise_fma(t91, t91, t95);  // warm 1
                f32 t97 = __builtin_elementwise_fma(t90, t90, t96);  // warm 1
                f32 m41;  // warm 1
                if (!(t97 > 0.0f)) {  // warm 1
                    m41 = 0.0f;  // warm 1
                } else {
                    f64 v55 = At<f64>(G_71013BF2E0, 0);  // warm 1
                    v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);  // warm 1
                    v4f t99 = vcombine_f32(vget_low_f32(vmaxq_f32(t98, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                    v4f t100 = vcombine_f32(vrsqrte_f32(vget_low_f32(t99)), vdup_n_f32(0));  // warm 1
                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));  // warm 1
                    v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));  // warm 1
                    v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));  // warm 1
                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));  // warm 1
                    v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t104)), vdup_n_f32(0));  // warm 1
                    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));  // warm 1
                    f32 t107 = t97 * vgetq_lane_f32(t106, 0);  // warm 1
                    m41 = t107;  // warm 1
                }
                f32 t108 = t52 * t52;  // warm 1
                f32 t109 = __builtin_elementwise_fma(t53, t53, t108);  // warm 1
                u32 m68;  // warm 1
                u64 m66;  // warm 1
                if (!(t109 > 0.0f)) {  // warm 1
                    m68 = v48;  // warm 1
                    m66 = r6;  // warm 1
                } else {
                    u32 m60;  // warm 1
                    u64 m58;  // warm 1
                    if (!(m41 > 1.1920928955078125e-07f)) {  // warm 1
                        m60 = v48;  // warm 1
                        m58 = r6;  // warm 1
                    } else {
                        v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);  // warm 1
                        f64 v56 = At<f64>(G_71013BF2E0, 0);  // warm 1
                        v4f t111 = vcombine_f32(vget_low_f32(vmaxq_f32(t110, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                        v4f t112 = vcombine_f32(vrsqrte_f32(vget_low_f32(t111)), vdup_n_f32(0));  // warm 1
                        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));  // warm 1
                        v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));  // warm 1
                        v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));  // warm 1
                        v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));  // warm 1
                        v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t116)), vdup_n_f32(0));  // warm 1
                        v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));  // warm 1
                        f32 t119 = t109 * vgetq_lane_f32(t118, 0);  // warm 1
                        u32 m52;  // warm 1
                        u64 m50;  // warm 1
                        if (!(t119 > 1.1920928955078125e-07f)) {  // warm 1
                            m52 = v48;  // warm 1
                            m50 = r6;  // warm 1
                        } else {
                            f32 t120 = t91 * 0.0f;  // warm 1
                            f32 t121 = __builtin_elementwise_fma(t89, t52, t120);  // warm 1
                            f32 t122 = __builtin_elementwise_fma(t90, t53, t121);  // warm 1
                            f32 t123 = m41 * t119;  // warm 1
                            f32 t124 = t122 / t123;  // warm 1
                            f32 t125 = -1.0f - t124;  // warm 1
                            f32 t126 = (t125 >= 0.0f) ? -1.0f : t124;  // warm 1
                            f32 t127 = t126 + -1.0f;  // warm 1
                            f32 t128 = (t127 >= 0.0f) ? 1.0f : t126;  // warm 1
                            f32 r7 = Fn_acosf(t128);  // warm 1
                            u64 xj7_0 = JUNK_X(0);  // warm 1
                            f32 v57 = At<f32>(G_71013BE55C, 0);  // warm 1
                            u32 m45;  // warm 1
                            if (!(r7 < v57)) {  // warm 1
                                m45 = t94;  // warm 1
                            } else {
                                m45 = v48;  // warm 1
                            }
                            m52 = m45;  // warm 1
                            m50 = xj7_0;  // warm 1
                        }
                        m60 = m52;  // warm 1
                        m58 = m50;  // warm 1
                    }
                    m68 = m60;  // warm 1
                    m66 = m58;  // warm 1
                }
                m76 = m68;  // warm 1
                m74 = m66;  // warm 1
            } else {
                m76 = t94;
                m74 = r6;
            }
            f32 v58 = self->mUnkB8;
            f32 v59 = self->mUnkBC;
            f32 v60 = At<f32>(frame, 0x48);
            f32 v61 = At<f32>(frame, 0x4C);
            f32 v62 = At<f32>(frame, 0x14);
            f32 v63 = At<f32>(frame, 0x18);
            f32 t129 = v59 - v61;
            f32 v64 = At<f32>(frame, 0x50);
            f32 t130 = v58 - v60;
            f32 v65 = self->mUnkC0;
            f32 t131 = v65 - v64;
            f32 t132 = v62 * -0.0f;
            f32 t133 = v63 + t132;
            u32 t134 = __builtin_bit_cast(u32, t133);
            f32 m94;
            v4f m95;
            f32 m96;
            if ((u32)(0x7F800000u & (u32)~t134) == 0) {
                m94 = 0.0f;  // warm 1
                m95 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                m96 = 0.0f;  // warm 1
            } else {
                f32 v66 = At<f32>(frame, 0x10);
                f32 t135 = v63 * -0.0f;
                f32 t136 = __builtin_elementwise_fma(v66, 0.0f, t135);
                u32 t137 = __builtin_bit_cast(u32, t136);
                f32 m88;
                v4f m89;
                f32 m90;
                if ((u32)(0x7F800000u & (u32)~t137) == 0) {
                    m88 = 0.0f;  // warm 1
                    m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                    m90 = 0.0f;  // warm 1
                } else {
                    f32 t138 = __builtin_elementwise_fma(v62, 0.0f, -(v66));
                    u32 t139 = __builtin_bit_cast(u32, t138);
                    f32 m83;
                    v4f m84;
                    f32 m85;
                    if ((u32)(0x7F800000u & (u32)~t139) == 0) {
                        m83 = 0.0f;  // warm 1
                        m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                        m85 = 0.0f;  // warm 1
                    } else {
                        f32 t140 = t136 * t136;
                        f32 t141 = __builtin_elementwise_fma(t133, t133, t140);
                        f32 v67 = At<f32>(G_71013BE960, 0);
                        f32 t142 = __builtin_elementwise_fma(t138, t138, t141);
                        f32 m78;
                        v4f m79;
                        f32 m80;
                        if (!(t142 >= v67)) {
                            m78 = 0.0f;
                            m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m80 = 0.0f;
                        } else {
                            v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 1);
                            f64 t144 = __builtin_bit_cast(f64, (u64)t139);
                            v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                            v4f t146 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t143), 1));
                            v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t148 = vcombine_f32(vget_low_f32(vaddq_f32(t147, t145)), vdup_n_f32(0));
                            v4f t149 = vcombine_f32(vpadd_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                            v4f t150 = vcombine_f32(vrsqrte_f32(vget_low_f32(t149)), vdup_n_f32(0));
                            v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
                            v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
                            v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
                            v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
                            v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t154)), vdup_n_f32(0));
                            v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
                            v4f t157 = vmulxq_laneq_f32(t146, t156, 0);
                            f32 t158 = vgetq_lane_f32(t157, 2);
                            f32 t159 = vgetq_lane_f32(t157, 1);
                            m78 = t159;
                            m79 = t157;
                            m80 = t158;
                        }
                        m83 = m78;
                        m84 = m79;
                        m85 = m80;
                    }
                    m88 = m83;
                    m89 = m84;
                    m90 = m85;
                }
                m94 = m88;
                m95 = m89;
                m96 = m90;
            }
            f32 t160 = t129 * m94;
            f32 t161 = __builtin_elementwise_fma(t130, vgetq_lane_f32(m95, 0), t160);
            u64 v68 = At<u64>(a2, 0x0);
            u32 v69 = At<u32>(a3, 0x8);
            At<f32>(&ret, 0x24) = t89;
            At<f32>(&ret, 0x28) = t91;
            At<f32>(&ret, 0x3C) = t27;
            At<f32>(&ret, 0x40) = t50;
            f32 t162 = __builtin_elementwise_fma(t131, m96, t161);
            ret.mUnk00 = v68;
            u32 v70 = At<u32>(a2, 0x8);
            At<u32>(&ret, 0x14) = v69;
            u32 t163 = (u32)(m76 & 0x1u);
            ret.mUnk44 = (u8)t163;
            At<u32>(&ret, 0x8) = v70;
            u64 v71 = At<u64>(a3, 0x0);
            At<u64>(&ret, 0xC) = v71;
            u64 v72 = At<u64>(frame, 0x30);
            f32 t164 = (t162 >= 0.0f) ? 1.0f : -1.0f;
            ret.mUnk18 = v72;
            u32 v73 = At<u32>(frame, 0x38);
            f32 t165 = vgetq_lane_f32(m95, 0) * t164;
            f32 t166 = m94 * t164;
            f32 t167 = m96 * t164;
            ret.mUnk20 = v73;
            At<f32>(&ret, 0x2C) = t90;
            At<f32>(&ret, 0x30) = t165;
            At<f32>(&ret, 0x34) = t166;
            At<f32>(&ret, 0x38) = t167;
            m105 = m74;
        }
        m117 = m105;
        m129 = m117;
        m138 = m129;
        m147 = m138;
    }
    return ret;
}
