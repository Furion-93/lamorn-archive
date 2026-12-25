// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*, u64) __asm__("Fn_710017316C");
Floats3f Fn_71001A5334(u64, void*, u64) __asm__("Fn_71001A5334");
u64 Fn_FindEntity675928(u64, void*) __asm__("_Z16FindEntity675928RK8ParamSetP11EntityWorld");
struct PoseState5A0E38 {  // in memory (x8)
    f32 v[13];
};
PoseState5A0E38 Fn_OwnerE06078_Forward(u64, u64) __asm__("_ZN11OwnerE060787ForwardEPv");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3") NOCAPTURE;
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj5A0E38 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Ret5A0E38 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

Ret5A0E38 Init5A0E38(Obj5A0E38* self, u8* a1, u64 a2, f32 f0);

// 0x71005A0E38
Ret5A0E38 Init5A0E38(Obj5A0E38* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x80];
    Ret5A0E38 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    u32 v2 = self->mUnk38;
    At<u64>(frame, 0x70) = 0x0;
    At<u32>(frame, 0x78) = 0x0;
    u64 v3 = At<u64>((void*)v0, 0x38);
    u32 v4 = (u32)At<u8>((void*)v1, 0x30);
    u32 t0 = (u32)(((u32)(v2 + 0x1u) != 0) ? 1 : 0);
    f32 v5 = At<f32>((void*)v3, 0x3C);
    f32 v6 = At<f32>((void*)v3, 0x40);
    f32 v7 = At<f32>((void*)v3, 0x44);
    u64 r0 = Fn_memcpy((frame + 0x40), v3, 0x30);
    u32 m60;
    f32 m48;
    f32 m55;
    f32 m45;
    f32 m53;
    f32 m46;
    f32 m54;
    u64 m49;
    u64 m56;
    u32 m42;
    u64 m38;
    if (v4 != 0) {
        u64 r1 = Fn_FindEntity675928(v0, a1);
        if (!(r1 == 0)) {
            Floats3f r2 = Fn_71001A5334(r1, a1, (u64)(u32)a2);
            u64 xj2_0 = JUNK_X(0);
            m48 = r2.f0;
            m45 = r2.f1;
            m46 = r2.f2;
            m49 = xj2_0;
            goto tail0;
        }
        m42 = t0;
        m38 = r1;
    } else {
        u64 m26;
        u64 m34;
        if ((u32)(v2 + 0x1u) == 0) {
            m26 = r0;
            goto tail1;
        } else {
            u32 v8 = At<u32>((void*)v0, 0xF8);
            u64 m5;
            if (v8 == 0) {
                m5 = r0;
                goto tail2;
            } else {
                u64 v9 = At<u64>((void*)v0, 0x120);
                u64 v10 = At<u64>((void*)v9, 0x0);
                if (v10 == 0) {
                    m5 = v10;
                    goto tail2;
                } else {
                    goto tail3;
                }
                tail3:;
                {
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x90);
                    u64 r3 = ((u64 (*)(u64))v12)(v10);
                    if (r3 == 0) {
                        m26 = r3;
                        goto tail1;
                    } else {
                        u64 v13 = self->mUnk20;
                        u32 v14 = self->mUnk38;
                        u64 v15 = At<u64>((void*)v13, 0x38);
                        u64 m3;
                        if ((u32)(v14 + 0x1u) == 0) {
                            m3 = (u64)(u64)G_71013C0168;
                        } else {
                            u32 t1 = (u32)(v14 & 0xE00000u);
                            u64 m0;
                            if (t1 != (0x600u << 12)) {
                                m0 = (u64)(u64)G_71013C0168;
                            } else {
                                u32 v16 = (u32)At<u16>((void*)r3, 0x16);
                                u64 t2 = (u64)((u64)v14 & 0x3Full);
                                u32 t3 = (u32)((v14 >> 6) & 0x3FF);
                                u64 t4 = (u64)(r3 + (u64)v16);
                                u64 v17 = At<u64>((void*)t4, 0x48);
                                u64 t5 = (u64)((u8*)v17) + (t2 << 3);
                                u64 v18 = At<u64>((void*)t5, 0x0);
                                u64 t6 = (u64)(v18 + ((u64)(u32)t3 << 3));
                                u64 t7 = (u64)(t6 + 0x4ull);
                                m0 = t7;
                            }
                            m3 = m0;
                        }
                        u64 v19 = At<u64>((void*)m3, 0x0);
                        u64 v20 = At<u64>((void*)m3, 0x8);
                        u64 v21 = At<u64>((void*)m3, 0x10);
                        u64 v22 = At<u64>((void*)m3, 0x18);
                        u64 v23 = At<u64>((void*)m3, 0x20);
                        u64 v24 = At<u64>((void*)m3, 0x28);
                        u64 v25 = At<u64>((void*)v15, 0x20);
                        u64 v26 = At<u64>((void*)v15, 0x28);
                        u64 v27 = At<u64>((void*)v15, 0x0);
                        u64 v28 = At<u64>((void*)v15, 0x8);
                        u64 v29 = At<u64>((void*)v15, 0x10);
                        u64 v30 = At<u64>((void*)v15, 0x18);
                        v4f t8 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0);
                        v4f t9 = vfmaq_laneq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 1);
                        v4f t10 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 3);
                        v4f t11 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 2);
                        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(t10, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t13 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 3);
                        v4f t14 = vaddq_f32(t12, t11);
                        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(t13, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t16 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 0);
                        v4f t17 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 1);
                        v4f t18 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0);
                        v4f t19 = vfmaq_laneq_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 1);
                        v4f t20 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 3);
                        f32 t21 = vgetq_lane_f32(t14, 3);
                        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(t20, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t23 = vfmaq_laneq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 2);
                        v4f t24 = vfmaq_laneq_f32(t19, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 2);
                        v4f t25 = vaddq_f32(t15, t23);
                        v4f t26 = vaddq_f32(t22, t24);
                        f32 t27 = vgetq_lane_f32(t25, 3);
                        f32 t28 = vgetq_lane_f32(t26, 3);
                        At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
                        At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
                        At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0);
                        At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 1);
                        At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0);
                        At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 1);
                        m48 = t21;
                        m45 = t27;
                        m46 = t28;
                        m49 = r3;
                        goto tail0;
                    }
                }
            }
            tail2:;
            {
                u64 v31 = At<u64>((void*)v0, 0xD0);
                u64 v32 = (u64)(s32)At<u32>((void*)v0, 0xC8);
                u64 m9;
                u64 m13;
                if ((u32)v32 == 0) {
                    m9 = v31;
                    goto tail6;
                }
                {
                    u64 t29 = (u64)(v32 << 2);
                    u64 l0 = v31;
                    u64 l1 = t29;
                    for (;;) {
                        u32 v33 = At<u32>((void*)l0, 0x0);
                        if (v33 == 0xDF31EC16u) {
                            m9 = l0;
                            goto tail6;
                        } else {
                            u64 t30 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t30;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m13 = (u64)(u64)G_71013CE3C0;
                    goto tail7;
                }
                tail6:;
                {
                    u64 t31 = (u64)(v31 + (v32 << 2));
                    u64 m10;
                    if ((u8*)m9 != (u8*)t31) {
                        u64 v34 = At<u64>((void*)v0, 0xB0);
                        u64 t32 = (u64)(m9 - v31);
                        u64 t33 = (u64)(v34 + t32);
                        m10 = t33;
                    } else {
                        m10 = (u64)(u64)G_71013CE3C0;
                    }
                    m13 = m10;
                }
                tail7:;
                u32 v35 = At<u32>((void*)m13, 0x0);
                if ((u32)(v35 + 0x1u) == 0) {
                    m26 = m5;
                    goto tail1;
                } else {
                    u64 t34 = (u64)((u64)v35 & 0x1FFFFull);
                    u64 t35 = (u64)((Stride<16>*)(u64)a1 + t34);
                    u64 t36 = (u64)((u8*)t35) + 0x570160ull;
                    u64 v36 = At<u64>((void*)t36, 0x0);
                    if (v36 == 0) {
                        m26 = m5;
                        goto tail1;
                    } else {
                        u32 v37 = At<u32>((void*)v36, 0x18);
                        if (v37 != v35) {
                            m26 = m5;
                            goto tail1;
                        } else {
                            u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                            u32 t37 = (u32)(v38 & 0x6u);
                            if (t37 != 0x2u) {
                                m26 = m5;
                                goto tail1;
                            } else {
                                u64 v39 = At<u64>((void*)v36, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x10);
                                u64 r4 = ((u64 (*)(u64))v40)(v36);
                                if ((u32)r4 == 0xDF31EC16u) {
                                    u64 v41 = At<u64>((void*)v36, 0x148);
                                    if (v41 != 0) {
                                        u64 v42 = At<u64>((void*)v41, 0x0);
                                        u64 v43 = At<u64>((void*)v42, 0x90);
                                        u64 r5 = ((u64 (*)(u64))v43)(v41);
                                        if (r5 == 0) {
                                            m26 = r5;
                                            goto tail1;
                                        } else {
                                            u64 v44 = self->mUnk20;
                                            u32 v45 = self->mUnk38;
                                            u64 v46 = At<u64>((void*)v44, 0x38);
                                            u64 m20;
                                            if ((u32)(v45 + 0x1u) == 0) {
                                                m20 = (u64)(u64)G_71013C0168;
                                            } else {
                                                u32 t38 = (u32)(v45 & 0xE00000u);
                                                u64 m17;
                                                if (t38 != (0x600u << 12)) {
                                                    m17 = (u64)(u64)G_71013C0168;
                                                } else {
                                                    u32 v47 = (u32)At<u16>((void*)r5, 0x16);
                                                    u64 t39 = (u64)((u64)v45 & 0x3Full);
                                                    u32 t40 = (u32)((v45 >> 6) & 0x3FF);
                                                    u64 t41 = (u64)(r5 + (u64)v47);
                                                    u64 v48 = At<u64>((void*)t41, 0x48);
                                                    u64 t42 = (u64)((u8*)v48) + (t39 << 3);
                                                    u64 v49 = At<u64>((void*)t42, 0x0);
                                                    u64 t43 = (u64)(v49 + ((u64)(u32)t40 << 3));
                                                    u64 t44 = (u64)(t43 + 0x4ull);
                                                    m17 = t44;
                                                }
                                                m20 = m17;
                                            }
                                            u64 v50 = At<u64>((void*)m20, 0x0);
                                            u64 v51 = At<u64>((void*)m20, 0x8);
                                            u64 v52 = At<u64>((void*)m20, 0x10);
                                            u64 v53 = At<u64>((void*)m20, 0x18);
                                            u64 v54 = At<u64>((void*)m20, 0x20);
                                            u64 v55 = At<u64>((void*)m20, 0x28);
                                            u64 v56 = At<u64>((void*)v46, 0x20);
                                            u64 v57 = At<u64>((void*)v46, 0x28);
                                            u64 v58 = At<u64>((void*)v46, 0x0);
                                            u64 v59 = At<u64>((void*)v46, 0x8);
                                            u64 v60 = At<u64>((void*)v46, 0x10);
                                            u64 v61 = At<u64>((void*)v46, 0x18);
                                            v4f t45 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 0);
                                            v4f t46 = vfmaq_laneq_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 1);
                                            v4f t47 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 3);
                                            v4f t48 = vfmaq_laneq_f32(t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), 2);
                                            v4f t49 = vsetq_lane_f32(vgetq_lane_f32(t47, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t50 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 3);
                                            v4f t51 = vaddq_f32(t49, t48);
                                            v4f t52 = vsetq_lane_f32(vgetq_lane_f32(t50, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t53 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0);
                                            v4f t54 = vfmaq_laneq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 1);
                                            v4f t55 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 0);
                                            v4f t56 = vfmaq_laneq_f32(t55, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 1);
                                            v4f t57 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 3);
                                            f32 t58 = vgetq_lane_f32(t51, 3);
                                            v4f t59 = vsetq_lane_f32(vgetq_lane_f32(t57, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t60 = vfmaq_laneq_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 2);
                                            v4f t61 = vfmaq_laneq_f32(t56, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 2);
                                            v4f t62 = vaddq_f32(t52, t60);
                                            v4f t63 = vaddq_f32(t59, t61);
                                            f32 t64 = vgetq_lane_f32(t62, 3);
                                            f32 t65 = vgetq_lane_f32(t63, 3);
                                            At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t51), 0);
                                            At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t51), 1);
                                            At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
                                            At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
                                            At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
                                            At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
                                            m48 = t58;
                                            m45 = t64;
                                            m46 = t65;
                                            m49 = r5;
                                            goto tail0;
                                        }
                                    } else {
                                        m26 = v41;
                                        goto tail1;
                                    }
                                } else {
                                    m26 = r4;
                                    goto tail1;
                                }
                            }
                        }
                    }
                }
            }
        }
        tail1:;
        {
            m34 = m26;
        }
        m42 = 0x0;
        m38 = m34;
    }
    m60 = m42;
    m55 = v5;
    m53 = v6;
    m54 = v7;
    m56 = m38;
    goto tail10;
    tail0:;
    {
        m60 = 0x1;
        m55 = m48;
        m53 = m45;
        m54 = m46;
        m56 = m49;
    }
    tail10:;
    u64 v62 = self->mUnk20;
    u64 v63 = At<u64>((void*)v62, 0xF0);
    u64 v64 = (u64)(s32)At<u32>((void*)v62, 0xE8);
    u64 m63;
    u64 m68;
    if ((u32)v64 == 0) {
        m63 = v63;
        goto tail11;
    }
    {
        u64 t66 = (u64)(v64 << 2);
        u64 l2 = v63;
        u64 l3 = t66;
        for (;;) {
            u32 v65 = At<u32>((void*)l2, 0x0);
            if (v65 == 0x21C57D2Bu) {
                m63 = l2;
                goto tail11;
            } else {
                u64 t67 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t67;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m68 = (u64)(u64)G_71013CE3C0;
        goto tail12;
    }
    tail11:;
    {
        u64 t68 = (u64)(v63 + (v64 << 2));
        u64 m65;
        if ((u8*)m63 == (u8*)t68) {
            m65 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v66 = At<u64>((void*)v62, 0xB0);
            u64 t69 = (u64)(m63 - v63);
            u64 t70 = (u64)(v66 + t69);
            m65 = t70;
        }
        m68 = m65;
    }
    tail12:;
    u32 v67 = At<u32>((void*)m68, 0x0);
    u32 m87;
    f32 m150;
    f32 m148;
    f32 m149;
    u64 m151;
    if (!((u32)(v67 + 0x1u) == 0)) {
        m87 = v67;
        goto tail13;
    }
    {
        u64 v68 = At<u64>((void*)v62, 0xD0);
        u64 v69 = (u64)(s32)At<u32>((void*)v62, 0xC8);
        u64 m74;
        u64 m79;
        if ((u32)v69 == 0) {
            m74 = v68;
            goto tail14;
        }
        {
            u64 t71 = (u64)(v69 << 2);
            u64 l4 = v68;
            u64 l5 = t71;
            for (;;) {
                u32 v70 = At<u32>((void*)l4, 0x0);
                if (v70 == 0xFBBDACDu) {
                    m74 = l4;
                    goto tail14;
                } else {
                    u64 t72 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t72;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m79 = (u64)(u64)G_71013CE3C0;
            goto tail15;
        }
        tail14:;
        {
            u64 t73 = (u64)(v68 + (v69 << 2));
            u64 m75;
            if ((u8*)m74 != (u8*)t73) {
                u64 v71 = At<u64>((void*)v62, 0xB0);
                u64 t74 = (u64)(m74 - v68);
                u64 t75 = (u64)(v71 + t74);
                m75 = t75;
            } else {
                m75 = (u64)(u64)G_71013CE3C0;
            }
            m79 = m75;
        }
        tail15:;
        u32 v72 = At<u32>((void*)m79, 0x0);
        if ((u32)(v72 + 0x1u) != 0) {
            m87 = v72;
            goto tail13;
        }
        m150 = m55;
        m148 = m53;
        m149 = m54;
        m151 = m56;
        goto tail16;
    }
    tail13:;
    {
        u32 t76 = (u32)(m87 & 0x1FFFFu);
        u64 t77 = (u64)((u64)a1 + ((u64)(u32)t76 << 4));
        u64 t78 = (u64)((u8*)t77) + 0x570160ull;
        u64 v73 = At<u64>((void*)t78, 0x0);
        f32 m142;
        f32 m140;
        f32 m141;
        u64 m143;
        if (v73 == 0) {
            m142 = m55;
            m140 = m53;
            m141 = m54;
            m143 = m56;
        } else {
            u32 v74 = At<u32>((void*)v73, 0x18);
            f32 m134;
            f32 m132;
            f32 m133;
            u64 m135;
            if (v74 != m87) {
                m134 = m55;
                m132 = m53;
                m133 = m54;
                m135 = m56;
            } else {
                u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
                u32 t79 = (u32)(v75 & 0x6u);
                f32 m126;
                f32 m124;
                f32 m125;
                u64 m127;
                if (t79 != 0x2u) {
                    m126 = m55;
                    m124 = m53;
                    m125 = m54;
                    m127 = m56;
                } else {
                    u64 v76 = At<u64>((void*)v73, 0x0);
                    u64 v77 = At<u64>((void*)v76, 0x18);
                    u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v77)(v73, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    f32 m118;
                    f32 m116;
                    f32 m117;
                    u64 m119;
                    if ((u32)r6 != 0xFBBDACDu) {
                        m118 = m55;
                        m116 = m53;
                        m117 = m54;
                        m119 = r6;
                    } else {
                        u64 v78 = At<u64>((void*)v73, 0x0);
                        u64 v79 = At<u64>((void*)v78, 0x80);
                        u64 r7 = ((u64 (*)(u64, void*))v79)(v73, a1);
                        f32 m110;
                        f32 m108;
                        f32 m109;
                        u64 m111;
                        if (r7 == 0) {
                            m110 = m55;
                            m108 = m53;
                            m109 = m54;
                            m111 = r7;
                        } else {
                            f32 m103;
                            f32 m101;
                            f32 m102;
                            u64 m104;
                            if (((m60 >> 0) & 1) == 0) {
                                f32 m96;
                                f32 m94;
                                f32 m95;
                                u64 m97;
                                if (!(f0 > 0.0f)) {
                                    f64 v80 = At<f64>((void*)r7, 0x28);
                                    f64 v81 = At<f64>((void*)r7, 0x30);
                                    f64 v82 = At<f64>((void*)r7, 0x120);
                                    f64 v83 = At<f64>((void*)r7, 0x128);
                                    f64 t80 = v81 - v83;
                                    f64 v84 = At<f64>((void*)r7, 0x130);
                                    f64 t81 = v80 - v82;
                                    f64 v85 = At<f64>((void*)r7, 0x38);
                                    f32 t82 = (f32)t80;
                                    f64 t83 = v85 - v84;
                                    f32 t84 = (f32)t81;
                                    f32 t85 = (f32)t83;
                                    m96 = t84;
                                    m94 = t82;
                                    m95 = t85;
                                    m97 = r7;
                                } else {
                                    u64 v86 = At<u64>(a1, 0x6F02B8);
                                    u64 m93;
                                    if (v86 == 0) {
                                        Fn_710017316C(a1, v86);
                                        u64 v87 = At<u64>(a1, 0x6F02B8);
                                        m93 = v87;
                                    } else {
                                        m93 = v86;
                                    }
                                    PoseState5A0E38 r9 = Fn_OwnerE06078_Forward(r7, m93);
                                    f32 v88 = r9.v[0];
                                    f32 v89 = r9.v[1];
                                    f32 v90 = r9.v[2];
                                    m96 = v88;
                                    m94 = v89;
                                    m95 = v90;
                                    m97 = r7;
                                }
                                m103 = m96;
                                m101 = m94;
                                m102 = m95;
                                m104 = m97;
                            } else {
                                m103 = m55;
                                m101 = m53;
                                m102 = m54;
                                m104 = r7;
                            }
                            u64 v91 = At<u64>((void*)r7, 0x84);
                            At<u64>(frame, 0x70) = v91;
                            u32 v92 = At<u32>((void*)r7, 0x8C);
                            At<u32>(frame, 0x78) = v92;
                            m110 = m103;
                            m108 = m101;
                            m109 = m102;
                            m111 = m104;
                        }
                        m118 = m110;
                        m116 = m108;
                        m117 = m109;
                        m119 = m111;
                    }
                    m126 = m118;
                    m124 = m116;
                    m125 = m117;
                    m127 = m119;
                }
                m134 = m126;
                m132 = m124;
                m133 = m125;
                m135 = m127;
            }
            m142 = m134;
            m140 = m132;
            m141 = m133;
            m143 = m135;
        }
        m150 = m142;
        m148 = m140;
        m149 = m141;
        m151 = m143;
    }
    tail16:;
    u64 v93 = self->mUnk30;
    u64 v94 = At<u64>((void*)v93, 0x8);
    u32 v95 = At<u32>((void*)v93, 0x10);
    At<u64>(frame, 0x8) = v94;
    At<u32>(frame, 0x10) = v95;
    f32 v96 = At<f32>(frame, 0x8);
    f32 t86 = __builtin_fabsf(v96);
    f32 v97 = G_71013BEE0C;
    f32 m161;
    f32 m159;
    f32 m160;
    u64 m162;
    if (!(t86 < v97)) {
        goto tail17;
    }
    {
        f32 v98 = At<f32>(frame, 0xC);
        f32 t87 = __builtin_fabsf(v98);
        if (!(t87 < v97)) {
            goto tail17;
        }
        f32 v99 = At<f32>(frame, 0x10);
        f32 t88 = __builtin_fabsf(v99);
        if (!(t88 < v97)) {
            goto tail17;
        }
        m161 = m150;
        m159 = m148;
        m160 = m149;
        m162 = m151;
        goto tail19;
    }
    tail17:;
    {
        Floats3f r10 = Fn_RotateVector((frame + 0x40), (frame + 0x8));
        u64 xj10_0 = JUNK_X(0);
        f32 t89 = m150 + r10.f0;
        f32 t90 = m148 + r10.f1;
        f32 t91 = m149 + r10.f2;
        m161 = t89;
        m159 = t90;
        m160 = t91;
        m162 = xj10_0;
    }
    tail19:;
    u64 v100 = At<u64>(frame, 0x70);
    ret.mUnk00 = m161;
    ret.mUnk04 = m159;
    u32 v101 = At<u32>(frame, 0x78);
    ret.mUnk08 = m160;
    ret.mUnk24 = 0x1;
    ret.mUnk18 = 0x0;
    At<u64>(&ret, 0xC) = v100;
    ret.mUnk14 = v101;
    ret.mUnk20 = 0x0;
    return ret;
}
