// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_710072F2C0(u64, void*, u64, u64, f32, f32, f32) __asm__("Fn_710072F2C0");

struct Obj72EF14 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Get72EF14(Obj72EF14* self, u8* a1, u8* a2);

// 0x710072EF14
u64 Get72EF14(Obj72EF14* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x44];
    u32 v0 = self->mUnk18;
    u64 m156;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v0);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v1 = (u64)ent0;
            u64 v4 = At<u64>((void*)v1, 0x20);
            if (v4 == 0) {
                goto tail0;
            }
            u64 v5 = At<u64>((void*)v4, 0x38);
            u64 v6 = At<u64>((void*)v5, 0x3C);
            u32 v7 = At<u32>((void*)v5, 0x44);
            At<u32>(locC, 0x3C) = v7;
            u64 v8 = At<u64>(a2, 0x0);
            At<u64>(locC, 0x34) = v6;
            u64 v9 = At<u64>((void*)v8, 0x70);
            new ((locC + 0x0)) Result(((Result (*)(void*, void*))v9)(a2, a1));
            f32 v10 = At<f32>(locC, 0x0);
            f32 v11 = At<f32>(locC, 0x4);
            u64 v12 = At<u64>(locC, 0x34);
            f32 v13 = At<f32>(locC, 0x8);
            f32 v14 = At<f32>(locC, 0xC);
            f32 t4 = v10 + v14;
            f32 v15 = At<f32>(locC, 0x10);
            f32 v16 = At<f32>(locC, 0x14);
            At<u64>(locC, 0xC) = v12;
            u32 v17 = At<u32>(locC, 0x3C);
            At<u32>(locC, 0x14) = v17;
            f32 t5 = v11 + v15;
            f32 t6 = v13 + v16;
            f32 t7 = t4 * 0.5f;
            f32 t8 = t5 * 0.5f;
            f32 t9 = t6 * 0.5f;
            f32 v18 = At<f32>(locC, 0xC);
            f32 v19 = At<f32>(locC, 0x10);
            f32 t10 = v18 - t7;
            At<f32>(locC, 0x0) = t7;
            At<f32>(locC, 0x4) = t8;
            f32 v20 = At<f32>(locC, 0x14);
            At<f32>(locC, 0x8) = t9;
            f32 t11 = v19 - t8;
            u32 t12 = __builtin_bit_cast(u32, t10);
            f32 t13 = v20 - t9;
            At<f32>(locC, 0x18) = t10;
            At<f32>(locC, 0x1C) = t11;
            At<f32>(locC, 0x20) = t13;
            f32 m7;
            v4f m9;
            f32 m8;
            f32 m10;
            if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                goto tail1;  // cold
            }
            {
                u32 t14 = __builtin_bit_cast(u32, t11);
                if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                    goto tail1;  // cold
                }
                u32 t15 = __builtin_bit_cast(u32, t13);
                u32 t16 = (u32)(t15 & 0x7F800000u);
                if (t16 == 0x7F800000u) {
                    goto tail1;  // cold
                }
                f32 t17 = t11 * t11;
                f32 t18 = __builtin_elementwise_fma(t10, t10, t17);
                f32 v21 = G_71013BE960;
                f32 t19 = __builtin_elementwise_fma(t13, t13, t18);
                f32 m0;
                v4f m2;
                f32 m1;
                f32 m3;
                if (!(t19 >= v21)) {
                    m0 = t11;
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                    m3 = 0.0f;
                } else {
                    f64 v22 = At<f64>(locC, 0x18);
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t21 = __builtin_bit_cast(f64, (u64)t15);
                    f32 t22 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)), 1);
                    v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), 1));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t20)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
                    f32 t35 = vgetq_lane_f32(t34, 2);
                    f32 t36 = vgetq_lane_f32(t34, 1);
                    m0 = t22;
                    m2 = t34;
                    m1 = t36;
                    m3 = t35;
                }
                m7 = m0;
                m9 = m2;
                m8 = m1;
                m10 = m3;
                goto tail3;
            }
            tail1:;
            {
                m7 = t11;
                m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m8 = 0.0f;
                m10 = 0.0f;
            }
            tail3:;
            f32 t37 = t10 * t10;
            f32 t38 = __builtin_elementwise_fma(m7, m7, t37);
            At<f32>(locC, 0x24) = vgetq_lane_f32(m9, 0);
            At<f32>(locC, 0x28) = m8;
            At<f32>(locC, 0x2C) = m10;
            f32 t39 = __builtin_elementwise_fma(t13, t13, t38);
            f32 m14;
            v4f m15;
            v4f m16;
            if (!(t39 > 0.0f)) {
                m14 = 0.0f;
                m15 = vsetq_lane_f32(t13, vdupq_n_f32(0), 0);
                m16 = vsetq_lane_f32(m7, vdupq_n_f32(0), 0);
            } else {
                v4f t40 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v23 = G_71013BF2E0;
                v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), t40, 0);
                v4f t42 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                f32 t50 = t39 * vgetq_lane_f32(t49, 0);
                m14 = t50;
                m15 = t46;
                m16 = t47;
            }
            u64 v24 = At<u64>(a2, 0x20);
            At<f32>(locC, 0x30) = m14;
            u64 v25 = At<u64>((void*)v24, 0xF0);
            u64 v26 = (u64)(s32)At<u32>((void*)v24, 0xE8);
            u64 m21;
            u64 m29;
            if ((u32)v26 == 0) {
                m21 = v25;
                goto tail4;
            }
            {
                u64 t51 = (u64)(v26 << 2);
                u64 l0 = v25;
                u64 l1 = t51;
                for (;;) {
                    u32 v27 = At<u32>((void*)l0, 0x0);
                    if (v27 == 0x21C57D2Bu) {
                        m21 = l0;
                        goto tail4;
                    } else {
                        u64 t52 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t52;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m29 = (u64)(u64)G_71013CE3C0;
                goto tail5;
            }
            tail4:;
            {
                u64 t53 = (u64)&((f32*)(v25))[v26];
                u64 m26;
                if (m21 == t53) {
                    m26 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v28 = At<u64>((void*)v24, 0xB0);
                    u64 t54 = (u64)(m21 - v25);
                    u64 t55 = (u64)(v28 + t54);
                    m26 = t55;
                }
                m29 = m26;
            }
            tail5:;
            u32 v29 = At<u32>((void*)m29, 0x0);
            u32 m57;
            u32 m105;
            if (!((u32)(v29 + 0x1u) == 0)) {
                m57 = v29;
                goto tail6;
            }
            {
                u64 v30 = At<u64>((void*)v24, 0xD0);
                u64 v31 = (u64)(s32)At<u32>((void*)v24, 0xC8);
                u64 m38;
                u64 m45;
                if ((u32)v31 == 0) {
                    m38 = v30;
                    goto tail7;
                }
                {
                    u64 t56 = (u64)(v31 << 2);
                    u64 l2 = v30;
                    u64 l3 = t56;
                    for (;;) {
                        u32 v32 = At<u32>((void*)l2, 0x0);
                        if (v32 == 0xFBBDACDu) {
                            m38 = l2;
                            goto tail7;
                        } else {
                            u64 t57 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t57;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m45 = (u64)(u64)G_71013CE3C0;
                    goto tail8;
                }
                tail7:;
                {
                    u64 t58 = (u64)&((f32*)(v30))[v31];
                    u64 m41;
                    if (m38 != t58) {
                        u64 v33 = At<u64>((void*)v24, 0xB0);
                        u64 t59 = (u64)(m38 - v30);
                        u64 t60 = (u64)(v33 + t59);
                        m41 = t60;
                    } else {
                        m41 = (u64)(u64)G_71013CE3C0;
                    }
                    m45 = m41;
                }
                tail8:;
                u32 v34 = At<u32>((void*)m45, 0x0);
                if ((u32)(v34 + 0x1u) != 0) {
                    m57 = v34;
                    goto tail6;
                } else {
                    goto tail9;
                }
                tail9:;
                {
                }
                m105 = 0xFFFFFFFF;
                goto tail11;
            }
            tail6:;
            {
                u32 t61 = (u32)(m57 & 0x1FFFFu);
                u64 t62 = (u64)(((u64)t61 & 0xFFFFFFFF) << 4);
                u64 t63 = (u64)((u8*)a1 + 0x570160) + t62;
                u64 v35 = At<u64>((void*)t63, 0x0);
                u32 m88;
                if (v35 == 0) {
                    goto tail12;  // cold
                }
                {
                    u32 v36 = At<u32>((void*)v35, 0x18);
                    if (v36 != m57) {
                        goto tail12;  // cold
                    }
                    u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                    u32 t64 = (u32)(v37 & 0x6u);
                    if (t64 != 0x2u) {
                        goto tail12;  // cold
                    }
                    u64 v38 = At<u64>((void*)v35, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x18);
                    u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v39)(v35, m14, t39, vgetq_lane_f32(m15, 0), vgetq_lane_f32(m16, 0), m8, vgetq_lane_f32(m9, 0), m10, JUNK_S(7));
                    if ((u32)r1 != 0xFBBDACDu) {
                        goto tail12;  // cold
                    }
                    u64 v40 = At<u64>((void*)v35, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x80);
                    u64 r2 = ((u64 (*)(u64, void*))v41)(v35, a1);
                    if (r2 == 0) {
                        goto tail12;  // cold
                    }
                    u32 v42 = At<u32>((void*)r2, 0x0);
                    m88 = v42;
                    goto tail14;
                }
                tail12:;
                {
                    m88 = 0xFFFFFFFF;
                }
                tail14:;
                m105 = m88;
            }
            tail11:;
            u64 v43 = At<u64>(a1, 0x6F02B8);
            u64 m114;
            if (v43 == 0) {
                Fn_710017316C(a1);  // cold
                u64 v44 = At<u64>(a1, 0x6F02B8);  // cold
                m114 = v44;  // cold
            } else {
                m114 = v43;
            }
            u64 v45 = self->mUnk20;
            u64 r4 = Fn_710072F2C0(m114, (locC + 0x0), v45, (u64)m105, JUNK_S(0), JUNK_S(1), JUNK_S(2));
            if (!((u32)r4 == 0)) {
                goto tail0;
            }
            m156 = r4;
            goto tail15;
        }
    }
    tail0:;
    {
        m156 = 0xFFFFFFFF;
    }
    tail15:;
    return m156;
}
