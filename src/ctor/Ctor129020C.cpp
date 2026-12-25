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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));

struct Obj129020C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x64];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x10];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
};

struct Ret129020C {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret129020C Init129020C(Obj129020C* self, u8* a1);

// 0x710129020C
Ret129020C Init129020C(Obj129020C* self, u8* a1) {
    Ret129020C ret;
    u32 v0 = self->mUnk8C;
    u32 m28;
    if ((u32)(v0 + 0x1u) == 0) {
        m28 = v0;
    } else {
        u32 m21;
        u64 m19;
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0x2095A979u);
        if (!ent0) {
            m21 = 0xFFFFFFFF;  // cold
            m19 = (u64)(u64)self;  // cold
        } else {
            u32 m14;
            u64 m12;
            u32 m7;
            u64 m5;
            u32 m0;
            u64 v1 = (u64)ent0;
            u64 r0 = 0x2095A979u;
            u32 v6 = At<u32>((void*)v1, 0x120);
            m0 = v6;
            m7 = m0;
            m5 = r0;
            m14 = m7;
            m12 = m5;
            m21 = m14;
            m19 = m12;
        }
        m28 = m21;
    }
    u32 v7 = (u32)self->mUnkAC;
    if ((u32)(m28 + 0x1u) != 0) {
        if ((u32)(m28 + 0x1u) == 0) {
            ret.mUnk0C = (u8)v7;  // cold
            if (!(v7 == 0)) {  // cold
                u64 v8 = self->mUnkA0;  // cold
                At<u64>(&ret, 0x0) = v8;  // cold
                u32 v9 = self->mUnkA8;  // cold
                At<u32>(&ret, 0x8) = v9;  // cold
            }
        } else {
            u32 t4 = (u32)(m28 & 0x1FFFFu);
            u64 t5 = (u64)((u64)a1 + ((u64)(u32)t4 << 4));
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v10 = At<u64>((void*)t6, 0x0);
            if (v10 == 0) {
                ret.mUnk0C = (u8)v7;  // cold
                if (!(v7 == 0)) {  // cold
                    u64 v11 = self->mUnkA0;  // cold
                    At<u64>(&ret, 0x0) = v11;  // cold
                    u32 v12 = self->mUnkA8;  // cold
                    At<u32>(&ret, 0x8) = v12;  // cold
                }
            } else {
                u32 v13 = At<u32>((void*)v10, 0x18);
                if (v13 != m28) {
                    ret.mUnk0C = (u8)v7;  // cold
                    if (!(v7 == 0)) {  // cold
                        u64 v14 = self->mUnkA0;  // cold
                        At<u64>(&ret, 0x0) = v14;  // cold
                        u32 v15 = self->mUnkA8;  // cold
                        At<u32>(&ret, 0x8) = v15;  // cold
                    }
                } else {
                    u32 v16 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t7 = (u32)(v16 & 0x6u);
                    if (t7 != 0x2u) {
                        ret.mUnk0C = (u8)v7;  // cold
                        if (!(v7 == 0)) {  // cold
                            u64 v17 = self->mUnkA0;  // cold
                            At<u64>(&ret, 0x0) = v17;  // cold
                            u32 v18 = self->mUnkA8;  // cold
                            At<u32>(&ret, 0x8) = v18;  // cold
                        }
                    } else {
                        u64 v19 = At<u64>((void*)v10, 0x20);
                        if (v19 == 0) {
                            ret.mUnk0C = (u8)v7;  // cold
                            if (!(v7 == 0)) {  // cold
                                u64 v20 = self->mUnkA0;  // cold
                                At<u64>(&ret, 0x0) = v20;  // cold
                                u32 v21 = self->mUnkA8;  // cold
                                At<u32>(&ret, 0x8) = v21;  // cold
                            }
                        } else {
                            u64 v22 = self->mUnk20;
                            u64 v23 = At<u64>((void*)v19, 0x38);
                            u64 v24 = At<u64>((void*)v22, 0x38);
                            f32 v25 = At<f32>((void*)v23, 0x3C);
                            f32 v26 = At<f32>((void*)v24, 0x3C);
                            f32 t8 = v25 - v26;
                            u32 t9 = __builtin_bit_cast(u32, t8);
                            v4f m45;
                            f32 m43;
                            f32 m46;
                            if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                                m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                m43 = 0.0f;  // cold
                                m46 = 0.0f;  // cold
                            } else {
                                f32 v27 = At<f32>((void*)v23, 0x44);
                                f32 v28 = At<f32>((void*)v24, 0x44);
                                f32 t10 = v27 - v28;
                                u32 t11 = __builtin_bit_cast(u32, t10);
                                v4f m40;
                                f32 m38;
                                f32 m41;
                                if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                                    m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m38 = 0.0f;
                                    m41 = 0.0f;
                                } else {
                                    f32 t12 = __builtin_elementwise_fma(t8, t8, 0.0f);
                                    f32 v29 = At<f32>(G_71013BE960, 0);
                                    f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
                                    v4f m36;
                                    f32 m34;
                                    f32 m37;
                                    if (!(t13 >= v29)) {
                                        m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m34 = 0.0f;
                                        m37 = 0.0f;
                                    } else {
                                        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f64 t15 = __builtin_bit_cast(f64, (u64)t11);
                                        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                                        v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t14), 1));
                                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t16)), vdup_n_f32(0));
                                        v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                                        v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                                        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                                        v4f t28 = vmulxq_laneq_f32(t17, t27, 0);
                                        f32 t29 = vgetq_lane_f32(t28, 2);
                                        f32 t30 = vgetq_lane_f32(t28, 1);
                                        m36 = t28;
                                        m34 = t30;
                                        m37 = t29;
                                    }
                                    m40 = m36;
                                    m38 = m34;
                                    m41 = m37;
                                }
                                m45 = m40;
                                m43 = m38;
                                m46 = m41;
                            }
                            At<f32>(&ret, 0x0) = vgetq_lane_f32(m45, 0);
                            At<f32>(&ret, 0x4) = m43;
                            At<f32>(&ret, 0x8) = m46;
                            ret.mUnk0C = 0x1;
                        }
                    }
                }
            }
        }
    } else {
        if (v7 != 0) {
            if ((u32)(m28 + 0x1u) == 0) {
                ret.mUnk0C = (u8)v7;  // cold
                if (!(v7 == 0)) {  // cold
                    u64 v30 = self->mUnkA0;  // cold
                    At<u64>(&ret, 0x0) = v30;  // cold
                    u32 v31 = self->mUnkA8;  // cold
                    At<u32>(&ret, 0x8) = v31;  // cold
                }
            } else {
                u32 t31 = (u32)(m28 & 0x1FFFFu);
                u64 t32 = (u64)((u64)a1 + ((u64)(u32)t31 << 4));
                u64 t33 = (u64)((u8*)t32) + 0x570160ull;
                u64 v32 = At<u64>((void*)t33, 0x0);
                if (v32 == 0) {
                    ret.mUnk0C = (u8)v7;  // cold
                    if (!(v7 == 0)) {  // cold
                        u64 v33 = self->mUnkA0;  // cold
                        At<u64>(&ret, 0x0) = v33;  // cold
                        u32 v34 = self->mUnkA8;  // cold
                        At<u32>(&ret, 0x8) = v34;  // cold
                    }
                } else {
                    u32 v35 = At<u32>((void*)v32, 0x18);
                    if (v35 != m28) {
                        ret.mUnk0C = (u8)v7;  // cold
                        if (!(v7 == 0)) {  // cold
                            u64 v36 = self->mUnkA0;  // cold
                            At<u64>(&ret, 0x0) = v36;  // cold
                            u32 v37 = self->mUnkA8;  // cold
                            At<u32>(&ret, 0x8) = v37;  // cold
                        }
                    } else {
                        u32 v38 = (u32)At<u8>((void*)v32, 0x1C);
                        u32 t34 = (u32)(v38 & 0x6u);
                        if (t34 != 0x2u) {
                            ret.mUnk0C = (u8)v7;  // cold
                            if (!(v7 == 0)) {  // cold
                                u64 v39 = self->mUnkA0;  // cold
                                At<u64>(&ret, 0x0) = v39;  // cold
                                u32 v40 = self->mUnkA8;  // cold
                                At<u32>(&ret, 0x8) = v40;  // cold
                            }
                        } else {
                            u64 v41 = At<u64>((void*)v32, 0x20);
                            if (v41 == 0) {
                                ret.mUnk0C = (u8)v7;  // cold
                                if (!(v7 == 0)) {  // cold
                                    u64 v42 = self->mUnkA0;  // cold
                                    At<u64>(&ret, 0x0) = v42;  // cold
                                    u32 v43 = self->mUnkA8;  // cold
                                    At<u32>(&ret, 0x8) = v43;  // cold
                                }
                            } else {
                                u64 v44 = self->mUnk20;
                                u64 v45 = At<u64>((void*)v41, 0x38);
                                u64 v46 = At<u64>((void*)v44, 0x38);
                                f32 v47 = At<f32>((void*)v45, 0x3C);
                                f32 v48 = At<f32>((void*)v46, 0x3C);
                                f32 t35 = v47 - v48;
                                u32 t36 = __builtin_bit_cast(u32, t35);
                                v4f m103;
                                f32 m101;
                                f32 m104;
                                if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                                    m103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                    m101 = 0.0f;  // cold
                                    m104 = 0.0f;  // cold
                                } else {
                                    f32 v49 = At<f32>((void*)v45, 0x44);
                                    f32 v50 = At<f32>((void*)v46, 0x44);
                                    f32 t37 = v49 - v50;
                                    u32 t38 = __builtin_bit_cast(u32, t37);
                                    v4f m98;
                                    f32 m96;
                                    f32 m99;
                                    if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                                        m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m96 = 0.0f;
                                        m99 = 0.0f;
                                    } else {
                                        f32 t39 = __builtin_elementwise_fma(t35, t35, 0.0f);
                                        f32 v51 = At<f32>(G_71013BE960, 0);
                                        f32 t40 = __builtin_elementwise_fma(t37, t37, t39);
                                        v4f m94;
                                        f32 m92;
                                        f32 m95;
                                        if (!(t40 >= v51)) {
                                            m94 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m92 = 0.0f;
                                            m95 = 0.0f;
                                        } else {
                                            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f64 t42 = __builtin_bit_cast(f64, (u64)t38);
                                            v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                            v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
                                            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
                                            v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                            v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                                            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                            v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                            v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                            v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                                            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                                            v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
                                            f32 t56 = vgetq_lane_f32(t55, 2);
                                            f32 t57 = vgetq_lane_f32(t55, 1);
                                            m94 = t55;
                                            m92 = t57;
                                            m95 = t56;
                                        }
                                        m98 = m94;
                                        m96 = m92;
                                        m99 = m95;
                                    }
                                    m103 = m98;
                                    m101 = m96;
                                    m104 = m99;
                                }
                                At<f32>(&ret, 0x0) = vgetq_lane_f32(m103, 0);
                                At<f32>(&ret, 0x4) = m101;
                                At<f32>(&ret, 0x8) = m104;
                                ret.mUnk0C = 0x1;
                            }
                        }
                    }
                }
            }
        } else {
            u64 t58 = (u64)(a1) + 0x6F0268ull;
            u64 v52 = At<u64>((void*)t58, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x20);
            if (v53 == 0) {
                ret.mUnk0C = 0x0;  // cold
            } else {
                u32 v54 = At<u32>((void*)v53, 0x18);
                if ((u32)(v54 + 0x1u) == 0) {
                    ret.mUnk0C = (u8)v7;  // cold
                    if (!(v7 == 0)) {  // cold
                        u64 v55 = self->mUnkA0;  // cold
                        At<u64>(&ret, 0x0) = v55;  // cold
                        u32 v56 = self->mUnkA8;  // cold
                        At<u32>(&ret, 0x8) = v56;  // cold
                    }
                } else {
                    u32 t59 = (u32)(v54 & 0x1FFFFu);
                    u64 t60 = (u64)((u64)(u64)a1 + ((u64)(u32)t59 << 4));
                    u64 t61 = (u64)((u8*)t60) + 0x570160ull;
                    u64 v57 = At<u64>((void*)t61, 0x0);
                    if (v57 == 0) {
                        ret.mUnk0C = (u8)v7;  // cold
                        if (!(v7 == 0)) {  // cold
                            u64 v58 = self->mUnkA0;  // cold
                            At<u64>(&ret, 0x0) = v58;  // cold
                            u32 v59 = self->mUnkA8;  // cold
                            At<u32>(&ret, 0x8) = v59;  // cold
                        }
                    } else {
                        u32 v60 = At<u32>((void*)v57, 0x18);
                        if (v60 != v54) {
                            ret.mUnk0C = (u8)v7;  // cold
                            if (!(v7 == 0)) {  // cold
                                u64 v61 = self->mUnkA0;  // cold
                                At<u64>(&ret, 0x0) = v61;  // cold
                                u32 v62 = self->mUnkA8;  // cold
                                At<u32>(&ret, 0x8) = v62;  // cold
                            }
                        } else {
                            u32 v63 = (u32)At<u8>((void*)v57, 0x1C);
                            u32 t62 = (u32)(v63 & 0x6u);
                            if (t62 != 0x2u) {
                                ret.mUnk0C = (u8)v7;  // cold
                                if (!(v7 == 0)) {  // cold
                                    u64 v64 = self->mUnkA0;  // cold
                                    At<u64>(&ret, 0x0) = v64;  // cold
                                    u32 v65 = self->mUnkA8;  // cold
                                    At<u32>(&ret, 0x8) = v65;  // cold
                                }
                            } else {
                                u64 v66 = At<u64>((void*)v57, 0x20);
                                if (v66 == 0) {
                                    ret.mUnk0C = (u8)v7;  // cold
                                    if (!(v7 == 0)) {  // cold
                                        u64 v67 = self->mUnkA0;  // cold
                                        At<u64>(&ret, 0x0) = v67;  // cold
                                        u32 v68 = self->mUnkA8;  // cold
                                        At<u32>(&ret, 0x8) = v68;  // cold
                                    }
                                } else {
                                    u64 v69 = self->mUnk20;
                                    u64 v70 = At<u64>((void*)v66, 0x38);
                                    u64 v71 = At<u64>((void*)v69, 0x38);
                                    f32 v72 = At<f32>((void*)v70, 0x3C);
                                    f32 v73 = At<f32>((void*)v71, 0x3C);
                                    f32 t63 = v72 - v73;
                                    u32 t64 = __builtin_bit_cast(u32, t63);
                                    v4f m161;
                                    f32 m159;
                                    f32 m162;
                                    if ((u32)(0x7F800000u & (u32)~t64) == 0) {
                                        m161 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                        m159 = 0.0f;  // cold
                                        m162 = 0.0f;  // cold
                                    } else {
                                        f32 v74 = At<f32>((void*)v70, 0x44);
                                        f32 v75 = At<f32>((void*)v71, 0x44);
                                        f32 t65 = v74 - v75;
                                        u32 t66 = __builtin_bit_cast(u32, t65);
                                        v4f m156;
                                        f32 m154;
                                        f32 m157;
                                        if ((u32)(0x7F800000u & (u32)~t66) == 0) {
                                            m156 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m154 = 0.0f;
                                            m157 = 0.0f;
                                        } else {
                                            f32 t67 = __builtin_elementwise_fma(t63, t63, 0.0f);
                                            f32 v76 = At<f32>(G_71013BE960, 0);
                                            f32 t68 = __builtin_elementwise_fma(t65, t65, t67);
                                            v4f m152;
                                            f32 m150;
                                            f32 m153;
                                            if (!(t68 >= v76)) {
                                                m152 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m150 = 0.0f;
                                                m153 = 0.0f;
                                            } else {
                                                v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                f64 t70 = __builtin_bit_cast(f64, (u64)t66);
                                                v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                                                v4f t72 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t69), 1));
                                                v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t73, t71)), vdup_n_f32(0));
                                                v4f t75 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                                                v4f t76 = vcombine_f32(vrsqrte_f32(vget_low_f32(t75)), vdup_n_f32(0));
                                                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                                                v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                                                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                                                v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                                                v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t80)), vdup_n_f32(0));
                                                v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                                                v4f t83 = vmulxq_laneq_f32(t72, t82, 0);
                                                f32 t84 = vgetq_lane_f32(t83, 2);
                                                f32 t85 = vgetq_lane_f32(t83, 1);
                                                m152 = t83;
                                                m150 = t85;
                                                m153 = t84;
                                            }
                                            m156 = m152;
                                            m154 = m150;
                                            m157 = m153;
                                        }
                                        m161 = m156;
                                        m159 = m154;
                                        m162 = m157;
                                    }
                                    At<f32>(&ret, 0x0) = vgetq_lane_f32(m161, 0);
                                    At<f32>(&ret, 0x4) = m159;
                                    At<f32>(&ret, 0x8) = m162;
                                    ret.mUnk0C = 0x1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
