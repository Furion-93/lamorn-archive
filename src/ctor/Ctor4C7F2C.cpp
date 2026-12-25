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
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_7100359FEC(u64, void*, void*, f32) __asm__("Fn_7100359FEC");
void Fn_71004C8554(void*, void*, void*, u64, void*, void*, f32) __asm__("Fn_71004C8554");

struct Obj4C7F2C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u8 mPad24[0x64];
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
};

u32 Init4C7F2C(Obj4C7F2C* self, u8* a1, f32 f0);

// 0x71004C7F2C
u32 Init4C7F2C(Obj4C7F2C* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x14];
    u32 v0 = self->mUnk18;
    u64 m12;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0x228A335Du);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v1 = (u64)ent0;
            m12 = v1;
            goto tail2;
        }
    }
    tail0:;
    {
        m12 = 0x0;
    }
    tail2:;
    u32 v6 = self->mUnk20;
    u64 m25;
    if ((u32)(v6 + 0x1u) == 0) {
        goto tail3;
    }
    {
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v7 = At<u64>((void*)t6, 0x0);
        if (v7 == 0) {
            goto tail3;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            goto tail3;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t7 = (u32)(v9 & 0x6u);
        if (t7 != 0x2u) {
            goto tail3;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v7);
        if ((u32)r1 != 0xBCEDD586u) {
            goto tail3;
        }
        m25 = v7;
        goto tail5;
    }
    tail3:;
    {
        m25 = 0x0;
    }
    tail5:;
    u32 v12 = At<u32>((void*)m25, 0xA8);
    void* m76;
    if (!(v12 >= 0x2u)) {
        goto tail6;
    }
    {
        void* m26;
        u32 m27;
        if (!(v12 != 0x2u)) {
            u64 v13 = self->mUnk08;
            u32 v14 = (u32)At<u8>((void*)v13, 0x1F5);
            m26 = (u8*)v13 + 0x88;
            m27 = v14;
            goto tail7;
        }
        {
            if (v12 == 0x3u) {
                goto tail6;
            }
            goto tail8;
        }
        tail7:;
        {
            Fn_71004C8554(self, a1, m26, (u64)m27, (u8*)self + 0x88, (u8*)self + 0x94, f0);
        }
        tail8:;
        m76 = a1;
        goto tail9;
    }
    tail6:;
    {
        u64 v15 = self->mUnk08;
        u32 v16 = (u32)At<u8>((void*)v15, 0x1F4);
        u32 m67;
        u64 m68;
        void* m65;
        u32 m66;
        if (v16 != 0) {
            m67 = v12;
            m68 = v15;
            m65 = a1;
            m66 = 0x1;
        } else {
            u32 v17 = self->mUnk18;
            u64 t8 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
            u64 v18 = At<u64>((void*)t10, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x10);
            ((void (*)(u64))v20)(v18);
            u32 v21 = At<u32>((void*)v18, 0xE0);
            u64 m49;
            if ((u32)(v21 + 0x1u) == 0) {
                goto tail10;
            }
            {
                u64 t11 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                u64 v22 = At<u64>((void*)t13, 0x0);
                if (v22 == 0) {
                    goto tail10;
                }
                u32 v23 = At<u32>((void*)v22, 0x18);
                if (v23 != v21) {
                    goto tail10;
                }
                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                u32 t14 = (u32)(v24 & 0x6u);
                if (t14 != 0x2u) {
                    goto tail10;
                }
                u64 v25 = At<u64>((void*)v22, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x10);
                u64 r4 = ((u64 (*)(u64))v26)(v22);
                if ((u32)r4 != 0x21C57D2Bu) {
                    goto tail10;
                }
                m49 = v22;
                goto tail12;
            }
            tail10:;
            {
                m49 = 0x0;
            }
            tail12:;
            u32 v27 = At<u32>(a1, 0x6F0924);
            u32 m57;
            if (!(v27 == 0)) {
                goto tail13;
            }
            {
                u32 v28 = At<u32>((void*)m49, 0x1C0);
                if (v28 != 0) {
                    goto tail13;
                }
                m57 = 0x1;
                goto tail14;
            }
            tail13:;
            {
                u64 v29 = At<u64>(a1, 0x6F02B8);
                u32 m54;
                if (v29 == 0) {
                    goto tail15;
                }
                {
                    u32 v30 = At<u32>((void*)m49, 0x140);
                    if ((u32)(v30 + 0x1u) == 0) {
                        goto tail15;
                    }
                    u64 t15 = (u64)((u64)v30 & 0x7FFull);
                    u64 t16 = (u64)&((u64*)(v29))[t15];
                    u64 v31 = At<u64>((void*)t16, 0x10);
                    if (v31 == 0) {
                        goto tail15;
                    }
                    u32 v32 = At<u32>((void*)v31, 0x0);
                    if (v32 != v30) {
                        goto tail15;
                    }
                    u32 v33 = At<u32>((void*)v31, 0x14C);
                    u32 t17 = (u32)((v33 == 0x1u) ? 1 : 0);
                    m54 = t17;
                    goto tail17;
                }
                tail15:;
                {
                    m54 = 0x0;
                }
                tail17:;
                m57 = m54;
            }
            tail14:;
            u32 v34 = At<u32>((void*)m25, 0xA8);
            u64 v35 = self->mUnk08;
            m67 = v34;
            m68 = v35;
            m65 = a1;
            m66 = m57;
        }
        void* m69;
        if (m67 == 0x1u) {
            m69 = (u8*)m68 + 0x178;
        } else {
            m69 = (u8*)m68 + 0x100;
        }
        Fn_71004C8554(self, m65, m69, (u64)m66, (u8*)self + 0x88, (u8*)self + 0x94, f0);
        m76 = m65;
    }
    tail9:;
    u32 v36 = self->mUnk1C;
    if (!((u32)(v36 + 0x1u) == 0)) {
        u64 t18 = (u64)((u64)v36 & 0x1FFFFull);
        u64 t20 = (u64)&((Elem10*)((u8*)m76 + 0x570160))[t18];
        u64 v37 = At<u64>((void*)t20, 0x0);
        if (!(v37 == 0)) {
            u32 v38 = At<u32>((void*)v37, 0x18);
            if (!(v38 != v36)) {
                u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                u32 t21 = (u32)(v39 & 0x6u);
                if (!(t21 != 0x2u)) {
                    u64 v40 = At<u64>((void*)v37, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x10);
                    u64 r6 = ((u64 (*)(u64))v41)(v37);
                    if (!((u32)r6 != 0x444959ADu)) {
                        u32 v42 = self->mUnk20;
                        u64 t22 = (u64)((u64)v42 & 0x1FFFFull);
                        u64 t24 = (u64)&((Elem10*)((u8*)m76 + 0x570160))[t22];
                        u64 v43 = At<u64>((void*)t24, 0x0);
                        u64 v44 = At<u64>((void*)v43, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x10);
                        ((void (*)(u64))v45)(v43);
                        u32 v46 = At<u32>((void*)v43, 0xA8);
                        void* m79;
                        if (v46 == 0x1u) {
                            u64 v47 = self->mUnk08;
                            m79 = (u8*)v47 + 0x178;
                        } else {
                            void* m77;
                            if (v46 == 0x2u) {
                                u64 v48 = self->mUnk08;
                                m77 = (u8*)v48 + 0x88;
                            } else {
                                u64 v49 = self->mUnk08;
                                m77 = (u8*)v49 + 0x100;
                            }
                            m79 = m77;
                        }
                        u32 v50 = self->mUnk18;
                        u64 t25 = (u64)((u64)v50 & 0x1FFFFull);
                        u64 t27 = (u64)&((Elem10*)((u8*)m76 + 0x570160))[t25];
                        u64 v51 = At<u64>((void*)t27, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x0);
                        u64 v53 = At<u64>((void*)v52, 0x10);
                        ((void (*)(u64))v53)(v51);
                        u32 v54 = (u32)At<u8>((void*)v51, 0x450);
                        f32 m81;
                        if (v54 != 0) {
                            f32 v55 = At<f32>((void*)v51, 0x44C);
                            m81 = v55;
                        } else {
                            m81 = 0.0f;
                        }
                        f32 v56 = At<f32>((void*)m79, 0x60);
                        f32 v57 = self->mUnk90;
                        f32 t28 = (v54 == 0x0u) ? v56 : m81;
                        f32 v58 = self->mUnk88;
                        At<f32>(locC, 0xC) = v58;
                        At<f32>(locC, 0x10) = v57;
                        new ((locC + 0x0)) Result(Fn_7100359FEC(v37, m76, (locC + 0xC), t28));
                        u32 v59 = (u32)At<u8>(locC, 0x8);
                        if (v59 != 0) {
                            f32 v60 = At<f32>(locC, 0xC);
                            f32 v61 = At<f32>(locC, 0x0);
                            f32 t29 = __builtin_fabsf(v60 - v61);
                            f32 v62 = G_71013BEE0C;
                            f32 m82;
                            if (!(t29 < v62)) {
                                f32 v63 = At<f32>(locC, 0x4);
                                m82 = v63;
                                goto tail18;
                            }
                            {
                                f32 v64 = At<f32>(locC, 0x10);
                                f32 v65 = At<f32>(locC, 0x4);
                                f32 t30 = __builtin_fabsf(v64 - v65);
                                if (!(t30 < v62)) {
                                    m82 = v65;
                                    goto tail18;
                                }
                                goto tail19;
                            }
                            tail18:;
                            {
                                f32 t31 = __builtin_fabsf(v61);
                                f32 v66 = self->mUnk8C;
                                if (!(t31 < v62)) {
                                    goto tail20;
                                }
                                {
                                    f32 t32 = __builtin_fabsf(v66);
                                    if (!(t32 < v62)) {
                                        goto tail20;
                                    }
                                    f32 t33 = __builtin_fabsf(m82);
                                    if (!(t33 < v62)) {
                                        goto tail20;
                                    }
                                    goto tail22;
                                }
                                tail20:;
                                {
                                    self->mUnk88 = v61;
                                    f32 t34 = v61 * v61;
                                    f32 t35 = __builtin_elementwise_fma(v66, v66, t34);
                                    self->mUnk90 = m82;
                                    f32 t36 = __builtin_elementwise_fma(m82, m82, t35);
                                    f32 m84;
                                    if (!(t36 > 0.0f)) {
                                        m84 = 0.0f;
                                    } else {
                                        v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v67 = G_71013BF2E0;
                                        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t37, 0);
                                        v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
                                        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                                        f32 t47 = t36 * vgetq_lane_f32(t46, 0);
                                        m84 = t47;
                                    }
                                    self->mUnk94 = m84;
                                }
                                tail22:;
                            }
                            tail19:;
                        }
                    }
                }
            }
        }
    }
    f32 v68 = self->mUnk88;
    f32 v69 = self->mUnk8C;
    f32 v70 = self->mUnk90;
    At<f32>((void*)m12, 0x424) = v69;
    f32 v71 = G_71013BEEAC;
    At<f32>((void*)m12, 0x420) = v68;
    At<f32>((void*)m12, 0x428) = v70;
    f32 v72 = self->mUnk94;
    At<f32>((void*)m12, 0x444) = v72;
    f32 v73 = self->mUnk94;
    f32 t48 = __builtin_fabsf(v73);
    v4f m113;
    f32 m114;
    f32 m112;
    if (t48 < v71) {
        u32 v74 = self->mUnk18;
        u64 t49 = (u64)((u64)v74 & 0x1FFFFull);
        u64 t50 = (u64)((u64)(u64)m76 + (t49 << 4));
        u64 t51 = (u64)((u8*)t50) + 0x570160ull;
        u64 v75 = At<u64>((void*)t51, 0x0);
        u64 v76 = At<u64>((void*)v75, 0x0);
        u64 v77 = At<u64>((void*)v76, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32))v77)(v75, v70, v69, v68, t48, v71);
        u64 v78 = At<u64>((void*)v75, 0x20);
        u64 v79 = At<u64>((void*)v78, 0x38);
        f32 v80 = At<f32>((void*)v79, 0x8);
        f32 v81 = At<f32>((void*)v79, 0x18);
        f32 v82 = At<f32>((void*)v79, 0x28);
        m113 = vsetq_lane_f32(v80, vdupq_n_f32(0), 0);
        m114 = v81;
        m112 = v82;
    } else {
        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v68, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v69, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v68, vdupq_n_f32(0), 0), 1);
        v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v70, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v69, vdupq_n_f32(0), 0), 0), t52, 1);
        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
        v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v70, vdupq_n_f32(0), 0), 0), t55, 2);
        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t56)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
        v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
        f32 t69 = vgetq_lane_f32(t68, 2);
        f32 t70 = vgetq_lane_f32(t68, 1);
        m113 = t68;
        m114 = t70;
        m112 = t69;
    }
    u64 v83 = At<u64>((void*)m12, 0x570);
    At<f32>((void*)m12, 0x42C) = vgetq_lane_f32(m113, 0);
    At<f32>((void*)m12, 0x430) = m114;
    At<f32>((void*)m12, 0x434) = m112;
    f32 m139;
    v4f m140;
    f32 m141;
    if (v83 != 0) {
        m139 = m112;
        m140 = m113;
        m141 = m114;
    } else {
        u64 v84 = At<u64>((void*)m12, 0x580);
        u64 v85 = At<u64>((void*)m12, 0x578);
        u64 t71 = (u64)(v84 & 0x1ull);
        u64 t72 = (u64)(t71 | v85);
        u32 t73 = (u32)(((v84 != 0x0ull) ? t72 == 0x0ull : 1) ? 1 : 0);
        f32 m132;
        v4f m133;
        f32 m134;
        if (v85 != 0) {
            m132 = m112;
            m133 = m113;
            m134 = m114;
        } else {
            f32 m125;
            v4f m126;
            f32 m127;
            if (t73 == 0) {
                m125 = m112;
                m126 = m113;
                m127 = m114;
            } else {
                u64 v86 = At<u64>((void*)m12, 0x588);
                f32 m118;
                v4f m119;
                f32 m120;
                if (v86 != 0) {
                    m118 = m112;
                    m119 = m113;
                    m120 = m114;
                } else {
                    u32 v87 = self->mUnk18;
                    u64 t74 = (u64)((u64)v87 & 0x1FFFFull);
                    u64 t76 = (u64)&((Elem10*)((u8*)m76 + 0x570160))[t74];
                    u64 v88 = At<u64>((void*)t76, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0x0);
                    u64 v90 = At<u64>((void*)v89, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32, f32, f32))v90)(v88, m112, vgetq_lane_f32(m113, 0), m114, JUNK_S(3), JUNK_S(4), JUNK_S(5));
                    u32 v91 = At<u32>((void*)v88, 0xD8);
                    u64 t77 = (u64)((u64)v91 & 0x1FFFFull);
                    u64 t79 = (u64)&((Elem10*)((u8*)m76 + 0x570160))[t77];
                    u64 v92 = At<u64>((void*)t79, 0x0);
                    u64 v93 = At<u64>((void*)v92, 0x0);
                    u64 v94 = At<u64>((void*)v93, 0x10);
                    ((void (*)(u64))v94)(v92);
                    f32 v95 = At<f32>((void*)v92, 0x10C);
                    f32 v96 = At<f32>((void*)m12, 0x420);
                    f32 t80 = v95 + 1.0f;
                    f32 v97 = At<f32>((void*)m12, 0x424);
                    f32 v98 = At<f32>((void*)v92, 0xB0);
                    f32 v99 = At<f32>((void*)v92, 0xB4);
                    f32 v100 = At<f32>((void*)m12, 0x428);
                    f32 v101 = At<f32>((void*)m12, 0x42C);
                    f32 t81 = v97 + v99;
                    f32 v102 = At<f32>((void*)m12, 0x430);
                    f32 v103 = At<f32>((void*)v92, 0xB8);
                    f32 t82 = v96 + v98;
                    f32 v104 = At<f32>((void*)m12, 0x434);
                    At<f32>((void*)v92, 0x10C) = t80;
                    At<u8>((void*)v92, 0x114) = 0x1;
                    f32 t83 = v100 + v103;
                    At<f32>((void*)v92, 0xB0) = t82;
                    At<f32>((void*)v92, 0xB4) = t81;
                    f32 v105 = At<f32>((void*)v92, 0xC8);
                    f32 v106 = At<f32>((void*)v92, 0xCC);
                    f32 t84 = v102 + v106;
                    At<f32>((void*)v92, 0xB8) = t83;
                    f32 t85 = v101 + v105;
                    At<f32>((void*)v92, 0xC8) = t85;
                    At<f32>((void*)v92, 0xCC) = t84;
                    f32 v107 = At<f32>((void*)v92, 0xD0);
                    f32 t86 = v104 + v107;
                    At<f32>((void*)v92, 0xD0) = t86;
                    m118 = t86;
                    m119 = vsetq_lane_f32(t84, vdupq_n_f32(0), 0);
                    m120 = t83;
                }
                m125 = m118;
                m126 = m119;
                m127 = m120;
            }
            m132 = m125;
            m133 = m126;
            m134 = m127;
        }
        m139 = m132;
        m140 = m133;
        m141 = m134;
    }
    return 0x1;
}
