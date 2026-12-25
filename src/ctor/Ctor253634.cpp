// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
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
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj253634 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100253634(Obj253634* self, u64 a1) __asm__("Fn_7100253634");

// 0x7100253634
u64 Fn_7100253634(Obj253634* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m11;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m11 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m8;
        if (m3 == t2) {
            m8 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m8 = t4;
        }
        m11 = m8;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m11, 0x0);
    u32 m39;
    u64 m214;
    if (!((u32)(v5 + 0x1u) == 0)) {
        m39 = v5;
        goto tail2;
    }
    {
        u64 v6 = At<u64>((void*)v0, 0xD0);
        u64 v7 = (u64)(s32)At<u32>((void*)v0, 0xC8);
        u64 m20;
        u64 m27;
        if ((u32)v7 == 0) {
            m20 = v6;
            goto tail3;
        }
        {
            u64 t5 = (u64)(v7 << 2);
            u64 l2 = v6;
            u64 l3 = t5;
            for (;;) {
                u32 v8 = At<u32>((void*)l2, 0x0);
                if (v8 == 0xFBBDACDu) {
                    m20 = l2;
                    goto tail3;
                } else {
                    u64 t6 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t6;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m27 = (u64)(u64)G_71013CE3C0;
            goto tail4;
        }
        tail3:;
        {
            u64 t7 = (u64)&((f32*)(v6))[v7];
            u64 m23;
            if (m20 != t7) {
                u64 v9 = At<u64>((void*)v0, 0xB0);
                u64 t8 = (u64)(m20 - v6);
                u64 t9 = (u64)(v9 + t8);
                m23 = t9;
            } else {
                m23 = (u64)(u64)G_71013CE3C0;
            }
            m27 = m23;
        }
        tail4:;
        u32 v10 = At<u32>((void*)m27, 0x0);
        if ((u32)(v10 + 0x1u) != 0) {
            m39 = v10;
            goto tail2;
        } else {
            goto tail5;
        }
        tail5:;
        {
        }
        m214 = 0x0;
        goto tail7;
    }
    tail2:;
    {
        u32 t10 = (u32)(m39 & 0x1FFFFu);
        u64 t11 = (u64)((u64)a1 + ((u64)(u32)t10 << 4));
        u64 t12 = (u64)((u8*)t11) + 0x570160ull;
        u64 v11 = At<u64>((void*)t12, 0x0);
        u64 m178;
        if (v11 == 0) {
            goto tail8;
        }
        {
            u32 v12 = At<u32>((void*)v11, 0x18);
            if (v12 != m39) {
                goto tail8;
            }
            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
            u32 t13 = (u32)(v13 & 0x6u);
            if (t13 != 0x2u) {
                goto tail8;
            }
            u64 v14 = At<u64>((void*)v11, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x18);
            u64 r0 = ((u64 (*)(u64))v15)(v11);
            if ((u32)r0 != 0xFBBDACDu) {
                goto tail8;
            }
            u64 v16 = At<u64>((void*)v11, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x80);
            u64 r1 = ((u64 (*)(u64, u64))v17)(v11, a1);
            u64 m112;
            if (r1 == 0) {
                m112 = r1;
            } else {
                f64 v18 = At<f64>((void*)r1, 0x28);
                f64 v19 = At<f64>((void*)r1, 0x30);
                f64 v20 = At<f64>((void*)r1, 0x120);
                f64 v21 = At<f64>((void*)r1, 0x128);
                f64 t14 = v19 - v21;
                f64 v22 = At<f64>((void*)r1, 0x130);
                f64 t15 = v18 - v20;
                f64 v23 = At<f64>((void*)r1, 0x38);
                u64 v24 = At<u64>((void*)r1, 0x168);
                f32 t16 = (f32)t14;
                f64 t17 = v23 - v22;
                f32 t18 = (f32)t15;
                f32 t19 = (f32)t17;
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t18);
                At<u64>(frame, 0x8) = 0x0;
                u64 m70;
                f32 m69;
                v4f m58;
                f32 m68;
                if (v24 == 0) {
                    u64 v25 = At<u64>(frame, 0x0);  // warm 1
                    u64 v26 = At<u64>(frame, 0x8);  // warm 1
                    m70 = v24;  // warm 1
                    m69 = t16;  // warm 1
                    m58 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));  // warm 1
                    m68 = t19;  // warm 1
                } else {
                    u64 v27 = At<u64>((void*)v24, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x20);
                    u64 r2 = ((u64 (*)(u64, f32, f64, f64, f64))v28)(v24, t18, t14, t17, v22);
                    u64 v29 = At<u64>(frame, 0x0);
                    u64 v30 = At<u64>(frame, 0x8);
                    f32 m54;
                    v4f m42;
                    f32 m53;
                    if ((u32)r2 != 0x7u) {
                        m54 = t16;
                        m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30)));
                        m53 = t19;
                    } else {
                        f64 v31 = At<f64>((void*)r1, 0x28);
                        f64 v32 = At<f64>((void*)r1, 0x30);
                        u64 v33 = At<u64>((void*)r1, 0x168);
                        f64 v34 = At<f64>((void*)r1, 0x120);
                        f64 v35 = At<f64>((void*)r1, 0x128);
                        f64 t20 = v32 - v35;
                        f64 v36 = At<f64>((void*)r1, 0x130);
                        f32 v37 = At<f32>((void*)r1, 0x48);
                        f32 v38 = At<f32>((void*)r1, 0x4C);
                        f32 t21 = v38 + v38;
                        f64 t22 = v31 - v34;
                        f64 v39 = At<f64>((void*)r1, 0x38);
                        f32 t23 = v37 + v37;
                        f64 t24 = v39 - v36;
                        f32 t25 = (f32)t22;
                        f32 t26 = (f32)t20;
                        f32 t27 = (f32)t24;
                        f32 v40 = At<f32>((void*)r1, 0x40);
                        f32 v41 = At<f32>((void*)r1, 0x44);
                        f32 t28 = v41 + v41;
                        f32 t29 = v40 * t23;
                        f32 t30 = v41 * t28;
                        f32 t31 = t28 * v37;
                        f32 t32 = v37 * t23;
                        f32 t33 = v40 * t28;
                        f32 t34 = v40 * t21;
                        f32 t35 = t28 * v38;
                        f32 t36 = t23 * v38;
                        f32 t37 = v38 * t21;
                        f32 t38 = 1.0f - t32;
                        f32 t39 = 1.0f - t30;
                        f32 t40 = t35 + t29;
                        f32 t41 = t35 - t29;
                        f32 t42 = t31 - t34;
                        f32 t43 = t31 + t34;
                        f32 t44 = t36 - t33;
                        f32 t45 = t33 + t36;
                        f32 t46 = t38 - t37;
                        f32 t47 = t39 - t37;
                        f32 t48 = t39 - t32;
                        f32 v42 = At<f32>((void*)v33, 0x24);
                        f32 v43 = At<f32>((void*)v33, 0x28);
                        f32 v44 = At<f32>((void*)v33, 0x2C);
                        f32 v45 = At<f32>((void*)v33, 0x30);
                        f32 t49 = v42 + v45;
                        v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 1);
                        v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 1);
                        f32 v46 = At<f32>((void*)v33, 0x34);
                        f32 v47 = At<f32>((void*)v33, 0x38);
                        f32 t52 = v43 + v46;
                        v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t50, 2);
                        f32 t54 = t52 * 0.5f;
                        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t51, 2);
                        v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t53, 3);
                        v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t55, 3);
                        f32 t58 = v44 + v47;
                        v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t61 = t49 * 0.5f;
                        f32 t62 = t58 * 0.5f;
                        v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t59, 2);
                        v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t60, 2);
                        v4f t65 = vzip1q_f32(t56, t63);
                        v4f t66 = vzip2q_f32(t56, t63);
                        v4f t67 = vzip1q_f32(t57, t64);
                        v4f t68 = vzip2q_f32(t57, t64);
                        v4f t69 = vmulq_laneq_f32(t67, vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0);
                        v4f t70 = vfmaq_laneq_f32(t69, t68, vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0);
                        v4f t71 = vfmaq_laneq_f32(t70, t65, vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0);
                        v4f t72 = vaddq_f32(t66, t71);
                        f32 t73 = vgetq_lane_f32(t72, 2);
                        f32 t74 = vgetq_lane_f32(t72, 1);
                        m54 = t74;
                        m42 = t72;
                        m53 = t73;
                    }
                    m70 = r2;
                    m69 = m54;
                    m58 = m42;
                    m68 = m53;
                }
                u64 v48 = (u64)(s32)At<u32>((void*)r1, 0x1D8);
                if ((u32)v48 == 0) {
                    goto tail8;
                }
                f32 v49 = At<f32>((void*)r1, 0x40);
                f32 v50 = At<f32>((void*)r1, 0x44);
                f32 v51 = At<f32>((void*)r1, 0x48);
                f32 v52 = At<f32>((void*)r1, 0x4C);
                f32 t75 = v50 + v50;
                f32 t76 = v52 + v52;
                u64 v53 = At<u64>((void*)r1, 0x218);
                u32 v54 = At<u32>((void*)r1, 0x0);
                u64 v55 = At<u64>((void*)r1, 0xB40);
                u64 t77 = (u64)&((u64*)(v53))[v48];
                f32 t78 = v51 + v51;
                f32 t79 = v50 * t75;
                f32 t80 = v49 * t75;
                f32 t81 = v49 * t76;
                f32 t82 = t75 * v51;
                f32 t83 = t78 * v52;
                f32 t84 = v52 * t76;
                f32 t85 = 1.0f - t79;
                f32 t86 = t82 - t81;
                f32 t87 = t80 + t83;
                f32 t88 = t85 - t84;
                f32 t89 = -(t86);
                f32 t90 = -(t87);
                f32 t91 = -(t88);
                u64 l4 = m70;
                u64 l5 = v53;
                for (;;) {
                    u64 v56 = (u64)(s32)At<u32>((void*)l5, 0x0);
                    u64 t92 = (u64)(v55 + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x90u);
                    u32 v57 = At<u32>((void*)t92, 0x30);
                    u32 v58 = At<u32>((void*)t92, 0x78);
                    u64 m79;
                    if ((v57 != v54) ? v58 == v54 : 1) {
                        if ((u32)((u32)v56 + 0x1u) == 0) {  // warm 2
                            m79 = l4;  // warm 2
                            goto tail9;  // warm 2
                        } else {
                            u32 v59 = At<u32>((void*)l5, 0x4);  // warm 3
                            u32 t93 = (u32)(v59 - (u32)v56);  // warm 3
                            if (t93 > 0x7FFFFFFEu) {  // warm 3
                                m79 = l4;  // warm 3
                                goto tail9;  // warm 3
                            } else {
                                u64 v60 = At<u64>((void*)r1, 0xDA8);  // warm 4
                                u64 t94 = (u64)(v55 + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x90u);  // warm 4
                                u64 l6 = l4;  // warm 4
                                u64 l7 = 0x0;  // warm 4
                                u64 l8 = t94;  // warm 4
                                u64 l9 = 0xFFFFFFFFFFFFFFFF;  // warm 4
                                for (;;) {  // warm 4
                                    u32 v61 = At<u32>((void*)l8, 0x30);  // warm 4
                                    u64 m73;  // warm 4
                                    if (v61 == v54) {  // warm 4
                                        u64 t95 = (u64)(l7 + v56);  // warm 4
                                        u64 t96 = (u64)(v55 + t95 * 0x90ull);  // warm 4
                                        u64 t97 = (u64)(t96 + 0x48ull);  // warm 4
                                        m73 = t97;  // warm 4
                                    } else {
                                        m73 = l8;  // warm 5
                                    }
                                    u64 v62 = (u64)(s16)At<u16>((void*)m73, 0x4);  // warm 6
                                    u64 t98 = (u64)(v60 + (u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0xCu);  // warm 6
                                    f32 v63 = At<f32>((void*)t98, 0x0);  // warm 6
                                    f32 v64 = At<f32>((void*)t98, 0x4);  // warm 6
                                    f32 v65 = At<f32>((void*)t98, 0x8);  // warm 6
                                    f32 t99 = v64 - m69;  // warm 6
                                    f32 t100 = v63 - vgetq_lane_f32(m58, 0);  // warm 6
                                    f32 t101 = v65 - m68;  // warm 6
                                    f32 t102 = t99 * t91;  // warm 6
                                    f32 v66 = At<f32>(G_71013BEC88, 0);  // warm 6
                                    f32 t103 = __builtin_elementwise_fma(t100, t89, t102);  // warm 6
                                    f32 t104 = __builtin_elementwise_fma(t101, t90, t103);  // warm 6
                                    if (t104 >= v66) {  // warm 6
                                        goto brk2;  // warm 6
                                    } else {
                                        if ((u64)((u64)l9 + 0x1) < (u64)t93) {  // warm 7
                                            u64 nl6 = (u64)(u64)G_71013BE000;  // warm 7
                                            u64 nl7 = (u64)((u64)l7 + 0x1);  // warm 7
                                            u64 nl8 = (u64)((u64)l8 + 0x90);  // warm 7
                                            u64 nl9 = (u64)((u64)l9 + 0x1);  // warm 7
                                            l6 = nl6;  // warm 7
                                            l7 = nl7;  // warm 7
                                            l8 = nl8;  // warm 7
                                            l9 = nl9;  // warm 7
                                            continue;
                                        } else {
                                            m79 = (u64)(u64)G_71013BE000;  // warm 8
                                            goto tail9;  // warm 8
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        m79 = l4;
                        goto tail9;
                    }
                    tail9:;
                    {
                        if ((u64)((u64)l5 + 0x8) != t77) {
                            u64 nl4 = m79;
                            u64 nl5 = (u64)((u64)l5 + 0x8);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            goto tail8;
                        }
                    }
                }
                brk2:;
                m112 = 0x1;
            }
            m178 = m112;
            goto tail13;
        }
        tail8:;
        {
            m178 = 0x0;
        }
        tail13:;
        m214 = m178;
    }
    tail7:;
    return m214;
}
