// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_7100682370(void*, u64, u32) __asm__("Fn_7100682370");
u64 Fn_7100864E90(void*, void*) __asm__("Fn_7100864E90");
u64 Fn_PairOwner51AE58_Linked(u64, u64, u64) __asm__("_ZNK15PairOwner51AE586LinkedEii");
Floats3f Fn_SafeNormalized(void*, u64, u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj864B54 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u32 Init864B54(Obj864B54* self, u8* a1, u8* a2, u8* a3);

// 0x7100864B54
u32 Init864B54(Obj864B54* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc6C[0x34];
    alignas(4) u8 loc14[0x58];
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x4;
    } else {
        u64 v1 = self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
        u32 m102;
        if ((u32)v2 == 0) {
            m102 = 0x4;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x8);
            u64 t0 = (u64)(v2 << 3);
            u32 m94;
            u64 l0 = t0;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                u64 t1 = (u64)(v4 + 0x235F0ull);
                u32 v5 = At<u32>((void*)t1, 0x34);
                if (v5 == v0) {
                    At<u32>(a3, 0x0) = 0x0;
                    f32 v6 = At<f32>((void*)t1, 0x0);
                    f32 v7 = At<f32>((void*)t1, 0x4);
                    f32 v8 = At<f32>((void*)t1, 0x8);
                    f32 v9 = At<f32>(a2, 0x0);
                    f32 v10 = At<f32>(a2, 0x4);
                    f32 t2 = v10 * v7;
                    f32 v11 = At<f32>(a2, 0x8);
                    f32 v12 = At<f32>((void*)t1, 0x10);
                    f32 v13 = At<f32>((void*)t1, 0x14);
                    f32 v14 = At<f32>((void*)t1, 0x20);
                    f32 v15 = At<f32>((void*)t1, 0x24);
                    f32 t3 = __builtin_elementwise_fma(v6, v9, t2);
                    f32 v16 = At<f32>((void*)t1, 0x18);
                    f32 t4 = __builtin_elementwise_fma(v8, v11, t3);
                    f32 v17 = At<f32>((void*)t1, 0x28);
                    u32 t5 = __builtin_bit_cast(u32, t4);
                    v4f m30;
                    f32 m31;
                    f32 m32;
                    if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                        m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m31 = 0.0f;
                        m32 = 0.0f;
                    } else {
                        f32 t6 = v10 * v13;
                        f32 t7 = __builtin_elementwise_fma(v12, v9, t6);
                        f32 t8 = __builtin_elementwise_fma(v16, v11, t7);
                        u32 t9 = __builtin_bit_cast(u32, t8);
                        v4f m21;
                        f32 m22;
                        f32 m23;
                        if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                            m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m22 = 0.0f;
                            m23 = 0.0f;
                        } else {
                            f32 t10 = v10 * v15;
                            f32 t11 = __builtin_elementwise_fma(v14, v9, t10);
                            f32 t12 = __builtin_elementwise_fma(v17, v11, t11);
                            u32 t13 = __builtin_bit_cast(u32, t12);
                            v4f m12;
                            f32 m13;
                            f32 m14;
                            if ((u32)(0x7F800000u & (u32)~t13) == 0) {
                                m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m13 = 0.0f;
                                m14 = 0.0f;
                            } else {
                                f32 t14 = t8 * t8;
                                f32 t15 = __builtin_elementwise_fma(t4, t4, t14);
                                f32 v18 = G_71013BE960;
                                f32 t16 = __builtin_elementwise_fma(t12, t12, t15);
                                v4f m4;
                                f32 m5;
                                f32 m6;
                                if (!(t16 >= v18)) {
                                    m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m5 = 0.0f;
                                    m6 = 0.0f;
                                } else {
                                    v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);
                                    f64 t18 = __builtin_bit_cast(f64, (u64)t13);
                                    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));
                                    v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t17), 1));
                                    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t19)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                                    v4f t24 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t23)), vdup_n_f32(0));
                                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                                    v4f t26 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t23, t25)), vdup_n_f32(0));
                                    v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t26)), vdup_n_f32(0));
                                    v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
                                    v4f t29 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t23, t28)), vdup_n_f32(0));
                                    v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t29)), vdup_n_f32(0));
                                    v4f t31 = vmulxq_laneq_f32(t20, t30, 0);
                                    f32 t32 = vgetq_lane_f32(t31, 2);
                                    f32 t33 = vgetq_lane_f32(t31, 1);
                                    m4 = t31;
                                    m5 = t33;
                                    m6 = t32;
                                }
                                m12 = m4;
                                m13 = m5;
                                m14 = m6;
                            }
                            m21 = m12;
                            m22 = m13;
                            m23 = m14;
                        }
                        m30 = m21;
                        m31 = m22;
                        m32 = m23;
                    }
                    f32 t34 = __builtin_fabsf(vgetq_lane_f32(m30, 0));
                    f32 v19 = G_71013BEE0C;
                    u32 m38;
                    if (!(t34 < v19)) {
                        m38 = 0x0;
                    } else {
                        f32 t35 = __builtin_fabsf(m31);
                        u32 m36;
                        if (!(t35 < v19)) {
                            m36 = 0x0;
                        } else {
                            f32 t36 = __builtin_fabsf(m32);
                            u32 t37 = (u32)((t36 < v19) ? 1 : 0);
                            m36 = t37;
                        }
                        m38 = m36;
                    }
                    f32 v20 = At<f32>(a2, 0x1C);
                    f32 v21 = At<f32>(a2, 0x20);
                    f32 v22 = At<f32>((void*)t1, 0x1C);
                    f32 t38 = v20 + 1.0f;
                    f32 v23 = G_71013BEEAC;
                    f32 v24 = At<f32>((void*)t1, 0xC);
                    f32 v25 = At<f32>((void*)t1, 0x2C);
                    At<u32>(loc6C, 0x0) = 0x0;
                    f32 v26 = At<f32>(a1, 0x0);
                    f32 v27 = At<f32>(a1, 0x4);
                    f32 t39 = __builtin_fabsf(t38);
                    f32 v28 = At<f32>(a1, 0x8);
                    u32 t40 = (u32)((!(t39 < v23)) ? m38 : 0x0u + 1);
                    u32 v29 = At<u32>((void*)t1, 0x98);
                    if ((s32)v29 >= (s32)0x1u) {
                        f32 t41 = v27 - v22;
                        f32 t42 = v26 - v24;
                        f32 t43 = v28 - v25;
                        f32 t44 = v21 * v21;
                        f32 t45 = t41 * v12;
                        f32 t46 = t41 * v13;
                        f32 t47 = t41 * v16;
                        f32 t48 = __builtin_elementwise_fma(v6, t42, t45);
                        f32 t49 = __builtin_elementwise_fma(v7, t42, t46);
                        f32 t50 = __builtin_elementwise_fma(v8, t42, t47);
                        f32 t51 = __builtin_elementwise_fma(v14, t43, t48);
                        f32 t52 = __builtin_elementwise_fma(v15, t43, t49);
                        f32 t53 = __builtin_elementwise_fma(v17, t43, t50);
                        f32 l2 = t48;
                        v4f l3 = m30;
                        u64 l4 = (u64)(u64)self;
                        u64 l5 = 0x0;
                        for (;;) {
                            u64 v30 = At<u64>((void*)t1, 0xA0);
                            u64 t54 = (u64)(v30 + (u64)(s64)(s32)(u32)l5 * (u64)(s64)(s32)0x38u);
                            u32 v31 = At<u32>(a2, 0x28);
                            u32 v32 = At<u32>((void*)t54, 0x34);
                            u32 t55 = (u32)(v31 >> (v32 & 31));
                            u64 m86;
                            if (((t55 >> 0) & 1) == 0) {
                                m86 = l4;
                            } else {
                                u32 v33 = At<u32>(a2, 0x24);
                                u64 m83;
                                if ((u32)(v33 + 0x1u) != 0) {
                                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(l3), 0);
                                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(l3), 1);
                                    u64 r0 = Fn_PairOwner51AE58_Linked(v4, l5, (u64)v33);
                                    u64 v34 = At<u64>(loc0, 0x0);
                                    u64 v35 = At<u64>(loc0, 0x8);
                                    u64 m61;
                                    if ((((u32)r0 >> 0) & 1) != 0) {
                                        f32 v36 = At<f32>((void*)t54, 0x0);
                                        f32 v37 = At<f32>((void*)t54, 0x4);
                                        f32 t56 = v37 - t52;
                                        f32 v38 = At<f32>((void*)t54, 0x8);
                                        f32 t57 = v36 - t51;
                                        f32 t58 = v38 - t53;
                                        [[gnu::nodebug]] f32 t59 = t56 * t56;
                                        At<f32>(loc14, 0x0) = t57;
                                        At<f32>(loc14, 0x4) = t56;
                                        [[gnu::nodebug]] f32 t60 = __builtin_elementwise_fma(t57, t57, t59);
                                        At<f32>(loc14, 0x8) = t58;
                                        f32 t61 = __builtin_elementwise_fma(t58, t58, t60);
                                        u64 m55;
                                        if (!(t61 >= t44)) {
                                            At<u64>(loc0, 0x0) = v34;
                                            At<u64>(loc0, 0x8) = v35;
                                            u64 m49;
                                            if (((t40 >> 0) & 1) != 0) {
                                                Fn_7100682370(a3, 0x1, 0x0);
                                                u64 r2 = Fn_7100864E90(a3, (loc6C + 0x0));
                                                u64 v39 = At<u64>(loc0, 0x0);
                                                u64 v40 = At<u64>(loc0, 0x8);
                                                m49 = r2;
                                            } else {
                                                Floats3f r3 = Fn_SafeNormalized((loc14 + 0x0), 0x0, 0x0);
                                                u64 v41 = At<u64>(loc0, 0x0);
                                                u64 v42 = At<u64>(loc0, 0x8);
                                                [[gnu::nodebug]] f32 t62 = m31 * r3.f1;
                                                f32 t63 = __builtin_elementwise_fma(r3.f0, __builtin_bit_cast(f32, (u32)v41), t62);
                                                f32 v43 = At<f32>(a2, 0x1C);
                                                f32 t64 = __builtin_elementwise_fma(r3.f2, m32, t63);
                                                u64 m43;
                                                if (t64 < v43) {
                                                    m43 = 0x0;
                                                } else {
                                                    Fn_7100682370(a3, 0x1, 0x0);
                                                    u64 r5 = Fn_7100864E90(a3, (loc6C + 0x0));
                                                    u64 v44 = At<u64>(loc0, 0x0);
                                                    u64 v45 = At<u64>(loc0, 0x8);
                                                    m43 = r5;
                                                }
                                                m49 = m43;
                                            }
                                            m55 = m49;
                                        } else {
                                            m55 = r0;
                                        }
                                        m61 = m55;
                                    } else {
                                        m61 = r0;
                                    }
                                    m83 = m61;
                                } else {
                                    f32 v46 = At<f32>((void*)t54, 0x0);
                                    f32 v47 = At<f32>((void*)t54, 0x4);
                                    f32 t65 = v47 - t52;
                                    f32 v48 = At<f32>((void*)t54, 0x8);
                                    f32 t66 = v46 - t51;
                                    f32 t67 = v48 - t53;
                                    f32 t68 = t65 * t65;
                                    At<f32>(loc14, 0x0) = t66;
                                    At<f32>(loc14, 0x4) = t65;
                                    f32 t69 = __builtin_elementwise_fma(t66, t66, t68);
                                    At<f32>(loc14, 0x8) = t67;
                                    f32 t70 = __builtin_elementwise_fma(t67, t67, t69);
                                    u64 m78;
                                    if (!(t70 >= t44)) {
                                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(l3), 0);
                                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(l3), 1);
                                        u64 m73;
                                        if (((t40 >> 0) & 1) != 0) {
                                            Fn_7100682370(a3, 0x1, (u64)v33);
                                            u64 r7 = Fn_7100864E90(a3, (loc6C + 0x0));
                                            u64 v49 = At<u64>(loc0, 0x0);
                                            u64 v50 = At<u64>(loc0, 0x8);
                                            m73 = r7;
                                        } else {
                                            Floats3f r8 = Fn_SafeNormalized((loc14 + 0x0), l5, (u64)v33);
                                            u64 v51 = At<u64>(loc0, 0x0);
                                            u64 v52 = At<u64>(loc0, 0x8);
                                            [[gnu::nodebug]] f32 t71 = m31 * r8.f1;
                                            f32 t72 = __builtin_elementwise_fma(r8.f0, __builtin_bit_cast(f32, (u32)v51), t71);
                                            f32 v53 = At<f32>(a2, 0x1C);
                                            f32 t73 = __builtin_elementwise_fma(r8.f2, m32, t72);
                                            u64 m67;
                                            if (t73 < v53) {
                                                m67 = 0x0;
                                            } else {
                                                Fn_7100682370(a3, 0x1, 0x0);
                                                u64 r10 = Fn_7100864E90(a3, (loc6C + 0x0));
                                                u64 v54 = At<u64>(loc0, 0x0);
                                                u64 v55 = At<u64>(loc0, 0x8);
                                                m67 = r10;
                                            }
                                            m73 = m67;
                                        }
                                        m78 = m73;
                                    } else {
                                        m78 = l4;
                                    }
                                    m83 = m78;
                                }
                                m86 = m83;
                            }
                            u32 v56 = At<u32>(loc6C, 0x0);
                            u32 t74 = (u32)(v56 + 0x1u);
                            At<u32>(loc6C, 0x0) = t74;
                            u32 v57 = At<u32>((void*)t1, 0x98);
                            if ((s32)t74 >= (s32)v57) {
                                break;
                            } else {
                                u64 nl4 = m86;
                                u64 nl5 = (u64)t74;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                        u32 v58 = At<u32>(a3, 0x0);
                        u32 t75 = (u32)(((s32)v58 > (s32)0x0u) ? 0x0u : 0x3u);
                        m94 = t75;
                        break;
                    } else {
                        m94 = 0x3;
                        break;
                    }
                } else {
                    u64 t76 = (u64)(l0 - 0x8ull);
                    if (l0 != 0x8ull) {
                        u64 nl0 = t76;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m94 = 0x4;
                        break;
                    }
                }
            }
            m102 = m94;
        }
        return m102;
    }
}
