// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
extern const u64 G_71013BE1F0 __asm__("g_71013BE1F0");
extern const u64 G_71013BE1F8 __asm__("g_71013BE1F8");
extern const u64 G_71013BE320 __asm__("g_71013BE320");
extern const u64 G_71013BE328 __asm__("g_71013BE328");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE6A4 __asm__("g_71013BE6A4");
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BED94 __asm__("g_71013BED94");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_6(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj87FF48 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1B0];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x6D30];
    u64 mUnk6F28;  // 0x6F28
    u64 mUnk6F30;  // 0x6F30
};

void Fn_710087FF48(Obj87FF48* self, u64 a1) __asm__("Fn_710087FF48");

// 0x710087FF48
void Fn_710087FF48(Obj87FF48* self, u64 a1) {
    alignas(16) u8 frame[0x150];
    u64 v0 = self->mUnk1E8;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk1F0;
        if (!(v1 == 0)) {
            u64 t0 = (u64)((u64)(u64)self + 0x6E98ull);
            u32 v2 = At<u32>((void*)t0, 0x104);
            if (v2 == 0x3u) {
                u32 v3 = At<u32>((void*)t0, 0x0);
                void* m4;
                if ((u32)(v3 + 0x1u) == 0) {
                    goto tail0;
                }
                {
                    EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v3);
                    if (!ent0) {
                        goto tail0;
                    } else {
                        u64 v4 = (u64)ent0;
                        u64 v7 = At<u64>((void*)v4, 0x20);
                        if (!(v7 != 0)) {
                            goto tail0;
                        }
                        u64 v8 = At<u64>((void*)v7, 0x38);
                        m4 = (u8*)v8 + 0x3C;
                        goto tail2;
                    }
                }
                tail0:;
                {
                    m4 = G_71013BFA7C;
                }
                tail2:;
                u32 v9 = At<u32>((void*)t0, 0x10C);
                f32 m6;
                f32 m9;
                f32 m7;
                f32 m8;
                if (v9 == 0) {
                    u64 t5 = (u64)((u64)(u64)self + 0x6FB8ull);
                    f32 v10 = At<f32>((void*)t5, 0x0);
                    f32 v11 = At<f32>((void*)t5, 0x4);
                    f32 v12 = At<f32>((void*)t5, 0x8);
                    f32 v13 = At<f32>((void*)t5, 0xC);
                    m6 = v12;
                    m9 = v11;
                    m7 = v13;
                    m8 = v10;
                } else {
                    f32 v14 = G_71013BE8B0;
                    f32 v15 = G_71013BE6A4;
                    m6 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -1.0609978955e-314));
                    m9 = v14;
                    m7 = -0.0f;
                    m8 = v15;
                }
                f32 t6 = m6 * m6;
                f32 t7 = __builtin_elementwise_fma(m9, m9, t6);
                f32 t8 = __builtin_elementwise_fma(m7, m7, t7);
                f32 t9 = __builtin_elementwise_fma(m8, m8, t8);
                f32 t10 = 2.0f / t9;
                f32 t11 = (t9 > 0.0f) ? t10 : 0.0f;
                f32 t12 = m9 * t11;
                f32 t13 = m6 * t11;
                f32 t14 = m7 * t11;
                f32 t15 = m8 * t12;
                f32 t16 = m9 * t12;
                f32 t17 = m6 * t13;
                f32 t18 = m6 * t14;
                f32 t19 = m7 * t14;
                f32 t20 = m8 * t14;
                f32 t21 = m9 * t13;
                f32 t22 = t17 + t19;
                f32 t23 = t21 + t20;
                f32 t24 = t18 + t15;
                f32 t25 = 1.0f - t22;
                f32 t26 = t23 * t23;
                f32 t27 = t25 * t25;
                f32 t28 = t26 + t27;
                f32 m12;
                if (!(t28 > 0.0f)) {
                    m12 = 0.0f;
                } else {
                    v4f t29 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v16 = G_71013BF2E0;
                    v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t29, 0);
                    v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                    f32 t39 = t28 * vgetq_lane_f32(t38, 0);
                    m12 = t39;
                }
                f32 v17 = At<f32>((void*)m4, 0x0);
                f32 v18 = At<f32>((void*)m4, 0x4);
                f32 t40 = __builtin_fabsf(m12);
                f32 v19 = At<f32>((void*)m4, 0x8);
                f32 t41 = t18 - t15;
                f32 v20 = G_71013BEEAC;
                At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, v18);
                At<u64>(frame, 0x98) = 0x0;
                f32 t42 = -(t41);
                At<u64>(frame, 0xA0) = (u64)__builtin_bit_cast(u32, v19);
                At<u64>(frame, 0xA8) = 0x0;
                f32 t43 = t17;
                if (!((!(t40 < v20))))
                    t43 = t19;
                f32 t44 = (!(t40 < v20)) ? t23 : 0.0f;
                f32 t45 = (!(t40 < v20)) ? t25 : 1.0f;
                f32 t46 = (!(t40 < v20)) ? t24 : t42;
                f32 t47 = t16 + t43;
                f32 t48 = 1.0f - t47;
                f32 m14;
                f32 m15;
                f32 m17;
                f32 m18;
                f32 m16;
                if (t48 < 0.0f) {
                    f32 t49 = -(t46);
                    f32 t50 = -(t48);
                    f32 t51 = -(t44);
                    f32 t52 = -(t45);
                    f32 t53 = -(m12);
                    m14 = t49;
                    m15 = t50;
                    m17 = t53;
                    m18 = t51;
                    m16 = t52;
                } else {
                    m14 = t46;
                    m15 = t48;
                    m17 = m12;
                    m18 = t44;
                    m16 = t45;
                }
                f32 t54 = m9 * t14;
                f32 t55 = m8 * t13;
                f32 t56 = t54 - t55;
                f32 t57 = -(t56);
                f32 r0 = Fn_atan2f(m14, m15);
                f32 r1 = Fn_atan2f(t57, m17);
                Fn_atan2f(m18, m16);
                u64 v21 = self->mUnk30;
                f32 t58 = -(v17);
                At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, t58);
                At<u64>(frame, 0x58) = 0x0;
                f32 v22 = At<f32>((void*)v21, 0x414);
                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                At<u64>(frame, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t59), 0);
                At<u64>(frame, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t59), 1);
                v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t60), 0);
                At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t60), 1);
                v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(t61), 0);
                At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(t61), 1);
                f64 r3 = Fn_sinf(r0);
                At<f64>(frame, 0x60) = r3;
                f32 r4 = Fn_cosf(r0);
                u64 v23 = At<u64>(frame, 0xC0);
                u64 v24 = At<u64>(frame, 0xC8);
                u64 v25 = At<u64>(frame, 0x50);
                u64 v26 = At<u64>(frame, 0x58);
                u64 v27 = At<u64>(frame, 0x60);
                u64 v28 = At<u64>(frame, 0x68);
                u64 v29 = At<u64>(frame, 0xB0);
                u64 v30 = At<u64>(frame, 0xB8);
                u64 v31 = At<u64>(frame, 0xD0);
                u64 v32 = At<u64>(frame, 0xD8);
                v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                f32 t64 = -(__builtin_bit_cast(f32, (u32)v27));
                v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                u64 v33 = At<u64>(frame, 0x90);
                u64 v34 = At<u64>(frame, 0x98);
                v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                u64 v35 = At<u64>(frame, 0xA0);
                u64 v36 = At<u64>(frame, 0xA8);
                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), t62, 2);
                u64 v37 = G_71013BE1F0;
                u64 v38 = G_71013BE1F8;
                v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r4, vdupq_n_f32(0), 0), 0), t63, 2);
                u32 v39 = At<u32>((void*)t0, 0x10C);
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 1);
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t65), 0);
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t65), 1);
                v4f t70 = vfmaq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t68);
                v4f t71 = vaddq_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t72 = vfmaq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t68);
                At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t66), 0);
                At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t66), 1);
                At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t68), 0);
                At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t68), 1);
                v4f t73 = vfmaq_f32(t70, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t69);
                At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
                At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
                At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
                At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
                v4f t74 = vfmaq_f32(t71, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t69);
                v4f t75 = vaddq_f32(t69, t72);
                v4f t76 = vaddq_f32(t65, t73);
                v4f t77 = vdupq_laneq_f32(t76, 3);
                v4f t78 = vaddq_f32(t66, t74);
                v4f t79 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t76, 0);
                v4f t80 = vfmaq_laneq_f32(t79, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t76, 1);
                v4f t81 = vaddq_f32(t67, t75);
                v4f t82 = vfmaq_laneq_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t76, 2);
                v4f t83 = vsetq_lane_f32(vgetq_lane_f32(t77, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t84 = vdupq_laneq_f32(t78, 3);
                v4f t85 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t78, 0);
                v4f t86 = vfmaq_laneq_f32(t85, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t78, 1);
                v4f t87 = vfmaq_laneq_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t78, 2);
                v4f t88 = vsetq_lane_f32(vgetq_lane_f32(t84, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t89 = vdupq_laneq_f32(t81, 3);
                v4f t90 = vaddq_f32(t83, t82);
                v4f t91 = vaddq_f32(t88, t87);
                At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t90), 0);
                At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t90), 1);
                v4f t92 = vsetq_lane_f32(vgetq_lane_f32(t89, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t93 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t81, 0);
                v4f t94 = vfmaq_laneq_f32(t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t81, 1);
                At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 0);
                At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 1);
                v4f t95 = vfmaq_laneq_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t81, 2);
                v4f t96 = vaddq_f32(t92, t95);
                At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t96), 0);
                At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t96), 1);
                At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t69), 0);
                At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t69), 1);
                f32 m56;
                if (v39 == 0x1u) {
                    m56 = 0.0f;
                } else {
                    u64 v40 = self->mUnk30;
                    u64 v41 = self->mUnk6F28;
                    u64 v42 = self->mUnk6F30;
                    u64 v43 = At<u64>((void*)v40, 0x64);
                    f32 m49;
                    if (!(v41 == v43)) {
                        goto tail3;
                    }
                    {
                        u64 v44 = At<u64>((void*)v40, 0x6C);
                        if (v42 != v44) {
                            goto tail3;
                        }
                        m49 = 0.0f;
                        goto tail4;
                    }
                    tail3:;
                    {
                        u32 v45 = At<u32>((void*)v40, 0x308);
                        f32 m43;
                        if ((s32)v45 < (s32)0x1u) {
                            m43 = 0.0f;
                        } else {
                            u64 v46 = At<u64>((void*)v40, 0x310);
                            u64 v47 = At<u64>((void*)v46, 0x0);
                            f32 m37;
                            if (v47 != v41) {
                                goto tail5;
                            }
                            {
                                u64 v48 = At<u64>((void*)v46, 0x8);
                                f32 m24;
                                if ((u8*)v48 == (u8*)v42) {
                                    goto tail6;
                                } else {
                                    goto tail5;
                                }
                                tail6:;
                                {
                                    u32 v49 = At<u32>((void*)v40, 0x328);
                                    f32 m20;
                                    if ((s32)v49 <= (s32)0x0u) {
                                        m20 = 0.0f;
                                    } else {
                                        u64 v50 = At<u64>((void*)v40, 0x330);
                                        u64 t97 = (u64)((u8*)v50) + (0x0ull << 2);
                                        f32 v51 = At<f32>((void*)t97, 0x0);
                                        f32 v52 = G_71013BED94;
                                        [[gnu::nodebug]] f32 t98 = v51 * v52;
                                        f32 v53 = G_71013BE478;
                                        f32 t99 = t98 * v53;
                                        m20 = t99;
                                    }
                                    m24 = m20;
                                }
                                m37 = m24;
                                goto tail8;
                            }
                            tail5:;
                            {
                                f32 m30;
                                u64 l0 = 0x0;
                                for (;;) {
                                    u32 t100 = (u32)((u32)l0 + 0x1u);
                                    if ((s32)v45 <= (s32)(u32)(u8)t100) {
                                        m30 = 0.0f;
                                        break;
                                    } else {
                                        u32 t101 = (u32)(t100 & 0xFFu);
                                        u64 t102 = (u64)(v46 + ((u64)(u32)t101 << 4));
                                        u64 v54 = At<u64>((void*)t102, 0x0);
                                        u64 v55 = At<u64>((void*)t102, 0x8);
                                        if ((v54 == v41) ? v55 != v42 : 1) {
                                            l0 = (u64)t100;
                                            continue;
                                        } else {
                                            u32 v56 = At<u32>((void*)v40, 0x328);
                                            if ((s32)v56 <= (s32)t101) {
                                                m30 = 0.0f;
                                                break;
                                            } else {
                                                u64 v57 = At<u64>((void*)v40, 0x330);
                                                u64 t103 = (u64)((u8*)v57) + ((u64)t101 << 2);
                                                f32 v58 = At<f32>((void*)t103, 0x0);
                                                f32 v59 = G_71013BED94;
                                                [[gnu::nodebug]] f32 t104 = v58 * v59;
                                                f32 v60 = G_71013BE478;
                                                f32 t105 = t104 * v60;
                                                m30 = t105;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m37 = m30;
                            }
                            tail8:;
                            m43 = m37;
                        }
                        m49 = m43;
                    }
                    tail4:;
                    m56 = m49;
                }
                f32 v61 = G_71013BED30;
                f32 t106 = r1 + v61;
                f32 t107 = t106 + m56;
                f64 r5 = Fn_sinf(t107);
                At<f64>(frame, 0x0) = r5;
                f32 r6 = Fn_cosf(t107);
                u64 xj6_0 = JUNK_X(0);
                u64 v62 = At<u64>(frame, 0x0);
                u64 v63 = At<u64>(frame, 0x8);
                u64 v64 = At<u64>(frame, 0x80);
                u64 v65 = At<u64>(frame, 0x88);
                u64 v66 = At<u64>(frame, 0xB0);
                u64 v67 = At<u64>(frame, 0xB8);
                u64 v68 = self->mUnk1F0;
                f32 t108 = -(__builtin_bit_cast(f32, (u32)v62));
                v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                u64 v69 = G_71013BE320;
                u64 v70 = G_71013BE328;
                u64 v71 = self->mUnk30;
                v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 0), t109, 2);
                v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r6, vdupq_n_f32(0), 0), 0), t110, 2);
                v4f t113 = vaddq_f32(t111, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t114 = vfmaq_f32(t113, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t112);
                v4f t115 = vmulq_f32(t111, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t116 = vfmaq_laneq_f32(t115, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 1);
                u64 v72 = At<u64>(frame, 0x40);
                u64 v73 = At<u64>(frame, 0x48);
                v4f t117 = vfmaq_laneq_f32(t116, t112, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), 2);
                u64 v74 = At<u64>(frame, 0x70);
                u64 v75 = At<u64>(frame, 0x78);
                v4f t118 = vaddq_f32(t114, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t119 = vfmaq_laneq_f32(t115, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 1);
                u64 v76 = At<u64>(frame, 0x60);
                u64 v77 = At<u64>(frame, 0x68);
                v4f t120 = vfmaq_laneq_f32(t119, t112, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 2);
                v4f t121 = vaddq_f32(t117, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t122 = vmulq_f32(t118, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t123 = vfmaq_f32(t118, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t121);
                v4f t124 = vaddq_f32(t121, t122);
                v4f t125 = vfmaq_f32(t122, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t121);
                u64 v78 = At<u64>(frame, 0x20);
                u64 v79 = At<u64>(frame, 0x28);
                v4f t126 = vaddq_f32(t120, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t127 = vfmaq_f32(t123, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t126);
                v4f t128 = vfmaq_f32(t124, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t126);
                v4f t129 = vaddq_f32(t126, t125);
                v4f t130 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), t127);
                u64 v80 = At<u64>(frame, 0x30);
                u64 v81 = At<u64>(frame, 0x38);
                v4f t131 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), t128);
                u64 v82 = At<u64>(frame, 0x10);
                u64 v83 = At<u64>(frame, 0x18);
                v4f t132 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), t129);
                u64 v84 = At<u64>(frame, 0xC0);
                u64 v85 = At<u64>(frame, 0xC8);
                v4f t133 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), t130, 0);
                v4f t134 = vfmaq_laneq_f32(t133, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), t130, 1);
                v4f t135 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), t131, 0);
                v4f t136 = vfmaq_laneq_f32(t135, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), t131, 1);
                v4f t137 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), t132, 0);
                v4f t138 = vfmaq_laneq_f32(t137, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), t132, 1);
                v4f t139 = vdupq_laneq_f32(t131, 3);
                v4f t140 = vdupq_laneq_f32(t130, 3);
                v4f t141 = vdupq_laneq_f32(t132, 3);
                v4f t142 = vsetq_lane_f32(vgetq_lane_f32(t139, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                u64 v86 = At<u64>(frame, 0xD0);
                u64 v87 = At<u64>(frame, 0xD8);
                v4f t143 = vsetq_lane_f32(vgetq_lane_f32(t140, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                f32 v88 = At<f32>((void*)v71, 0x418);
                v4f t144 = vsetq_lane_f32(vgetq_lane_f32(t141, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t145 = vfmaq_laneq_f32(t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), t130, 2);
                v4f t146 = vfmaq_laneq_f32(t138, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), t132, 2);
                u64 v89 = At<u64>(frame, 0xA0);
                u64 v90 = At<u64>(frame, 0xA8);
                u64 v91 = At<u64>(frame, 0x90);
                u64 v92 = At<u64>(frame, 0x98);
                v4f t147 = vfmaq_laneq_f32(t136, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))), t131, 2);
                u32 t148 = (u32)((v88 > 0.0f) ? 0x3u : 0x0u);
                v4f t149 = vaddq_f32(t143, t145);
                At<u64>((void*)v68, 0x60) = v89;
                At<u64>((void*)v68, 0x68) = v90;
                At<u64>((void*)v68, 0x70) = v91;
                At<u64>((void*)v68, 0x78) = v92;
                u64 v93 = At<u64>(frame, 0x50);
                u64 v94 = At<u64>(frame, 0x58);
                At<u64>((void*)v68, 0x80) = v93;
                At<u64>((void*)v68, 0x88) = v94;
                v4f t150 = vaddq_f32(t142, t147);
                u64 v95 = self->mUnk1F0;
                v4f t151 = vaddq_f32(t144, t146);
                u32 v96 = At<u32>((void*)v95, 0x9C);
                if (v96 != 0x6u) {
                    goto tail9;
                }
                {
                    u32 v97 = At<u32>((void*)v95, 0xA0);
                    if (v97 != 0x80u) {
                        goto tail9;
                    }
                    f32 v98 = At<f32>((void*)v95, 0xA8);
                    if (!(v98 == 1.0f)) {
                        goto tail9;
                    }
                    f32 v99 = At<f32>((void*)v95, 0xAC);
                    if (!(v99 == 1.0f)) {
                        goto tail9;
                    }
                    f32 v100 = At<f32>((void*)v95, 0xB0);
                    if (!(v100 == 1.0f)) {
                        goto tail9;
                    }
                    f32 v101 = At<f32>((void*)v95, 0xB4);
                    if (!(v88 == v101)) {
                        goto tail9;
                    }
                    goto tail14;
                }
                tail9:;
                {
                    At<u16>((void*)v95, 0xA4) = (u16)t148;
                    At<f32>((void*)v95, 0xB4) = v88;
                    At<u16>((void*)v95, 0xB8) = 0x0;
                    At<u64>((void*)v95, 0x9C) = 0x8000000006;
                    At<u64>((void*)v95, 0xA8) = 0x3F8000003F800000;
                    At<u32>((void*)v95, 0xB0) = 0x3F800000;
                    u32 v102 = (u32)At<u8>((void*)v95, 0x99);
                    u32 t152 = (u32)(v102 | 0x1u);
                    At<u8>((void*)v95, 0x99) = (u8)t152;
                }
                tail14:;
                u64 v103 = self->mUnk1E8;
                At<u64>((void*)v103, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t149), 0);
                At<u64>((void*)v103, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t149), 1);
                At<u64>((void*)v103, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t150), 0);
                At<u64>((void*)v103, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t150), 1);
                At<u64>((void*)v103, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t151), 0);
                At<u64>((void*)v103, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t151), 1);
                u64 v104 = self->mUnk1E8;
                u32 v105 = At<u32>((void*)v104, 0x9C);
                u64 m67;
                if (v105 != 0x6u) {
                    goto tail15;
                }
                {
                    u32 v106 = At<u32>((void*)v104, 0xA0);
                    if (v106 != 0x80u) {
                        goto tail15;
                    }
                    f32 v107 = At<f32>((void*)v104, 0xA8);
                    if (!(v107 == 1.0f)) {
                        goto tail15;
                    }
                    f32 v108 = At<f32>((void*)v104, 0xAC);
                    if (!(v108 == 1.0f)) {
                        goto tail15;
                    }
                    f32 v109 = At<f32>((void*)v104, 0xB0);
                    if (!(v109 == 1.0f)) {
                        goto tail15;
                    }
                    f32 v110 = At<f32>((void*)v104, 0xB4);
                    if (!(v88 == v110)) {
                        goto tail15;
                    }
                    m67 = v104;
                    goto tail20;
                }
                tail15:;
                {
                    At<u16>((void*)v104, 0xA4) = (u16)t148;
                    At<u64>((void*)v104, 0xA8) = 0x3F8000003F800000;
                    At<u32>((void*)v104, 0xB0) = 0x3F800000;
                    u32 v111 = (u32)At<u8>((void*)v104, 0x99);
                    u32 t153 = (u32)(v111 | 0x1u);
                    At<u64>((void*)v104, 0x9C) = 0x8000000006;
                    At<f32>((void*)v104, 0xB4) = v88;
                    At<u16>((void*)v104, 0xB8) = 0x0;
                    At<u8>((void*)v104, 0x99) = (u8)t153;
                    u64 v112 = self->mUnk1E8;
                    m67 = v112;
                }
                tail20:;
                u32 v113 = (u32)At<u8>((void*)m67, 0x48);
                if (((v113 >> 1) & 1) == 0) {
                    u32 t154 = (u32)(v113 | 0x2u);
                    At<u8>((void*)m67, 0x48) = (u8)t154;
                    if (!(((v113 >> 2) & 1) != 0)) {
                        u32 t155 = (u32)(t154 & 0x3u);
                        if (!(t155 != 0x3u)) {
                            u64 v114 = At<u64>((void*)m67, 0x28);
                            u64 l1 = v114;
                            for (;;) {
                                u64 v115 = At<u64>((void*)l1, 0x0);
                                if (v115 != 0) {
                                    l1 = v115;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_nn_os((u8*)l1 + 0x78);
                            u64 v116 = At<u64>((void*)l1, 0x30);
                            At<u64>((void*)m67, 0x18) = v116;
                            At<u64>((void*)m67, 0x20) = 0x0;
                            if (!(v116 == 0)) {
                                At<u64>((void*)v116, 0x20) = m67;
                            }
                            u64 v117 = At<u64>((void*)l1, 0x38);
                            At<void*>((void*)l1, 0x38) = (u8*)v117 + 0x1;
                            u64 v118 = At<u64>((void*)l1, 0x28);
                            if (v118 == 0) {
                                At<u64>((void*)l1, 0x28) = m67;
                            }
                            u64 v119 = At<u64>((void*)l1, 0x30);
                            if (!(v119 != v116)) {
                                At<u64>((void*)l1, 0x30) = m67;
                            }
                            u64 r8 = Fn_7100063580(l1);
                            u64 v120 = At<u64>((void*)r8, 0x0);
                            Fn_71001C0B60(v120, (u8*)m67 + 0x38);
                            Fn_nn_os_6((u8*)l1 + 0x78);
                            u32 v121 = (u32)At<u8>((void*)m67, 0x48);
                            u32 t156 = (u32)(v121 | 0x4u);
                            At<u8>((void*)m67, 0x48) = (u8)t156;
                        }
                    }
                }
                u64 v122 = self->mUnk1F0;
                u32 v123 = (u32)At<u8>((void*)v122, 0x48);
                if (!(((v123 >> 1) & 1) != 0)) {
                    u32 t157 = (u32)(v123 | 0x2u);
                    At<u8>((void*)v122, 0x48) = (u8)t157;
                    if (!(((v123 >> 2) & 1) != 0)) {
                        u32 t158 = (u32)(t157 & 0x3u);
                        if (!(t158 != 0x3u)) {
                            u64 v124 = At<u64>((void*)v122, 0x28);
                            u64 l2 = v124;
                            for (;;) {
                                u64 v125 = At<u64>((void*)l2, 0x0);
                                if (v125 != 0) {
                                    l2 = v125;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_nn_os((u8*)l2 + 0x78);
                            u64 v126 = At<u64>((void*)l2, 0x30);
                            At<u64>((void*)v122, 0x18) = v126;
                            At<u64>((void*)v122, 0x20) = 0x0;
                            if (!(v126 == 0)) {
                                At<u64>((void*)v126, 0x20) = v122;
                            }
                            u64 v127 = At<u64>((void*)l2, 0x38);
                            At<void*>((void*)l2, 0x38) = (u8*)v127 + 0x1;
                            u64 v128 = At<u64>((void*)l2, 0x28);
                            if (v128 == 0) {
                                At<u64>((void*)l2, 0x28) = v122;
                            }
                            u64 v129 = At<u64>((void*)l2, 0x30);
                            if (!(v129 != v126)) {
                                At<u64>((void*)l2, 0x30) = v122;
                            }
                            u64 r12 = Fn_7100063580(l2);
                            u64 v130 = At<u64>((void*)r12, 0x0);
                            Fn_71001C0B60(v130, (u8*)v122 + 0x38);
                            Fn_nn_os_6((u8*)l2 + 0x78);
                            u32 v131 = (u32)At<u8>((void*)v122, 0x48);
                            u32 t159 = (u32)(v131 | 0x4u);
                            At<u8>((void*)v122, 0x48) = (u8)t159;
                        }
                    }
                }
            } else {
                u32 v132 = (u32)At<u8>((void*)v0, 0x48);
                u64 m123;
                if (((v132 >> 1) & 1) != 0) {
                    u32 t160 = (u32)(v132 & 0xFFFFFFFDu);
                    At<u8>((void*)v0, 0x48) = (u8)t160;
                    u64 v133 = self->mUnk1F0;
                    m123 = v133;
                } else {
                    m123 = v1;
                }
                u32 v134 = (u32)At<u8>((void*)m123, 0x48);
                if (((v134 >> 1) & 1) != 0) {
                    u32 t161 = (u32)(v134 & 0xFFFFFFFDu);
                    At<u8>((void*)m123, 0x48) = (u8)t161;
                }
            }
        }
    }
}
