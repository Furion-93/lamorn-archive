// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj71AF40 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x70];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x20];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x24];
    u64 mUnk120;  // 0x120
};

struct Ret71AF40 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

Ret71AF40 Fn_710071AF40(Obj71AF40* self, u64 a1) __asm__("Fn_710071AF40");

// 0x710071AF40
Ret71AF40 Fn_710071AF40(Obj71AF40* self, u64 a1) {
    Ret71AF40 ret;
    u32 v0 = self->mUnkF8;
    u64 m24;
    u64 m62;
    if (v0 == 0) {
        m24 = (u64)(u64)self;  // warm 1
        goto tail0;  // warm 1
    }
    {
        u64 v1 = self->mUnk120;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 m21;
        if (v2 == 0) {
            m24 = v2;
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x90);
            u64 r0 = ((u64 (*)(u64))v4)(v2);
            u64 m0;
            u64 m14;
            if (!(r0 != 0)) {
                m0 = r0;
                goto tail3;
            }
            {
                u32 v5 = (u32)At<u16>((void*)r0, 0x1A);
                if ((u64)v5 == 0) {
                    m0 = r0;
                    goto tail3;
                }
                u64 t0 = (u64)(r0 + (u64)v5);
                u64 v6 = At<u64>((void*)t0, 0x18);
                if (v6 == 0) {
                    m0 = v6;
                    goto tail3;
                }
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x18);
                u64 r1 = ((u64 (*)(u64))v8)(v6);
                ret.mUnk18 = 0x1;
                u64 v9 = At<u64>((void*)r1, 0x0);
                u64 v10 = At<u64>((void*)r1, 0x8);
                At<u64>(&ret, 0x0) = v9;
                At<u64>(&ret, 0x8) = v10;
                u64 v11 = At<u64>((void*)r1, 0x10);
                At<u64>(&ret, 0x10) = v11;
                m14 = r1;
                goto tail5;
            }
            tail3:;
            {
                u32 v12 = self->mUnkF8;
                u64 m1;
                u64 m7;
                if (v12 == 0) {
                    m1 = m0;
                    goto tail6;
                }
                {
                    u64 v13 = self->mUnk120;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    if (v14 == 0) {
                        m1 = v14;
                        goto tail6;
                    }
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x78);
                    u64 r2 = ((u64 (*)(u64))v16)(v14);
                    u32 v17 = At<u32>((void*)r2, 0x8);
                    u64 t1 = (u64)((u64)v17 | 0x3F80000000000000ull);
                    u32 v18 = At<u32>((void*)r2, 0x14);
                    u64 t2 = (u64)((u64)v18 | 0x3F80000000000000ull);
                    f64 v19 = At<f64>((void*)r2, 0x0);
                    f64 v20 = At<f64>((void*)r2, 0xC);
                    u64 v21 = self->mUnk38;
                    u64 v22 = At<u64>((void*)v21, 0x20);
                    u64 v23 = At<u64>((void*)v21, 0x28);
                    f64 t3 = __builtin_bit_cast(f64, t1);
                    ret.mUnk18 = 0x1;
                    f64 t4 = __builtin_bit_cast(f64, t2);
                    v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0))), 1));
                    v4f t6 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));
                    u64 v24 = At<u64>((void*)v21, 0x0);
                    u64 v25 = At<u64>((void*)v21, 0x8);
                    u64 v26 = At<u64>((void*)v21, 0x10);
                    u64 v27 = At<u64>((void*)v21, 0x18);
                    v4f t7 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t5);
                    v4f t8 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t6);
                    v4f t9 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))));
                    v4f t10 = vmulq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))));
                    v4f t11 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                    v4f t12 = vmulq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                    v4f t13 = vminq_f32(t7, t8);
                    v4f t14 = vmaxq_f32(t7, t8);
                    v4f t15 = vminq_f32(t9, t10);
                    v4f t16 = vmaxq_f32(t9, t10);
                    v4f t17 = vminq_f32(t11, t12);
                    v4f t18 = vmaxq_f32(t11, t12);
                    v4f t19 = vextq_f32(t13, t13, 2);
                    v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t13)), vdup_n_f32(0));
                    v4f t21 = vextq_f32(t14, t14, 2);
                    v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t14)), vdup_n_f32(0));
                    v4f t23 = vextq_f32(t15, t15, 2);
                    v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t15)), vdup_n_f32(0));
                    v4f t26 = vextq_f32(t16, t16, 2);
                    v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t16)), vdup_n_f32(0));
                    v4f t29 = vextq_f32(t17, t17, 2);
                    v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t17)), vdup_n_f32(0));
                    v4f t32 = vextq_f32(t18, t18, 2);
                    v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t18)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vzip1_f32(vget_low_f32(t24), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vzip1_f32(vget_low_f32(t27), vget_low_f32(t33)), vdup_n_f32(0));
                    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
                    v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                    At<f32>(&ret, 0x8) = vgetq_lane_f32(t36, 0);
                    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
                    At<f32>(&ret, 0x14) = vgetq_lane_f32(t38, 0);
                    m7 = r2;
                    goto tail7;
                }
                tail6:;
                {
                    ret.mUnk18 = 0x0;
                    m7 = m1;
                }
                tail7:;
                m14 = m7;
            }
            tail5:;
            m21 = m14;
        }
        m62 = m21;
        goto tail8;
    }
    tail0:;
    {
        u64 v28 = self->mUnkD0;
        u64 v29 = (u64)(s32)self->mUnkC8;
        u64 m28;
        u64 m32;
        if ((u32)v29 == 0) {
            m28 = v28;
            goto tail9;
        }
        {
            u64 t39 = (u64)(v29 << 2);
            u64 l0 = v28;
            u64 l1 = t39;
            for (;;) {
                u32 v30 = At<u32>((void*)l0, 0x0);
                if (v30 == 0xDF31EC16u) {
                    m28 = l0;
                    goto tail9;
                } else {
                    u64 t40 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t40;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m32 = (u64)(u64)G_71013CE3C0;
            goto tail10;
        }
        tail9:;
        {
            u64 t41 = (u64)&((f32*)(v28))[v29];
            u64 m29;
            if (m28 != t41) {
                u64 v31 = self->mUnkB0;
                u64 t42 = (u64)(m28 - v28);
                u64 t43 = (u64)(v31 + t42);
                m29 = t43;
            } else {
                m29 = (u64)(u64)G_71013CE3C0;
            }
            m32 = m29;
        }
        tail10:;
        u32 v32 = At<u32>((void*)m32, 0x0);
        u64 m40;
        u64 m55;
        if ((u32)(v32 + 0x1u) == 0) {
            m40 = m24;
            goto tail11;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v32, 0xDF31EC16u);
            if (!ent0) {
                m40 = m24;
                goto tail11;
            } else {
                u64 v33 = (u64)ent0;
                u64 v38 = At<u64>((void*)v33, 0x148);
                if (!(v38 != 0)) {
                    m40 = v38;
                    goto tail11;
                }
                u64 v39 = At<u64>((void*)v38, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x90);
                u64 r4 = ((u64 (*)(u64))v40)(v38);
                if (!(r4 != 0)) {
                    m40 = r4;
                    goto tail11;
                }
                u32 v41 = (u32)At<u16>((void*)r4, 0x1A);
                if ((u64)v41 == 0) {
                    m40 = r4;
                    goto tail11;
                }
                u64 t48 = (u64)(r4 + (u64)v41);
                u64 v42 = At<u64>((void*)t48, 0x18);
                if (v42 == 0) {
                    m40 = v42;
                    goto tail11;
                }
                u64 v43 = At<u64>((void*)v42, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x18);
                u64 r5 = ((u64 (*)(u64))v44)(v42);
                ret.mUnk18 = 0x1;
                u64 v45 = At<u64>((void*)r5, 0x0);
                u64 v46 = At<u64>((void*)r5, 0x8);
                At<u64>(&ret, 0x0) = v45;
                At<u64>(&ret, 0x8) = v46;
                u64 v47 = At<u64>((void*)r5, 0x10);
                At<u64>(&ret, 0x10) = v47;
                m55 = r5;
                goto tail19;
            }
        }
        tail11:;
        {
            u32 v48 = self->mUnkF8;
            u64 m42;
            u64 m48;
            if (v48 == 0) {
                m42 = m40;
                goto tail20;
            }
            {
                u64 v49 = self->mUnk120;
                u64 v50 = At<u64>((void*)v49, 0x0);
                if (v50 == 0) {
                    m42 = v50;
                    goto tail20;
                }
                u64 v51 = At<u64>((void*)v50, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x78);
                u64 r6 = ((u64 (*)(u64))v52)(v50);
                u32 v53 = At<u32>((void*)r6, 0x8);
                u64 t49 = (u64)((u64)v53 | 0x3F80000000000000ull);
                u32 v54 = At<u32>((void*)r6, 0x14);
                u64 t50 = (u64)((u64)v54 | 0x3F80000000000000ull);
                f64 v55 = At<f64>((void*)r6, 0x0);
                f64 v56 = At<f64>((void*)r6, 0xC);
                u64 v57 = self->mUnk38;
                u64 v58 = At<u64>((void*)v57, 0x20);
                u64 v59 = At<u64>((void*)v57, 0x28);
                f64 t51 = __builtin_bit_cast(f64, t49);
                ret.mUnk18 = 0x1;
                f64 t52 = __builtin_bit_cast(f64, t50);
                v4f t53 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t51, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0))), 1));
                v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0))), 1));
                u64 v60 = At<u64>((void*)v57, 0x0);
                u64 v61 = At<u64>((void*)v57, 0x8);
                u64 v62 = At<u64>((void*)v57, 0x10);
                u64 v63 = At<u64>((void*)v57, 0x18);
                v4f t55 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), t53);
                v4f t56 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), t54);
                v4f t57 = vmulq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))));
                v4f t58 = vmulq_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))));
                v4f t59 = vmulq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))));
                v4f t60 = vmulq_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))));
                v4f t61 = vminq_f32(t55, t56);
                v4f t62 = vmaxq_f32(t55, t56);
                v4f t63 = vminq_f32(t57, t58);
                v4f t64 = vmaxq_f32(t57, t58);
                v4f t65 = vminq_f32(t59, t60);
                v4f t66 = vmaxq_f32(t59, t60);
                v4f t67 = vextq_f32(t61, t61, 2);
                v4f t68 = vcombine_f32(vget_low_f32(vaddq_f32(t67, t61)), vdup_n_f32(0));
                v4f t69 = vextq_f32(t62, t62, 2);
                v4f t70 = vcombine_f32(vget_low_f32(vaddq_f32(t69, t62)), vdup_n_f32(0));
                v4f t71 = vextq_f32(t63, t63, 2);
                v4f t72 = vcombine_f32(vpadd_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t63)), vdup_n_f32(0));
                v4f t74 = vextq_f32(t64, t64, 2);
                v4f t75 = vcombine_f32(vpadd_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                v4f t76 = vcombine_f32(vget_low_f32(vaddq_f32(t74, t64)), vdup_n_f32(0));
                v4f t77 = vextq_f32(t65, t65, 2);
                v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                v4f t79 = vcombine_f32(vget_low_f32(vaddq_f32(t77, t65)), vdup_n_f32(0));
                v4f t80 = vextq_f32(t66, t66, 2);
                v4f t81 = vcombine_f32(vpadd_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t80, t66)), vdup_n_f32(0));
                v4f t83 = vcombine_f32(vzip1_f32(vget_low_f32(t72), vget_low_f32(t78)), vdup_n_f32(0));
                v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                v4f t85 = vcombine_f32(vzip1_f32(vget_low_f32(t75), vget_low_f32(t81)), vdup_n_f32(0));
                At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t83), 0);
                v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                At<f32>(&ret, 0x8) = vgetq_lane_f32(t84, 0);
                At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t85), 0);
                At<f32>(&ret, 0x14) = vgetq_lane_f32(t86, 0);
                m48 = r6;
                goto tail21;
            }
            tail20:;
            {
                ret.mUnk18 = 0x0;
                m48 = m42;
            }
            tail21:;
            m55 = m48;
        }
        tail19:;
        m62 = m55;
    }
    tail8:;
    return ret;
}
