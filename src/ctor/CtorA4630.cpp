// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BEF18[] __asm__("g_71013BEF18");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
Result Fn_InitA49A0(u64, void*) __asm__("_Z9InitA49A0P8ObjA49A0Ph");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA4630 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x154];
    u8 mUnk18C;  // 0x18C
    u8 mPad18D[0x3];
    u64 mUnk190;  // 0x190
    u8 mUnk198;  // 0x198
    u8 mPad199[0x3];
    u32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x8];
    u8 mUnk1AC;  // 0x1AC
    u8 mUnk1AD;  // 0x1AD
};

u64 Fn_71000A4630(ObjA4630* self, u8* a1) __asm__("Fn_71000A4630");

// 0x71000A4630
u64 Fn_71000A4630(ObjA4630* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = self->mUnk19C;
    u64 m62;
    if ((u32)(v0 + 0x1u) == 0) {
        m62 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a1, 0x6F0268);
        u64 v2 = At<u64>((void*)v1, 0x788);
        u64 m55;
        if (v2 == 0) {
            m55 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnk30;
            f32 v4 = self->mUnk1A0;
            u32 v5 = At<u32>((void*)v3, 0x34);
            f32 m8;
            if (v5 != 0x1u) {
                f32 m0;
                if (v5 != 0) {
                    m0 = v4;
                } else {
                    m0 = 1.0f;
                }
                m8 = m0;
            } else {
                u64 v6 = At<u64>(a1, 0x6F0298);
                u64 v7 = At<u64>((void*)v6, 0x8);
                u64 v8 = At<u64>((void*)v7, 0x188);
                u64 m2;
                if (v8 != 0) {
                    m2 = (u64)(u64)(u8*)v8 + 0x18;
                } else {
                    u64 v9 = At<u64>((void*)v7, 0x190);
                    u64 t0 = (u64)((v9 == 0x0ull) ? (u64)(u64)((u8*)v7 + 0x8) : (u64)(u64)((u8*)v9 + 0x18));
                    m2 = t0;
                }
                u32 v10 = At<u32>((void*)m2, 0x0);
                f64 v11 = At<f64>((void*)v3, 0x28);
                u64 t1 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
                u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                u64 v12 = At<u64>((void*)t3, 0x0);
                u64 v13 = self->mUnk20;
                u64 v14 = At<u64>((void*)v13, 0x90);
                u64 v15 = At<u64>((void*)v12, 0x38);
                f64 v16 = At<f64>((void*)v14, 0x68);
                u64 v17 = At<u64>((void*)v14, 0x48);
                u64 v18 = At<u64>((void*)v14, 0x50);
                u64 v19 = At<u64>((void*)v14, 0x58);
                u64 v20 = At<u64>((void*)v14, 0x60);
                f32 v21 = At<f32>((void*)v15, 0xC);
                f32 v22 = At<f32>((void*)v14, 0x70);
                v4f t4 = vsetq_lane_f32(v22, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)), 2);
                u32 v23 = At<u32>((void*)v3, 0x30);
                v4f t5 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t6 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                f64 t7 = __builtin_bit_cast(f64, (u64)v23);
                v4f t8 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t4);
                v4f t9 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t4);
                f32 v24 = At<f32>((void*)v15, 0x1C);
                v4f t10 = vzip1q_f32(t8, t5);
                v4f t11 = vzip2q_f32(t8, t5);
                v4f t12 = vzip1q_f32(t9, t6);
                v4f t13 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)), 0);
                v4f t14 = vfmaq_laneq_f32(t13, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)), 1);
                v4f t15 = vfmaq_laneq_f32(t14, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)), 0);
                f32 v25 = At<f32>((void*)v15, 0x2C);
                u64 v26 = At<u64>((void*)v13, 0x38);
                f32 v27 = At<f32>((void*)v26, 0x3C);
                f32 v28 = At<f32>((void*)v26, 0x40);
                v4f t16 = vaddq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                f32 t17 = v27 + vgetq_lane_f32(t16, 0);
                f32 t18 = vgetq_lane_f32(t16, 2);
                f32 t19 = vgetq_lane_f32(t16, 1);
                f32 v29 = At<f32>((void*)v26, 0x44);
                f32 t20 = v29 + t18;
                f32 t21 = v28 + t19;
                f32 v30 = At<f32>((void*)v3, 0x38);
                f32 v31 = At<f32>((void*)v3, 0x3C);
                f32 v32 = At<f32>(G_71013BEF18, 0);
                f32 t22 = __builtin_fabsf(v30 - v31);
                f32 m3;
                if (t22 < v32) {
                    f32 t23 = v31 + v32;
                    m3 = t23;
                } else {
                    m3 = v31;
                }
                f32 t24 = v21 - t17;
                f32 t25 = v24 - t21;
                f32 t26 = v25 - t20;
                f32 t27 = v30 - m3;
                f32 t28 = t24 * t24;
                f32 t29 = __builtin_elementwise_fma(t25, t25, t28);
                f32 t30 = __builtin_elementwise_fma(t26, t26, t29);
                f32 m4;
                if (!(t30 > 0.0f)) {
                    m4 = 0.0f;
                } else {
                    v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v33 = G_71013BF2E0;
                    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);
                    v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                    f32 t41 = t30 * vgetq_lane_f32(t40, 0);
                    m4 = t41;
                }
                f32 t42 = m4 - m3;
                f32 t43 = t42 / t27;
                f32 t44 = 0.0f - t43;
                f32 t45 = (t44 >= 0.0f) ? 0.0f : t43;
                f32 t46 = t45 + -1.0f;
                f32 t47 = (t46 >= 0.0f) ? 1.0f : t45;
                m8 = t47;
            }
            f32 t48 = __builtin_fabsf(m8 - v4);
            f32 v34 = G_71013BEEAC;
            f32 m18;
            if (!(t48 < v34)) {
                self->mUnk1A0 = m8;
                self->mUnk1AD = 0x1;
                m18 = m8;
            } else {
                m18 = v4;
            }
            u32 v35 = (u32)self->mUnk1C;
            u32 t49 = (u32)(v35 & 0xF8u);
            u32 m27;
            if (t49 != 0xD8u) {
                m27 = 0x0;
            } else {
                u64 v36 = self->mUnk20;
                u64 v37 = At<u64>((void*)v36, 0x90);
                u64 v38 = At<u64>((void*)v37, 0x90);
                u32 m25;
                if (v38 == 0) {
                    m25 = 0x0;
                } else {
                    u32 v39 = (u32)At<u8>((void*)v38, 0x60);
                    u32 m24;
                    if (v39 == 0) {
                        m24 = 0x0;
                    } else {
                        u32 v40 = At<u32>((void*)v3, 0x58);
                        u32 m23;
                        if (v40 == 0x2u) {
                            u32 v41 = (u32)self->mUnk1AC;
                            u32 m20;
                            if (v41 == 0) {
                                u32 t50 = (u32)((m18 > 0.0f) ? 1 : 0);
                                m20 = t50;
                            } else {
                                m20 = 0x0;
                            }
                            m23 = m20;
                        } else {
                            u32 m22;
                            if (v40 == 0x1u) {
                                u32 v42 = (u32)self->mUnk1AC;
                                u32 m21;
                                if (v42 != 0) {
                                    u32 t51 = (u32)((m18 > 0.0f) ? 1 : 0);
                                    m21 = t51;
                                } else {
                                    m21 = v42;
                                }
                                m22 = m21;
                            } else {
                                u32 t52 = (u32)((m18 > 0.0f) ? 1 : 0);
                                m22 = t52;
                            }
                            m23 = m22;
                        }
                        m24 = m23;
                    }
                    m25 = m24;
                }
                m27 = m25;
            }
            u32 v43 = (u32)self->mUnk198;
            u32 v44 = (u32)self->mUnk1AD;
            u32 t53 = (u32)((v43 != m27) ? 1 : 0);
            u32 t54 = (u32)(v44 | t53);
            self->mUnk1AD = (u8)t54;
            u64 m48;
            if ((u32)(t54 & 0xFFu) != 0) {
                self->mUnk198 = (u8)m27;
                u64 r0 = Fn_memcpy((frame + 0x4), (u8*)self + 0x118, 0x64);
                u32 v45 = (u32)self->mUnk18C;
                At<u8>(frame, 0x78) = (u8)v45;
                if (v45 != 0) {
                    u64 v46 = At<u64>(self, 0x17C);
                    u64 v47 = At<u64>(self, 0x184);
                    At<u64>(frame, 0x68) = v46;
                    At<u64>(frame, 0x70) = v47;
                }
                f32 v48 = At<f32>(frame, 0x34);
                f32 v49 = At<f32>(frame, 0x38);
                f32 t55 = m18 * v49;
                f32 v50 = At<f32>(frame, 0x3C);
                f32 v51 = At<f32>(frame, 0x40);
                u64 v52 = self->mUnk190;
                f32 t56 = m18 * v51;
                At<u64>(frame, 0x7C) = v52;
                u32 v53 = (u32)self->mUnk198;
                u64 v54 = At<u64>((void*)v2, 0x910);
                f32 t57 = m18 * v48;
                f32 t58 = m18 * v50;
                At<u8>(frame, 0x84) = (u8)v53;
                At<f32>(frame, 0x34) = t57;
                At<f32>(frame, 0x38) = t55;
                At<f32>(frame, 0x3C) = t58;
                At<f32>(frame, 0x40) = t56;
                f32 v55 = At<f32>(frame, 0x44);
                f32 v56 = At<f32>(frame, 0x48);
                f32 t59 = m18 * v56;
                f32 t60 = m18 * v55;
                At<f32>(frame, 0x44) = t60;
                At<f32>(frame, 0x48) = t59;
                u64 m42;
                if (v54 == 0) {
                    m42 = r0;
                } else {
                    new ((frame + 0x88)) Result(Fn_InitA49A0((u64)v0, (frame + 0x4)));
                    u64 v57 = At<u64>((void*)v54, 0x28);
                    u64 r2 = Fn_710004E470(v57, (u8*)v54 + 0x38, (frame + 0x88));
                    u64 v58 = At<u64>(frame, 0x98);
                    u32 m31;
                    for (;;) {
                        u32 t61 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t62 = (u32)(t61 - 0x1u);
                        u32 t63 = t61;
                        u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t64 != 0) {
                            continue;
                        } else {
                            m31 = t62;
                            break;
                        }
                    }
                    u64 m36;
                    if ((s32)m31 <= (s32)0x0u) {
                        u64 v59 = At<u64>(frame, 0x98);
                        u64 v60 = At<u64>((void*)v59, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x8);
                        u64 r3 = ((u64 (*)(u64))v61)(v59);
                        m36 = r3;
                    } else {
                        m36 = r2;
                    }
                    m42 = m36;
                }
                self->mUnk1AD = 0x0;
                m48 = m42;
            } else {
                m48 = (u64)(u64)self;
            }
            m55 = m48;
        }
        m62 = m55;
    }
    return m62;
}
