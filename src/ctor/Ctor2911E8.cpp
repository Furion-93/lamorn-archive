// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BED2C __asm__("g_71013BED2C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_71001AAD50(void*, void*, u64) __asm__("Fn_71001AAD50") NOCAPTURE;
u64 Fn_7100291700(void*, void*, void*) __asm__("Fn_7100291700");
u64 Fn_710029198C(void*, void*, void*, u64, void*) __asm__("Fn_710029198C") NOCAPTURE;
f32 Fn_RandomUnit(u64) __asm__("_Z10RandomUnitPj");
void Fn_ReservePodElems67F638(u64, u64) __asm__("_Z21ReservePodElems67F638P12PodElemArrayILm8EEm");

struct Obj2911E8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x26E];
    u8 mUnk2A6;  // 0x2A6
};

f32 Fn_71002911E8(f32 f0, Obj2911E8* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, u8* a6) __asm__("Fn_71002911E8");

// 0x71002911E8
f32 Fn_71002911E8(f32 f0, Obj2911E8* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, u8* a6) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x18];
    u32 v0 = At<u32>(a6, 0x0);
    u64 r0 = Fn_7100291700(self, a1, a2);
    f32 m154;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m154 = f0;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x18);
        f32 m146;
        if ((s32)v2 < (s32)0x1u) {
            m146 = f0;
        } else {
            u64 v3 = self->mUnk20;
            v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<u64>(loc0, 0x8) = a5;
            At<void*>(loc0, 0x10) = a6;
            At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
            At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
            At<u64>(loc0, 0x30) = v3;
            u32 t1 = (u32)((v0 != 0x0u) ? 1 : 0);
            f32 v4 = G_71013BEEAC;
            f32 v5 = G_71013BED2C;
            f64 v6 = G_71013BF2E0;
            At<f64>(loc0, 0x18) = v6;
            f32 m139;
            f64 l0 = v6;
            f32 l1 = f0;
            u64 l2 = (u64)t1;
            u64 l3 = 0x0;
            u64 l4 = v1;
            for (;;) {
                u64 v7 = At<u64>((void*)l4, 0x20);
                u32 v8 = At<u32>(a4, 0x0);
                f32 m135;
                u64 m136;
                if (!(v8 != 0x1344B4AAu)) {
                    goto tail0;
                }
                {
                    u64 t2 = (u64)(v7 + l3 * 0x1D8ull);
                    u32 v9 = At<u32>((void*)t2, 0x18);
                    if (!(v9 != v8)) {
                        goto tail0;
                    }
                    m135 = l1;
                    m136 = l2;
                    goto tail1;
                }
                tail0:;
                {
                    f32 m131;
                    u64 m132;
                    if ((u32)a3 != 0) {
                        u32 t3 = (u32)((u32)a3 - 0x1u);
                        if (!(t3 > 0x4u)) {
                            switch (t3) {
                            case 0:
                                {
                                    u64 t4 = (u64)(v7 + l3 * 0x1D8ull);
                                    u32 v10 = (u32)At<u8>((void*)t4, 0x1C7);
                                    if (v10 == 0) {
                                        goto tail2;
                                    }
                                }
                                break;
                            case 1:
                                {
                                    u64 t5 = (u64)(v7 + l3 * 0x1D8ull);
                                    u32 v11 = (u32)At<u8>((void*)t5, 0x1C7);
                                    if (v11 != 0) {
                                        goto tail2;
                                    }
                                }
                                break;
                            case 2:
                                {
                                    u64 t6 = (u64)(v7 + l3 * 0x1D8ull);
                                    u32 v12 = (u32)At<u8>((void*)t6, 0x1C1);
                                    if (v12 != 0) {
                                        goto tail2;
                                    }
                                }
                                break;
                            case 3:
                                {
                                    u64 t7 = (u64)(v7 + l3 * 0x1D8ull);
                                    u32 v13 = (u32)At<u8>((void*)t7, 0x1C9);
                                    if (v13 != 0) {
                                        goto tail2;
                                    }
                                }
                                break;
                            case 4:
                                {
                                    u64 t8 = (u64)(v7 + l3 * 0x1D8ull);
                                    u32 v14 = (u32)At<u8>((void*)t8, 0x1C8);
                                    if (v14 != 0) {
                                        goto tail2;
                                    }
                                }
                                break;
                            }
                        }
                    } else {
                        u64 t9 = (u64)(v7 + l3 * 0x1D8ull);
                        u32 v15 = (u32)At<u8>((void*)t9, 0x1C1);
                        if (!(v15 != 0)) {
                            u64 t10 = (u64)(v7 + l3 * 0x1D8ull);
                            u32 v16 = (u32)self->mUnk2A6;
                            u32 v17 = (u32)At<u8>((void*)t10, 0x1C9);
                            u32 v18 = (u32)At<u8>((void*)t10, 0x1C8);
                            if (!(((v17 != 0x0u) ? v16 != 0x0u : 1) ? v18 != 0x0u : 1)) {
                                goto tail2;
                            }
                        }
                    }
                    m131 = l1;
                    m132 = l2;
                    goto tail3;
                    tail2:;
                    {
                        u64 t11 = (u64)(v7 + l3 * 0x1D8ull);
                        f32 v19 = At<f32>((void*)t11, 0x178);
                        f32 v20 = At<f32>((void*)t11, 0x174);
                        f32 t12 = __builtin_fabsf(v19);
                        f32 m34;
                        void* m36;
                        if (t12 < v4) {
                            m34 = 0.0f;
                            m36 = a2;
                        } else {
                            u64 v21 = At<u64>(loc0, 0x30);
                            u64 v22 = At<u64>(a2, 0x38);
                            u64 v23 = At<u64>((void*)v21, 0x38);
                            f32 v24 = At<f32>((void*)v22, 0x3C);
                            f32 v25 = At<f32>((void*)v22, 0x40);
                            f32 v26 = At<f32>((void*)v23, 0x3C);
                            f32 v27 = At<f32>((void*)v23, 0x40);
                            f32 t13 = v25 - v27;
                            f32 v28 = At<f32>((void*)v23, 0x44);
                            f32 t14 = v24 - v26;
                            f32 v29 = At<f32>((void*)v22, 0x44);
                            f32 t15 = v29 - v28;
                            f32 t16 = t14 * t14;
                            f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                            f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
                            f32 m9;
                            if (!(t18 > 0.0f)) {
                                m9 = 0.0f;
                            } else {
                                u64 v30 = At<u64>(loc0, 0x20);
                                u64 v31 = At<u64>(loc0, 0x28);
                                f64 v32 = At<f64>(loc0, 0x18);
                                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
                                v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                                f32 t28 = t18 * vgetq_lane_f32(t27, 0);
                                m9 = t28;
                            }
                            u64 t29 = (u64)(v7 + l3 * 0x1D8ull);
                            f32 v33 = At<f32>((void*)t29, 0x17C);
                            f32 m23;
                            if (m9 <= v33) {
                                m23 = 1.0f;
                            } else {
                                u64 t30 = (u64)(v7 + l3 * 0x1D8ull);
                                f32 v34 = At<f32>((void*)t30, 0x180);
                                f32 m18;
                                if (!(m9 < v34)) {
                                    m18 = 0.0f;
                                } else {
                                    f32 t31 = __builtin_fabsf(v34 - v33);
                                    f32 m14;
                                    if (t31 < v4) {
                                        m14 = 1.0f;
                                    } else {
                                        f32 t32 = v34 - v33;
                                        f32 t33 = m9 - v33;
                                        f32 t34 = t33 / t32;
                                        f32 t35 = 1.0f - t34;
                                        f32 t36 = 0.0f - t35;
                                        f32 t37 = (t36 >= 0.0f) ? 0.0f : t35;
                                        f32 t38 = t37 + -1.0f;
                                        f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;
                                        m14 = t39;
                                    }
                                    m18 = m14;
                                }
                                m23 = m18;
                            }
                            u64 t40 = (u64)(v7 + l3 * 0x1D8ull);
                            f32 v35 = At<f32>((void*)t40, 0x184);
                            f32 m30;
                            f32 m28;
                            if (v35 > 0.0f) {
                                u64 v36 = At<u64>(loc0, 0x8);
                                u64 t41 = (u64)(t11 + 0x178ull);
                                u64 t42 = (u64)(t40 + 0x184ull);
                                At<u64>(loc0, 0x0) = t41;
                                f32 r1 = Fn_RandomUnit(v36);
                                f32 v37 = At<f32>((void*)t42, 0x0);
                                f32 t43 = v35 * r1;
                                u64 v38 = At<u64>(loc0, 0x0);
                                f32 t44 = 1.0f - v37;
                                f32 t45 = m23 * t44;
                                f32 t46 = t43 + t45;
                                f32 v39 = At<f32>((void*)v38, 0x0);
                                m30 = t46;
                                m28 = v39;
                            } else {
                                m30 = m23;
                                m28 = v19;
                            }
                            f32 t47 = __builtin_elementwise_fma(m30, m28, 0.0f);
                            m34 = t47;
                            m36 = a2;
                        }
                        f32 t48 = (f32)__builtin_bit_cast(s32, v20);
                        u64 t49 = (u64)(v7 + l3 * 0x1D8ull);
                        f32 t50 = m34 + t48;
                        f32 v40 = At<f32>((void*)t49, 0x188);
                        f32 t51 = __builtin_fabsf(v40);
                        f32 m56;
                        void* m57;
                        if (!(t51 < v4)) {
                            u64 v41 = At<u64>(loc0, 0x30);
                            Fn_71001AAD50((loc38 + 0x0), a1, v41);
                            u64 t52 = (u64)(a1) + 0x6F0298ull;
                            u64 v42 = At<u64>((void*)t52, 0x0);
                            u32 v43 = At<u32>((void*)v42, 0x18);
                            f32 m49;
                            if (v43 == 0) {
                                goto tail4;
                            }
                            {
                                f32 v44 = At<f32>(loc38, 0x0);
                                f32 v45 = At<f32>(loc38, 0x4);
                                f32 v46 = At<f32>(loc38, 0x8);
                                f32 v47 = At<f32>(loc38, 0xC);
                                f32 v48 = At<f32>(loc38, 0x10);
                                f32 v49 = At<f32>(loc38, 0x14);
                                u32 v50 = (u32)At<u8>((void*)v42, 0xE0);
                                u64 m38;
                                u64 l5 = 0x0;
                                u64 l6 = (u64)(u64)(u8*)v42 + 0x28;
                                u64 l7 = (u64)v50;
                                u64 l8 = 0x0;
                                for (;;) {
                                    if ((((u32)l7 >> 0) & 1) == 0) {
                                        goto tail5;
                                    } else {
                                        f32 v51 = At<f32>((void*)l6, -0xC);
                                        f32 v52 = At<f32>((void*)l6, -0x8);
                                        f32 v53 = At<f32>((void*)l6, -0x4);
                                        f32 t53 = (v51 >= 0.0f) ? v44 : v47;
                                        f32 t54 = (v52 >= 0.0f) ? v45 : v48;
                                        f32 t55 = v52 * t54;
                                        f32 t56 = __builtin_elementwise_fma(v51, t53, t55);
                                        f32 t57 = (v53 >= 0.0f) ? v46 : v49;
                                        f32 v54 = At<f32>((void*)l6, 0x0);
                                        f32 t58 = __builtin_elementwise_fma(v53, t57, t56);
                                        if (t58 >= v54) {
                                            m38 = l5;
                                            break;
                                        } else {
                                            goto tail5;
                                        }
                                    }
                                    tail5:;
                                    {
                                        u32 t59 = (u32)((u32)l7 >> 1);
                                        u32 t60 = (u32)(((u64)(u64)((u8*)l8 + 0x1) >= (u64)v43) ? 1 : 0);
                                        if ((u64)v43 != (u64)(u64)((u8*)l8 + 0x1)) {
                                            u64 nl5 = (u64)t60;
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                            u64 nl7 = (u64)t59;
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            m38 = (u64)t60;
                                            break;
                                        }
                                    }
                                }
                                if (!((((u32)m38 >> 0) & 1) == 0)) {
                                    goto tail4;
                                }
                                m49 = t50;
                                goto tail7;
                            }
                            tail4:;
                            {
                                u64 t61 = (u64)(t49 + 0x188ull);
                                f32 v55 = At<f32>((void*)t61, 0x0);
                                f32 t62 = t50 + v55;
                                m49 = t62;
                            }
                            tail7:;
                            m56 = m49;
                            m57 = a1;
                        } else {
                            m56 = t50;
                            m57 = a1;
                        }
                        u64 t63 = (u64)(v7 + l3 * 0x1D8ull);
                        f32 t64 = m56 + v5;
                        u32 v56 = (u32)At<u8>((void*)t63, 0x1C7);
                        f32 t65 = (v56 == 0x0u) ? t64 : m56;
                        u32 t66 = (u32)((!(t65 >= l1)) ? 1 : 0);
                        u32 t67 = (u32)(t66 & (u32)l2);
                        f32 m128;
                        u32 m130;
                        if (((t67 >> 0) & 1) != 0) {
                            m128 = l1;
                            m130 = 0x1;
                        } else {
                            u64 r3 = Fn_710029198C(self, m57, m36, (u64)(u32)l3, (loc38 + 0x0));
                            f32 m118;
                            u64 m121;
                            if ((u32)a3 == 0x3u) {
                                goto tail8;
                            }
                            {
                                if ((((u32)r3 >> 0) & 1) != 0) {
                                    goto tail8;
                                } else {
                                    goto tail9;
                                }
                                tail9:;
                                {
                                }
                                m118 = l1;
                                m121 = (u64)(u32)l2;
                                goto tail11;
                            }
                            tail8:;
                            {
                                u64 m87;
                                f32 m109;
                                u64 m112;
                                f32 m80;
                                u64 m83;
                                if ((((u32)l2 >> 0) & 1) == 0) {
                                    u64 v57 = At<u64>(loc0, 0x10);
                                    if ((((u32)r3 >> 0) & 1) == 0) {
                                        m87 = v57;
                                        goto tail12;
                                    } else {
                                        goto tail13;
                                    }
                                    tail13:;
                                    {
                                        At<u32>((void*)v57, 0x0) = 0x0;
                                    }
                                    u64 v58 = (u64)(s32)At<u32>((void*)v57, 0x0);
                                    u64 v59 = (u64)(s32)At<u32>((void*)v57, 0x4);
                                    u64 m68;
                                    u64 m69;
                                    u64 m64;
                                    u64 m67;
                                    if ((u64)(u64)((u8*)v58 + 0x1) > v59) {
                                        u32 t68 = (u32)((u32)v59 << 1);
                                        u32 t69 = (u32)((t68 > 0x1u) ? t68 : 0x0u + 1);
                                        u64 t70 = (u64)(s32)t69;
                                        u64 l9 = t70;
                                        for (;;) {
                                            u64 t71 = (u64)(l9 << 1);
                                            if (l9 < (u64)(u64)((u8*)v58 + 0x1)) {
                                                l9 = t71;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v60 = At<u64>(loc0, 0x10);
                                        Fn_ReservePodElems67F638(v60, l9);
                                        u32 v61 = At<u32>((void*)v60, 0x0);
                                        u32 v62 = At<u32>((void*)v60, 0x4);
                                        m68 = (u64)v61;
                                        m69 = (u64)v62;
                                        m64 = (u64)(u32)r3;
                                        m67 = v60;
                                    } else {
                                        m68 = v58;
                                        m69 = v59;
                                        m64 = r3;
                                        m67 = v57;
                                    }
                                    u32 v63 = self->mUnk18;
                                    u64 m76;
                                    u64 m77;
                                    u64 m74;
                                    if ((s32)(u32)m68 >= (s32)(u32)m69) {
                                        u64 v64 = At<u64>(loc0, 0x10);
                                        u32 t72 = (u32)((u32)m69 << 1);
                                        u32 t73 = (u32)(((u32)m69 == 0x0u) ? 0x4u : t72);
                                        u64 t74 = (u64)(s32)t73;
                                        Fn_ReservePodElems67F638(v64, t74);
                                        u64 v65 = At<u64>(loc0, 0x10);
                                        u32 v66 = At<u32>((void*)v65, 0x0);
                                        m76 = v65;
                                        m77 = (u64)v66;
                                        m74 = (u64)(u32)m64;
                                    } else {
                                        m76 = m67;
                                        m77 = m68;
                                        m74 = m64;
                                    }
                                    u64 v67 = At<u64>((void*)m76, 0x8);
                                    u32 t75 = (u32)((u32)m77 + 0x1u);
                                    At<u32>((void*)m76, 0x0) = t75;
                                    u64 t76 = (u64)((u64)v63 | (l3 << 32));
                                    u64 t77 = (u64)((u8*)v67) + ((u64)(s32)(u32)m77 << 3);
                                    At<u64>((void*)t77, 0x0) = t76;
                                    m80 = t65;
                                    m83 = m74;
                                } else {
                                    if (!((((u32)r3 >> 0) & 1) == 0)) {
                                        u64 v68 = At<u64>(loc0, 0x10);
                                        m87 = v68;
                                        goto tail12;
                                    }
                                    m80 = l1;
                                    m83 = 0x1;
                                }
                                m109 = m80;
                                m112 = m83;
                                goto tail15;
                                tail12:;
                                {
                                    if (!(!(t65 > l1))) {
                                        At<u32>((void*)m87, 0x0) = 0x0;
                                    }
                                    u64 v69 = (u64)(s32)At<u32>((void*)m87, 0x0);
                                    u64 v70 = (u64)(s32)At<u32>((void*)m87, 0x4);
                                    u64 m97;
                                    u64 m98;
                                    u64 m93;
                                    u64 m96;
                                    if ((u64)(u64)((u8*)v69 + 0x1) > v70) {
                                        u32 t78 = (u32)((u32)v70 << 1);
                                        u32 t79 = (u32)((t78 > 0x1u) ? t78 : 0x0u + 1);
                                        u64 t80 = (u64)(s32)t79;
                                        u64 l10 = t80;
                                        for (;;) {
                                            u64 t81 = (u64)(l10 << 1);
                                            if (l10 < (u64)(u64)((u8*)v69 + 0x1)) {
                                                l10 = t81;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v71 = At<u64>(loc0, 0x10);
                                        Fn_ReservePodElems67F638(v71, l10);
                                        u32 v72 = At<u32>((void*)v71, 0x0);
                                        u32 v73 = At<u32>((void*)v71, 0x4);
                                        m97 = (u64)v72;
                                        m98 = (u64)v73;
                                        m93 = (u64)(u32)r3;
                                        m96 = v71;
                                    } else {
                                        m97 = v69;
                                        m98 = v70;
                                        m93 = r3;
                                        m96 = m87;
                                    }
                                    u32 v74 = self->mUnk18;
                                    u64 m105;
                                    u64 m106;
                                    u64 m103;
                                    if ((s32)(u32)m97 >= (s32)(u32)m98) {
                                        u64 v75 = At<u64>(loc0, 0x10);
                                        u32 t82 = (u32)((u32)m98 << 1);
                                        u32 t83 = (u32)(((u32)m98 == 0x0u) ? 0x4u : t82);
                                        u64 t84 = (u64)(s32)t83;
                                        Fn_ReservePodElems67F638(v75, t84);
                                        u64 v76 = At<u64>(loc0, 0x10);
                                        u32 v77 = At<u32>((void*)v76, 0x0);
                                        m105 = v76;
                                        m106 = (u64)v77;
                                        m103 = (u64)(u32)m93;
                                    } else {
                                        m105 = m96;
                                        m106 = m97;
                                        m103 = m93;
                                    }
                                    u64 v78 = At<u64>((void*)m105, 0x8);
                                    u32 t85 = (u32)((u32)m106 + 0x1u);
                                    At<u32>((void*)m105, 0x0) = t85;
                                    u64 t86 = (u64)((u64)v74 | (l3 << 32));
                                    u64 t87 = (u64)((u8*)v78) + ((u64)(s32)(u32)m106 << 3);
                                    At<u64>((void*)t87, 0x0) = t86;
                                    m109 = t65;
                                    m112 = m103;
                                }
                                tail15:;
                                m118 = m109;
                                m121 = m112;
                            }
                            tail11:;
                            m128 = m118;
                            m130 = (u32)m121;
                        }
                        m131 = m128;
                        m132 = (u64)m130;
                    }
                    tail3:;
                    m135 = m131;
                    m136 = m132;
                }
                tail1:;
                u64 v79 = self->mUnk30;
                u64 v80 = (u64)(s32)At<u32>((void*)v79, 0x18);
                if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)v80) {
                    f32 nl1 = m135;
                    u64 nl2 = m136;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    u64 nl4 = v79;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m139 = m135;
                    break;
                }
            }
            m146 = m139;
        }
        m154 = m146;
    }
    return m154;
}
