// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern const f32 G_71013BEE94 __asm__("g_71013BEE94");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71019C343C __asm__("g_71019C343C");
extern u32 G_71019C3450 __asm__("g_71019C3450");
extern u32 G_71019C3464 __asm__("g_71019C3464");

struct Obj1231D7C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x328];
    u32 mUnk360;  // 0x360
    u8 mPad364[0x91C];
    u64 mUnkC80;  // 0xC80
};

u32 Fn_7101231D7C(Obj1231D7C* self, u8* a1) __asm__("Fn_7101231D7C");

// 0x7101231D7C
u32 Fn_7101231D7C(Obj1231D7C* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m125;
    if ((u32)(v6 + 0x1u) == 0) {
        m125 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m120;
        if (v7 == 0) {
            m120 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m115;
            if (v8 != v6) {
                m115 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m110;
                if (t11 != 0x2u) {
                    m110 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m105;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m105 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m100;
                        if ((u32)r1 != 0x21C57D2Bu) {
                            m100 = 0x0;
                        } else {
                            u64 t12 = (u64)(a1) + 0x6F02B8ull;
                            u64 v14 = At<u64>((void*)t12, 0x0);
                            u32 m94;
                            if (v14 == 0) {
                                m94 = 0x0;
                            } else {
                                u32 v15 = At<u32>((void*)v7, 0x140);
                                u32 m88;
                                u32 m81;
                                u32* rec0 = FindRecord((RecordTable*)v14, v15);
                                if (!rec0) {
                                    m81 = 0x0;
                                } else {
                                    u32 m74;
                                    u64 v16 = (u64)rec0;
                                    f32 v18 = At<f32>((void*)v16, 0x84);
                                    f32 v19 = At<f32>((void*)v16, 0x88);
                                    f32 t15 = v18 * v18;
                                    f32 t16 = __builtin_elementwise_fma(v19, v19, t15);
                                    f32 v20 = At<f32>((void*)v16, 0x8C);
                                    f32 t17 = __builtin_elementwise_fma(v20, v20, t16);
                                    f32 m15;
                                    if (!(t17 > 0.0f)) {
                                        m15 = 0.0f;
                                    } else {
                                        v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v21 = G_71013BF2E0;
                                        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t18, 0);
                                        v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                                        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                                        f32 t28 = t17 * vgetq_lane_f32(t27, 0);
                                        m15 = t28;
                                    }
                                    u64 v22 = self->mUnk30;
                                    f32 v23 = At<f32>((void*)v22, 0xBC);
                                    u32 m67;
                                    if (m15 >= v23) {
                                        u64 v24 = self->mUnk20;
                                        u32 v25 = At<u32>((void*)v16, 0x90);
                                        u64 v26 = At<u64>((void*)v24, 0x38);
                                        f32 v27 = At<f32>((void*)v26, 0x0);
                                        f32 v28 = At<f32>((void*)v26, 0x10);
                                        f32 v29 = At<f32>((void*)v26, 0x20);
                                        f32 m33;
                                        v4f m34;
                                        f32 m35;
                                        if ((u32)(0x7F800000u & (u32)~v25) == 0) {
                                            m33 = 0.0f;
                                            m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m35 = 0.0f;
                                        } else {
                                            u32 v30 = At<u32>((void*)v16, 0x94);
                                            f32 m28;
                                            v4f m29;
                                            f32 m30;
                                            if ((u32)(0x7F800000u & (u32)~v30) == 0) {
                                                m28 = 0.0f;
                                                m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m30 = 0.0f;
                                            } else {
                                                u32 v31 = At<u32>((void*)v16, 0x98);
                                                f32 m24;
                                                v4f m25;
                                                f32 m26;
                                                if ((u32)(0x7F800000u & (u32)~v31) == 0) {
                                                    m24 = 0.0f;
                                                    m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m26 = 0.0f;
                                                } else {
                                                    f32 t29 = __builtin_bit_cast(f32, v25);
                                                    f32 t30 = __builtin_bit_cast(f32, v30);
                                                    f32 t31 = t30 * t30;
                                                    f32 t32 = __builtin_bit_cast(f32, v31);
                                                    f32 t33 = __builtin_elementwise_fma(t29, t29, t31);
                                                    f32 v32 = G_71013BE960;
                                                    f32 t34 = __builtin_elementwise_fma(t32, t32, t33);
                                                    f32 m20;
                                                    v4f m21;
                                                    f32 m22;
                                                    if (!(t34 >= v32)) {
                                                        m20 = 0.0f;
                                                        m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m22 = 0.0f;
                                                    } else {
                                                        f64 v33 = At<f64>((void*)v16, 0x90);
                                                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        f64 t36 = __builtin_bit_cast(f64, (u64)v31);
                                                        v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0))), 1));
                                                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t35)), vdup_n_f32(0));
                                                        v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                                        v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                                                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                                        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                                        v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                                                        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                                        v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                                                        f32 t49 = vgetq_lane_f32(t48, 2);
                                                        f32 t50 = vgetq_lane_f32(t48, 1);
                                                        m20 = t50;
                                                        m21 = t48;
                                                        m22 = t49;
                                                    }
                                                    m24 = m20;
                                                    m25 = m21;
                                                    m26 = m22;
                                                }
                                                m28 = m24;
                                                m29 = m25;
                                                m30 = m26;
                                            }
                                            m33 = m28;
                                            m34 = m29;
                                            m35 = m30;
                                        }
                                        f32 t51 = v28 * m33;
                                        f32 t52 = __builtin_elementwise_fma(v27, vgetq_lane_f32(m34, 0), t51);
                                        f32 t53 = __builtin_elementwise_fma(v29, m35, t52);
                                        f32 v34 = G_71013BEE94;
                                        f32 t54 = __builtin_fabsf(t53);
                                        u32 m59;
                                        if (!(t54 >= v34)) {
                                            m59 = 0x0;
                                        } else {
                                            u64 v35 = (u64)(s32)self->mUnk360;
                                            u32 m52;
                                            if ((u32)v35 == 0) {
                                                m52 = 0x1;
                                            } else {
                                                u64 t55 = (u64)(v35 + (v35 << 3));
                                                u32 v36 = G_71019C343C;
                                                u32 v37 = G_71019C3464;
                                                f32 v38 = G_71013BE978;
                                                u64 v39 = self->mUnkC80;
                                                u64 t56 = (u64)(t55 << 4);
                                                f32 v40 = G_71013BE8B0;
                                                u32 v41 = At<u32>((void*)v24, 0x18);
                                                bool t57 = (v36 == v37);
                                                bool m44;
                                                bool m48;
                                                bool l2 = 0x0;
                                                u64 l3 = t56;
                                                u64 l4 = (u64)(u64)(u8*)v39 + 0x48;
                                                bool l5 = 0x0;
                                                for (;;) {
                                                    u32 v42 = At<u32>((void*)l4, -0x14);
                                                    u64 t58 = (u64)((v42 == v41) ? (u64)(u64)((u8*)l4 - 0x48) : l4);
                                                    u32 v43 = At<u32>((void*)t58, 0x1C);
                                                    bool m42;
                                                    bool m41;
                                                    if (v43 != v36) {
                                                        u32 v44 = G_71019C3450;
                                                        bool t59 = (v43 == v37);
                                                        bool m40;
                                                        bool m39;
                                                        if ((v43 != v37) ? v43 == v44 : 1) {
                                                            m40 = t59;
                                                            m39 = l2;
                                                        } else {
                                                            f32 v45 = At<f32>((void*)t58, 0xC);
                                                            bool t60 = (v45 > v38);
                                                            bool t61 = t60 | l2;
                                                            bool m38;
                                                            if (!(v45 <= v38)) {
                                                                m38 = 0x0;
                                                            } else {
                                                                bool t62 = (v45 >= v40);
                                                                m38 = t62;
                                                            }
                                                            m40 = m38;
                                                            m39 = t61;
                                                        }
                                                        m42 = m40;
                                                        m41 = m39;
                                                    } else {
                                                        m42 = t57;
                                                        m41 = 0x1;
                                                    }
                                                    bool t63 = m42 | l5;
                                                    u64 t64 = (u64)(l3 - 0x90ull);
                                                    if (l3 != 0x90ull) {
                                                        bool nl2 = m41;
                                                        u64 nl3 = t64;
                                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x90;
                                                        bool nl5 = t63;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        m44 = m41;
                                                        m48 = t63;
                                                        break;
                                                    }
                                                }
                                                bool t65 = m44 & m48;
                                                u32 m49;
                                                if (t65) {
                                                    m49 = 0x0;
                                                } else {
                                                    m49 = 0x1;
                                                }
                                                m52 = m49;
                                            }
                                            m59 = m52;
                                        }
                                        m67 = m59;
                                    } else {
                                        m67 = 0x0;
                                    }
                                    m74 = m67;
                                    m81 = m74;
                                }
                                m88 = m81;
                                m94 = m88;
                            }
                            m100 = m94;
                        }
                        m105 = m100;
                    }
                    m110 = m105;
                }
                m115 = m110;
            }
            m120 = m115;
        }
        m125 = m120;
    }
    return m125;
}
