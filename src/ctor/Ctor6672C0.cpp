// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9A8 __asm__("g_71013BE9A8");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71006B87BC(void*, void*, void*, void*, f32) __asm__("Fn_71006B87BC");
u64 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6672C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0xFC];
    u8 mUnk1C0;  // 0x1C0
};

struct Ret6672C0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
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
};

Ret6672C0 Fn_71006672C0(Obj6672C0* self, u8* a1) __asm__("Fn_71006672C0");

// 0x71006672C0
Ret6672C0 Fn_71006672C0(Obj6672C0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    Ret6672C0 ret;
    u64 r0 = Fn_memcpy(&ret, (u64)(u64)G_71013C0168, 0x30);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x9007569Fu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0x9007569Fu);
    if (!ent0) {
        goto tail2;
    } else {
        u64 v6 = (u64)ent0;
        u64 r3 = Fn_FindLinkedRecord(v6, a1);
        if (r3 == 0) {
            goto tail2;
        } else {
            u32 v13 = (u32)self->mUnk1C0;
            if (v13 != 0) {
                u64 m84;
                if (v13 != 0x1u) {
                    m84 = r3;
                } else {
                    u64 v14 = At<u64>((void*)r3, 0x168);
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x18);
                    new ((frame + 0x4)) Result(((Result (*)(u64))v16)(v14));
                    f64 v17 = At<f64>((void*)r3, 0x28);
                    f64 v18 = At<f64>((void*)r3, 0x30);
                    f64 v19 = At<f64>((void*)r3, 0x120);
                    f64 v20 = At<f64>((void*)r3, 0x128);
                    f64 v21 = At<f64>((void*)r3, 0x38);
                    f64 v22 = At<f64>((void*)r3, 0x130);
                    f64 t9 = v18 - v20;
                    f64 t10 = v17 - v19;
                    f64 t11 = v21 - v22;
                    f32 t12 = (f32)t9;
                    f32 v23 = At<f32>(frame, 0x4);
                    f32 v24 = At<f32>(frame, 0x8);
                    f32 t13 = (f32)t10;
                    f32 v25 = At<f32>(frame, 0xC);
                    f32 v26 = At<f32>(frame, 0x10);
                    f32 t14 = (f32)t11;
                    f32 t15 = v24 + t12;
                    f32 t16 = v23 + t13;
                    f32 t17 = v26 + t13;
                    f32 v27 = At<f32>(frame, 0x14);
                    f32 v28 = At<f32>(frame, 0x18);
                    f32 t18 = v25 + t14;
                    f32 t19 = v28 + t14;
                    f32 t20 = v27 + t12;
                    f32 t21 = t16 + t17;
                    f32 t22 = t18 + t19;
                    f32 t23 = t15 + t20;
                    f32 t24 = t21 * 0.5f;
                    f32 v29 = self->mUnkC0;
                    f32 t25 = t22 * 0.5f;
                    f32 t26 = t23 * 0.5f;
                    At<f32>(frame, 0x3C) = t25;
                    At<f32>(frame, 0x34) = t24;
                    At<f32>(frame, 0x38) = t26;
                    new ((frame + 0x4)) Result(Fn_71006B87BC(self, a1, (frame + 0x34), (u8*)self + 0xBC, v29));
                    f32 v30 = At<f32>(frame, 0x8);
                    f32 v31 = At<f32>(frame, 0x18);
                    f32 t27 = __builtin_elementwise_fma(-(v30), 0.0f, -(v31));
                    f32 v32 = At<f32>(frame, 0x28);
                    f32 v33 = G_71013BE9A8;
                    f32 t28 = __builtin_elementwise_fma(-(v32), 0.0f, t27);
                    f32 t29 = __builtin_fabsf(t28);
                    if (!(!(t29 < v33))) {
                        f32 t30 = v31 * 0.0f;
                        f32 t31 = v32 * 0.0f;
                        f32 t32 = -(v30);
                        f32 t33 = -(v31);
                        f32 t34 = t30 - v32;
                        u32 t35 = __builtin_bit_cast(u32, t34);
                        f32 m32;
                        f32 m28;
                        v4f m33;
                        f32 m31;
                        f32 m27;
                        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
                            goto tail9;
                        }
                        {
                            f32 t36 = __builtin_elementwise_fma(t32, 0.0f, t31);
                            u32 t37 = __builtin_bit_cast(u32, t36);
                            if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                                goto tail9;
                            }
                            f32 t38 = __builtin_elementwise_fma(t33, 0.0f, v30);
                            u32 t39 = __builtin_bit_cast(u32, t38);
                            if ((u32)(0x7F800000u & (u32)~t39) == 0) {
                                goto tail9;
                            }
                            f32 t40 = t36 * t36;
                            f32 t41 = __builtin_elementwise_fma(t34, t34, t40);
                            f32 v34 = G_71013BE960;
                            f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
                            f32 m20;
                            f32 m18;
                            v4f m21;
                            f32 m19;
                            f32 m17;
                            if (!(t42 >= v34)) {
                                m20 = 0.0f;
                                m18 = t31;
                                m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m19 = 0.0f;
                                m17 = t30;
                            } else {
                                v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 1);
                                f64 t44 = __builtin_bit_cast(f64, (u64)t39);
                                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
                                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t45)), vdup_n_f32(0));
                                v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                                v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
                                f32 t58 = v32 * vgetq_lane_f32(t57, 1);
                                f32 t59 = vgetq_lane_f32(t57, 2);
                                f32 t60 = v31 * vgetq_lane_f32(t57, 0);
                                f32 t61 = vgetq_lane_f32(t57, 1);
                                m20 = t59;
                                m18 = t58;
                                m21 = t57;
                                m19 = t61;
                                m17 = t60;
                            }
                            m32 = m20;
                            m28 = m18;
                            m33 = m21;
                            m31 = m19;
                            m27 = m17;
                            goto tail11;
                        }
                        tail9:;
                        {
                            m32 = 0.0f;
                            m28 = t31;
                            m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m31 = 0.0f;
                            m27 = t30;
                        }
                        tail11:;
                        f32 t62 = __builtin_elementwise_fma(t33, m32, m28);
                        f32 t63 = -(v32);
                        u32 t64 = __builtin_bit_cast(u32, t62);
                        v4f m48;
                        f32 m46;
                        f32 m45;
                        if ((u32)(0x7F800000u & (u32)~t64) == 0) {
                            goto tail12;
                        }
                        {
                            f32 t65 = v30 * m32;
                            f32 t66 = __builtin_elementwise_fma(t63, vgetq_lane_f32(m33, 0), t65);
                            u32 t67 = __builtin_bit_cast(u32, t66);
                            if ((u32)(0x7F800000u & (u32)~t67) == 0) {
                                goto tail12;
                            }
                            f32 t68 = __builtin_elementwise_fma(t32, m31, m27);
                            u32 t69 = __builtin_bit_cast(u32, t68);
                            if ((u32)(0x7F800000u & (u32)~t69) == 0) {
                                goto tail12;
                            }
                            f32 t70 = t66 * t66;
                            f32 t71 = __builtin_elementwise_fma(t62, t62, t70);
                            f32 v35 = G_71013BE960;
                            f32 t72 = __builtin_elementwise_fma(t68, t68, t71);
                            v4f m39;
                            f32 m37;
                            f32 m36;
                            if (!(t72 >= v35)) {
                                m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m37 = 0.0f;
                                m36 = 0.0f;
                            } else {
                                v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
                                f64 t74 = __builtin_bit_cast(f64, (u64)t69);
                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                                v4f t76 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t74, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t73), 1));
                                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t74, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t74, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t78 = vcombine_f32(vget_low_f32(vaddq_f32(t77, t75)), vdup_n_f32(0));
                                v4f t79 = vcombine_f32(vpadd_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                                v4f t80 = vcombine_f32(vrsqrte_f32(vget_low_f32(t79)), vdup_n_f32(0));
                                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                                v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                                v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
                                v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                                v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t84)), vdup_n_f32(0));
                                v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                                v4f t87 = vmulxq_laneq_f32(t76, t86, 0);
                                f32 t88 = vgetq_lane_f32(t87, 2);
                                f32 t89 = vgetq_lane_f32(t87, 1);
                                m39 = t87;
                                m37 = t89;
                                m36 = t88;
                            }
                            m48 = m39;
                            m46 = m37;
                            m45 = m36;
                            goto tail14;
                        }
                        tail12:;
                        {
                            m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m46 = 0.0f;
                            m45 = 0.0f;
                        }
                        tail14:;
                        ret.mUnk18 = t33;
                        u64 t90 = (u64)(a1) + 0x6F0298ull;
                        u64 v36 = At<u64>((void*)t90, 0x0);
                        ret.mUnk00 = vgetq_lane_f32(m33, 0);
                        ret.mUnk04 = vgetq_lane_f32(m48, 0);
                        f32 t91 = v30 * 10.0f;
                        f32 t92 = v31 * 10.0f;
                        f32 t93 = v32 * 10.0f;
                        ret.mUnk08 = t32;
                        ret.mUnk10 = m31;
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ret.mUnk14 = m46;
                        f32 t94 = t24 + t91;
                        f32 t95 = t26 + t92;
                        f32 t96 = t25 + t93;
                        ret.mUnk20 = m32;
                        ret.mUnk24 = m45;
                        ret.mUnk28 = t63;
                        u64 v38 = At<u64>((void*)v37, 0x188);
                        ret.mUnk0C = t94;
                        ret.mUnk1C = t95;
                        ret.mUnk2C = t96;
                    }
                    m84 = 0x0;
                }
                goto tail2;
            } else {
                u64 t97 = (u64)(a1) + 0x6F0298ull;
                u64 v39 = At<u64>((void*)t97, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x8);
                u64 v41 = At<u64>((void*)v40, 0x188);
                u64 m92;
                if (v41 != 0) {
                    m92 = (u64)((u64)v41 + 0x18);
                } else {
                    u64 v42 = At<u64>((void*)v40, 0x190);
                    u64 t98 = (u64)((v42 == 0x0ull) ? (u64)((u64)v40 + 0x8) : (u64)((u64)v42 + 0x18));
                    m92 = t98;
                }
                u32 v43 = At<u32>((void*)m92, 0x0);
                u64 t99 = (u64)((u64)v43 & 0x1FFFFull);
                u64 t100 = (u64)(t99 << 4);
                u64 t101 = (u64)((u8*)a1 + 0x570160) + t100;
                u64 v44 = At<u64>((void*)t101, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x38);
                Fn_memcpy(&ret, v45, 0x30);
                return ret;
            }
        }
    }
    tail2:;
    {
        return ret;
    }
}
