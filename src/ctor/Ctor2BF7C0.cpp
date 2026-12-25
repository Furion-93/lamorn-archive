// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj2BF7C0 {
    u8 mData[1];
};

Floats4f Fn_71002BF7C0(Obj2BF7C0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71002BF7C0");

// 0x71002BF7C0
Floats4f Fn_71002BF7C0(Obj2BF7C0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0x21C57D2Bu) {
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
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m7;
        if (m3 == t2) {
            m7 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m7 = t4;
        }
        m10 = m7;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m10, 0x0);
    u32 m36;
    f32 m156;
    f32 m149;
    f32 m150;
    f32 m151;
    u64 m157;
    if (!((u32)(v4 + 0x1u) == 0)) {
        m36 = v4;
        goto tail2;
    }
    {
        u64 v5 = At<u64>(a1, 0xD0);
        u64 v6 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m20;
        u64 m26;
        if ((u32)v6 == 0) {
            m20 = v5;
            goto tail3;
        }
        {
            u64 t5 = (u64)(v6 << 2);
            u64 l2 = v5;
            u64 l3 = t5;
            for (;;) {
                u32 v7 = At<u32>((void*)l2, 0x0);
                if (v7 == 0xFBBDACDu) {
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
            m26 = (u64)(u64)G_71013CE3C0;
            goto tail4;
        }
        tail3:;
        {
            u64 t7 = (u64)(v5 + (v6 << 2));
            u64 m23;
            if ((u8*)m20 != (u8*)t7) {
                u64 v8 = At<u64>(a1, 0xB0);
                u64 t8 = (u64)(m20 - v5);
                u64 t9 = (u64)(v8 + t8);
                m23 = t9;
            } else {
                m23 = (u64)(u64)G_71013CE3C0;
            }
            m26 = m23;
        }
        tail4:;
        u32 v9 = At<u32>((void*)m26, 0x0);
        if ((u32)(v9 + 0x1u) != 0) {
            m36 = v9;
            goto tail2;
        } else {
            goto tail5;
        }
        tail5:;
        {
        }
        m156 = 0.0f;
        m149 = 0.0f;
        m150 = 0.0f;
        m151 = f3;
        m157 = (u64)(u64)self;
        goto tail7;
    }
    tail2:;
    {
        u32 t10 = (u32)(m36 & 0x1FFFFu);
        u64 t11 = (u64)((u64)(u64)self + ((u64)(u32)t10 << 4));
        u64 t12 = (u64)((u8*)t11) + 0x570160ull;
        u64 v10 = At<u64>((void*)t12, 0x0);
        f32 m132;
        f32 m127;
        f32 m128;
        u64 m111;
        u64 m133;
        if (v10 == 0) {
            m111 = (u64)(u64)self;  // cold
            goto tail8;  // cold
        }
        {
            u32 v11 = At<u32>((void*)v10, 0x18);
            if (v11 != m36) {
                m111 = (u64)(u64)self;  // cold
                goto tail8;  // cold
            }
            u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
            u32 t13 = (u32)(v12 & 0x6u);
            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, f0);
            At<u64>(frame, 0x8) = 0x0;
            if (t13 != 0x2u) {
                m111 = (u64)(u64)self;  // cold
                goto tail8;  // cold
            }
            u64 v13 = At<u64>((void*)v10, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x18);
            u64 r0 = ((u64 (*)(u64))v14)(v10);
            if ((u32)r0 != 0xFBBDACDu) {
                m111 = r0;  // cold
                goto tail8;  // cold
            }
            u64 v15 = At<u64>((void*)v10, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x80);
            u64 r1 = ((u64 (*)(u64, void*))v16)(v10, self);
            u64 v17 = At<u64>(frame, 0x0);
            u64 v18 = At<u64>(frame, 0x8);
            f32 m105;
            f32 m100;
            f32 m101;
            if (r1 == 0) {
                m105 = 0.0f;
                m100 = 0.0f;
                m101 = 0.0f;
            } else {
                f32 v19 = At<f32>((void*)r1, 0x84);
                f32 v20 = At<f32>((void*)r1, 0x88);
                f32 v21 = At<f32>(G_71013BEE0C, 0);
                f32 t14 = __builtin_fabsf(v19);
                f32 v22 = At<f32>((void*)r1, 0x8C);
                f32 m48;
                f32 m45;
                f32 m46;
                if (!(t14 < v21)) {
                    m48 = v19;
                    m45 = v20;
                    m46 = v22;
                } else {
                    f32 t15 = __builtin_fabsf(v20);
                    f32 m44;
                    f32 m41;
                    f32 m42;
                    if (!(t15 < v21)) {
                        m44 = v19;
                        m41 = v20;
                        m42 = v22;
                    } else {
                        f32 t16 = __builtin_fabsf(v22);
                        f32 m40;
                        f32 m38;
                        f32 m39;
                        if (!(t16 < v21)) {
                            m40 = v19;
                            m38 = v20;
                            m39 = v22;
                        } else {
                            f32 v23 = At<f32>((void*)r1, 0x78);
                            f32 v24 = At<f32>((void*)r1, 0x7C);
                            f32 v25 = At<f32>((void*)r1, 0x80);
                            m40 = v23;
                            m38 = v24;
                            m39 = v25;
                        }
                        m44 = m40;
                        m41 = m38;
                        m42 = m39;
                    }
                    m48 = m44;
                    m45 = m41;
                    m46 = m42;
                }
                f32 t17 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v17));
                f32 v26 = At<f32>(G_71013BEEAC, 0);
                f32 m97;
                f32 m92;
                f32 m93;
                if (t17 < v26) {
                    m97 = m48;
                    m92 = m45;
                    m93 = m46;
                } else {
                    f32 t18 = __builtin_fabsf(m48);
                    f32 m89;
                    f32 m83;
                    f32 m84;
                    if (!(t18 < v21)) {
                        goto tail11;
                    }
                    {
                        f32 t19 = __builtin_fabsf(m45);
                        if (!(t19 < v21)) {
                            goto tail11;
                        }
                        f32 t20 = __builtin_fabsf(m46);
                        f32 m56;
                        f32 m50;
                        f32 m51;
                        if (t20 < v21) {
                            goto tail13;
                        } else {
                            goto tail11;
                        }
                        tail13:;
                        {
                            f64 v27 = At<f64>((void*)r1, 0x28);
                            f64 v28 = At<f64>((void*)r1, 0x30);
                            f64 v29 = At<f64>((void*)r1, 0x38);
                            f64 v30 = At<f64>((void*)r1, 0x120);
                            f64 v31 = At<f64>((void*)r1, 0x128);
                            f64 t21 = v28 - v31;
                            f64 v32 = At<f64>((void*)r1, 0x50);
                            f64 v33 = At<f64>((void*)r1, 0x58);
                            f64 t22 = v33 - v31;
                            f64 v34 = At<f64>((void*)r1, 0x60);
                            f64 t23 = v27 - v30;
                            f64 t24 = v32 - v30;
                            f64 v35 = At<f64>((void*)r1, 0x130);
                            f32 t25 = (f32)t21;
                            f32 t26 = (f32)t22;
                            f64 t27 = v29 - v35;
                            f64 t28 = v34 - v35;
                            f32 t29 = (f32)t23;
                            f32 t30 = (f32)t24;
                            f32 t31 = t25 - t26;
                            v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f32 t33 = (f32)t27;
                            f32 t34 = (f32)t28;
                            f32 t35 = t29 - t30;
                            v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0), t32, 0);
                            f32 t37 = t33 - t34;
                            v4f t38 = vcombine_f32(vrecpe_f32(vget_low_f32(t36)), vdup_n_f32(0));
                            f32 t39 = t35 * vgetq_lane_f32(t38, 0);
                            f32 t40 = t31 * vgetq_lane_f32(t38, 0);
                            f32 t41 = t37 * vgetq_lane_f32(t38, 0);
                            m56 = t39;
                            m50 = t40;
                            m51 = t41;
                        }
                        m89 = m56;
                        m83 = m50;
                        m84 = m51;
                        goto tail15;
                    }
                    tail11:;
                    {
                        v4f t42 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 v36 = At<f32>((void*)r1, 0x24);
                        v4f t43 = vsetq_lane_f32(v36, t42, 0);
                        v4f t44 = vcombine_f32(vrecpe_f32(vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t45)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vrecps_f32(vget_low_f32(t46), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t47)), vdup_n_f32(0));
                        f32 v37 = At<f32>((void*)r1, 0xE4);
                        f32 t49 = v37 * __builtin_bit_cast(f32, (u32)v17);
                        f32 t50 = t49 * vgetq_lane_f32(t48, 0);
                        f32 t51 = __builtin_fabsf(m48 - t50);
                        f32 m81;
                        f32 m75;
                        f32 m76;
                        if (!(t51 < v21)) {
                            m81 = m48;
                            m75 = m45;
                            m76 = m46;
                        } else {
                            f32 v38 = At<f32>((void*)r1, 0xE8);
                            f32 t52 = v38 * __builtin_bit_cast(f32, (u32)v17);
                            f32 t53 = t52 * vgetq_lane_f32(t48, 0);
                            f32 t54 = __builtin_fabsf(m45 - t53);
                            f32 m73;
                            f32 m67;
                            f32 m68;
                            if (!(t54 < v21)) {
                                m73 = m48;
                                m67 = m45;
                                m68 = m46;
                            } else {
                                f32 v39 = At<f32>((void*)r1, 0xEC);
                                f32 t55 = v39 * __builtin_bit_cast(f32, (u32)v17);
                                f32 t56 = t55 * vgetq_lane_f32(t48, 0);
                                f32 t57 = __builtin_fabsf(m46 - t56);
                                f32 m65;
                                f32 m59;
                                f32 m60;
                                if (!(t57 < v21)) {
                                    m65 = m48;
                                    m59 = m45;
                                    m60 = m46;
                                } else {
                                    f64 v40 = At<f64>((void*)r1, 0x28);
                                    f64 v41 = At<f64>((void*)r1, 0x30);
                                    f64 v42 = At<f64>((void*)r1, 0x38);
                                    f64 v43 = At<f64>((void*)r1, 0x120);
                                    f64 v44 = At<f64>((void*)r1, 0x128);
                                    f64 t58 = v41 - v44;
                                    f64 v45 = At<f64>((void*)r1, 0x50);
                                    f64 v46 = At<f64>((void*)r1, 0x58);
                                    f64 t59 = v46 - v44;
                                    f64 v47 = At<f64>((void*)r1, 0x60);
                                    f64 t60 = v40 - v43;
                                    f64 t61 = v45 - v43;
                                    f64 v48 = At<f64>((void*)r1, 0x130);
                                    f32 t62 = (f32)t58;
                                    f32 t63 = (f32)t59;
                                    f64 t64 = v42 - v48;
                                    f64 t65 = v47 - v48;
                                    f32 t66 = (f32)t60;
                                    f32 t67 = (f32)t61;
                                    f32 t68 = t62 - t63;
                                    v4f t69 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f32 t70 = (f32)t64;
                                    f32 t71 = (f32)t65;
                                    f32 t72 = t66 - t67;
                                    v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0), t69, 0);
                                    f32 t74 = t70 - t71;
                                    v4f t75 = vcombine_f32(vrecpe_f32(vget_low_f32(t73)), vdup_n_f32(0));
                                    f32 t76 = t72 * vgetq_lane_f32(t75, 0);
                                    f32 t77 = t68 * vgetq_lane_f32(t75, 0);
                                    f32 t78 = t74 * vgetq_lane_f32(t75, 0);
                                    m65 = t76;
                                    m59 = t77;
                                    m60 = t78;
                                }
                                m73 = m65;
                                m67 = m59;
                                m68 = m60;
                            }
                            m81 = m73;
                            m75 = m67;
                            m76 = m68;
                        }
                        m89 = m81;
                        m83 = m75;
                        m84 = m76;
                    }
                    tail15:;
                    m97 = m89;
                    m92 = m83;
                    m93 = m84;
                }
                m105 = m97;
                m100 = m92;
                m101 = m93;
            }
            m132 = m105;
            m127 = m100;
            m128 = m101;
            m133 = r1;
            goto tail16;
        }
        tail8:;
        {
            m132 = 0.0f;
            m127 = 0.0f;
            m128 = 0.0f;
            m133 = m111;
        }
        tail16:;
        m156 = m132;
        m149 = m127;
        m150 = m128;
        m151 = 0.0f;
        m157 = m133;
    }
    tail7:;
    return {m156, m149, m150, m151};
}
