// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D4960[] __asm__("g_71013D4960");
u32 Fn_71001CBE88(u64, u64) __asm__("Fn_71001CBE88");
u32 Fn_710048FC44(u64, u64) __asm__("Fn_710048FC44");

struct ObjC89EA4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC89EA4(ObjC89EA4* self, u64 a1, u8* a2);

// 0x7100C89EA4
u64 GetC89EA4(ObjC89EA4* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m110;
    if (r0 == 0) {
        m110 = r0;  // cold
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        u32 m104;
        if (v2 == 0) {
            goto tail0;
        }
        {
            u64 v3 = At<u64>((void*)v2, 0xD0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xC8);
            u64 m2;
            u64 m6;
            if ((u32)v4 == 0) {
                m2 = v3;
                goto tail1;
            }
            {
                u64 t0 = (u64)(v4 << 2);
                u64 l0 = v3;
                u64 l1 = t0;
                for (;;) {
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    if (v5 == 0xBDE4AB05u) {
                        m2 = l0;
                        goto tail1;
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
                m6 = (u64)(u64)G_71013CE3C0;
                goto tail2;
            }
            tail1:;
            {
                u64 t2 = (u64)&((f32*)(v3))[v4];
                u64 m3;
                if (m2 != t2) {
                    u64 v6 = At<u64>((void*)v2, 0xB0);
                    u64 t3 = (u64)(m2 - v3);
                    u64 t4 = (u64)(v6 + t3);
                    m3 = t4;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                }
                m6 = m3;
            }
            tail2:;
            u32 v7 = At<u32>((void*)m6, 0x0);
            u64 m22;
            if ((u32)(v7 + 0x1u) == 0) {
                goto tail3;
            }
            {
                EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v7, 0xBDE4AB05u);
                if (!ent0) {
                    goto tail3;
                } else {
                    u64 v8 = (u64)ent0;
                    u32 v13 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t9 = (u32)(v13 & 0xF8u);
                    if (!(t9 == 0xD8u)) {
                        goto tail3;
                    }
                    m22 = v8;
                    goto tail4;
                }
            }
            tail3:;
            {
                m22 = 0x0;
            }
            tail4:;
            u64 v14 = At<u64>((void*)v2, 0xF0);
            u64 v15 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m25;
            u64 m29;
            if ((u32)v15 == 0) {
                m25 = v14;
                goto tail5;
            }
            {
                u64 t10 = (u64)(v15 << 2);
                u64 l2 = v14;
                u64 l3 = t10;
                for (;;) {
                    u32 v16 = At<u32>((void*)l2, 0x0);
                    if (v16 == 0x91E6BDC4u) {
                        m25 = l2;
                        goto tail5;
                    } else {
                        u64 t11 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m29 = (u64)(u64)G_71013CE3C0;
                goto tail6;
            }
            tail5:;
            {
                u64 t12 = (u64)&((f32*)(v14))[v15];
                u64 m26;
                if (m25 == t12) {
                    m26 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v17 = At<u64>((void*)v2, 0xB0);
                    u64 t13 = (u64)(m25 - v14);
                    u64 t14 = (u64)(v17 + t13);
                    m26 = t14;
                }
                m29 = m26;
            }
            tail6:;
            u32 v18 = At<u32>((void*)m29, 0x0);
            u32 m89;
            if ((u32)(v18 + 0x1u) == 0) {
                goto tail7;
            }
            {
                u64 t15 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
                u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                u64 v19 = At<u64>((void*)t17, 0x0);
                u32 m64;
                if (v19 == 0) {
                    goto tail7;
                }
                {
                    u32 v20 = At<u32>((void*)v19, 0x18);
                    if (v20 != v18) {
                        goto tail7;
                    }
                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                    u32 t18 = (u32)(v21 & 0x6u);
                    if (t18 != 0x2u) {
                        goto tail7;
                    }
                    u64 v22 = At<u64>((void*)v19, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    u32 r2 = ((u32 (*)(u64))v23)(v19);
                    if ((u32)r2 != 0x91E6BDC4u) {
                        goto tail7;
                    }
                    u64 v24 = At<u64>((void*)v19, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x10);
                    u32 r3 = ((u32 (*)(u64))v25)(v19);
                    if ((u32)r3 != 0x91E6BDC4u) {
                        goto tail7;
                    }
                    if (m22 != 0) {
                        goto tail8;
                    }
                    u64 v26 = At<u64>((void*)v19, 0x88);
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x78);
                    f32 r4 = ((f32 (*)(u64, u64))v28)(v26, a1);
                    u64 v29 = At<u64>((void*)v19, 0x88);
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x48);
                    f32 r5 = ((f32 (*)(u64, u64))v31)(v29, a1);
                    u64 v32 = self->mUnk08;
                    u32 v33 = (u32)At<u8>((void*)v32, 0x10);
                    f32 m40;
                    if (v33 != 0) {
                        f32 t19 = __builtin_fabsf(r5);
                        f32 v34 = G_71013BEEAC;
                        f32 m36;
                        if (!(t19 < v34)) {
                            v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r5, vdupq_n_f32(0), 0), 0), t20, 0);
                            v4f t22 = vcombine_f32(vrecpe_f32(vget_low_f32(t21)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t21)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t23)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t21)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t25)), vdup_n_f32(0));
                            f32 t27 = r4 * vgetq_lane_f32(t26, 0);
                            m36 = t27;
                        } else {
                            m36 = 1.0f;
                        }
                        m40 = m36;
                    } else {
                        m40 = r4;
                    }
                    u32 v35 = At<u32>((void*)v32, 0x8);
                    if (v35 > 0x5u) {
                        goto tail0;
                    }
                    f32 v36 = At<f32>((void*)v32, 0xC);
                    u32 m42;
                    switch (v35) {
                        case 2:
                        {
                            f32 t28 = __builtin_fabsf(m40 - v36);
                            u32 t29 = (u32)((m40 > v36) ? 1 : 0);
                            u32 t30 = (u32)((t28 < 1.1920928955078125e-07f) ? 0x0u : t29);
                            m42 = t30;
                        }
                        break;
                        case 3:
                        {
                            u32 t31 = (u32)((m40 >= v36) ? 1 : 0);
                            f32 t32 = __builtin_fabsf(v36 - m40);
                            u32 t33 = (u32)((!(t32 < 1.1920928955078125e-07f)) ? t31 : 0x0u + 1);
                            m42 = t33;
                        }
                        break;
                        case 5:
                        {
                            u32 t34 = (u32)((m40 <= v36) ? 1 : 0);
                            f32 t35 = __builtin_fabsf(v36 - m40);
                            u32 t36 = (u32)((!(t35 < 1.1920928955078125e-07f)) ? t34 : 0x0u + 1);
                            m42 = t36;
                        }
                        break;
                        case 4:
                        {
                            f32 t37 = __builtin_fabsf(m40 - v36);
                            u32 t38 = (u32)((m40 < v36) ? 1 : 0);
                            u32 t39 = (u32)((t37 < 1.1920928955078125e-07f) ? 0x0u : t38);
                            m42 = t39;
                        }
                        break;
                        case 0:
                        {
                            f32 t40 = __builtin_fabsf(m40 - v36);
                            u32 t41 = (u32)((t40 < 1.1920928955078125e-07f) ? 1 : 0);
                            m42 = t41;
                        }
                        break;
                        case 1:
                        {
                            f32 t42 = __builtin_fabsf(m40 - v36);
                            u32 t43 = (u32)((!(t42 < 1.1920928955078125e-07f)) ? 1 : 0);
                            m42 = t43;
                        }
                        break;
                    }
                    m64 = m42;
                    goto tail13;
                }
                tail8:;
                {
                    u32 r6 = Fn_710048FC44(m22, a1);
                    f32 t44 = (f32)(s32)(u32)r6;
                    u32 r7 = Fn_71001CBE88(m22, a1);
                    f32 t45 = (f32)(s32)(u32)r7;
                    u64 v37 = self->mUnk08;
                    u32 v38 = (u32)At<u8>((void*)v37, 0x10);
                    f32 m57;
                    if (v38 != 0) {
                        f32 t46 = __builtin_fabsf(t45);
                        f32 v39 = G_71013BEEAC;
                        f32 m53;
                        if (!(t46 < v39)) {
                            v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t47, 0);
                            v4f t49 = vcombine_f32(vrecpe_f32(vget_low_f32(t48)), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vrecps_f32(vget_low_f32(t49), vget_low_f32(t48)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t50)), vdup_n_f32(0));
                            v4f t52 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t48)), vdup_n_f32(0));
                            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t52)), vdup_n_f32(0));
                            f32 t54 = t44 * vgetq_lane_f32(t53, 0);
                            m53 = t54;
                        } else {
                            m53 = 1.0f;
                        }
                        m57 = m53;
                    } else {
                        m57 = t44;
                    }
                    u32 v40 = At<u32>((void*)v37, 0x8);
                    if (v40 > 0x5u) {
                        goto tail0;
                    }
                    f32 v41 = At<f32>((void*)v37, 0xC);
                    u32 m59;
                    switch (v40) {
                        case 2:
                        {
                            f32 t55 = __builtin_fabsf(m57 - v41);
                            u32 t56 = (u32)((m57 > v41) ? 1 : 0);
                            u32 t57 = (u32)((t55 < 1.1920928955078125e-07f) ? 0x0u : t56);
                            m59 = t57;
                        }
                        break;
                        case 3:
                        {
                            u32 t58 = (u32)((m57 >= v41) ? 1 : 0);
                            f32 t59 = __builtin_fabsf(v41 - m57);
                            u32 t60 = (u32)((!(t59 < 1.1920928955078125e-07f)) ? t58 : 0x0u + 1);
                            m59 = t60;
                        }
                        break;
                        case 5:
                        {
                            u32 t61 = (u32)((m57 <= v41) ? 1 : 0);
                            f32 t62 = __builtin_fabsf(v41 - m57);
                            u32 t63 = (u32)((!(t62 < 1.1920928955078125e-07f)) ? t61 : 0x0u + 1);
                            m59 = t63;
                        }
                        break;
                        case 4:
                        {
                            f32 t64 = __builtin_fabsf(m57 - v41);
                            u32 t65 = (u32)((m57 < v41) ? 1 : 0);
                            u32 t66 = (u32)((t64 < 1.1920928955078125e-07f) ? 0x0u : t65);
                            m59 = t66;
                        }
                        break;
                        case 0:
                        {
                            f32 t67 = __builtin_fabsf(m57 - v41);
                            u32 t68 = (u32)((t67 < 1.1920928955078125e-07f) ? 1 : 0);
                            m59 = t68;
                        }
                        break;
                        case 1:
                        {
                            f32 t69 = __builtin_fabsf(m57 - v41);
                            u32 t70 = (u32)((!(t69 < 1.1920928955078125e-07f)) ? 1 : 0);
                            m59 = t70;
                        }
                        break;
                    }
                    m64 = m59;
                }
                tail13:;
                m89 = m64;
                goto tail14;
            }
            tail7:;
            {
                if (m22 == 0) {
                    goto tail0;
                }
                u32 r8 = Fn_710048FC44(m22, a1);
                f32 t71 = (f32)(s32)(u32)r8;
                u32 r9 = Fn_71001CBE88(m22, a1);
                f32 t72 = (f32)(s32)(u32)r9;
                u64 v42 = self->mUnk08;
                u32 v43 = (u32)At<u8>((void*)v42, 0x10);
                f32 m82;
                if (v43 != 0) {
                    f32 t73 = __builtin_fabsf(t72);
                    f32 v44 = G_71013BEEAC;
                    f32 m78;
                    if (!(t73 < v44)) {
                        v4f t74 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t74, 0);
                        v4f t76 = vcombine_f32(vrecpe_f32(vget_low_f32(t75)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vrecps_f32(vget_low_f32(t76), vget_low_f32(t75)), vdup_n_f32(0));
                        v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t77)), vdup_n_f32(0));
                        v4f t79 = vcombine_f32(vrecps_f32(vget_low_f32(t78), vget_low_f32(t75)), vdup_n_f32(0));
                        v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t79)), vdup_n_f32(0));
                        f32 t81 = t71 * vgetq_lane_f32(t80, 0);
                        m78 = t81;
                    } else {
                        m78 = 1.0f;
                    }
                    m82 = m78;
                } else {
                    m82 = t71;
                }
                u32 v45 = At<u32>((void*)v42, 0x8);
                if (v45 > 0x5u) {
                    goto tail0;
                }
                f32 v46 = At<f32>((void*)v42, 0xC);
                u32 m84;
                switch (v45) {
                    case 2:
                    {
                        f32 t82 = __builtin_fabsf(m82 - v46);
                        u32 t83 = (u32)((m82 > v46) ? 1 : 0);
                        u32 t84 = (u32)((t82 < 1.1920928955078125e-07f) ? 0x0u : t83);
                        m84 = t84;
                    }
                    break;
                    case 3:
                    {
                        u32 t85 = (u32)((m82 >= v46) ? 1 : 0);
                        f32 t86 = __builtin_fabsf(v46 - m82);
                        u32 t87 = (u32)((!(t86 < 1.1920928955078125e-07f)) ? t85 : 0x0u + 1);
                        m84 = t87;
                    }
                    break;
                    case 5:
                    {
                        u32 t88 = (u32)((m82 <= v46) ? 1 : 0);
                        f32 t89 = __builtin_fabsf(v46 - m82);
                        u32 t90 = (u32)((!(t89 < 1.1920928955078125e-07f)) ? t88 : 0x0u + 1);
                        m84 = t90;
                    }
                    break;
                    case 4:
                    {
                        f32 t91 = __builtin_fabsf(m82 - v46);
                        u32 t92 = (u32)((m82 < v46) ? 1 : 0);
                        u32 t93 = (u32)((t91 < 1.1920928955078125e-07f) ? 0x0u : t92);
                        m84 = t93;
                    }
                    break;
                    case 0:
                    {
                        f32 t94 = __builtin_fabsf(m82 - v46);
                        u32 t95 = (u32)((t94 < 1.1920928955078125e-07f) ? 1 : 0);
                        m84 = t95;
                    }
                    break;
                    case 1:
                    {
                        f32 t96 = __builtin_fabsf(m82 - v46);
                        u32 t97 = (u32)((!(t96 < 1.1920928955078125e-07f)) ? 1 : 0);
                        m84 = t97;
                    }
                    break;
                }
                m89 = m84;
            }
            tail14:;
            m104 = m89;
            goto tail16;
        }
        tail0:;
        {
            m104 = 0x0;
        }
        tail16:;
        m110 = (u64)m104;
    }
    return m110;
}
