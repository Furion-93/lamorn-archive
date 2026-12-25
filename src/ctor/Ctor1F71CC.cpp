// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
Floats3f Fn_71001F77E0(u64, void*) __asm__("Fn_71001F77E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_Get1F7680(u64, void*) __asm__("_Z9Get1F7680P9Obj1F7680m");

struct Obj1F71CC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x64];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x50];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x1BC];
    u64 mUnk2B0;  // 0x2B0
};

void Fn_71001F71CC(Obj1F71CC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001F71CC");

// 0x71001F71CC
void Fn_71001F71CC(Obj1F71CC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xD8];
    u64 v0 = self->mUnk2B0;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk20;
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 v2 = self->mUnk30;
        u64 v3 = At<u64>((void*)v1, 0x38);
        u64 v4 = (u64)(s32)self->mUnk9C;
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
        void* m83;
        f32 m78;
        u64 m84;
        if ((u32)v4 == 0) {
            m83 = a1;  // cold
            m78 = 0.0f;  // cold
            m84 = v3;  // cold
        } else {
            f64 v5 = At<f64>(G_71013BF2E0, 0);
            u64 t1 = (u64)(v4 << 2);
            f32 m70;
            v4f l0 = t0;
            f32 l2 = 0.0f;
            u64 l12 = t1;
            u64 l13 = (u64)((u64)self + 0xA0);
            for (;;) {
                u32 v6 = At<u32>((void*)l13, 0x0);
                f32 m63;
                f32 m56;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v6);
                if (!ent0) {
                    m56 = l2;
                } else {
                    f32 m49;
                    f32 m42;
                    u64 v7 = (u64)ent0;
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64, f32))v11)(v7, vgetq_lane_f32(l0, 0));
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    f32 m35;
                    if ((u32)r0 != 0x3B81DCA3u) {
                        m35 = l2;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v7, 0xA8);
                        f32 m27;
                        if (v12 == 0) {
                            m27 = l2;
                        } else {
                            u64 v13 = At<u64>((void*)v7, 0x20);
                            f32 v14 = At<f32>((void*)v3, 0x3C);
                            f32 v15 = At<f32>((void*)v3, 0x40);
                            u64 v16 = At<u64>((void*)v13, 0x38);
                            f32 v17 = At<f32>((void*)v16, 0x3C);
                            f32 v18 = At<f32>((void*)v16, 0x40);
                            f32 t6 = v18 - v15;
                            f32 v19 = At<f32>((void*)v3, 0x44);
                            f32 t7 = v17 - v14;
                            f32 v20 = At<f32>((void*)v16, 0x44);
                            f32 t8 = v20 - v19;
                            Floats3f r1 = Fn_Get1F7680(v7, a1);
                            Floats3f r2 = Fn_71001F77E0(v7, a1);
                            f32 t9 = t7 + r1.f0;
                            f32 t10 = t6 + r1.f1;
                            f32 t11 = t8 + r1.f2;
                            f32 t12 = t9 + r2.f0;
                            f32 t13 = t10 + r2.f1;
                            f32 t14 = t11 + r2.f2;
                            f32 t15 = t12 * t12;
                            f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
                            f32 t17 = __builtin_elementwise_fma(t14, t14, t16);
                            f32 m0;
                            v4f m1;
                            v4f m2;
                            if (!(t17 > 0.0f)) {
                                m0 = 0.0f;
                                m1 = vsetq_lane_f32(t13, vdupq_n_f32(0), 0);
                                m2 = vsetq_lane_f32(t14, vdupq_n_f32(0), 0);
                            } else {
                                u64 v21 = At<u64>(loc0, 0x0);
                                u64 v22 = At<u64>(loc0, 0x8);
                                v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0);
                                v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                                f32 t27 = t17 * vgetq_lane_f32(t26, 0);
                                m0 = t27;
                                m1 = t26;
                                m2 = t23;
                            }
                            f32 r3 = Fn_EvaluateCurveRaw((u8*)v2 + 0x150, 0x0, m0, vgetq_lane_f32(m1, 0), vgetq_lane_f32(m2, 0));
                            u32 v23 = (u32)(s8)At<u8>((void*)v2, 0x17A);
                            f32 m20;
                            if (v23 == 0x1u) {
                                f32 v24 = At<f32>((void*)v2, 0x170);
                                f32 t28 = v24 - r3;
                                f32 v25 = At<f32>((void*)v2, 0x174);
                                f32 t29 = (t28 >= 0.0f) ? v24 : r3;
                                f32 t30 = t29 - v25;
                                f32 t31 = (t30 >= 0.0f) ? v25 : t29;
                                m20 = t31;
                            } else {
                                f32 m15;
                                if (v23 == 0x2u) {
                                    f32 v26 = At<f32>((void*)v2, 0x174);  // warm 1
                                    f32 v27 = At<f32>((void*)v2, 0x170);  // warm 1
                                    f32 t32 = v26 - v27;  // warm 1
                                    f32 m11;  // warm 1
                                    if (!(t32 > 0.0f)) {  // warm 1
                                        m11 = v27;  // warm 1
                                    } else {
                                        f32 t33 = v26 + 1.1920928955078125e-07f;  // warm 1
                                        f32 m7;  // warm 1
                                        if (r3 > t33) {  // warm 1
                                            f32 t34 = r3 - v26;  // warm 1
                                            f32 t35 = t34 / t32;  // warm 1
                                            u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);  // warm 1
                                            u32 t37 = (u32)(t36 + 0x1u);  // warm 1
                                            f32 t38 = (f32)(s32)t37;  // warm 1
                                            f32 t39 = __builtin_elementwise_fma(-(t32), t38, r3);  // warm 1
                                            m7 = t39;  // warm 1
                                        } else {
                                            f32 t40 = v27 + -1.1920928955078125e-07f;  // warm 1
                                            f32 m4;  // warm 1
                                            if (!(r3 < t40)) {  // warm 1
                                                m4 = r3;  // warm 1
                                            } else {
                                                f32 t41 = r3 - v27;  // warm 1
                                                f32 t42 = t41 / t32;  // warm 1
                                                u32 t43 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);  // warm 1
                                                u32 t44 = (u32)(((s32)(t43 - 0x0u) < 0) ? -t43 : t43);  // warm 1
                                                u32 t45 = (u32)(t44 + 0x1u);  // warm 1
                                                f32 t46 = (f32)(s32)t45;  // warm 1
                                                f32 t47 = __builtin_elementwise_fma(t32, t46, r3);  // warm 1
                                                m4 = t47;  // warm 1
                                            }
                                            m7 = m4;  // warm 1
                                        }
                                        m11 = m7;  // warm 1
                                    }
                                    m15 = m11;  // warm 1
                                } else {
                                    m15 = r3;
                                }
                                m20 = m15;
                            }
                            f32 t48 = l2 + m20;
                            m27 = t48;
                        }
                        m35 = m27;
                    }
                    m42 = m35;
                    m49 = m42;
                    m56 = m49;
                }
                m63 = m56;
                u64 t49 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    f32 nl2 = m63;
                    u64 nl12 = t49;
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    l2 = nl2;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m70 = m63;
                    break;
                }
            }
            u64 v28 = self->mUnk20;
            u64 v29 = At<u64>((void*)v28, 0x38);
            m83 = a1;
            m78 = m70;
            m84 = v29;
        }
        u64 v30 = (u64)(s32)self->mUnkF0;
        f32 m142;
        if ((u32)v30 == 0) {
            m142 = m78;
        } else {
            f64 v31 = At<f64>(G_71013BF2E0, 0);
            u64 t50 = (u64)(v30 << 2);
            f32 m138;
            f32 l19 = m78;
            u64 l22 = t50;
            u64 l23 = (u64)((u64)self + 0xF4);
            for (;;) {
                u32 v32 = At<u32>((void*)l23, 0x0);
                f32 m135;
                f32 m132;
                EntityBase* ent1 = FindLiveEntity((EntityWorld*)m83, v32);
                if (!ent1) {
                    m132 = l19;
                } else {
                    f32 m129;
                    f32 m126;
                    u64 v33 = (u64)ent1;
                    u64 v36 = At<u64>((void*)v33, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x10);
                    Pair2 p4 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v37)(v33, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    f32 m121;
                    if ((u32)r4 != 0x3B81DCA3u) {
                        m121 = l19;
                    } else {
                        u32 v38 = (u32)At<u8>((void*)v33, 0xA8);
                        f32 m113;
                        if (v38 == 0) {
                            m113 = l19;
                        } else {
                            u64 v39 = At<u64>((void*)v33, 0x20);
                            f32 v40 = At<f32>((void*)m84, 0x3C);
                            f32 v41 = At<f32>((void*)m84, 0x40);
                            u64 v42 = At<u64>((void*)v39, 0x38);
                            f32 v43 = At<f32>((void*)v42, 0x3C);
                            f32 v44 = At<f32>((void*)v42, 0x40);
                            f32 t55 = v44 - v41;
                            f32 v45 = At<f32>((void*)m84, 0x44);
                            f32 t56 = v43 - v40;
                            f32 v46 = At<f32>((void*)v42, 0x44);
                            f32 t57 = v46 - v45;
                            Floats3f r5 = Fn_Get1F7680(v33, m83);
                            Floats3f r6 = Fn_71001F77E0(v33, m83);
                            f32 t58 = t56 + r5.f0;
                            f32 t59 = t55 + r5.f1;
                            f32 t60 = t57 + r5.f2;
                            f32 t61 = t58 + r6.f0;
                            f32 t62 = t59 + r6.f1;
                            f32 t63 = t60 + r6.f2;
                            f32 t64 = t61 * t61;
                            f32 t65 = __builtin_elementwise_fma(t62, t62, t64);
                            f32 t66 = __builtin_elementwise_fma(t63, t63, t65);
                            f32 m86;
                            v4f m87;
                            v4f m88;
                            if (!(t66 > 0.0f)) {
                                m86 = 0.0f;
                                m87 = vsetq_lane_f32(t62, vdupq_n_f32(0), 0);
                                m88 = vsetq_lane_f32(t63, vdupq_n_f32(0), 0);
                            } else {
                                u64 v47 = At<u64>(loc0, 0x0);
                                u64 v48 = At<u64>(loc0, 0x8);
                                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), 0);
                                v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
                                v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                                v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                                v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                                f32 t76 = t66 * vgetq_lane_f32(t75, 0);
                                m86 = t76;
                                m87 = t75;
                                m88 = t72;
                            }
                            f32 r7 = Fn_EvaluateCurveRaw((u8*)v2 + 0x150, 0x0, m86, vgetq_lane_f32(m87, 0), vgetq_lane_f32(m88, 0));
                            u32 v49 = (u32)(s8)At<u8>((void*)v2, 0x17A);
                            f32 m106;
                            if (v49 == 0x1u) {
                                f32 v50 = At<f32>((void*)v2, 0x170);
                                f32 t77 = v50 - r7;
                                f32 v51 = At<f32>((void*)v2, 0x174);
                                f32 t78 = (t77 >= 0.0f) ? v50 : r7;
                                f32 t79 = t78 - v51;
                                f32 t80 = (t79 >= 0.0f) ? v51 : t78;
                                m106 = t80;
                            } else {
                                f32 m101;
                                if (v49 == 0x2u) {
                                    f32 v52 = At<f32>((void*)v2, 0x174);  // warm 1
                                    f32 v53 = At<f32>((void*)v2, 0x170);  // warm 1
                                    f32 t81 = v52 - v53;  // warm 1
                                    f32 m97;  // warm 1
                                    if (!(t81 > 0.0f)) {  // warm 1
                                        m97 = v53;  // warm 1
                                    } else {
                                        f32 t82 = v52 + 1.1920928955078125e-07f;  // warm 1
                                        f32 m93;  // warm 1
                                        if (r7 > t82) {  // warm 1
                                            f32 t83 = r7 - v52;  // warm 1
                                            f32 t84 = t83 / t81;  // warm 1
                                            u32 t85 = (u32)(t84 != t84 ? 0 : t84 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t84 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t84);  // warm 1
                                            u32 t86 = (u32)(t85 + 0x1u);  // warm 1
                                            f32 t87 = (f32)(s32)t86;  // warm 1
                                            f32 t88 = __builtin_elementwise_fma(-(t81), t87, r7);  // warm 1
                                            m93 = t88;  // warm 1
                                        } else {
                                            f32 t89 = v53 + -1.1920928955078125e-07f;  // warm 1
                                            f32 m90;  // warm 1
                                            if (!(r7 < t89)) {  // warm 1
                                                m90 = r7;  // warm 1
                                            } else {
                                                f32 t90 = r7 - v53;  // warm 1
                                                f32 t91 = t90 / t81;  // warm 1
                                                u32 t92 = (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91);  // warm 1
                                                u32 t93 = (u32)(((s32)(t92 - 0x0u) < 0) ? -t92 : t92);  // warm 1
                                                u32 t94 = (u32)(t93 + 0x1u);  // warm 1
                                                f32 t95 = (f32)(s32)t94;  // warm 1
                                                f32 t96 = __builtin_elementwise_fma(t81, t95, r7);  // warm 1
                                                m90 = t96;  // warm 1
                                            }
                                            m93 = m90;  // warm 1
                                        }
                                        m97 = m93;  // warm 1
                                    }
                                    m101 = m97;  // warm 1
                                } else {
                                    m101 = r7;
                                }
                                m106 = m101;
                            }
                            f32 t97 = l19 + m106;
                            m113 = t97;
                        }
                        m121 = m113;
                    }
                    m126 = m121;
                    m129 = m126;
                    m132 = m129;
                }
                m135 = m132;
                u64 t98 = (u64)(l22 - 0x4ull);
                if (l22 != 0x4ull) {
                    f32 nl19 = m135;
                    u64 nl22 = t98;
                    u64 nl23 = (u64)((u64)l23 + 0x4);
                    l19 = nl19;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m138 = m135;
                    break;
                }
            }
            m142 = m138;
        }
        u32 v54 = self->mUnk18;
        u64 v55 = self->mUnk2B0;
        At<u8>(loc18, 0x34) = 0x0;
        f32 t99 = m142 * 0.03125f;
        At<u32>(loc18, 0x0) = v54;
        Fn_71000C3ED4(v55, m83, self, (loc18 + 0x0), t99);
    }
}
