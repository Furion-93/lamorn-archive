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

struct Obj233C50 {
    u8 mData[1];
};

u32 Init233C50(Obj233C50* self, u8* a1, u8* a2, u8* a3);

// 0x7100233C50
u32 Init233C50(Obj233C50* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a1, 0x0);
    u32 m21;
    void* m22;
    if (v0 == 0) {
        m21 = 0x1;
        m22 = a3;
    } else {
        f32 v1 = At<f32>(a3, 0x0);
        f32 v2 = At<f32>(a3, 0x4);
        f32 v3 = At<f32>(a3, 0x8);
        f32 v4 = At<f32>(a3, 0xC);
        f32 v5 = At<f32>(a3, 0x10);
        f32 v6 = At<f32>(a3, 0x14);
        u32 v7 = (u32)At<u8>(a1, 0xC8);
        u32 m10;
        u64 l0 = 0x0;
        u64 l1 = (u64)(u64)(u8*)a1 + 0x10;
        u64 l2 = 0x1;
        for (;;) {
            u32 t0 = (u32)(v7 >> ((u32)l0 & 31));
            if (((t0 >> 0) & 1) == 0) {
                if ((u64)v0 != (u64)(u64)((u8*)l0 + 0x1)) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    if ((u32)l2 == 0x1u) {
                        m10 = 0x1;
                        break;
                    } else {
                        f32 v8 = At<f32>(a1, 0x44);
                        f32 v9 = At<f32>(a1, 0x48);
                        f32 t1 = v2 * v9;
                        f32 v10 = At<f32>(a1, 0x4C);
                        f32 v11 = At<f32>(a1, 0x50);
                        f32 t2 = v9 * v5;
                        f32 t3 = __builtin_elementwise_fma(v8, v1, t1);
                        f32 t4 = __builtin_elementwise_fma(v8, v4, t1);
                        f32 t5 = __builtin_elementwise_fma(v8, v1, t2);
                        f32 t6 = __builtin_elementwise_fma(v8, v4, t2);
                        f32 t7 = __builtin_elementwise_fma(v10, v3, t3);
                        f32 t8 = __builtin_elementwise_fma(v10, v3, t5);
                        f32 t9 = __builtin_elementwise_fma(v10, v6, t3);
                        f32 t10 = __builtin_elementwise_fma(v10, v6, t5);
                        f32 t11 = __builtin_elementwise_fma(v10, v6, t6);
                        f32 t12 = __builtin_elementwise_fma(v10, v3, t4);
                        f32 t13 = __builtin_elementwise_fma(v10, v3, t6);
                        f32 t14 = __builtin_elementwise_fma(v10, v6, t4);
                        if ((((((((!(t7 >= v11)) ? !(t12 >= v11) : 0) ? !(t8 >= v11) : 0) ? !(t13 >= v11) : 0) ? !(t9 >= v11) : 0) ? !(t14 >= v11) : 0) ? !(t10 >= v11) : 0) ? !(t11 >= v11) : 0) {
                            m10 = 0x1;
                            break;
                        } else {
                            m10 = 0x3;
                            break;
                        }
                    }
                }
            } else {
                f32 v12 = At<f32>((void*)l1, -0xC);
                f32 v13 = At<f32>((void*)l1, -0x8);
                f32 v14 = At<f32>((void*)l1, -0x4);
                f32 t15 = (v12 >= 0.0f) ? v1 : v4;
                f32 t16 = (v13 >= 0.0f) ? v2 : v5;
                f32 t17 = v13 * t16;
                f32 t18 = __builtin_elementwise_fma(v12, t15, t17);
                f32 t19 = (v14 >= 0.0f) ? v3 : v6;
                f32 v15 = At<f32>((void*)l1, 0x0);
                f32 t20 = __builtin_elementwise_fma(v14, t19, t18);
                if (t20 >= v15) {
                    m10 = 0x0;
                    break;
                } else {
                    u32 m4;
                    if ((u32)l2 != 0x1u) {
                        m4 = 0x2;
                    } else {
                        f32 t21 = (v12 >= 0.0f) ? v4 : v1;
                        f32 t22 = (v13 >= 0.0f) ? v5 : v2;
                        [[gnu::nodebug]] f32 t23 = v13 * t22;
                        f32 t24 = __builtin_elementwise_fma(v12, t21, t23);
                        f32 t25 = (v14 >= 0.0f) ? v6 : v3;
                        f32 t26 = __builtin_elementwise_fma(v14, t25, t24);
                        u32 t27 = (u32)((t26 >= v15) ? 0x2u : 0x0u + 1);
                        m4 = t27;
                    }
                    if ((u64)v0 != (u64)(u64)((u8*)l0 + 0x1)) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        u64 nl2 = (u64)m4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        if (m4 == 0x1u) {
                            m10 = 0x1;
                            break;
                        } else {
                            f32 v16 = At<f32>(a1, 0x44);
                            f32 v17 = At<f32>(a1, 0x48);
                            f32 t28 = v2 * v17;
                            f32 v18 = At<f32>(a1, 0x4C);
                            f32 v19 = At<f32>(a1, 0x50);
                            f32 t29 = v17 * v5;
                            f32 t30 = __builtin_elementwise_fma(v16, v1, t28);
                            f32 t31 = __builtin_elementwise_fma(v16, v4, t28);
                            f32 t32 = __builtin_elementwise_fma(v16, v1, t29);
                            f32 t33 = __builtin_elementwise_fma(v16, v4, t29);
                            f32 t34 = __builtin_elementwise_fma(v18, v3, t30);
                            f32 t35 = __builtin_elementwise_fma(v18, v3, t32);
                            f32 t36 = __builtin_elementwise_fma(v18, v6, t30);
                            f32 t37 = __builtin_elementwise_fma(v18, v6, t32);
                            f32 t38 = __builtin_elementwise_fma(v18, v6, t33);
                            f32 t39 = __builtin_elementwise_fma(v18, v3, t31);
                            f32 t40 = __builtin_elementwise_fma(v18, v3, t33);
                            f32 t41 = __builtin_elementwise_fma(v18, v6, t31);
                            if ((((((((!(t34 >= v19)) ? !(t39 >= v19) : 0) ? !(t35 >= v19) : 0) ? !(t40 >= v19) : 0) ? !(t36 >= v19) : 0) ? !(t41 >= v19) : 0) ? !(t37 >= v19) : 0) ? !(t38 >= v19) : 0) {
                                m10 = 0x1;
                                break;
                            } else {
                                m10 = 0x3;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m21 = m10;
        m22 = a3;
    }
    f32 v20 = At<f32>(a2, 0x0);
    f32 v21 = At<f32>(a2, 0x4);
    f32 v22 = At<f32>(a1, 0x68);
    f32 v23 = At<f32>(a1, 0x6C);
    f32 t42 = v21 * v23;
    f32 t43 = __builtin_elementwise_fma(v20, v22, t42);
    f32 v24 = At<f32>(a1, 0x70);
    f32 v25 = At<f32>(a2, 0x8);
    f32 v26 = At<f32>(a2, 0xC);
    f32 t44 = __builtin_elementwise_fma(v25, v24, t43);
    u32 m57;
    u32 m58;
    u32 m56;
    u32 m55;
    u32 m54;
    if (!(t44 >= v26)) {
        f32 v27 = At<f32>(a1, 0x74);
        f32 v28 = At<f32>(a1, 0x78);
        f32 t45 = v21 * v28;
        f32 v29 = At<f32>(a1, 0x7C);
        f32 t46 = __builtin_elementwise_fma(v20, v27, t45);
        f32 t47 = __builtin_elementwise_fma(v25, v29, t46);
        u32 t48 = __builtin_bit_cast(u32, v29);
        u32 m50;
        u32 m49;
        u32 m48;
        u32 m47;
        if (t47 >= v26) {
            u32 v30 = At<u32>(self, 0x8);
            u32 t49 = (u32)(m21 | 0x4u);
            u32 v31 = At<u32>(a1, 0x88);
            u32 v32 = At<u32>(a1, 0x94);
            m50 = v30;
            m49 = v31;
            m48 = v32;
            m47 = t49;
        } else {
            f32 v33 = At<f32>(a1, 0x80);
            f32 v34 = At<f32>(a1, 0x84);
            f32 t50 = v21 * v34;
            f32 t51 = __builtin_elementwise_fma(v20, v33, t50);
            f32 v35 = At<f32>(a1, 0x88);
            f32 t52 = __builtin_elementwise_fma(v25, v35, t51);
            u32 m41;
            u32 m40;
            u32 m39;
            u32 m38;
            if (t52 >= v26) {
                u32 v36 = At<u32>(self, 0x8);
                u32 t53 = (u32)(m21 | 0x4u);
                u32 v37 = At<u32>(a1, 0x88);
                u32 v38 = At<u32>(a1, 0x94);
                m41 = v36;
                m40 = v37;
                m39 = v38;
                m38 = t53;
            } else {
                f32 v39 = At<f32>(a1, 0x8C);
                f32 v40 = At<f32>(a1, 0x90);
                f32 t54 = v21 * v40;
                f32 t55 = __builtin_elementwise_fma(v20, v39, t54);
                f32 v41 = At<f32>(a1, 0x94);
                f32 t56 = __builtin_elementwise_fma(v25, v41, t55);
                u32 m33;
                u32 m32;
                u32 m31;
                u32 m30;
                if (t56 >= v26) {
                    u32 v42 = At<u32>(self, 0x8);
                    u32 t57 = (u32)(m21 | 0x4u);
                    u32 v43 = At<u32>(a1, 0x88);
                    u32 v44 = At<u32>(a1, 0x94);
                    m33 = v42;
                    m32 = v43;
                    m31 = v44;
                    m30 = t57;
                } else {
                    f32 v45 = At<f32>(self, 0x0);
                    f32 v46 = At<f32>(self, 0x4);
                    f32 t58 = v21 * v46;
                    f32 t59 = __builtin_elementwise_fma(v20, v45, t58);
                    f32 v47 = At<f32>(self, 0x8);
                    f32 t60 = __builtin_elementwise_fma(v25, v47, t59);
                    u32 m26;
                    u32 m25;
                    u32 m24;
                    u32 m23;
                    if (t60 >= v26) {
                        u32 v48 = At<u32>(self, 0x8);
                        u32 t61 = (u32)(m21 | 0x4u);
                        u32 v49 = At<u32>(a1, 0x88);
                        u32 v50 = At<u32>(a1, 0x94);
                        m26 = v48;
                        m25 = v49;
                        m24 = v50;
                        m23 = t61;
                    } else {
                        u32 t62 = __builtin_bit_cast(u32, v35);
                        u32 t63 = __builtin_bit_cast(u32, v41);
                        u32 t64 = __builtin_bit_cast(u32, v47);
                        m26 = t64;
                        m25 = t62;
                        m24 = t63;
                        m23 = m21;
                    }
                    m33 = m26;
                    m32 = m25;
                    m31 = m24;
                    m30 = m23;
                }
                m41 = m33;
                m40 = m32;
                m39 = m31;
                m38 = m30;
            }
            m50 = m41;
            m49 = m40;
            m48 = m39;
            m47 = m38;
        }
        m57 = m50;
        m58 = t48;
        m56 = m49;
        m55 = m48;
        m54 = m47;
    } else {
        u32 v51 = At<u32>(a1, 0x7C);
        u32 v52 = At<u32>(self, 0x8);
        u32 t65 = (u32)(m21 | 0x4u);
        u32 v53 = At<u32>(a1, 0x88);
        u32 v54 = At<u32>(a1, 0x94);
        m57 = v52;
        m58 = v51;
        m56 = v53;
        m55 = v54;
        m54 = t65;
    }
    f64 v55 = At<f64>(self, 0x0);
    f64 t66 = __builtin_bit_cast(f64, (u64)m57);
    v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v24, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t68 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0))), 1));
    u64 v56 = At<u64>(G_71013BE160, 0);
    u64 v57 = At<u64>(G_71013BE160, 0x8);
    u64 v58 = At<u64>(G_71013BE2E0, 0);
    u64 v59 = At<u64>(G_71013BE2E0, 0x8);
    u64 t69 = (u64)((u64)(u64)((frame + 0x0)) | 0x8ull);
    v4f t70 = vminq_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))));
    v4f t71 = vmaxq_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))));
    f64 v60 = At<f64>(a1, 0x68);
    v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t73 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t67), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0))), 1));
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t70), 0);
    At<f32>((void*)t69, 0x0) = vgetq_lane_f32(t70, 2);
    v4f t74 = vextq_f32(t71, t71, 2);
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
    u64 v61 = At<u64>(frame, 0x0);
    u64 v62 = At<u64>(frame, 0x8);
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t72), 0);
    v4f t75 = vsetq_lane_f32(0.0f, t74, 1);
    v4f t76 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), t73);
    f64 t77 = __builtin_bit_cast(f64, (u64)m58);
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t76), 0);
    At<f32>((void*)t69, 0x0) = vgetq_lane_f32(t76, 2);
    v4f t78 = vcombine_f32(vget_low_f32(vmaxq_f32(t75, t67)), vdup_n_f32(0));
    f64 v63 = At<f64>(a1, 0x74);
    u64 v64 = At<u64>(frame, 0x0);
    u64 v65 = At<u64>(frame, 0x8);
    v4f t79 = vsetq_lane_f32(0.0f, t78, 1);
    v4f t80 = vcombine_f32(vget_low_f32(vmaxq_f32(t72, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0))), 1));
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t80), 0);
    v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t79, vreinterpretq_f32_f64(vsetq_lane_f64(t77, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 v66 = At<f64>(a1, 0x80);
    v4f t83 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), t81);
    v4f t84 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t85 = vsetq_lane_f32(0.0f, t82, 1);
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t83), 0);
    At<f32>((void*)t69, 0x0) = vgetq_lane_f32(t83, 2);
    f64 t86 = __builtin_bit_cast(f64, (u64)m56);
    u64 v67 = At<u64>(frame, 0x0);
    u64 v68 = At<u64>(frame, 0x8);
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t84), 0);
    v4f t87 = vcombine_f32(vget_low_f32(vmaxq_f32(t85, vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t88 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0))), 1));
    v4f t89 = vsetq_lane_f32(0.0f, t87, 1);
    v4f t90 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), t88);
    f64 v69 = At<f64>(a1, 0x8C);
    v4f t91 = vcombine_f32(vget_low_f32(vmaxq_f32(t84, vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t92 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t89), 0), vreinterpretq_u64_f32(t84), 1));
    f64 t93 = __builtin_bit_cast(f64, (u64)m55);
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t90), 0);
    At<f32>((void*)t69, 0x0) = vgetq_lane_f32(t90, 2);
    v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0))), 1));
    u64 v70 = At<u64>(frame, 0x0);
    u64 v71 = At<u64>(frame, 0x8);
    At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t91), 0);
    v4f t95 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t94);
    v4f t96 = vmaxq_f32(t92, t94);
    At<f32>((void*)t69, 0x0) = vgetq_lane_f32(t95, 2);
    u32 v72 = At<u32>((void*)m22, 0x14);
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t95), 0);
    f64 v73 = At<f64>((void*)m22, 0xC);
    f64 t97 = __builtin_bit_cast(f64, (u64)v72);
    u32 t98 = __builtin_bit_cast(u32, vgetq_lane_f32(t96, 2));
    v4f t99 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t97, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0))), 1));
    u64 v74 = At<u64>(frame, 0x0);
    u64 v75 = At<u64>(frame, 0x8);
    f64 t100 = __builtin_bit_cast(f64, (u64)t98);
    v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t100, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t91), 1));
    u64 v76 = At<u64>((void*)m22, 0x0);
    u64 v77 = At<u64>((void*)m22, 0x8);
    v4f t102 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), t99));
    v4f t103 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), t101));
    v4f t104 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t102), vreinterpretq_u32_f32(t103)));
    v4f t105 = vsetq_lane_f32(0.0f, t104, 3);
    v4f t106 = vextq_f32(t105, t105, 2);
    v4f t107 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t106), vreinterpretq_u32_f32(t104)))), vdup_n_f32(0));
    v4f t108 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t107)), vget_low_u32(vreinterpretq_u32_f32(t107))), vdup_n_u32(0)));
    u32 t109 = __builtin_bit_cast(u32, vgetq_lane_f32(t108, 0));
    u32 m59;
    if (t109 == 0) {
        u32 t110 = (u32)(m54 | 0x8u);
        m59 = t110;
    } else {
        m59 = m54;
    }
    return m59;
}
