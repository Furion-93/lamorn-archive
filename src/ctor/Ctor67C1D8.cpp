// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
u64 Fn_710067C5E0(u64, void*, u32, u64, f32) __asm__("Fn_710067C5E0");
Floats3f Fn_71006A9EB0(u64, void*, void*) __asm__("Fn_71006A9EB0");

struct Obj67C1D8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x128];
    u8 mUnk158;  // 0x158
};

u64 Fn_710067C1D8(Obj67C1D8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, u32 a2, u64 a3) __asm__("Fn_710067C1D8");

// 0x710067C1D8
u64 Fn_710067C1D8(Obj67C1D8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, u32 a2, u64 a3) {
    void* m186;
    void* m185;
    f32 m176;
    if ((u32)a2 != 0x1u) {
        void* m29;  // cold
        f32 m22;  // cold
        if ((u32)a2 != 0) {  // cold
            void* m11;  // cold
            f32 m4;  // cold
            if ((u32)a2 != 0x2u) {  // cold
                m11 = self;  // cold
                m4 = f4;  // cold
            } else {
                self->mUnk158 = 0x1;  // warm 1
                u32 v0 = self->mUnk18;  // warm 1
                u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // warm 1
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // warm 1
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // warm 1
                u64 v1 = At<u64>((void*)t2, 0x0);  // warm 1
                u64 v2 = At<u64>((void*)v1, 0x0);  // warm 1
                u64 v3 = At<u64>((void*)v2, 0x10);  // warm 1
                ((void (*)(u64))v3)(v1);  // warm 1
                u64 v4 = At<u64>((void*)v1, 0x2E8);  // warm 1
                u64 v5 = At<u64>((void*)v4, 0x0);  // warm 1
                At<u8>((void*)v5, 0x429) = 0x0;  // warm 1
                m11 = self;  // warm 1
                m4 = 0.0f;  // warm 1
            }
            m29 = m11;  // warm 2
            m22 = m4;  // warm 2
        } else {
            u32 v6 = self->mUnk18;  // warm 3
            u64 t3 = (u64)((u64)v6 & 0x1FFFFull);  // warm 3
            u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);  // warm 3
            u64 t5 = (u64)((u8*)t4) + 0x570160ull;  // warm 3
            u64 v7 = At<u64>((void*)t5, 0x0);  // warm 3
            u64 v8 = At<u64>((void*)v7, 0x0);  // warm 3
            u64 v9 = At<u64>((void*)v8, 0x10);  // warm 3
            ((void (*)(u64))v9)(v7);  // warm 3
            u64 v10 = At<u64>((void*)v7, 0x2E8);  // warm 3
            u64 v11 = self->mUnk08;  // warm 3
            u64 v12 = At<u64>((void*)v10, 0x0);  // warm 3
            u32 v13 = (u32)At<u8>((void*)v11, 0x20C);  // warm 3
            At<u8>((void*)v12, 0x429) = (u8)v13;  // warm 3
            m29 = self;  // warm 3
            m22 = 0.0f;  // warm 3
        }
        m186 = m29;  // warm 4
        m185 = a1;  // warm 4
        m176 = m22;  // warm 4
    } else {
        u32 v14 = self->mUnk18;
        u64 t6 = (u64)((u64)v14 & 0x1FFFFull);
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
        u64 v15 = At<u64>((void*)t8, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x10);
        ((void (*)(u64))v17)(v15);
        u32 v18 = self->mUnk18;
        u64 v19 = At<u64>((void*)v15, 0x2E8);
        u64 m54;
        if ((u32)(v18 + 0x1u) == 0) {
            goto tail0;  // warm 5
        }
        {
            u64 t9 = (u64)((u64)v18 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v20 = At<u64>((void*)t11, 0x0);
            if (v20 == 0) {
                goto tail0;  // warm 6
            }
            u32 v21 = At<u32>((void*)v20, 0x18);
            if (v21 != v18) {
                goto tail0;  // warm 7
            }
            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
            u32 t12 = (u32)(v22 & 0x6u);
            if (t12 != 0x2u) {
                goto tail0;  // warm 8
            }
            u64 v23 = At<u64>((void*)v20, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            u64 r3 = ((u64 (*)(u64))v24)(v20);
            if ((u32)r3 != 0xBCA078F7u) {
                goto tail0;  // warm 9
            }
            m54 = v20;
            goto tail2;
        }
        tail0:;
        {
            m54 = 0x0;
        }
        tail2:;
        u32 v25 = self->mUnk2C;
        u64 m62;
        if ((u32)(v25 + 0x1u) == 0) {
            goto tail3;  // warm 10
        }
        {
            u64 t13 = (u64)((u64)v25 & 0x1FFFFull);
            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
            u64 v26 = At<u64>((void*)t15, 0x0);
            if (v26 == 0) {
                goto tail3;  // warm 11
            }
            u32 v27 = At<u32>((void*)v26, 0x18);
            if (v27 != v25) {
                goto tail3;  // warm 12
            }
            u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
            u32 t16 = (u32)(v28 & 0x6u);
            if (t16 != 0x2u) {
                goto tail3;  // warm 13
            }
            u64 v29 = At<u64>((void*)v26, 0x20);
            m62 = v29;
            goto tail5;
        }
        tail3:;
        {
            m62 = 0x0;
        }
        tail5:;
        u32 v30 = self->mUnk28;
        u32 m83;
        if ((u32)(v30 + 0x1u) == 0) {
            goto tail6;  // warm 14
        }
        {
            u64 t17 = (u64)((u64)v30 & 0x1FFFFull);
            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
            u64 v31 = At<u64>((void*)t19, 0x0);
            if (v31 == 0) {
                goto tail6;  // warm 15
            }
            u32 v32 = At<u32>((void*)v31, 0x18);
            if (v32 != v30) {
                goto tail6;  // warm 16
            }
            u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
            u32 t20 = (u32)(v33 & 0x6u);
            if (t20 != 0x2u) {
                goto tail6;  // warm 17
            }
            u64 v34 = At<u64>((void*)v31, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x10);
            u64 r4 = ((u64 (*)(u64))v35)(v31);
            if ((u32)r4 != 0x2C9D30Bu) {
                goto tail6;  // warm 18
            }
            u32 v36 = At<u32>((void*)v31, 0x110);
            u32 t21 = (u32)((v36 == 0x1u) ? 1 : 0);
            m83 = t21;
            goto tail8;
        }
        tail6:;
        {
            m83 = 0x0;
        }
        tail8:;
        f32 m163;
        if (((m83 >> 0) & 1) != 0) {
            m163 = 0.0f;
        } else {
            u64 v37 = At<u64>((void*)v19, 0x0);
            u32 v38 = At<u32>((void*)v37, 0x88);
            f32 m150;
            if (v38 > 0x2u) {
                m150 = 0.0f;
            } else {
                u64 v39 = At<u64>((void*)m62, 0x38);
                f32 v40 = At<f32>((void*)v39, 0x3C);
                f32 v41 = At<f32>((void*)v39, 0x44);
                u32 v42 = self->mUnk1C;
                u64 m102;
                if ((u32)(v42 + 0x1u) == 0) {
                    goto tail9;  // warm 19
                }
                {
                    u64 t22 = (u64)((u64)v42 & 0x1FFFFull);
                    u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
                    u64 v43 = At<u64>((void*)t24, 0x0);
                    if (v43 == 0) {
                        goto tail9;  // warm 20
                    }
                    u32 v44 = At<u32>((void*)v43, 0x18);
                    if (v44 != v42) {
                        goto tail9;  // warm 21
                    }
                    u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                    u32 t25 = (u32)(v45 & 0x6u);
                    if (t25 != 0x2u) {
                        goto tail9;  // warm 22
                    }
                    u64 v46 = At<u64>((void*)v43, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x10);
                    u64 r5 = ((u64 (*)(u64))v47)(v43);
                    if ((u32)r5 != 0xAE5B877u) {
                        goto tail9;  // warm 23
                    }
                    m102 = v43;
                    goto tail11;
                }
                tail9:;
                {
                    m102 = 0x0;
                }
                tail11:;
                u32 v48 = (u32)At<u8>((void*)m102, 0x218);
                f32 m112;
                f32 m118;
                f32 m120;
                f32 m122;
                if (v48 == 0) {
                    m112 = 0.0f;  // warm 24
                    goto tail12;  // warm 24
                }
                {
                    Floats3f r6 = Fn_71006A9EB0(m102, a1, (u8*)m102 + 0x1D8);
                    u64 v49 = At<u64>((void*)m102, 0x20);
                    u64 v50 = At<u64>((void*)v49, 0x38);
                    f32 v51 = At<f32>((void*)v50, 0x3C);
                    f32 t26 = __builtin_fabsf(r6.f0 - v51);
                    f32 v52 = At<f32>(G_71013BEE0C, 0);
                    f32 m107;
                    if (t26 < v52) {
                        f32 v53 = At<f32>((void*)v50, 0x40);  // warm 25
                        f32 t27 = __builtin_fabsf(r6.f1 - v53);  // warm 25
                        if (!(!(t27 < v52))) {  // warm 25
                            f32 v54 = At<f32>((void*)v50, 0x44);  // warm 25
                            f32 t28 = __builtin_fabsf(r6.f2 - v54);  // warm 25
                            if (!(!(t28 < v52))) {  // warm 25
                                m112 = v53;  // warm 25
                                goto tail12;  // warm 25
                            }
                        }
                        m107 = v53;  // warm 26
                    } else {
                        m107 = t26;
                    }
                    m118 = r6.f0;
                    m120 = r6.f2;
                    m122 = m107;
                    goto tail13;
                }
                tail12:;
                {
                    u32 v55 = At<u32>((void*)m102, 0x110);
                    u64 t29 = (u64)((u64)v55 & 0x1FFFFull);
                    u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                    u64 v56 = At<u64>((void*)t31, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32, f32))v58)(v56, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m112);
                    u64 r8 = Fn_7100490D3C(v56);
                    f32 v59 = At<f32>((void*)r8, 0x11C);
                    f32 v60 = At<f32>((void*)r8, 0x124);
                    m118 = v59;
                    m120 = v60;
                    m122 = 0.0f;
                }
                tail13:;
                f32 t32 = m118 - v40;
                u32 t33 = __builtin_bit_cast(u32, t32);
                if (!((u32)(0x7F800000u & (u32)~t33) == 0)) {
                    f32 t34 = m120 - v41;
                    u32 t35 = __builtin_bit_cast(u32, t34);
                    if (!((u32)(0x7F800000u & (u32)~t35) == 0)) {
                        f32 t36 = __builtin_elementwise_fma(t32, t32, 0.0f);
                        f32 v61 = At<f32>(G_71013BE960, 0);
                        f32 t37 = __builtin_elementwise_fma(t34, t34, t36);
                        if (!(!(t37 >= v61))) {
                            v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t39 = __builtin_bit_cast(f64, (u64)t35);
                            u64 v62 = At<u64>((void*)m54, 0x2E8);
                            u64 v63 = At<u64>((void*)v62, 0x0);
                            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                            v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t38), 1));
                            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t40)), vdup_n_f32(0));
                            v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                            v4f t45 = vcombine_f32(vrsqrte_f32(vget_low_f32(t44)), vdup_n_f32(0));
                            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                            v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t49)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                            v4f t52 = vmulxq_laneq_f32(t41, t51, 0);
                            At<f64>((void*)v63, 0x648) = vgetq_lane_f64(vreinterpretq_f64_f32(t52), 0);
                            At<f32>((void*)v63, 0x650) = vgetq_lane_f32(t52, 2);
                        }
                    }
                }
                m150 = m122;
            }
            m163 = m150;
        }
        m186 = self;
        m185 = a1;
        m176 = m163;
    }
    u32 v64 = At<u32>((void*)m186, 0x18);
    u64 t53 = (u64)((u64)v64 & 0x1FFFFull);
    u64 t54 = (u64)((u64)(u64)m185 + (t53 << 4));
    u64 t55 = (u64)((u8*)t54) + 0x570160ull;
    u64 v65 = At<u64>((void*)t55, 0x0);
    u64 v66 = At<u64>((void*)v65, 0x0);
    u64 v67 = At<u64>((void*)v66, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32))v67)(v65, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m176);
    u64 v68 = At<u64>((void*)v65, 0x2E8);
    return Fn_710067C5E0(v68, m185, (u64)(u32)a2, a3, f0);
}
