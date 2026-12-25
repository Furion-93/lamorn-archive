// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CF504[] __asm__("g_71013CF504");
u64 Fn_FindPreferredTarget(u64, void*) __asm__("_Z19FindPreferredTargetPK12TargetSeekerP11TargetWorld");

struct ObjE8D2CC {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
};

void* InitE8D2CC(ObjE8D2CC* self, u8* a1, f32 f0, f32 f1);

// 0x7100E8D2CC
void* InitE8D2CC(ObjE8D2CC* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x80];
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v1, 0x134);
    u64 v3 = At<u64>((void*)v1, 0x190);
    u64 m2;
    if ((v2 == 0x0u) ? v3 == 0x0ull : 0) {
        goto tail0;  // cold
    }
    {
        u64 v4 = At<u64>((void*)v1, 0x1D0);
        u32 v5 = (u32)At<u8>((void*)v4, 0x134);
        if (v5 != 0) {
            goto tail0;
        }
        u64 v6 = At<u64>((void*)v4, 0x190);
        u64 m0;
        if (v6 == 0) {
            m0 = v6;
        } else {
            u32 v7 = (u32)At<u8>((void*)v6, 0x6F4);
            u32 t1 = (u32)((v7 != 0x0u) ? 1 : 0);
            m0 = (u64)t1;
        }
        m2 = m0;
        goto tail1;
    }
    tail0:;
    {
        m2 = 0x0;
    }
    tail1:;
    u32 v8 = At<u32>((void*)v1, 0x1BC);
    f32 m115;
    f32 m116;
    f32 m109;
    v4f m118;
    f32 m117;
    f32 m111;
    f32 m112;
    f32 m121;
    f32 m113;
    f32 m114;
    f32 m120;
    f32 m110;
    v4f m107;
    v4f m108;
    if ((u32)(v8 + 0x1u) == 0) {
        goto tail2;
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v8);
        if (!ent0) {
            goto tail2;
        } else {
            u64 v9 = (u64)ent0;
            u64 v12 = At<u64>((void*)v9, 0x20);
            f32 m9;
            f32 m10;
            f32 m3;
            f32 m12;
            f32 m11;
            f32 m5;
            f32 m6;
            f32 m14;
            f32 m7;
            f32 m8;
            f32 m13;
            f32 m4;
            if (v12 == 0) {
                goto tail2;
            } else {
                goto tail6;
            }
            tail6:;
            {
                u64 v13 = At<u64>((void*)v12, 0x38);
                f32 v14 = At<f32>((void*)v13, 0x0);
                f32 v15 = At<f32>((void*)v13, 0x4);
                f32 v16 = At<f32>((void*)v13, 0x8);
                f32 v17 = At<f32>((void*)v13, 0xC);
                f32 v18 = At<f32>((void*)v13, 0x10);
                f32 v19 = At<f32>((void*)v13, 0x14);
                f32 v20 = At<f32>((void*)v13, 0x18);
                f32 v21 = At<f32>((void*)v13, 0x1C);
                f32 v22 = At<f32>((void*)v13, 0x20);
                f32 v23 = At<f32>((void*)v13, 0x24);
                f32 v24 = At<f32>((void*)v13, 0x28);
                f32 v25 = At<f32>((void*)v13, 0x2C);
                m9 = v14;
                m10 = v15;
                m3 = v16;
                m12 = v17;
                m11 = v18;
                m5 = v19;
                m6 = v20;
                m14 = v21;
                m7 = v22;
                m8 = v23;
                m13 = v24;
                m4 = v25;
            }
            m115 = m9;
            m116 = m10;
            m109 = m3;
            m118 = vsetq_lane_f32(m12, vdupq_n_f32(0), 0);
            m117 = m11;
            m111 = m5;
            m112 = m6;
            m121 = m14;
            m113 = m7;
            m114 = m8;
            m120 = m13;
            m110 = m4;
            m107 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
            m108 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
            goto tail8;
        }
    }
    tail2:;
    {
        u64 m22;
        if ((((u32)m2 >> 0) & 1) != 0) {
            m22 = v3;
        } else {
            u64 v26 = At<u64>((void*)v1, 0x188);
            u64 m21;
            if (v26 != 0) {
                m21 = v26;
            } else {
                u32 v27 = At<u32>((void*)v1, 0x8);
                u64 m19;
                if ((u32)(v27 + 0x1u) == 0) {
                    goto tail9;
                }
                {
                    u64 t6 = (u64)((u64)v27 & 0x1FFFFull);
                    u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
                    u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                    u64 v28 = At<u64>((void*)t8, 0x0);
                    if (v28 == 0) {
                        goto tail9;
                    }
                    u32 v29 = At<u32>((void*)v28, 0x18);
                    if (v29 != v27) {
                        goto tail9;
                    }
                    u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                    u32 t9 = (u32)(v30 & 0x6u);
                    if (t9 != 0x2u) {
                        goto tail9;
                    }
                    m19 = v28;
                    goto tail11;
                }
                tail9:;
                {
                    m19 = 0x0;
                }
                tail11:;
                m21 = m19;
            }
            m22 = m21;
        }
        u32 v31 = At<u32>((void*)m22, 0x1C8);
        u32 t10 = (u32)(v31 - 0x1u);
        f32 m98;
        f32 m99;
        f32 m92;
        v4f m101;
        f32 m100;
        f32 m94;
        f32 m95;
        f32 m104;
        f32 m96;
        f32 m97;
        f32 m103;
        f32 m93;
        v4f m90;
        v4f m91;
        if (t10 > 0x3u) {
            goto tail12;
        }
        {
            f32 m33;
            f32 m34;
            f32 m27;
            v4f m37;
            f32 m35;
            f32 m29;
            f32 m30;
            f32 m42;
            f32 m31;
            f32 m32;
            f32 m41;
            f32 m28;
            v4f m25;
            v4f m26;
            switch (t10) {
                case 0:
                {
                    u64 v32 = At<u64>((void*)m22, 0x38);
                    f32 v33 = At<f32>((void*)v32, 0x0);
                    f32 v34 = At<f32>((void*)v32, 0x4);
                    f32 v35 = At<f32>((void*)v32, 0x8);
                    f32 v36 = At<f32>((void*)v32, 0xC);
                    f32 v37 = At<f32>((void*)v32, 0x10);
                    f32 v38 = At<f32>((void*)v32, 0x14);
                    f32 v39 = At<f32>((void*)v32, 0x18);
                    f32 v40 = At<f32>((void*)v32, 0x1C);
                    f32 v41 = At<f32>((void*)v32, 0x20);
                    f32 v42 = At<f32>((void*)v32, 0x24);
                    f32 v43 = At<f32>((void*)v32, 0x28);
                    f32 v44 = At<f32>((void*)v32, 0x2C);
                    m33 = v33;
                    m34 = v34;
                    m27 = v35;
                    m37 = vsetq_lane_f32(v36, vdupq_n_f32(0), 0);
                    m35 = v37;
                    m29 = v38;
                    m30 = v39;
                    m42 = v40;
                    m31 = v41;
                    m32 = v42;
                    m41 = v43;
                    m28 = v44;
                    m25 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                    m26 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                }
                break;
                case 1:
                {
                    u32 v45 = At<u32>((void*)m22, 0x1C4);
                    if ((u32)(v45 + 0x1u) == 0) {
                        goto tail12;
                    }
                    u64 t11 = (u64)((u64)v45 & 0x1FFFFull);
                    u64 t12 = (u64)((u64)(u64)a1 + (t11 << 4));
                    u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                    u64 v46 = At<u64>((void*)t13, 0x0);
                    if (v46 == 0) {
                        goto tail12;
                    }
                    u32 v47 = At<u32>((void*)v46, 0x18);
                    if (v47 != v45) {
                        goto tail12;
                    }
                    u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                    u32 t14 = (u32)(v48 & 0x6u);
                    if (t14 != 0x2u) {
                        goto tail12;
                    }
                    u64 v49 = At<u64>((void*)v46, 0x20);
                    if (v49 == 0) {
                        goto tail12;
                    }
                    u64 v50 = At<u64>((void*)v49, 0x38);
                    f32 v51 = At<f32>((void*)v50, 0x0);
                    f32 v52 = At<f32>((void*)v50, 0x4);
                    f32 v53 = At<f32>((void*)v50, 0x8);
                    f32 v54 = At<f32>((void*)v50, 0xC);
                    f32 v55 = At<f32>((void*)v50, 0x10);
                    f32 v56 = At<f32>((void*)v50, 0x14);
                    f32 v57 = At<f32>((void*)v50, 0x18);
                    f32 v58 = At<f32>((void*)v50, 0x1C);
                    f32 v59 = At<f32>((void*)v50, 0x20);
                    f32 v60 = At<f32>((void*)v50, 0x24);
                    f32 v61 = At<f32>((void*)v50, 0x28);
                    f32 v62 = At<f32>((void*)v50, 0x2C);
                    m33 = v51;
                    m34 = v52;
                    m27 = v53;
                    m37 = vsetq_lane_f32(v54, vdupq_n_f32(0), 0);
                    m35 = v55;
                    m29 = v56;
                    m30 = v57;
                    m42 = v58;
                    m31 = v59;
                    m32 = v60;
                    m41 = v61;
                    m28 = v62;
                    m25 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                    m26 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                }
                break;
                case 2:
                {
                    u32 v63 = At<u32>((void*)m22, 0x1C4);
                    if ((u32)(v63 + 0x1u) == 0) {
                        goto tail12;
                    }
                    u64 t15 = (u64)((u64)v63 & 0x1FFFFull);
                    u64 t16 = (u64)(t15 << 4);
                    u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
                    u64 v64 = At<u64>((void*)t17, 0x0);
                    if (v64 == 0) {
                        goto tail12;
                    }
                    u32 v65 = At<u32>((void*)v64, 0x18);
                    if (v65 != v63) {
                        goto tail12;
                    }
                    u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                    u32 t18 = (u32)(v66 & 0x6u);
                    if (t18 != 0x2u) {
                        goto tail12;
                    }
                    u64 v67 = At<u64>((void*)v64, 0x20);
                    if (v67 == 0) {
                        goto tail12;
                    }
                    u64 v68 = At<u64>((void*)m22, 0x38);
                    u64 v69 = At<u64>((void*)v1, 0x188);
                    u64 m23;
                    if (v69 == 0) {
                        m23 = m22;
                    } else {
                        u32 v70 = At<u32>((void*)v1, 0x8);
                        u64 t19 = (u64)((u64)v70 & 0x1FFFFull);
                        u64 t20 = (u64)(t19 << 4);
                        u64 t21 = (u64)((u8*)a1 + 0x570160) + t20;
                        u64 v71 = At<u64>((void*)t21, 0x0);
                        m23 = v71;
                    }
                    f32 v72 = At<f32>((void*)m23, 0x138);
                    f32 v73 = At<f32>((void*)m23, 0x144);
                    f32 v74 = At<f32>((void*)m23, 0x148);
                    f32 v75 = At<f32>((void*)m23, 0x154);
                    f32 t22 = -(v74 * v75);
                    f32 t23 = __builtin_elementwise_fma(-(v72), v73, t22);
                    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v72, vdupq_n_f32(0), 0), 1);
                    f32 v76 = At<f32>((void*)m23, 0x158);
                    f32 v77 = At<f32>((void*)m23, 0x164);
                    f32 t25 = __builtin_elementwise_fma(-(v76), v77, t23);
                    f32 v78 = At<f32>((void*)m23, 0x13C);
                    f32 v79 = At<f32>((void*)m23, 0x14C);
                    f32 t26 = -(v79 * v75);
                    f32 v80 = At<f32>((void*)m23, 0x15C);
                    f32 t27 = __builtin_elementwise_fma(-(v78), v73, t26);
                    v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v76, vdupq_n_f32(0), 0), 0), t24, 2);
                    v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v79, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v78, vdupq_n_f32(0), 0), 1);
                    f32 v81 = At<f32>((void*)m23, 0x150);
                    u32 v82 = At<u32>((void*)v67, 0x164);
                    f32 v83 = At<f32>((void*)v68, 0x0);
                    f32 v84 = At<f32>((void*)v68, 0x4);
                    f32 t30 = __builtin_elementwise_fma(-(v80), v77, t27);
                    f32 v85 = At<f32>((void*)v68, 0x8);
                    f32 v86 = At<f32>((void*)v68, 0x18);
                    f32 v87 = At<f32>((void*)v68, 0x10);
                    f32 v88 = At<f32>((void*)v68, 0x14);
                    f32 v89 = At<f32>((void*)v68, 0x20);
                    f32 t31 = -(v81 * v75);
                    f32 v90 = At<f32>((void*)v68, 0x24);
                    f32 v91 = At<f32>((void*)v68, 0x28);
                    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t28, 3);
                    f32 v92 = At<f32>((void*)m23, 0x140);
                    f32 t33 = __builtin_elementwise_fma(-(v92), v73, t31);
                    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v81, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v92, vdupq_n_f32(0), 0), 1);
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v80, vdupq_n_f32(0), 0), 0), t29, 2);
                    f32 v93 = At<f32>((void*)m23, 0x160);
                    f32 t36 = __builtin_elementwise_fma(-(v93), v77, t33);
                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t35, 3);
                    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v93, vdupq_n_f32(0), 0), 0), t34, 2);
                    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t38, 3);
                    u64 v94 = At<u64>((void*)v68, 0x0);
                    u64 v95 = At<u64>((void*)v68, 0x8);
                    u64 v96 = At<u64>((void*)v68, 0x10);
                    u64 v97 = At<u64>((void*)v68, 0x18);
                    v4f t40 = vmulq_laneq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 0);
                    v4f t41 = vfmaq_laneq_f32(t40, t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 1);
                    v4f t42 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 3);
                    v4f t43 = vmulq_laneq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 0);
                    v4f t44 = vfmaq_laneq_f32(t43, t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 1);
                    v4f t45 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 3);
                    v4f t46 = vfmaq_laneq_f32(t41, t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 2);
                    v4f t47 = vfmaq_laneq_f32(t44, t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 2);
                    v4f t48 = vsetq_lane_f32(vgetq_lane_f32(t42, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t49 = vaddq_f32(t48, t46);
                    v4f t50 = vzip1q_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t51 = vzip2q_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t52 = vsetq_lane_f32(vgetq_lane_f32(t45, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t53 = vaddq_f32(t52, t47);
                    u64 v98 = At<u64>((void*)v68, 0x20);
                    u64 v99 = At<u64>((void*)v68, 0x28);
                    v4f t54 = vmulq_laneq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 0);
                    v4f t55 = vfmaq_laneq_f32(t54, t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 1);
                    v4f t56 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 3);
                    v4f t57 = vsetq_lane_f32(vgetq_lane_f32(t56, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    f32 v100 = At<f32>((void*)v67, 0x144);
                    v4f t58 = vfmaq_laneq_f32(t55, t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))), 2);
                    v4f t59 = vaddq_f32(t57, t58);
                    v4f t60 = vzip1q_f32(t53, t59);
                    v4f t61 = vzip2q_f32(t53, t59);
                    v4f t62 = vzip1q_f32(t60, t50);
                    v4f t63 = vzip2q_f32(t60, t50);
                    v4f t64 = vzip1q_f32(t61, t51);
                    v4f t65 = vzip2q_f32(t61, t51);
                    f32 v101 = At<f32>((void*)v67, 0x154);
                    v4f t66 = vmulq_laneq_f32(t62, vsetq_lane_f32(v100, vdupq_n_f32(0), 0), 0);
                    f64 t67 = __builtin_bit_cast(f64, (u64)v82);
                    v4f t68 = vfmaq_laneq_f32(t66, t63, vsetq_lane_f32(v101, vdupq_n_f32(0), 0), 0);
                    v4f t69 = vfmaq_laneq_f32(t68, t64, vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)), 0);
                    v4f t70 = vaddq_f32(t65, t69);
                    f32 t71 = vgetq_lane_f32(t70, 2);
                    f32 t72 = vgetq_lane_f32(t70, 1);
                    m33 = v83;
                    m34 = v84;
                    m27 = v85;
                    m37 = t70;
                    m35 = v87;
                    m29 = v88;
                    m30 = v86;
                    m42 = t72;
                    m31 = v89;
                    m32 = v90;
                    m41 = v91;
                    m28 = t71;
                    m25 = t65;
                    m26 = t69;
                }
                break;
                case 3:
                {
                    u32 v102 = At<u32>((void*)m22, 0x1C4);
                    if ((u32)(v102 + 0x1u) == 0) {
                        goto tail12;
                    }
                    u64 t73 = (u64)((u64)v102 & 0x1FFFFull);
                    u64 t74 = (u64)((u64)(u64)a1 + (t73 << 4));
                    u64 t75 = (u64)((u8*)t74) + 0x570160ull;
                    u64 v103 = At<u64>((void*)t75, 0x0);
                    if (v103 == 0) {
                        goto tail12;
                    }
                    u32 v104 = At<u32>((void*)v103, 0x18);
                    if (v104 != v102) {
                        goto tail12;
                    }
                    u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
                    u32 t76 = (u32)(v105 & 0x6u);
                    if (t76 != 0x2u) {
                        goto tail12;
                    }
                    u64 v106 = At<u64>((void*)v103, 0x20);
                    if (v106 == 0) {
                        goto tail12;
                    }
                    u64 v107 = At<u64>((void*)m22, 0x38);
                    f32 v108 = At<f32>((void*)v107, 0x0);
                    f32 v109 = At<f32>((void*)v107, 0x4);
                    f32 v110 = At<f32>((void*)v107, 0x8);
                    f32 v111 = At<f32>((void*)v107, 0x10);
                    f32 v112 = At<f32>((void*)v107, 0x14);
                    f32 v113 = At<f32>((void*)v107, 0x18);
                    f32 v114 = At<f32>((void*)v107, 0x20);
                    f32 v115 = At<f32>((void*)v107, 0x24);
                    f32 v116 = At<f32>((void*)v107, 0x28);
                    u64 v117 = At<u64>((void*)v106, 0x38);
                    f32 v118 = At<f32>((void*)v117, 0x44);
                    f32 v119 = At<f32>((void*)v117, 0x3C);
                    f32 v120 = At<f32>((void*)v117, 0x40);
                    m33 = v108;
                    m34 = v109;
                    m27 = v110;
                    m37 = vsetq_lane_f32(v119, vdupq_n_f32(0), 0);
                    m35 = v111;
                    m29 = v112;
                    m30 = v113;
                    m42 = v120;
                    m31 = v114;
                    m32 = v115;
                    m41 = v116;
                    m28 = v118;
                    m25 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
                    m26 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
                }
                break;
            }
            m98 = m33;
            m99 = m34;
            m92 = m27;
            m101 = m37;
            m100 = m35;
            m94 = m29;
            m95 = m30;
            m104 = m42;
            m96 = m31;
            m97 = m32;
            m103 = m41;
            m93 = m28;
            m90 = m25;
            m91 = m26;
            goto tail25;
        }
        tail12:;
        {
            u64 v121 = At<u64>((void*)m22, 0x38);
            f32 v122 = At<f32>((void*)v121, 0x0);
            f32 v123 = At<f32>((void*)v121, 0x4);
            f32 v124 = At<f32>((void*)v121, 0x8);
            f32 v125 = At<f32>((void*)v121, 0xC);
            f32 v126 = At<f32>((void*)v121, 0x10);
            f32 v127 = At<f32>((void*)v121, 0x14);
            f32 v128 = At<f32>((void*)v121, 0x18);
            f32 v129 = At<f32>((void*)v121, 0x1C);
            f32 v130 = At<f32>((void*)v121, 0x20);
            f32 v131 = At<f32>((void*)v121, 0x24);
            f32 v132 = At<f32>((void*)v121, 0x28);
            f32 v133 = At<f32>((void*)v121, 0x2C);
            f32 m72;
            f32 m71;
            f32 m73;
            f32 m74;
            f32 m75;
            f32 m70;
            f32 m81;
            f32 m82;
            f32 m85;
            f32 m84;
            f32 m87;
            f32 m80;
            f32 m78;
            f32 m79;
            if ((((u32)m2 >> 0) & 1) == 0) {
                u64 v134 = At<u64>((void*)v1, 0x188);
                u64 t77 = (u64)((v3 == 0x0ull) ? (u64)((u64)v1 + 0x8) : (u64)((u64)v3 + 0x18));
                At<f32>(frame, 0x14) = v126;
                At<f32>(frame, 0x18) = v123;
                At<f32>(frame, 0x1C) = v122;
                u64 t78 = (u64)((v134 == 0x0ull) ? t77 : (u64)((u64)v134 + 0x18));
                u32 v135 = At<u32>((void*)t78, 0x0);
                u64 t79 = (u64)((u64)v135 & 0x1FFFFull);
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v125);
                At<u64>(frame, 0x8) = 0x0;
                u64 t80 = (u64)((u64)(u64)a1 + (t79 << 4));
                u64 t81 = (u64)((u8*)t80) + 0x570160ull;
                u64 v136 = At<u64>((void*)t81, 0x0);
                u64 r0 = Fn_FindPreferredTarget(v136, a1);
                f32 m62;
                f32 m61;
                f32 m63;
                f32 m64;
                f32 m65;
                f32 m60;
                if (r0 == 0) {
                    f32 v137 = At<f32>(frame, 0x18);
                    f32 v138 = At<f32>(frame, 0x1C);
                    f32 v139 = At<f32>(frame, 0x14);
                    u64 v140 = At<u64>(frame, 0x0);
                    u64 v141 = At<u64>(frame, 0x8);
                    m62 = v137;
                    m61 = v138;
                    m63 = v139;
                    m64 = __builtin_bit_cast(f32, (u32)v140);
                    m65 = v129;
                    m60 = v133;
                } else {
                    u64 v142 = At<u64>((void*)r0, 0x0);
                    u64 v143 = At<u64>((void*)v142, 0xA8);
                    u64 r1 = ((u64 (*)(u64, void*))v143)(r0, a1);
                    f32 t82 = v128 * v128;
                    f32 t83 = __builtin_elementwise_fma(v124, v124, t82);
                    u64 v144 = At<u64>(frame, 0x0);
                    u64 v145 = At<u64>(frame, 0x8);
                    f32 t84 = __builtin_elementwise_fma(v132, v132, t83);
                    u32 t85 = __builtin_bit_cast(u32, t84);
                    u32 t86 = (u32)(t85 & 0x7F800000u);
                    u32 t87 = (u32)(t85 & 0x7FFFFFu);
                    f32 m53;
                    f32 m54;
                    f32 m55;
                    if ((t86 == 0x0u) ? t87 == 0x0u : 0) {
                        m53 = 0.0f;
                        m54 = 0.0f;
                        m55 = 0.0f;
                    } else {
                        f32 v146 = At<f32>((void*)r1, 0xC);
                        f32 t88 = v146 - __builtin_bit_cast(f32, (u32)v144);
                        f32 v147 = At<f32>((void*)r1, 0x1C);
                        f32 v148 = At<f32>((void*)r1, 0x2C);
                        f32 t89 = v147 - v129;
                        f32 t90 = v148 - v133;
                        f32 t91 = v128 * t89;
                        f32 t92 = __builtin_elementwise_fma(t88, v124, t91);
                        f32 t93 = __builtin_elementwise_fma(t90, v132, t92);
                        f32 t94 = t93 / t84;
                        f32 t95 = v124 * t94;
                        f32 t96 = v128 * t94;
                        f32 t97 = v132 * t94;
                        m53 = t95;
                        m54 = t96;
                        m55 = t97;
                    }
                    f32 t98 = __builtin_bit_cast(f32, (u32)v144) + m53;
                    f32 t99 = m53 * m53;
                    f32 v149 = At<f32>(frame, 0x14);
                    f32 t100 = __builtin_elementwise_fma(m54, m54, t99);
                    f32 t101 = v129 + m54;
                    f32 t102 = v133 + m55;
                    f32 v150 = At<f32>(frame, 0x18);
                    f32 v151 = At<f32>(frame, 0x1C);
                    f32 t103 = __builtin_elementwise_fma(m55, m55, t100);
                    f32 m56;
                    if (!(t103 > 0.0f)) {
                        m56 = 0.0f;
                    } else {
                        v4f t104 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v152 = G_71013BF2E0;
                        v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t104, 0);
                        v4f t106 = vcombine_f32(vget_low_f32(vmaxq_f32(t105, vreinterpretq_f32_f64(vsetq_lane_f64(v152, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t107 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
                        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                        v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                        v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                        v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t111)), vdup_n_f32(0));
                        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                        f32 t114 = t103 * vgetq_lane_f32(t113, 0);
                        m56 = t114;
                    }
                    f32 t115 = 20.0f - m56;
                    f32 t116 = (t115 >= 0.0f) ? m56 : 20.0f;
                    f32 t117 = v124 * t116;
                    f32 t118 = v128 * t116;
                    f32 t119 = v132 * t116;
                    f32 t120 = t98 - t117;
                    f32 t121 = t101 - t118;
                    f32 t122 = t102 - t119;
                    m62 = v150;
                    m61 = v151;
                    m63 = v149;
                    m64 = t120;
                    m65 = t121;
                    m60 = t122;
                }
                m72 = m62;
                m71 = m61;
                m73 = m63;
                m74 = m64;
                m75 = m65;
                m70 = m60;
                goto tail26;
            }
            {
                u64 v153 = At<u64>((void*)v1, 0x1D0);
                u32 v154 = (u32)At<u8>((void*)v153, 0x134);
                if (!(v154 != 0)) {
                    u64 v155 = At<u64>((void*)v153, 0x190);
                    if (!(v155 == 0)) {
                        u32 v156 = (u32)At<u8>((void*)v155, 0x6F5);
                        if (v156 != 0) {
                            m72 = v123;
                            m71 = v122;
                            m73 = v126;
                            m74 = v125;
                            m75 = v129;
                            m70 = v133;
                            goto tail26;
                        }
                    }
                }
                m81 = v122;
                m82 = v123;
                m85 = v125;
                m84 = v126;
                m87 = v129;
                m80 = v133;
                m78 = f0;
                m79 = f1;
                goto tail27;
            }
            tail26:;
            {
                f32 t123 = m72 * 0.0f;
                f32 t124 = __builtin_elementwise_fma(m71, 0.0f, t123);
                f32 t125 = v127 * 0.0f;
                f32 t126 = __builtin_elementwise_fma(m73, 0.0f, t125);
                [[gnu::nodebug]] f32 t127 = v131 * 0.0f;
                [[gnu::nodebug]] f32 t128 = __builtin_elementwise_fma(v130, 0.0f, t127);
                f32 t129 = __builtin_elementwise_fma(v124, 0.0f, t124);
                f32 t130 = __builtin_elementwise_fma(v128, 0.0f, t126);
                f32 t131 = __builtin_elementwise_fma(v132, 0.0f, t128);
                f32 t132 = t129 + m74;
                f32 t133 = t130 + m75;
                f32 t134 = t131 + m70;
                m81 = m71;
                m82 = m72;
                m85 = t132;
                m84 = m73;
                m87 = t133;
                m80 = t134;
                m78 = t131;
                m79 = t129;
            }
            tail27:;
            m98 = m81;
            m99 = m82;
            m92 = v124;
            m101 = vsetq_lane_f32(m85, vdupq_n_f32(0), 0);
            m100 = m84;
            m94 = v127;
            m95 = v128;
            m104 = m87;
            m96 = v130;
            m97 = v131;
            m103 = v132;
            m93 = m80;
            m90 = vsetq_lane_f32(m78, vdupq_n_f32(0), 0);
            m91 = vsetq_lane_f32(m79, vdupq_n_f32(0), 0);
        }
        tail25:;
        m115 = m98;
        m116 = m99;
        m109 = m92;
        m118 = m101;
        m117 = m100;
        m111 = m94;
        m112 = m95;
        m121 = m104;
        m113 = m96;
        m114 = m97;
        m120 = m103;
        m110 = m93;
        m107 = m90;
        m108 = m91;
    }
    tail8:;
    self->mUnk08 = m115;
    self->mUnk0C = m116;
    self->mUnk10 = m109;
    self->mUnk14 = vgetq_lane_f32(m118, 0);
    self->mUnk18 = m117;
    self->mUnk1C = m111;
    self->mUnk20 = m112;
    self->mUnk24 = m121;
    self->mUnk28 = m113;
    self->mUnk2C = m114;
    self->mUnk30 = m120;
    self->mUnk34 = m110;
    return (u8*)self + 0x8;
}
