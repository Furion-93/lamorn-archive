// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct ObjBB2030 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void InitBB2030(ObjBB2030* self, u8* a1, u64 a2, u8* a3);

// 0x7100BB2030
void InitBB2030(ObjBB2030* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a3, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v0, 0x7AA90231u);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v6 = At<u64>((void*)v1, 0x20);
        u32 v7 = At<u32>((void*)v6, 0xF8);
        if (v7 == 0) {
            goto tail0;  // cold
        }
        {
            u64 v8 = At<u64>((void*)v6, 0x120);
            u64 v9 = At<u64>((void*)v8, 0x0);
            if (v9 == 0) {
                goto tail0;
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x90);
                u64 r1 = ((u64 (*)(u64))v11)(v9);
                if (!(r1 == 0)) {
                    u64 v12 = self->mUnk10;
                    u32 v13 = At<u32>((void*)v12, 0x18);
                    u32 m4;
                    if ((s32)v13 < (s32)0x1u) {
                        m4 = 0x811C9DC5;
                    } else {
                        u64 v14 = At<u64>((void*)v12, 0x8);
                        u32 m1;
                        u64 l0 = v14;
                        u64 l1 = 0x811C9DC5;
                        u64 l2 = (u64)v13;
                        for (;;) {
                            u32 v15 = (u32)At<u8>((void*)l0, 0x0);
                            u32 t4 = (u32)((u32)l2 - 0x1u);
                            u32 t5 = (u32)((u32)l1 ^ v15);
                            u32 t6 = (u32)(t5 * 0x1000193u);
                            if ((u32)l2 != 0x1u) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                                u64 nl1 = (u64)t6;
                                u64 nl2 = (u64)t4;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m1 = t6;
                                break;
                            }
                        }
                        m4 = m1;
                    }
                    u64 v16 = At<u64>((void*)r1, 0x8);
                    u64 v17 = At<u64>((void*)v16, 0x18);
                    u64 v18 = At<u64>((void*)v17, 0x18);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    u32 v20 = (u32)At<u16>((void*)v19, 0x0);
                    u32 m10;
                    if ((u64)v20 == 0) {
                        m10 = 0xFFFFFFFF;
                    } else {
                        u32 m6;
                        u64 l3 = (u64)v20;
                        u64 l4 = (u64)(u64)(u8*)v18 + 0x10;
                        u64 l5 = (u64)(u64)(u8*)v19 + 0x8;
                        for (;;) {
                            u32 v21 = At<u32>((void*)l5, 0x0);
                            if (v21 == m4) {
                                u32 v22 = At<u32>((void*)l4, 0x0);
                                m6 = v22;
                                break;
                            } else {
                                u64 t7 = (u64)(l3 - 0x1ull);
                                if (l3 != 0x1ull) {
                                    u64 nl3 = t7;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m6 = 0xFFFFFFFF;
                                    break;
                                }
                            }
                        }
                        m10 = m6;
                    }
                    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r1, (u64)m10));
                    f32 v23 = At<f32>(frame, 0x0);
                    f32 v24 = At<f32>(frame, 0x10);
                    f32 v25 = At<f32>(frame, 0x20);
                    f32 v26 = At<f32>(frame, 0x28);
                    f32 t8 = -(v23);
                    f32 t9 = -(v24);
                    f32 t10 = -(v25);
                    f32 v27 = At<f32>(frame, 0x8);
                    f32 v28 = At<f32>(frame, 0x18);
                    u32 v29 = At<u32>(frame, 0xC);
                    At<u32>(a3, 0x54) = v29;
                    u32 v30 = At<u32>(frame, 0x1C);
                    At<u32>(a3, 0x64) = v30;
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 1);
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t13, 1);
                    f32 t17 = -(v26);
                    v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t15)), vdup_n_f32(0));
                    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t16, 2);
                    f32 t20 = -(v28);
                    v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    f32 t29 = -(v27);
                    v4f t30 = vmulxq_laneq_f32(t19, t28, 0);
                    f32 t31 = t17 * vgetq_lane_f32(t30, 0);
                    f32 t32 = t20 * vgetq_lane_f32(t30, 2);
                    f32 t33 = __builtin_elementwise_fma(v26, vgetq_lane_f32(t30, 1), t32);
                    f32 t34 = t29 * vgetq_lane_f32(t30, 1);
                    f32 t35 = __builtin_elementwise_fma(v28, vgetq_lane_f32(t30, 0), t34);
                    f32 t36 = __builtin_elementwise_fma(v27, vgetq_lane_f32(t30, 2), t31);
                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 1);
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t39, 1);
                    v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t41)), vdup_n_f32(0));
                    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t42, 2);
                    v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                    f32 t46 = vgetq_lane_f32(t30, 2);
                    v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                    f32 t51 = -(vgetq_lane_f32(t30, 0));
                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t52)), vdup_n_f32(0));
                    f32 t54 = vgetq_lane_f32(t30, 1);
                    f32 t55 = -(t54);
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t53)), vdup_n_f32(0));
                    At<f32>(a3, 0x58) = t55;
                    v4f t57 = vmulxq_laneq_f32(t44, t56, 0);
                    f32 t58 = -(t46);
                    At<f32>(a3, 0x68) = t58;
                    f32 t59 = t58 * vgetq_lane_f32(t57, 0);
                    f32 t60 = t55 * vgetq_lane_f32(t57, 2);
                    f32 t61 = __builtin_elementwise_fma(t46, vgetq_lane_f32(t57, 1), t60);
                    f32 t62 = t51 * vgetq_lane_f32(t57, 1);
                    f32 t63 = __builtin_elementwise_fma(t54, vgetq_lane_f32(t57, 0), t62);
                    At<f32>(a3, 0x5C) = vgetq_lane_f32(t57, 1);
                    At<f32>(a3, 0x48) = t51;
                    At<f32>(a3, 0x4C) = vgetq_lane_f32(t57, 0);
                    At<f32>(a3, 0x6C) = vgetq_lane_f32(t57, 2);
                    u32 v31 = At<u32>(frame, 0x2C);
                    f32 t64 = __builtin_elementwise_fma(vgetq_lane_f32(t30, 0), vgetq_lane_f32(t57, 2), t59);
                    At<u32>(a3, 0x74) = v31;
                    At<f32>(a3, 0x50) = t61;
                    At<f32>(a3, 0x70) = t63;
                    At<f32>(a3, 0x60) = t64;
                }
            }
            goto tail3;
        }
        tail0:;
        {
            u64 v32 = At<u64>((void*)v6, 0xD0);
            u64 v33 = (u64)(s32)At<u32>((void*)v6, 0xC8);
            u64 m28;
            u64 m33;
            if ((u32)v33 == 0) {
                m28 = v32;
                goto tail4;
            }
            {
                u64 t65 = (u64)(v33 << 2);
                u64 l6 = v32;
                u64 l7 = t65;
                for (;;) {
                    u32 v34 = At<u32>((void*)l6, 0x0);
                    if (v34 == 0xDF31EC16u) {
                        m28 = l6;
                        goto tail4;
                    } else {
                        u64 t66 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                            u64 nl7 = t66;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m33 = (u64)(u64)G_71013CE3C0;
                goto tail5;
            }
            tail4:;
            {
                u64 t67 = (u64)&((f32*)(v32))[v33];
                u64 m29;
                if (m28 != t67) {
                    u64 v35 = At<u64>((void*)v6, 0xB0);
                    u64 t68 = (u64)(m28 - v32);
                    u64 t69 = (u64)(v35 + t68);
                    m29 = t69;
                } else {
                    m29 = (u64)(u64)G_71013CE3C0;
                }
                m33 = m29;
            }
            tail5:;
            u32 v36 = At<u32>((void*)m33, 0x0);
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v36, 0xDF31EC16u);
            if (ent1) {
                u64 v37 = (u64)ent1;
                u64 v42 = At<u64>((void*)v37, 0x148);
                if (v42 != 0) {
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x90);
                    u64 r4 = ((u64 (*)(u64))v44)(v42);
                    if (!(r4 == 0)) {
                        u64 v45 = self->mUnk10;
                        u32 v46 = At<u32>((void*)v45, 0x18);
                        u32 m41;
                        if ((s32)v46 < (s32)0x1u) {
                            m41 = 0x811C9DC5;
                        } else {
                            u64 v47 = At<u64>((void*)v45, 0x8);
                            u32 m38;
                            u64 l8 = v47;
                            u64 l9 = 0x811C9DC5;
                            u64 l10 = (u64)v46;
                            for (;;) {
                                u32 v48 = (u32)At<u8>((void*)l8, 0x0);
                                u32 t74 = (u32)((u32)l10 - 0x1u);
                                u32 t75 = (u32)((u32)l9 ^ v48);
                                u32 t76 = (u32)(t75 * 0x1000193u);
                                if ((u32)l10 != 0x1u) {
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                    u64 nl9 = (u64)t76;
                                    u64 nl10 = (u64)t74;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m38 = t76;
                                    break;
                                }
                            }
                            m41 = m38;
                        }
                        u64 v49 = At<u64>((void*)r4, 0x8);
                        u64 v50 = At<u64>((void*)v49, 0x18);
                        u64 v51 = At<u64>((void*)v50, 0x18);
                        u64 v52 = At<u64>((void*)v51, 0x8);
                        u32 v53 = (u32)At<u16>((void*)v52, 0x0);
                        u32 m47;
                        if ((u64)v53 == 0) {
                            m47 = 0xFFFFFFFF;
                        } else {
                            u32 m43;
                            u64 l11 = (u64)v53;
                            u64 l12 = (u64)(u64)(u8*)v51 + 0x10;
                            u64 l13 = (u64)(u64)(u8*)v52 + 0x8;
                            for (;;) {
                                u32 v54 = At<u32>((void*)l13, 0x0);
                                if (v54 == m41) {
                                    u32 v55 = At<u32>((void*)l12, 0x0);
                                    m43 = v55;
                                    break;
                                } else {
                                    u64 t77 = (u64)(l11 - 0x1ull);
                                    if (l11 != 0x1ull) {
                                        u64 nl11 = t77;
                                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m43 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                            m47 = m43;
                        }
                        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r4, (u64)m47));
                        f32 v56 = At<f32>(frame, 0x0);
                        f32 v57 = At<f32>(frame, 0x10);
                        f32 v58 = At<f32>(frame, 0x20);
                        f32 v59 = At<f32>(frame, 0x28);
                        f32 t78 = -(v56);
                        f32 t79 = -(v57);
                        f32 t80 = -(v58);
                        f32 v60 = At<f32>(frame, 0x8);
                        f32 v61 = At<f32>(frame, 0x18);
                        u32 v62 = At<u32>(frame, 0xC);
                        At<u32>(a3, 0x54) = v62;
                        u32 v63 = At<u32>(frame, 0x1C);
                        At<u32>(a3, 0x64) = v63;
                        v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 1);
                        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t83, 1);
                        f32 t87 = -(v59);
                        v4f t88 = vcombine_f32(vget_low_f32(vaddq_f32(t82, t85)), vdup_n_f32(0));
                        v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t86, 2);
                        f32 t90 = -(v61);
                        v4f t91 = vcombine_f32(vpadd_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                        v4f t92 = vcombine_f32(vrsqrte_f32(vget_low_f32(t91)), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t96)), vdup_n_f32(0));
                        v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                        f32 t99 = -(v60);
                        v4f t100 = vmulxq_laneq_f32(t89, t98, 0);
                        f32 t101 = t87 * vgetq_lane_f32(t100, 0);
                        f32 t102 = t90 * vgetq_lane_f32(t100, 2);
                        f32 t103 = __builtin_elementwise_fma(v59, vgetq_lane_f32(t100, 1), t102);
                        f32 t104 = t99 * vgetq_lane_f32(t100, 1);
                        f32 t105 = __builtin_elementwise_fma(v61, vgetq_lane_f32(t100, 0), t104);
                        f32 t106 = __builtin_elementwise_fma(v60, vgetq_lane_f32(t100, 2), t101);
                        v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                        v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 1);
                        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                        v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), t109, 1);
                        v4f t113 = vcombine_f32(vget_low_f32(vaddq_f32(t108, t111)), vdup_n_f32(0));
                        v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), t112, 2);
                        v4f t115 = vcombine_f32(vpadd_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
                        f32 t116 = vgetq_lane_f32(t100, 2);
                        v4f t117 = vcombine_f32(vrsqrte_f32(vget_low_f32(t115)), vdup_n_f32(0));
                        v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
                        v4f t119 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t118)), vdup_n_f32(0));
                        v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
                        f32 t121 = -(vgetq_lane_f32(t100, 0));
                        v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                        v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t122)), vdup_n_f32(0));
                        f32 t124 = vgetq_lane_f32(t100, 1);
                        f32 t125 = -(t124);
                        v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t123)), vdup_n_f32(0));
                        At<f32>(a3, 0x58) = t125;
                        v4f t127 = vmulxq_laneq_f32(t114, t126, 0);
                        f32 t128 = -(t116);
                        At<f32>(a3, 0x68) = t128;
                        f32 t129 = t128 * vgetq_lane_f32(t127, 0);
                        f32 t130 = t125 * vgetq_lane_f32(t127, 2);
                        f32 t131 = __builtin_elementwise_fma(t116, vgetq_lane_f32(t127, 1), t130);
                        f32 t132 = t121 * vgetq_lane_f32(t127, 1);
                        f32 t133 = __builtin_elementwise_fma(t124, vgetq_lane_f32(t127, 0), t132);
                        At<f32>(a3, 0x5C) = vgetq_lane_f32(t127, 1);
                        At<f32>(a3, 0x48) = t121;
                        At<f32>(a3, 0x4C) = vgetq_lane_f32(t127, 0);
                        At<f32>(a3, 0x6C) = vgetq_lane_f32(t127, 2);
                        u32 v64 = At<u32>(frame, 0x2C);
                        f32 t134 = __builtin_elementwise_fma(vgetq_lane_f32(t100, 0), vgetq_lane_f32(t127, 2), t129);
                        At<u32>(a3, 0x74) = v64;
                        At<f32>(a3, 0x50) = t131;
                        At<f32>(a3, 0x70) = t133;
                        At<f32>(a3, 0x60) = t134;
                    }
                }
            }
        }
        tail3:;
    }
}
