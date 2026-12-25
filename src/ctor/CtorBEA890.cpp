// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjBEA890 {
    u8 mData[1];
};

u64 GetBEA890(ObjBEA890* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x7100BEA890
u64 GetBEA890(ObjBEA890* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0xF8);
    u64 m145;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 v1 = At<u64>(a1, 0x120);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 m34;
        if (v2 == 0) {
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x90);
            u64 r0 = ((u64 (*)(u64))v4)(v2);
            u64 m26;
            if (r0 == 0) {
                m26 = r0;
            } else {
                u32 v5 = At<u32>(a2, 0x10);
                u32 m3;
                if ((s32)v5 < (s32)0x1u) {
                    m3 = 0x811C9DC5;
                } else {
                    u64 v6 = At<u64>(a2, 0x0);
                    u32 m1;
                    u64 l0 = v6;
                    u64 l1 = 0x811C9DC5;
                    u64 l2 = (u64)v5;
                    for (;;) {
                        u32 v7 = (u32)At<u8>((void*)l0, 0x0);
                        u32 t0 = (u32)((u32)l2 - 0x1u);
                        u32 t1 = (u32)((u32)l1 ^ v7);
                        u32 t2 = (u32)(t1 * 0x1000193u);
                        if ((u32)l2 != 0x1u) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                            u64 nl1 = (u64)t2;
                            u64 nl2 = (u64)t0;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m1 = t2;
                            break;
                        }
                    }
                    m3 = m1;
                }
                u64 v8 = At<u64>((void*)r0, 0x8);
                u64 v9 = At<u64>((void*)v8, 0x18);
                u64 v10 = At<u64>((void*)v9, 0x18);
                u64 v11 = At<u64>((void*)v10, 0x8);
                u32 v12 = (u32)At<u16>((void*)v11, 0x0);
                u64 m18;
                if ((u64)v12 == 0) {
                    m18 = r0;
                } else {
                    u64 m10;
                    u64 l3 = (u64)v12;
                    u64 l4 = (u64)(u64)(u8*)v10 + 0x10;
                    u64 l5 = (u64)(u64)(u8*)v11 + 0x8;
                    for (;;) {
                        u32 v13 = At<u32>((void*)l5, 0x0);
                        if (v13 == m3) {
                            u32 v14 = At<u32>((void*)l4, 0x0);
                            if ((u32)(v14 + 0x1u) == 0) {
                                m10 = r0;
                                break;
                            } else {
                                Fn_71000A79A0(r0);
                                f32 v15 = At<f32>(a1, 0x168);
                                u64 v16 = At<u64>(a1, 0x138);
                                u64 v17 = At<u64>(a1, 0x140);
                                u64 v18 = At<u64>(a1, 0x148);
                                u64 v19 = At<u64>(a1, 0x150);
                                v4f t3 = vmulq_laneq_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
                                f32 v20 = At<f32>(a1, 0x16C);
                                v4f t4 = vsetq_lane_f32(v20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                                v4f t5 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 3);
                                f32 v21 = At<f32>(a1, 0x170);
                                v4f t6 = vsetq_lane_f32(v21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                                u32 t7 = (u32)(v14 & 0xE00000u);
                                v4f t8 = vfmaq_laneq_f32(t3, t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 1);
                                v4f t9 = vsetq_lane_f32(vgetq_lane_f32(t5, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t10 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 3);
                                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(t10, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t12 = vfmaq_laneq_f32(t8, t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 2);
                                v4f t13 = vmulq_laneq_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
                                v4f t14 = vfmaq_laneq_f32(t13, t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 1);
                                v4f t15 = vfmaq_laneq_f32(t14, t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 2);
                                v4f t16 = vaddq_f32(t9, t15);
                                u64 v22 = At<u64>(a1, 0x158);
                                u64 v23 = At<u64>(a1, 0x160);
                                v4f t17 = vaddq_f32(t11, t12);
                                v4f t18 = vmulq_laneq_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
                                v4f t19 = vfmaq_laneq_f32(t18, t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
                                v4f t20 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
                                v4f t21 = vfmaq_laneq_f32(t19, t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
                                v4f t22 = vsetq_lane_f32(vgetq_lane_f32(t20, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t23 = vaddq_f32(t22, t21);
                                u64 m5;
                                if (t7 != (0x600u << 12)) {
                                    m5 = (u64)(u64)G_71013C0168;
                                } else {
                                    u32 v24 = (u32)At<u16>((void*)r0, 0x16);
                                    u64 t24 = (u64)((u64)v14 & 0x3Full);
                                    u64 t25 = (u64)(r0 + (u64)v24);
                                    u64 v25 = At<u64>((void*)t25, 0x48);
                                    u64 t26 = (u64)&((u64*)(v25))[t24];
                                    u64 v26 = At<u64>((void*)t26, 0x0);
                                    u64 t27 = (u64)(((u64)v14 >> 6) & 0x3FF);
                                    u64 t28 = (u64)&((u64*)(v26))[t27];
                                    u64 t29 = (u64)(t28 + 0x4ull);
                                    m5 = t29;
                                }
                                v4f t30 = vdupq_laneq_f32(t16, 3);
                                v4f t31 = vdupq_laneq_f32(t17, 3);
                                v4f t32 = vsetq_lane_f32(vgetq_lane_f32(t30, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t33 = vdupq_laneq_f32(t23, 3);
                                v4f t34 = vsetq_lane_f32(vgetq_lane_f32(t31, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t35 = vsetq_lane_f32(vgetq_lane_f32(t33, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                u64 v27 = At<u64>((void*)m5, 0x0);
                                u64 v28 = At<u64>((void*)m5, 0x8);
                                u64 v29 = At<u64>((void*)m5, 0x10);
                                u64 v30 = At<u64>((void*)m5, 0x18);
                                v4f t36 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), t16, 0);
                                v4f t37 = vfmaq_laneq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t16, 1);
                                v4f t38 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), t17, 0);
                                v4f t39 = vfmaq_laneq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t17, 1);
                                v4f t40 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), t23, 0);
                                v4f t41 = vfmaq_laneq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), t23, 1);
                                u64 v31 = At<u64>((void*)m5, 0x20);
                                u64 v32 = At<u64>((void*)m5, 0x28);
                                v4f t42 = vfmaq_laneq_f32(t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t16, 2);
                                v4f t43 = vfmaq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t17, 2);
                                v4f t44 = vfmaq_laneq_f32(t41, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t23, 2);
                                v4f t45 = vaddq_f32(t32, t42);
                                v4f t46 = vaddq_f32(t34, t43);
                                v4f t47 = vaddq_f32(t35, t44);
                                At<u64>(a3, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0);
                                At<u64>(a3, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t45), 1);
                                At<u64>(a3, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 0);
                                At<u64>(a3, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 1);
                                At<u64>(a3, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t47), 0);
                                At<u64>(a3, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t47), 1);
                                new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)v14));
                                u64 r3 = Fn_memcpy(a4, (frame + 0x0), 0x30);
                                m10 = r3;
                                break;
                            }
                        } else {
                            u64 t48 = (u64)(l3 - 0x1ull);
                            if (l3 != 0x1ull) {
                                u64 nl3 = t48;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m10 = r0;
                                break;
                            }
                        }
                    }
                    m18 = m10;
                }
                m26 = m18;
            }
            m34 = m26;
        }
        m145 = m34;
        goto tail3;
    }
    tail0:;
    {
        u64 v33 = At<u64>(a1, 0xD0);
        u64 v34 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m41;
        u64 m45;
        if ((u32)v34 == 0) {
            m41 = v33;
            goto tail4;
        }
        {
            u64 t49 = (u64)(v34 << 2);
            u64 l6 = v33;
            u64 l7 = t49;
            for (;;) {
                u32 v35 = At<u32>((void*)l6, 0x0);
                if (v35 == 0xDF31EC16u) {
                    m41 = l6;
                    goto tail4;
                } else {
                    u64 t50 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                        u64 nl7 = t50;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m45 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t51 = (u64)&((f32*)(v33))[v34];
            u64 m42;
            if (m41 != t51) {
                u64 v36 = At<u64>(a1, 0xB0);
                u64 t52 = (u64)(m41 - v33);
                u64 t53 = (u64)(v36 + t52);
                m42 = t53;
            } else {
                m42 = (u64)(u64)G_71013CE3C0;
            }
            m45 = m42;
        }
        tail5:;
        u32 v37 = At<u32>((void*)m45, 0x0);
        u64 m136;
        if ((u32)(v37 + 0x1u) == 0) {
            m136 = (u64)(u64)self;
        } else {
            u64 t54 = (u64)((u64)v37 & 0x1FFFFull);
            u64 t55 = (u64)((u64)(u64)self + (t54 << 4));
            u64 t56 = (u64)((u8*)t55) + 0x570160ull;
            u64 v38 = At<u64>((void*)t56, 0x0);
            u64 m126;
            if (v38 == 0) {
                m126 = (u64)(u64)self;
            } else {
                u32 v39 = At<u32>((void*)v38, 0x18);
                u64 m116;
                if (v39 != v37) {
                    m116 = (u64)(u64)self;
                } else {
                    u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                    u32 t57 = (u32)(v40 & 0x6u);
                    u64 m106;
                    if (t57 != 0x2u) {
                        m106 = (u64)(u64)self;
                    } else {
                        u64 v41 = At<u64>((void*)v38, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x10);
                        u64 r4 = ((u64 (*)(u64))v42)(v38);
                        u64 m96;
                        if ((u32)r4 != 0xDF31EC16u) {
                            m96 = r4;
                        } else {
                            u64 v43 = At<u64>((void*)v38, 0x148);
                            u64 m86;
                            if (v43 != 0) {
                                u64 v44 = At<u64>((void*)v43, 0x0);
                                u64 v45 = At<u64>((void*)v44, 0x90);
                                u64 r5 = ((u64 (*)(u64))v45)(v43);
                                u64 m76;
                                if (r5 == 0) {
                                    m76 = r5;
                                } else {
                                    u32 v46 = At<u32>(a2, 0x10);
                                    u32 m52;
                                    if ((s32)v46 < (s32)0x1u) {
                                        m52 = 0x811C9DC5;
                                    } else {
                                        u64 v47 = At<u64>(a2, 0x0);
                                        u32 m50;
                                        u64 l8 = v47;
                                        u64 l9 = 0x811C9DC5;
                                        u64 l10 = (u64)v46;
                                        for (;;) {
                                            u32 v48 = (u32)At<u8>((void*)l8, 0x0);
                                            u32 t58 = (u32)((u32)l10 - 0x1u);
                                            u32 t59 = (u32)((u32)l9 ^ v48);
                                            u32 t60 = (u32)(t59 * 0x1000193u);
                                            if ((u32)l10 != 0x1u) {
                                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                                u64 nl9 = (u64)t60;
                                                u64 nl10 = (u64)t58;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                m50 = t60;
                                                break;
                                            }
                                        }
                                        m52 = m50;
                                    }
                                    u64 v49 = At<u64>((void*)r5, 0x8);
                                    u64 v50 = At<u64>((void*)v49, 0x18);
                                    u64 v51 = At<u64>((void*)v50, 0x18);
                                    u64 v52 = At<u64>((void*)v51, 0x8);
                                    u32 v53 = (u32)At<u16>((void*)v52, 0x0);
                                    u64 m67;
                                    if ((u64)v53 == 0) {
                                        m67 = r5;
                                    } else {
                                        u64 m59;
                                        u64 l11 = (u64)v53;
                                        u64 l12 = (u64)(u64)(u8*)v51 + 0x10;
                                        u64 l13 = (u64)(u64)(u8*)v52 + 0x8;
                                        for (;;) {
                                            u32 v54 = At<u32>((void*)l13, 0x0);
                                            if (v54 == m52) {
                                                u32 v55 = At<u32>((void*)l12, 0x0);
                                                if ((u32)(v55 + 0x1u) == 0) {
                                                    m59 = r5;
                                                    break;
                                                } else {
                                                    Fn_71000A79A0(r5);
                                                    f32 v56 = At<f32>(a1, 0x168);
                                                    u64 v57 = At<u64>(a1, 0x138);
                                                    u64 v58 = At<u64>(a1, 0x140);
                                                    u64 v59 = At<u64>(a1, 0x148);
                                                    u64 v60 = At<u64>(a1, 0x150);
                                                    v4f t61 = vmulq_laneq_f32(vsetq_lane_f32(v56, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), 0);
                                                    f32 v61 = At<f32>(a1, 0x16C);
                                                    v4f t62 = vsetq_lane_f32(v61, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                                                    v4f t63 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 3);
                                                    f32 v62 = At<f32>(a1, 0x170);
                                                    v4f t64 = vsetq_lane_f32(v62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                                                    u32 t65 = (u32)(v55 & 0xE00000u);
                                                    v4f t66 = vfmaq_laneq_f32(t61, t62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), 1);
                                                    v4f t67 = vsetq_lane_f32(vgetq_lane_f32(t63, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t68 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), 3);
                                                    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(t68, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t70 = vfmaq_laneq_f32(t66, t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), 2);
                                                    v4f t71 = vmulq_laneq_f32(vsetq_lane_f32(v56, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 0);
                                                    v4f t72 = vfmaq_laneq_f32(t71, t62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 1);
                                                    v4f t73 = vfmaq_laneq_f32(t72, t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 2);
                                                    v4f t74 = vaddq_f32(t67, t73);
                                                    u64 v63 = At<u64>(a1, 0x158);
                                                    u64 v64 = At<u64>(a1, 0x160);
                                                    v4f t75 = vaddq_f32(t69, t70);
                                                    v4f t76 = vmulq_laneq_f32(vsetq_lane_f32(v56, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0);
                                                    v4f t77 = vfmaq_laneq_f32(t76, t62, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 1);
                                                    v4f t78 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 3);
                                                    v4f t79 = vfmaq_laneq_f32(t77, t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 2);
                                                    v4f t80 = vsetq_lane_f32(vgetq_lane_f32(t78, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t81 = vaddq_f32(t80, t79);
                                                    u64 m54;
                                                    if (t65 != (0x600u << 12)) {
                                                        m54 = (u64)(u64)G_71013C0168;
                                                    } else {
                                                        u32 v65 = (u32)At<u16>((void*)r5, 0x16);
                                                        u64 t82 = (u64)((u64)v55 & 0x3Full);
                                                        u64 t83 = (u64)(r5 + (u64)v65);
                                                        u64 v66 = At<u64>((void*)t83, 0x48);
                                                        u64 t84 = (u64)&((u64*)(v66))[t82];
                                                        u64 v67 = At<u64>((void*)t84, 0x0);
                                                        u64 t85 = (u64)(((u64)v55 >> 6) & 0x3FF);
                                                        u64 t86 = (u64)&((u64*)(v67))[t85];
                                                        u64 t87 = (u64)(t86 + 0x4ull);
                                                        m54 = t87;
                                                    }
                                                    v4f t88 = vdupq_laneq_f32(t74, 3);
                                                    v4f t89 = vdupq_laneq_f32(t75, 3);
                                                    v4f t90 = vsetq_lane_f32(vgetq_lane_f32(t88, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t91 = vdupq_laneq_f32(t81, 3);
                                                    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(t89, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    v4f t93 = vsetq_lane_f32(vgetq_lane_f32(t91, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                    u64 v68 = At<u64>((void*)m54, 0x0);
                                                    u64 v69 = At<u64>((void*)m54, 0x8);
                                                    u64 v70 = At<u64>((void*)m54, 0x10);
                                                    u64 v71 = At<u64>((void*)m54, 0x18);
                                                    v4f t94 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), t74, 0);
                                                    v4f t95 = vfmaq_laneq_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t74, 1);
                                                    v4f t96 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), t75, 0);
                                                    v4f t97 = vfmaq_laneq_f32(t96, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t75, 1);
                                                    v4f t98 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), t81, 0);
                                                    v4f t99 = vfmaq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), t81, 1);
                                                    u64 v72 = At<u64>((void*)m54, 0x20);
                                                    u64 v73 = At<u64>((void*)m54, 0x28);
                                                    v4f t100 = vfmaq_laneq_f32(t95, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), t74, 2);
                                                    v4f t101 = vfmaq_laneq_f32(t97, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), t75, 2);
                                                    v4f t102 = vfmaq_laneq_f32(t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), t81, 2);
                                                    v4f t103 = vaddq_f32(t90, t100);
                                                    v4f t104 = vaddq_f32(t92, t101);
                                                    v4f t105 = vaddq_f32(t93, t102);
                                                    At<u64>(a3, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
                                                    At<u64>(a3, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
                                                    At<u64>(a3, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
                                                    At<u64>(a3, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
                                                    At<u64>(a3, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 0);
                                                    At<u64>(a3, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 1);
                                                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r5, (u64)v55));
                                                    u64 r8 = Fn_memcpy(a4, (frame + 0x0), 0x30);
                                                    m59 = r8;
                                                    break;
                                                }
                                            } else {
                                                u64 t106 = (u64)(l11 - 0x1ull);
                                                if (l11 != 0x1ull) {
                                                    u64 nl11 = t106;
                                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    m59 = r5;
                                                    break;
                                                }
                                            }
                                        }
                                        m67 = m59;
                                    }
                                    m76 = m67;
                                }
                                m86 = m76;
                            } else {
                                m86 = r4;
                            }
                            m96 = m86;
                        }
                        m106 = m96;
                    }
                    m116 = m106;
                }
                m126 = m116;
            }
            m136 = m126;
        }
        m145 = m136;
    }
    tail3:;
    return m145;
}
