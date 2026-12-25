// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE160[] __asm__("g_71013BE160");
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0");
extern const u64 G_71013C2E78 __asm__("g_71013C2E78");
extern u8 G_71013C2E80[] __asm__("g_71013C2E80");
bool Fn_71000F3EBC(void*, void*) __asm__("Fn_71000F3EBC");
u64 Fn_7100233A90(void*, void*) __asm__("Fn_7100233A90");

struct Obj233760 {
    u8 mData[1];
};

u32 Init233760(Obj233760* self, u8* a1, u8* a2, u8* a3);

// 0x7100233760
u32 Init233760(Obj233760* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x60];
    u64 r0 = Fn_7100233A90(a1, a3);
    void* m16;
    u32 m17;
    void* m15;
    if ((u32)r0 != 0) {
        void* m9;
        u32 m10;
        void* m8;
        if ((u32)r0 == 0x1u) {
            m9 = a1;
            m10 = 0x1;
            m8 = a3;
        } else {
            u64 v0 = At<u64>(a3, 0x0);
            u64 v1 = At<u64>(a3, 0x8);
            u64 v2 = At<u64>(a3, 0x10);
            u64 v3 = At<u64>(a3, 0x18);
            u64 v4 = At<u64>(a3, 0x20);
            u64 v5 = At<u64>(a3, 0x28);
            f32 v6 = At<f32>(a3, 0x30);
            f32 t0 = -(v6);
            v4f t1 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
            v4f t2 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
            f32 v7 = At<f32>(a3, 0x34);
            f32 v8 = At<f32>(a3, 0x38);
            v4f t3 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t4 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            f32 t5 = -(v8);
            f32 t6 = -(v7);
            v4f t7 = vzip1q_f32(t1, t3);
            v4f t8 = vzip2q_f32(t1, t3);
            v4f t9 = vzip1q_f32(t2, t4);
            v4f t10 = vzip2q_f32(t2, t4);
            f32 v9 = At<f32>(a1, 0x44);
            f32 v10 = At<f32>(a1, 0x48);
            f32 v11 = At<f32>(a1, 0x4C);
            f32 v12 = At<f32>(a1, 0x50);
            f32 m0;
            u64 l0 = 0x0;
            for (;;) {
                u32 v13 = At<u32>(a3, 0x38);
                At<f32>(frame, 0x0) = t0;
                At<f32>(frame, 0x4) = t6;
                At<f32>(frame, 0x8) = t5;
                At<u32>(frame, 0x14) = v13;
                u64 v14 = At<u64>(a3, 0x30);
                At<u64>(frame, 0xC) = v14;
                u32 t11 = (u32)((u32)l0 & 0x1u);
                u64 t12 = (u64)((u64)(u64)(u32)t11 * (u64)(u64)(u32)0xCu);
                u64 t13 = (u64)((frame + 0x0)) + t12;
                f32 v15 = At<f32>((void*)t13, 0x0);
                u32 t14 = (u32)(((u32)l0 >> 1) & 0x1);
                u64 t15 = (u64)((u64)(u64)((frame + 0x0)) + (u64)(u64)(u32)t14 * (u64)(u64)(u32)0xCu);
                f32 v16 = At<f32>((void*)t15, 0x4);
                u32 t16 = (u32)(((u32)l0 >> 2) & 0x1);
                u64 t17 = (u64)((u64)(u64)((frame + 0x0)) + (u64)(u64)(u32)t16 * (u64)(u64)(u32)0xCu);
                u32 v17 = At<u32>((void*)t17, 0x8);
                v4f t18 = vmulq_laneq_f32(t7, vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0);
                v4f t19 = vfmaq_laneq_f32(t18, t8, vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0);
                f64 t20 = __builtin_bit_cast(f64, (u64)v17);
                v4f t21 = vfmaq_laneq_f32(t19, t9, vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), 0);
                v4f t22 = vaddq_f32(t10, t21);
                f32 t23 = v10 * vgetq_lane_f32(t22, 1);
                f32 t24 = __builtin_elementwise_fma(v9, vgetq_lane_f32(t22, 0), t23);
                f32 t25 = __builtin_elementwise_fma(v11, vgetq_lane_f32(t22, 2), t24);
                u32 t26 = (u32)((u32)l0 + 0x1u);
                if ((!(t25 >= v12)) ? (u32)l0 != 0x7u : 0) {
                    l0 = (u64)t26;
                    continue;
                } else {
                    m0 = t25;
                    break;
                }
            }
            u32 t27 = (u32)((m0 >= v12) ? 0x3u : 0x0u + 1);
            m9 = a1;
            m10 = t27;
            m8 = a3;
        }
        m16 = m9;
        m17 = m10;
        m15 = m8;
    } else {
        m16 = a1;
        m17 = 0x0;
        m15 = a3;
    }
    f32 v18 = At<f32>(a2, 0x0);
    f32 v19 = At<f32>(a2, 0x4);
    f32 v20 = At<f32>((void*)m16, 0x68);
    f32 v21 = At<f32>((void*)m16, 0x6C);
    f32 t28 = v19 * v21;
    f32 t29 = __builtin_elementwise_fma(v18, v20, t28);
    f32 v22 = At<f32>((void*)m16, 0x70);
    f32 v23 = At<f32>(a2, 0x8);
    f32 v24 = At<f32>(a2, 0xC);
    f32 t30 = __builtin_elementwise_fma(v23, v22, t29);
    u32 m50;
    u32 m52;
    u32 m49;
    u32 m53;
    u32 m51;
    if (!(t30 >= v24)) {
        f32 v25 = At<f32>((void*)m16, 0x74);
        f32 v26 = At<f32>((void*)m16, 0x78);
        f32 t31 = v19 * v26;
        f32 v27 = At<f32>((void*)m16, 0x7C);
        f32 t32 = __builtin_elementwise_fma(v18, v25, t31);
        f32 t33 = __builtin_elementwise_fma(v23, v27, t32);
        u32 t34 = __builtin_bit_cast(u32, v27);
        u32 m43;
        u32 m42;
        u32 m45;
        u32 m44;
        if (t33 >= v24) {
            u32 v28 = At<u32>(self, 0x8);
            u32 t35 = (u32)(m17 | 0x4u);
            u32 v29 = At<u32>((void*)m16, 0x88);
            u32 v30 = At<u32>((void*)m16, 0x94);
            m43 = v28;
            m42 = v29;
            m45 = v30;
            m44 = t35;
        } else {
            f32 v31 = At<f32>((void*)m16, 0x80);
            f32 v32 = At<f32>((void*)m16, 0x84);
            f32 t36 = v19 * v32;
            f32 t37 = __builtin_elementwise_fma(v18, v31, t36);
            f32 v33 = At<f32>((void*)m16, 0x88);
            f32 t38 = __builtin_elementwise_fma(v23, v33, t37);
            u32 m34;
            u32 m33;
            u32 m36;
            u32 m35;
            if (t38 >= v24) {
                u32 v34 = At<u32>(self, 0x8);
                u32 t39 = (u32)(m17 | 0x4u);
                u32 v35 = At<u32>((void*)m16, 0x88);
                u32 v36 = At<u32>((void*)m16, 0x94);
                m34 = v34;
                m33 = v35;
                m36 = v36;
                m35 = t39;
            } else {
                f32 v37 = At<f32>((void*)m16, 0x8C);
                f32 v38 = At<f32>((void*)m16, 0x90);
                f32 t40 = v19 * v38;
                f32 t41 = __builtin_elementwise_fma(v18, v37, t40);
                f32 v39 = At<f32>((void*)m16, 0x94);
                f32 t42 = __builtin_elementwise_fma(v23, v39, t41);
                u32 m26;
                u32 m25;
                u32 m28;
                u32 m27;
                if (t42 >= v24) {
                    u32 v40 = At<u32>(self, 0x8);
                    u32 t43 = (u32)(m17 | 0x4u);
                    u32 v41 = At<u32>((void*)m16, 0x88);
                    u32 v42 = At<u32>((void*)m16, 0x94);
                    m26 = v40;
                    m25 = v41;
                    m28 = v42;
                    m27 = t43;
                } else {
                    f32 v43 = At<f32>(self, 0x0);
                    f32 v44 = At<f32>(self, 0x4);
                    f32 t44 = v19 * v44;
                    f32 t45 = __builtin_elementwise_fma(v18, v43, t44);
                    f32 v45 = At<f32>(self, 0x8);
                    f32 t46 = __builtin_elementwise_fma(v23, v45, t45);
                    u32 m19;
                    u32 m18;
                    u32 m21;
                    u32 m20;
                    if (t46 >= v24) {
                        u32 v46 = At<u32>(self, 0x8);
                        u32 t47 = (u32)(m17 | 0x4u);
                        u32 v47 = At<u32>((void*)m16, 0x88);
                        u32 v48 = At<u32>((void*)m16, 0x94);
                        m19 = v46;
                        m18 = v47;
                        m21 = v48;
                        m20 = t47;
                    } else {
                        u32 t48 = __builtin_bit_cast(u32, v33);
                        u32 t49 = __builtin_bit_cast(u32, v39);
                        u32 t50 = __builtin_bit_cast(u32, v45);
                        m19 = t50;
                        m18 = t48;
                        m21 = t49;
                        m20 = m17;
                    }
                    m26 = m19;
                    m25 = m18;
                    m28 = m21;
                    m27 = m20;
                }
                m34 = m26;
                m33 = m25;
                m36 = m28;
                m35 = m27;
            }
            m43 = m34;
            m42 = m33;
            m45 = m36;
            m44 = m35;
        }
        m50 = m43;
        m52 = t34;
        m49 = m42;
        m53 = m45;
        m51 = m44;
    } else {
        u32 v49 = At<u32>((void*)m16, 0x7C);
        u32 v50 = At<u32>(self, 0x8);
        u32 t51 = (u32)(m17 | 0x4u);
        u32 v51 = At<u32>((void*)m16, 0x88);
        u32 v52 = At<u32>((void*)m16, 0x94);
        m50 = v50;
        m52 = v49;
        m49 = v51;
        m53 = v52;
        m51 = t51;
    }
    f64 v53 = At<f64>(self, 0x0);
    f64 t52 = __builtin_bit_cast(f64, (u64)m50);
    u64 v54 = G_71013C2E78;
    u64 v55 = At<u64>(G_71013C2E80, 0);
    v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f64 v56 = At<f64>((void*)m16, 0x68);
    At<u64>(frame, 0x8) = v54;
    At<u64>(frame, 0x10) = v55;
    v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0))), 1));
    u64 v57 = At<u64>(G_71013BE160, 0);
    u64 v58 = At<u64>(G_71013BE160, 0x8);
    u64 v59 = At<u64>(G_71013BE2E0, 0);
    u64 v60 = At<u64>(G_71013BE2E0, 0x8);
    u64 t55 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
    v4f t56 = vminq_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))));
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
    v4f t57 = vmaxq_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))));
    v4f t58 = vcombine_f32(vget_low_f32(vmaxq_f32(t57, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t59 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t53), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0))), 1));
    At<f32>((void*)t55, 0x0) = vgetq_lane_f32(t56, 2);
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
    v4f t60 = vextq_f32(t57, t57, 2);
    u64 v61 = At<u64>(frame, 0x0);
    u64 v62 = At<u64>(frame, 0x8);
    v4f t61 = vsetq_lane_f32(0.0f, t60, 1);
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t58), 0);
    v4f t62 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), t59);
    f64 t63 = __builtin_bit_cast(f64, (u64)m52);
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t62), 0);
    At<f32>((void*)t55, 0x0) = vgetq_lane_f32(t62, 2);
    v4f t64 = vcombine_f32(vget_low_f32(vmaxq_f32(t61, t53)), vdup_n_f32(0));
    f64 v63 = At<f64>((void*)m16, 0x74);
    u64 v64 = At<u64>(frame, 0x0);
    u64 v65 = At<u64>(frame, 0x8);
    v4f t65 = vsetq_lane_f32(0.0f, t64, 1);
    v4f t66 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0))), 1));
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t66), 0);
    v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t69 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), t67);
    f64 v66 = At<f64>((void*)m16, 0x80);
    f64 t70 = __builtin_bit_cast(f64, (u64)m49);
    v4f t71 = vcombine_f32(vget_low_f32(vmaxq_f32(t66, vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t72 = vsetq_lane_f32(0.0f, t68, 1);
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t69), 0);
    v4f t73 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0))), 1));
    At<f32>((void*)t55, 0x0) = vgetq_lane_f32(t69, 2);
    u64 v67 = At<u64>(frame, 0x0);
    u64 v68 = At<u64>(frame, 0x8);
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
    v4f t74 = vcombine_f32(vget_low_f32(vmaxq_f32(t72, vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t75 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), t73);
    f64 v69 = At<f64>((void*)m16, 0x8C);
    v4f t76 = vsetq_lane_f32(0.0f, t74, 1);
    v4f t77 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t75), 0);
    At<f32>((void*)t55, 0x0) = vgetq_lane_f32(t75, 2);
    v4f t78 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t76), 0), vreinterpretq_u64_f32(t71), 1));
    f64 t79 = __builtin_bit_cast(f64, (u64)m53);
    v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0))), 1));
    u64 v70 = At<u64>(frame, 0x0);
    u64 v71 = At<u64>(frame, 0x8);
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t77), 0);
    v4f t81 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t80);
    v4f t82 = vmaxq_f32(t78, t80);
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t81), 0);
    At<f32>((void*)t55, 0x0) = vgetq_lane_f32(t81, 2);
    At<f32>(frame, 0x14) = vgetq_lane_f32(t82, 2);
    bool r1 = Fn_71000F3EBC(m15, (frame + 0x0));
    u32 m54;
    if (r1) {
        u32 t83 = (u32)(m51 | 0x8u);
        m54 = t83;
    } else {
        m54 = m51;
    }
    return m54;
}
