// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71018ECDC0[] __asm__("g_71018ECDC0");
u32 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
Result Fn_710028D010(void*, u64) __asm__("Fn_710028D010");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
u32 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj28CBFC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x30];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x132];
    u8 mUnk20A;  // 0x20A
};

struct Ret28CBFC {
    u8 mPad0[0x30];
};

Ret28CBFC Fn_710028CBFC(Obj28CBFC* self, u8* a1) __asm__("Fn_710028CBFC");

// 0x710028CBFC
Ret28CBFC Fn_710028CBFC(Obj28CBFC* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    Ret28CBFC ret;
    u64 v0 = self->mUnk20;
    new ((frame + 0xC)) Result(Fn_710028D010(a1, v0));
    u32 v1 = (u32)At<u8>(frame, 0x3C);
    u64 m77;
    u32 m97;
    if (v1 != 0) {
        m77 = (u64)(u64)(frame + 0xC);
        goto tail0;
    }
    {
        u32 v2 = At<u32>(G_71018ECDC0, 0);
        At<void*>(frame, 0x0) = G_71017BDB50;
        u32 r1 = Fn_710008307C(self, (u8*)a1 + 0x38, (u64)v2, (frame + 0x0));
        u32 m73;
        if ((u32)((u32)r1 + 0x1u) != 0) {
            u32 t0 = (u32)((u32)r1 & 0x1FFFFu);
            u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v3 = At<u64>((void*)t2, 0x0);
            if (v3 == 0) {
                goto tail1;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x18);
                if (v4 != (u32)r1) {
                    goto tail1;
                } else {
                    u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t3 = (u32)(v5 & 0x6u);
                    if (t3 != 0x2u) {
                        goto tail1;
                    } else {
                        u64 v6 = At<u64>((void*)v3, 0x20);
                        if (v6 == 0) {
                            goto tail1;
                        } else {
                            u64 v7 = At<u64>((void*)v6, 0x38);
                            m77 = v7;
                            goto tail0;
                        }
                    }
                }
            }
        } else {
            goto tail1;
        }
        tail1:;
        {
            u32 v8 = self->mUnkD4;
            v4f m42;
            f64 m46;
            v4f m44;
            u32 m54;
            v4f m45;
            v4f m33;
            u32 m51;
            if (!((u32)(v8 + 0x1u) != 0)) {
                goto tail6;
            }
            {
                u32 v9 = self->mUnkA0;
                if ((u32)(v9 + 0x1u) == 0) {
                    goto tail6;
                }
                EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v9, 0xBCA078F7u);
                if (!ent0) {
                    goto tail6;
                } else {
                    u64 v10 = (u64)ent0;
                    u64 v15 = At<u64>((void*)v10, 0x2E8);
                    u32 v16 = self->mUnkD4;
                    u64 v17 = At<u64>((void*)v15, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    new (&ret) Result(Fn_NodeMatrixA7714(v18, (u64)v16));
                    f32 v19 = At<f32>(&ret, 0x0);
                    f32 v20 = At<f32>(&ret, 0x10);
                    f32 v21 = At<f32>(&ret, 0x20);
                    f32 t8 = -(v19);
                    f32 t9 = -(v20);
                    f32 t10 = -(v21);
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 1);
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t11, 1);
                    v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t15)), vdup_n_f32(0));
                    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t16, 2);
                    f32 v22 = At<f32>(&ret, 0x18);
                    v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    f32 t24 = -(v22);
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t25)), vdup_n_f32(0));
                    f32 v23 = At<f32>(&ret, 0x28);
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t26)), vdup_n_f32(0));
                    f32 t28 = -(v23);
                    v4f t29 = vmulxq_laneq_f32(t18, t27, 0);
                    f32 v24 = At<f32>(&ret, 0x8);
                    f32 t30 = t28 * vgetq_lane_f32(t29, 0);
                    f32 t31 = -(v24);
                    f32 t32 = t24 * vgetq_lane_f32(t29, 2);
                    f32 t33 = __builtin_elementwise_fma(v23, vgetq_lane_f32(t29, 1), t32);
                    f32 t34 = t31 * vgetq_lane_f32(t29, 1);
                    f32 t35 = __builtin_elementwise_fma(v22, vgetq_lane_f32(t29, 0), t34);
                    f32 t36 = vgetq_lane_f32(t29, 2);
                    f32 t37 = __builtin_elementwise_fma(v24, vgetq_lane_f32(t29, 2), t30);
                    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 1);
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t38, 1);
                    v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t42)), vdup_n_f32(0));
                    v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t43, 2);
                    v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
                    f32 t53 = vgetq_lane_f32(t29, 1);
                    f32 t54 = -(vgetq_lane_f32(t29, 0));
                    f32 t55 = -(t53);
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    At<f32>(&ret, 0x10) = t55;
                    v4f t57 = vmulxq_laneq_f32(t45, t56, 0);
                    f32 t58 = -(t36);
                    At<f32>(&ret, 0x20) = t58;
                    f32 t59 = t58 * vgetq_lane_f32(t57, 0);
                    f32 t60 = t55 * vgetq_lane_f32(t57, 2);
                    f32 t61 = __builtin_elementwise_fma(t36, vgetq_lane_f32(t57, 1), t60);
                    f32 t62 = t54 * vgetq_lane_f32(t57, 1);
                    f32 t63 = __builtin_elementwise_fma(t53, vgetq_lane_f32(t57, 0), t62);
                    At<f32>(&ret, 0x14) = vgetq_lane_f32(t57, 1);
                    At<f32>(&ret, 0x0) = t54;
                    At<f32>(&ret, 0x4) = vgetq_lane_f32(t57, 0);
                    At<f32>(&ret, 0x24) = vgetq_lane_f32(t57, 2);
                    u64 v25 = self->mUnk30;
                    f32 t64 = __builtin_elementwise_fma(vgetq_lane_f32(t29, 0), vgetq_lane_f32(t57, 2), t59);
                    At<f32>(&ret, 0x28) = t63;
                    At<f32>(&ret, 0x8) = t61;
                    u64 v26 = At<u64>(&ret, 0x0);
                    u64 v27 = At<u64>(&ret, 0x8);
                    At<f32>(&ret, 0x18) = t64;
                    u64 v28 = At<u64>(&ret, 0x10);
                    u64 v29 = At<u64>(&ret, 0x18);
                    u64 v30 = At<u64>(&ret, 0x20);
                    u64 v31 = At<u64>(&ret, 0x28);
                    v4f t65 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                    v4f t66 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))));
                    v4f t67 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t68 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t69 = vzip1q_f32(t65, t67);
                    v4f t70 = vzip2q_f32(t65, t67);
                    f64 v32 = At<f64>((void*)v25, 0x20);
                    u32 v33 = At<u32>((void*)v25, 0x28);
                    v4f t71 = vzip1q_f32(t66, t68);
                    v4f t72 = vzip2q_f32(t66, t68);
                    m42 = t69;
                    m46 = v32;
                    m44 = t70;
                    m54 = v33;
                    m45 = t71;
                    m33 = t72;
                    m51 = 0x0;
                    goto tail11;
                }
            }
            tail6:;
            {
                u64 v34 = self->mUnk20;
                u64 v35 = At<u64>((void*)v34, 0x38);
                u32 r4 = Fn_memcpy(&ret, v35, 0x30);
                u32 v36 = (u32)self->mUnk20A;
                u32 m30;
                if (v36 != 0) {
                    f32 v37 = At<f32>(&ret, 0x4);
                    f32 v38 = At<f32>(&ret, 0x14);
                    [[gnu::nodebug]] f32 t73 = __builtin_elementwise_fma(v37, 0.0f, v38);
                    f32 v39 = At<f32>(&ret, 0x24);
                    f32 t74 = __builtin_elementwise_fma(v39, 0.0f, t73);
                    f32 t75 = -1.0f - t74;
                    f32 t76 = (t75 >= 0.0f) ? -1.0f : t74;
                    f32 t77 = t76 + -1.0f;
                    f32 t78 = (t77 >= 0.0f) ? 1.0f : t76;
                    f32 r5 = Fn_acosf(t78);
                    f32 r6 = Fn_sinf(r5);
                    f32 r7 = Fn_cosf(r5);
                    u32 xj7_0 = JUNK_X(0);
                    f32 v40 = At<f32>(&ret, 0x8);
                    f32 t79 = r6 * v37;
                    f32 t80 = r6 * v38;
                    f32 v41 = At<f32>(&ret, 0x18);
                    f32 t81 = r6 * v39;
                    f32 t82 = r7 * v37;
                    f32 v42 = At<f32>(&ret, 0x28);
                    f32 t83 = r7 * v38;
                    f32 t84 = r7 * v39;
                    f32 t85 = r7 * v40;
                    f32 t86 = r7 * v41;
                    f32 t87 = r7 * v42;
                    f32 t88 = r6 * v40;
                    [[gnu::nodebug]] f32 t89 = r6 * v41;
                    f32 t90 = r6 * v42;
                    f32 t91 = t82 - t88;
                    f32 t92 = t83 - t89;
                    f32 t93 = t84 - t90;
                    f32 t94 = t79 + t85;
                    f32 t95 = t80 + t86;
                    f32 t96 = t81 + t87;
                    At<f32>(&ret, 0x4) = t91;
                    At<f32>(&ret, 0x8) = t94;
                    At<f32>(&ret, 0x14) = t92;
                    At<f32>(&ret, 0x18) = t95;
                    At<f32>(&ret, 0x24) = t93;
                    At<f32>(&ret, 0x28) = t96;
                    m30 = xj7_0;
                } else {
                    m30 = r4;
                }
                u64 v43 = At<u64>(&ret, 0x0);
                u64 v44 = At<u64>(&ret, 0x8);
                u64 v45 = At<u64>(&ret, 0x10);
                u64 v46 = At<u64>(&ret, 0x18);
                u64 v47 = At<u64>(&ret, 0x20);
                u64 v48 = At<u64>(&ret, 0x28);
                u64 v49 = self->mUnk30;
                v4f t97 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t98 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t99 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))));
                v4f t100 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))));
                v4f t101 = vzip1q_f32(t99, t97);
                v4f t102 = vzip2q_f32(t99, t97);
                f64 v50 = At<f64>((void*)v49, 0x20);
                u32 v51 = At<u32>((void*)v49, 0x28);
                v4f t103 = vzip1q_f32(t100, t98);
                v4f t104 = vzip2q_f32(t100, t98);
                m42 = t101;
                m46 = v50;
                m44 = t102;
                m54 = v51;
                m45 = t103;
                m33 = t104;
                m51 = m30;
            }
            tail11:;
            v4f t105 = vmulq_laneq_f32(m42, vreinterpretq_f32_f64(vsetq_lane_f64(m46, vdupq_n_f64(0), 0)), 0);
            v4f t106 = vfmaq_laneq_f32(t105, m44, vreinterpretq_f32_f64(vsetq_lane_f64(m46, vdupq_n_f64(0), 0)), 1);
            f64 t107 = __builtin_bit_cast(f64, (u64)m54);
            v4f t108 = vfmaq_laneq_f32(t106, m45, vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)), 0);
            v4f t109 = vaddq_f32(m33, t108);
            At<f32>(&ret, 0x1C) = vgetq_lane_f32(t109, 1);
            At<f32>(&ret, 0xC) = vgetq_lane_f32(t109, 0);
            At<f32>(&ret, 0x2C) = vgetq_lane_f32(t109, 2);
            m73 = m51;
        }
        m97 = m73;
        goto tail12;
    }
    tail0:;
    {
        u32 r8 = Fn_memcpy(&ret, m77, 0x30);
        m97 = r8;
    }
    tail12:;
    return ret;
}
