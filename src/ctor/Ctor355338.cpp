// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");

struct Obj355338 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_7100355338(Obj355338* self, u8* a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_7100355338");

// 0x7100355338
void Fn_7100355338(Obj355338* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = self->mUnk18;
    u64 m12;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x228A335Du) {
            goto tail0;
        }
        m12 = v1;
        goto tail2;
    }
    tail0:;
    {
        m12 = 0x0;
    }
    tail2:;
    u32 v6 = (u32)At<u8>((void*)m12, 0x553);
    void* m118;
    if (v6 == 0) {
        goto tail3;
    }
    {
        u64 v7 = (u64)(s32)At<u32>((void*)m12, 0x100);
        u64 v8 = At<u64>((void*)m12, 0xF8);
        u64 t5 = (u64)&((Elem10*)((u8*)v8))[v7];
        u64 v9 = At<u64>((void*)t5, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x70);
        u64 r1 = ((u64 (*)(u64))v11)(v9);
        u32 m14;
        u64 m13;
        if ((((u32)r1 >> 0) & 1) == 0) {
            goto tail3;
        } else {
            u64 v12 = At<u64>((void*)m12, 0x230);
            u32 v13 = At<u32>((void*)m12, 0x238);
            At<u32>(a2, 0x8) = v13;
            At<u64>(a2, 0x0) = v12;
            u64 v14 = At<u64>((void*)m12, 0x23C);
            u32 v15 = At<u32>((void*)m12, 0x244);
            m14 = v15;
            m13 = v14;
            goto tail4;
        }
        tail4:;
        {
            At<u32>(a4, 0x8) = m14;
            At<u64>(a4, 0x0) = m13;
        }
        m118 = a1;
        goto tail6;
    }
    tail3:;
    {
        u32 v16 = (u32)At<u8>((void*)m12, 0x3BC);
        void* m70;
        if (v16 == 0) {
            At<u32>(a2, 0x8) = 0x0;
            At<u64>(a2, 0x0) = 0x0;
            m70 = a1;
        } else {
            u32 v17 = self->mUnk18;
            f32 v18 = At<f32>((void*)m12, 0x3B0);
            u64 t6 = (u64)((u64)v17 & 0x1FFFFull);
            f32 v19 = At<f32>((void*)m12, 0x3B4);
            f32 v20 = At<f32>((void*)m12, 0x3B8);
            u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
            u64 v21 = At<u64>((void*)t8, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            ((void (*)(u64))v23)(v21);
            u32 v24 = self->mUnk18;
            u64 t9 = (u64)((u64)v24 & 0x1FFFFull);
            u64 v25 = At<u64>((void*)v21, 0x20);
            u64 v26 = At<u64>((void*)v25, 0x38);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v27 = At<u64>((void*)t11, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x10);
            ((void (*)(u64))v29)(v27);
            u32 v30 = At<u32>((void*)v27, 0xDC);
            u64 t12 = (u64)((u64)v30 & 0x1FFFFull);
            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
            u64 v31 = At<u64>((void*)t14, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x10);
            ((u64 (*)(u64))v33)(v31);
            u64 v34 = At<u64>((void*)v31, 0xA8);
            u32 v35 = (u32)At<u8>((void*)v34, 0xD13);
            if (v35 == 0) {
                f32 v36 = At<f32>((void*)v26, 0x3C);
                f32 t15 = v18 - v36;
                u32 t16 = __builtin_bit_cast(u32, t15);
                v4f m34;
                f32 m32;
                f32 m35;
                if ((u32)(0x7F800000u & (u32)~t16) == 0) {
                    m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m32 = 0.0f;
                    m35 = 0.0f;
                } else {
                    f32 v37 = At<f32>((void*)v26, 0x44);
                    f32 t17 = v20 - v37;
                    u32 t18 = __builtin_bit_cast(u32, t17);
                    v4f m29;
                    f32 m27;
                    f32 m30;
                    if ((u32)(0x7F800000u & (u32)~t18) == 0) {
                        m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m27 = 0.0f;
                        m30 = 0.0f;
                    } else {
                        f32 t19 = __builtin_elementwise_fma(t15, t15, 0.0f);
                        f32 v38 = G_71013BE960;
                        f32 t20 = __builtin_elementwise_fma(t17, t17, t19);
                        v4f m25;
                        f32 m23;
                        f32 m26;
                        if (!(t20 >= v38)) {
                            m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m23 = 0.0f;
                            m26 = 0.0f;
                        } else {
                            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t22 = __builtin_bit_cast(f64, (u64)t18);
                            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                            v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
                            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                            v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
                            f32 t36 = vgetq_lane_f32(t35, 2);
                            f32 t37 = vgetq_lane_f32(t35, 1);
                            m25 = t35;
                            m23 = t37;
                            m26 = t36;
                        }
                        m29 = m25;
                        m27 = m23;
                        m30 = m26;
                    }
                    m34 = m29;
                    m32 = m27;
                    m35 = m30;
                }
                At<f32>(a2, 0x0) = vgetq_lane_f32(m34, 0);
                At<f32>(a2, 0x4) = m32;
                At<f32>(a2, 0x8) = m35;
            } else {
                u32 v39 = self->mUnk18;
                u64 t38 = (u64)((u64)v39 & 0x1FFFFull);
                u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
                u64 v40 = At<u64>((void*)t40, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x10);
                ((void (*)(u64))v42)(v40);
                u32 v43 = At<u32>((void*)v40, 0xDC);
                u64 t41 = (u64)((u64)v43 & 0x1FFFFull);
                u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
                u64 v44 = At<u64>((void*)t43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x10);
                ((u64 (*)(u64))v46)(v44);
                u64 v47 = At<u64>((void*)v44, 0x30);
                f32 v48 = At<f32>((void*)v44, 0x1C8);
                f32 v49 = At<f32>((void*)v26, 0x3C);
                u32 v50 = (u32)At<u8>((void*)v47, 0xB9);
                f32 t44 = (v50 == 0x0u) ? 0.0f : v48;
                f32 t45 = t44 * 0.0f;
                f32 t46 = v18 + t45;
                f32 t47 = t46 - v49;
                u32 t48 = __builtin_bit_cast(u32, t47);
                v4f m51;
                f32 m48;
                f32 m52;
                if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                    goto tail7;
                }
                {
                    f32 t49 = v19 + t44;
                    f32 v51 = At<f32>((void*)v26, 0x40);
                    f32 t50 = t49 - v51;
                    u32 t51 = __builtin_bit_cast(u32, t50);
                    if ((u32)(0x7F800000u & (u32)~t51) == 0) {
                        goto tail7;
                    }
                    f32 t52 = v20 + t45;
                    f32 v52 = At<f32>((void*)v26, 0x44);
                    f32 t53 = t52 - v52;
                    u32 t54 = __builtin_bit_cast(u32, t53);
                    if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                        goto tail7;
                    }
                    f32 t55 = t50 * t50;
                    f32 t56 = __builtin_elementwise_fma(t47, t47, t55);
                    f32 v53 = G_71013BE960;
                    f32 t57 = __builtin_elementwise_fma(t53, t53, t56);
                    v4f m41;
                    f32 m38;
                    f32 m42;
                    if (!(t57 >= v53)) {
                        m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m38 = 0.0f;
                        m42 = 0.0f;
                    } else {
                        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 1);
                        f64 t59 = __builtin_bit_cast(f64, (u64)t54);
                        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                        v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t58), 1));
                        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t63 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t60)), vdup_n_f32(0));
                        v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                        v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(t64)), vdup_n_f32(0));
                        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                        v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t69)), vdup_n_f32(0));
                        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                        v4f t72 = vmulxq_laneq_f32(t61, t71, 0);
                        f32 t73 = vgetq_lane_f32(t72, 2);
                        f32 t74 = vgetq_lane_f32(t72, 1);
                        m41 = t72;
                        m38 = t74;
                        m42 = t73;
                    }
                    m51 = m41;
                    m48 = m38;
                    m52 = m42;
                    goto tail9;
                }
                tail7:;
                {
                    m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m48 = 0.0f;
                    m52 = 0.0f;
                }
                tail9:;
                At<f32>(a2, 0x0) = vgetq_lane_f32(m51, 0);
                At<f32>(a2, 0x4) = m48;
                At<f32>(a2, 0x8) = m52;
            }
            m70 = a1;
        }
        u32 v54 = At<u32>((void*)m12, 0x398);
        if (!(v54 != 0)) {
            goto tail10;
        }
        {
            if (!(v54 != 0x1u)) {
                u32 v55 = (u32)At<u8>((void*)m12, 0x25C);
                u32 m92;
                u64 m91;
                if (!(v55 == 0)) {
                    u64 v71 = At<u64>((void*)m12, 0x250);
                    u32 v72 = At<u32>((void*)m12, 0x258);
                    m92 = v72;
                    m91 = v71;
                    goto tail11;
                }
                {
                    u32 v56 = At<u32>((void*)m12, 0x24C);
                    if ((u32)(v56 + 0x1u) == 0) {
                        goto tail10;
                    }
                    EntityBase* ent0 = FindAliveEntity((EntityWorld*)m70, v56);
                    if (!ent0) {
                        goto tail10;
                    } else {
                        u64 v57 = (u64)ent0;
                        u64 v60 = At<u64>((void*)v57, 0x20);
                        if (v60 == 0) {
                            goto tail10;
                        }
                        u64 v61 = At<u64>((void*)m12, 0x20);
                        u64 v62 = At<u64>((void*)v60, 0x38);
                        u64 v63 = At<u64>((void*)v61, 0x38);
                        f32 v64 = At<f32>((void*)v62, 0x3C);
                        f32 v65 = At<f32>((void*)v63, 0x3C);
                        f32 t79 = v64 - v65;
                        u32 t80 = __builtin_bit_cast(u32, t79);
                        v4f m86;
                        f32 m83;
                        f32 m87;
                        if ((u32)(0x7F800000u & (u32)~t80) == 0) {
                            goto tail15;
                        }
                        {
                            f32 v66 = At<f32>((void*)v62, 0x40);
                            f32 v67 = At<f32>((void*)v63, 0x40);
                            f32 t81 = v66 - v67;
                            u32 t82 = __builtin_bit_cast(u32, t81);
                            if ((u32)(0x7F800000u & (u32)~t82) == 0) {
                                goto tail15;
                            }
                            f32 v68 = At<f32>((void*)v62, 0x44);
                            f32 v69 = At<f32>((void*)v63, 0x44);
                            f32 t83 = v68 - v69;
                            u32 t84 = __builtin_bit_cast(u32, t83);
                            if ((u32)(0x7F800000u & (u32)~t84) == 0) {
                                goto tail15;
                            }
                            f32 t85 = t81 * t81;
                            f32 t86 = __builtin_elementwise_fma(t79, t79, t85);
                            f32 v70 = G_71013BE960;
                            f32 t87 = __builtin_elementwise_fma(t83, t83, t86);
                            v4f m76;
                            f32 m73;
                            f32 m77;
                            if (!(t87 >= v70)) {
                                m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m73 = 0.0f;
                                m77 = 0.0f;
                            } else {
                                v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 1);
                                f64 t89 = __builtin_bit_cast(f64, (u64)t84);
                                v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                v4f t91 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t88), 1));
                                v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t93 = vcombine_f32(vget_low_f32(vaddq_f32(t92, t90)), vdup_n_f32(0));
                                v4f t94 = vcombine_f32(vpadd_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                                v4f t95 = vcombine_f32(vrsqrte_f32(vget_low_f32(t94)), vdup_n_f32(0));
                                v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                                v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                                v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                                v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                                v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t99)), vdup_n_f32(0));
                                v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                                v4f t102 = vmulxq_laneq_f32(t91, t101, 0);
                                f32 t103 = vgetq_lane_f32(t102, 2);
                                f32 t104 = vgetq_lane_f32(t102, 1);
                                m76 = t102;
                                m73 = t104;
                                m77 = t103;
                            }
                            m86 = m76;
                            m83 = m73;
                            m87 = m77;
                            goto tail17;
                        }
                        tail15:;
                        {
                            m86 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m83 = 0.0f;
                            m87 = 0.0f;
                        }
                        tail17:;
                        At<f32>(a4, 0x0) = vgetq_lane_f32(m86, 0);
                        At<f32>(a4, 0x4) = m83;
                        At<f32>(a4, 0x8) = m87;
                        goto tail18;
                    }
                }
                tail11:;
                {
                    At<u32>(a4, 0x8) = m92;
                    At<u64>(a4, 0x0) = m91;
                }
                tail18:;
            }
            goto tail19;
        }
        tail10:;
        {
            u64 v73 = At<u64>(a2, 0x0);
            u32 v74 = At<u32>(a2, 0x8);
            At<u32>(a4, 0x8) = v74;
            At<u64>(a4, 0x0) = v73;
        }
        tail19:;
        m118 = m70;
    }
    tail6:;
    f32 v75 = At<f32>(a2, 0x0);
    f32 t105 = __builtin_fabsf(v75);
    f32 v76 = G_71013BEE0C;
    f32 m122;
    f32 m129;
    if (!(t105 < v76)) {
        m122 = t105;
        goto tail20;
    }
    {
        f32 v77 = At<f32>(a2, 0x4);
        f32 t106 = __builtin_fabsf(v77);
        if (!(t106 < v76)) {
            m122 = t106;
            goto tail20;
        }
        f32 v78 = At<f32>(a2, 0x8);
        f32 t107 = __builtin_fabsf(v78);
        if (!(t107 < v76)) {
            m122 = t107;
            goto tail20;
        }
        m129 = 0.0f;
        goto tail22;
    }
    tail20:;
    {
        u32 v79 = (u32)At<u8>((void*)m12, 0x460);
        f32 m123;
        if (v79 != 0) {
            f32 v80 = At<f32>((void*)m12, 0x45C);
            m123 = v80;
        } else {
            u64 v81 = (u64)(s32)At<u32>((void*)m12, 0x100);
            u64 v82 = At<u64>((void*)m12, 0xF8);
            u64 t109 = (u64)&((Elem10*)((u8*)v82))[v81];
            u64 v83 = At<u64>((void*)t109, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x0);
            u64 v85 = At<u64>((void*)v84, 0x60);
            f32 r7 = ((f32 (*)(u64, void*, f32, f32, f32, f32, f32, f32))v85)(v83, m118, v76, m122, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            u64 xj7_0 = JUNK_X(0);
            m123 = r7;
        }
        m129 = m123;
    }
    tail22:;
    At<f32>(a3, 0x0) = m129;
}
