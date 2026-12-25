// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEFCC __asm__("g_71013BEFCC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000E4AF0(void*, void*, void*, u64, void*) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
bool Fn_7100383480(u64, void*, u64, u64) __asm__("Fn_7100383480");
Floats3f Fn_710121AEAC(u64, f32) __asm__("Fn_710121AEAC");

struct Obj121AF38 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_710121AF38(Obj121AF38* self, u8* a1, f32 f0) __asm__("Fn_710121AF38");

// 0x710121AF38
u32 Fn_710121AF38(Obj121AF38* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x2F8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    u32 m275;
    if ((u32)(v6 + 0x1u) != 0) {
        u32 t8 = (u32)(v6 & 0x1FFFFu);
        u64 t9 = (u64)((u64)a1 + ((u64)(u32)t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m124;
        if (v7 == 0) {
            m124 = 0x1;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m113;
            if (v8 != v6) {
                m113 = 0x1;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m102;
                if (t11 != 0x2u) {
                    m102 = 0x1;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x18);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u32 m91;
                    if ((u32)r0 != 0xFBBDACDu) {
                        m91 = 0x1;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x80);
                        u64 r1 = ((u64 (*)(u64, void*))v13)(v7, a1);
                        u32 m80;
                        if (r1 == 0) {
                            m80 = 0x1;
                        } else {
                            At<f32>(loc18, 0x2D0) = f0;
                            Floats3f r2 = Fn_710121AEAC(v0, f0);
                            u64 v14 = At<u64>((void*)v0, 0x38);
                            At<f32>(loc18, 0x64) = r2.f0;
                            At<f32>(loc18, 0x68) = r2.f1;
                            At<f32>(loc18, 0x6C) = r2.f2;
                            f32 v15 = At<f32>((void*)v14, 0x18);
                            At<u32>(loc18, 0x70) = 0x3E4CCCCD;
                            f32 v16 = At<f32>((void*)v14, 0x0);
                            f32 v17 = At<f32>((void*)v14, 0x28);
                            f32 v18 = At<f32>((void*)v14, 0x10);
                            f32 v19 = At<f32>((void*)v14, 0x14);
                            At<f32>(loc8, 0x8) = v18;
                            At<f32>(loc8, 0xC) = v16;
                            f32 v20 = At<f32>((void*)v14, 0x4);
                            f32 v21 = At<f32>((void*)v14, 0x8);
                            f32 v22 = At<f32>((void*)v14, 0x44);
                            f32 v23 = At<f32>((void*)v14, 0x20);
                            f32 v24 = At<f32>((void*)v14, 0x24);
                            At<f32>(loc8, 0x0) = v20;
                            At<f32>(loc8, 0x4) = v23;
                            f32 v25 = At<f32>((void*)v14, 0x3C);
                            f32 v26 = At<f32>((void*)v14, 0x40);
                            u64 v27 = At<u64>(a1, 0x6F02B8);
                            u64 m17;
                            if (v27 == 0) {
                                Fn_710017316C(a1);
                                u64 v28 = At<u64>(a1, 0x6F02B8);
                                m17 = v28;
                            } else {
                                m17 = v27;
                            }
                            u64 v29 = At<u64>((void*)r1, 0x198);
                            u64 v30 = At<u64>((void*)r1, 0x1A8);
                            bool r4 = Fn_7100383480(m17, (loc18 + 0x64), v29, v30);
                            u32 m71;
                            if (r4) {
                                m71 = 0x0;
                            } else {
                                f32 v31 = G_71013BEFCC;
                                f32 v32 = At<f32>(loc8, 0x0);
                                f32 v33 = At<f32>(loc8, 0x4);
                                f32 t12 = v21 * 2.5f;
                                f32 t13 = v15 * 2.5f;
                                f32 t14 = v17 * 2.5f;
                                u32 v34 = G_71013CB294;
                                At<u64>(loc18, 0x34) = 0xFFFFFFFF00000000;
                                u32 v35 = G_71013BFA90;
                                u64 v36 = G_71013BFA88;
                                f32 t15 = v32 * v31;
                                f32 t16 = v19 * v31;
                                f32 t17 = v24 * v31;
                                At<u32>(loc18, 0x54) = v34;
                                At<u32>(loc18, 0x58) = v34;
                                At<u32>(loc18, 0x4C) = v35;
                                At<u32>(loc18, 0x50) = v34;
                                f32 t18 = v25 - t12;
                                f32 t19 = v26 - t13;
                                f32 t20 = v22 - t14;
                                At<u64>(loc18, 0x44) = v36;
                                At<u64>(loc18, 0x5C) = 0x0;
                                At<u64>(loc18, 0x3C) = 0xFFFFFFFF;
                                f32 t21 = t18 - t15;
                                f32 t22 = t19 - t16;
                                f32 t23 = t20 - t17;
                                f32 v37 = At<f32>(loc18, 0x2D0);
                                f32 v38 = At<f32>(loc8, 0x8);
                                f32 v39 = At<f32>(loc8, 0xC);
                                f32 t24 = v39 * v37;
                                f32 t25 = v38 * v37;
                                f32 t26 = v33 * v37;
                                f32 t27 = t24 + t21;
                                f32 t28 = t26 + t23;
                                f32 v40 = At<f32>(loc18, 0x64);
                                f32 v41 = At<f32>(loc18, 0x68);
                                f32 t29 = t25 + t22;
                                f32 t30 = t27 - v40;
                                f32 t31 = t29 - v41;
                                f32 v42 = At<f32>(loc18, 0x6C);
                                u32 t32 = __builtin_bit_cast(u32, t30);
                                f32 t33 = t28 - v42;
                                v4f m30;
                                f32 m31;
                                f32 m32;
                                if ((u32)(0x7F800000u & (u32)~t32) == 0) {
                                    m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m31 = 0.0f;
                                    m32 = 0.0f;
                                } else {
                                    u32 t34 = __builtin_bit_cast(u32, t31);
                                    v4f m26;
                                    f32 m27;
                                    f32 m28;
                                    if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                                        m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m27 = 0.0f;
                                        m28 = 0.0f;
                                    } else {
                                        u32 t35 = __builtin_bit_cast(u32, t33);
                                        v4f m23;
                                        f32 m24;
                                        f32 m25;
                                        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
                                            m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m24 = 0.0f;
                                            m25 = 0.0f;
                                        } else {
                                            f32 t36 = t31 * t31;
                                            f32 t37 = __builtin_elementwise_fma(t30, t30, t36);
                                            f32 v43 = G_71013BE960;
                                            f32 t38 = __builtin_elementwise_fma(t33, t33, t37);
                                            v4f m20;
                                            f32 m21;
                                            f32 m22;
                                            if (!(t38 >= v43)) {
                                                m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m21 = 0.0f;
                                                m22 = 0.0f;
                                            } else {
                                                f64 t39 = __builtin_bit_cast(f64, (u64)t35);
                                                v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 1);
                                                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                                v4f t42 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
                                                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t41)), vdup_n_f32(0));
                                                v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                                v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
                                                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                                v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                                                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                                                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                                                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
                                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                                v4f t53 = vmulxq_laneq_f32(t42, t52, 0);
                                                f32 t54 = vgetq_lane_f32(t53, 2);
                                                f32 t55 = vgetq_lane_f32(t53, 1);
                                                m20 = t53;
                                                m21 = t55;
                                                m22 = t54;
                                            }
                                            m23 = m20;
                                            m24 = m21;
                                            m25 = m22;
                                        }
                                        m26 = m23;
                                        m27 = m24;
                                        m28 = m25;
                                    }
                                    m30 = m26;
                                    m31 = m27;
                                    m32 = m28;
                                }
                                u32 t56 = __builtin_bit_cast(u32, vgetq_lane_f32(m30, 0));
                                v4f m47;
                                f32 m49;
                                f32 m50;
                                if ((u32)(0x7F800000u & (u32)~t56) == 0) {
                                    m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m49 = 0.0f;
                                    m50 = 0.0f;
                                } else {
                                    u32 t57 = __builtin_bit_cast(u32, m31);
                                    v4f m42;
                                    f32 m44;
                                    f32 m45;
                                    if ((u32)(0x7F800000u & (u32)~t57) == 0) {
                                        m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m44 = 0.0f;
                                        m45 = 0.0f;
                                    } else {
                                        u32 t58 = __builtin_bit_cast(u32, m32);
                                        v4f m38;
                                        f32 m40;
                                        f32 m41;
                                        if ((u32)(0x7F800000u & (u32)~t58) == 0) {
                                            m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m40 = 0.0f;
                                            m41 = 0.0f;
                                        } else {
                                            f32 t59 = m31 * m31;
                                            f32 t60 = __builtin_elementwise_fma(vgetq_lane_f32(m30, 0), vgetq_lane_f32(m30, 0), t59);
                                            f32 v44 = G_71013BE960;
                                            f32 t61 = __builtin_elementwise_fma(m32, m32, t60);
                                            v4f m34;
                                            f32 m36;
                                            f32 m37;
                                            if (!(t61 >= v44)) {
                                                m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m36 = 0.0f;
                                                m37 = 0.0f;
                                            } else {
                                                v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m31, vdupq_n_f32(0), 0), 0), m30, 1);
                                                f64 t63 = __builtin_bit_cast(f64, (u64)t58);
                                                v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                                                v4f t65 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t62), 1));
                                                v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t67 = vcombine_f32(vget_low_f32(vaddq_f32(t66, t64)), vdup_n_f32(0));
                                                v4f t68 = vcombine_f32(vpadd_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                                                v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
                                                v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                                                v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                                                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                                                v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                                v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
                                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                                                v4f t76 = vmulxq_laneq_f32(t65, t75, 0);
                                                f32 t77 = vgetq_lane_f32(t76, 2);
                                                f32 t78 = vgetq_lane_f32(t76, 1);
                                                m34 = t76;
                                                m36 = t78;
                                                m37 = t77;
                                            }
                                            m38 = m34;
                                            m40 = m36;
                                            m41 = m37;
                                        }
                                        m42 = m38;
                                        m44 = m40;
                                        m45 = m41;
                                    }
                                    m47 = m42;
                                    m49 = m44;
                                    m50 = m45;
                                }
                                f32 t79 = t30 * t30;
                                f32 t80 = __builtin_elementwise_fma(t31, t31, t79);
                                f32 t81 = __builtin_elementwise_fma(t33, t33, t80);
                                f32 m54;
                                if (!(t81 > 0.0f)) {
                                    m54 = 0.0f;
                                } else {
                                    v4f t82 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v45 = G_71013BF2E0;
                                    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t82, 0);
                                    v4f t84 = vcombine_f32(vget_low_f32(vmaxq_f32(t83, vreinterpretq_f32_f64(vsetq_lane_f64(v45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
                                    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                                    v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                    v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
                                    v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                                    f32 t92 = t81 * vgetq_lane_f32(t91, 0);
                                    m54 = t92;
                                }
                                u64 v46 = At<u64>(loc18, 0x64);
                                f32 t93 = vgetq_lane_f32(m47, 0) * m54;
                                f32 t94 = m49 * m54;
                                f32 t95 = m50 * m54;
                                At<f32>(loc18, 0x24) = vgetq_lane_f32(m47, 0);
                                At<f32>(loc18, 0x28) = m49;
                                u64 v47 = At<u64>(a1, 0x6F02B8);
                                At<f32>(loc18, 0x2C) = m50;
                                At<f32>(loc18, 0x30) = m54;
                                At<u64>(loc18, 0x0) = v46;
                                u32 v48 = At<u32>(loc18, 0x6C);
                                f32 t96 = v40 + t93;
                                f32 t97 = t94 + v41;
                                f32 t98 = t95 + v42;
                                f32 v49 = At<f32>(loc18, 0x0);
                                f32 v50 = At<f32>(loc18, 0x4);
                                At<u32>(loc18, 0x8) = v48;
                                f32 v51 = At<f32>(loc18, 0x8);
                                At<f32>(loc18, 0xC) = t96;
                                At<f32>(loc18, 0x10) = t97;
                                f32 t99 = t96 - v49;
                                f32 t100 = t97 - v50;
                                f32 t101 = t98 - v51;
                                At<f32>(loc18, 0x14) = t98;
                                At<f32>(loc18, 0x18) = t99;
                                At<f32>(loc18, 0x1C) = t100;
                                At<f32>(loc18, 0x20) = t101;
                                u64 m65;
                                if (v47 == 0) {
                                    Fn_710017316C(a1);
                                    u64 v52 = At<u64>(a1, 0x6F02B8);
                                    m65 = v52;
                                } else {
                                    m65 = v47;
                                }
                                u64 v53 = At<u64>((void*)r1, 0x1A8);
                                At<u32>(loc18, 0x2D4) = 0xFFFFFFFF;
                                u64 v54 = At<u64>((void*)r1, 0x198);
                                At<u32>(loc18, 0x74) = 0x0;
                                Fn_71000E4AF0((u8*)m65 + 0x1E190, (loc18 + 0x0), (loc18 + 0x2D4), v53, (loc18 + 0x74));
                                u64 r7 = Fn_7100122EA0(m65, (loc18 + 0x74), (loc18 + 0x0), v54, 0x1, (loc18 + 0x34));
                                u32 m66;
                                if ((u32)r7 == 0) {
                                    m66 = 0x0;
                                } else {
                                    m66 = 0x1;
                                }
                                m71 = m66;
                            }
                            m80 = m71;
                        }
                        m91 = m80;
                    }
                    m102 = m91;
                }
                m113 = m102;
            }
            m124 = m113;
        }
        m275 = m124;
    } else {
        u64 v55 = At<u64>((void*)v0, 0xD0);
        u64 v56 = (u64)(s32)At<u32>((void*)v0, 0xC8);
        u64 m139;
        if ((u32)v56 == 0) {
            u64 t102 = (u64)(v55 + (v56 << 2));
            u64 m130;
            if (v55 != t102) {
                u64 v57 = At<u64>((void*)v0, 0xB0);
                u64 t103 = (u64)(v55 - v55);
                u64 t104 = (u64)(v57 + t103);
                m130 = t104;
            } else {
                m130 = (u64)(u64)G_71013CE3C0;
            }
            m139 = m130;
        } else {
            u64 t105 = (u64)(v56 << 2);
            u64 m133;
            u64 l2 = v55;
            u64 l3 = t105;
            for (;;) {
                u32 v58 = At<u32>((void*)l2, 0x0);
                if (v58 == 0xFBBDACDu) {
                    u64 t106 = (u64)&((f32*)(v55))[v56];
                    if ((u8*)l2 != (u8*)t106) {
                        u64 v59 = At<u64>((void*)v0, 0xB0);
                        u64 t107 = (u64)(l2 - v55);
                        u64 t108 = (u64)(v59 + t107);
                        m133 = t108;
                        break;
                    } else {
                        m133 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 t109 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t109;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m133 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m139 = m133;
        }
        u32 v60 = At<u32>((void*)m139, 0x0);
        u32 m265;
        if ((u32)(v60 + 0x1u) == 0) {
            m265 = 0x1;
        } else {
            u32 t110 = (u32)(v60 & 0x1FFFFu);
            u64 t111 = (u64)((u64)(u64)a1 + ((u64)(u32)t110 << 4));
            u64 t112 = (u64)((u8*)t111) + 0x570160ull;
            u64 v61 = At<u64>((void*)t112, 0x0);
            u32 m254;
            if (v61 == 0) {
                m254 = 0x1;
            } else {
                u32 v62 = At<u32>((void*)v61, 0x18);
                u32 m243;
                if (v62 != v60) {
                    m243 = 0x1;
                } else {
                    u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                    u32 t113 = (u32)(v63 & 0x6u);
                    u32 m232;
                    if (t113 != 0x2u) {
                        m232 = 0x1;
                    } else {
                        u64 v64 = At<u64>((void*)v61, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x18);
                        u64 r8 = ((u64 (*)(u64))v65)(v61);
                        u32 m221;
                        if ((u32)r8 != 0xFBBDACDu) {
                            m221 = 0x1;
                        } else {
                            u64 v66 = At<u64>((void*)v61, 0x0);
                            u64 v67 = At<u64>((void*)v66, 0x80);
                            u64 r9 = ((u64 (*)(u64, void*))v67)(v61, a1);
                            u32 m210;
                            if (r9 == 0) {
                                m210 = 0x1;
                            } else {
                                At<f32>(loc18, 0x2D0) = f0;
                                Floats3f r10 = Fn_710121AEAC(v0, f0);
                                u64 v68 = At<u64>((void*)v0, 0x38);
                                At<f32>(loc18, 0x64) = r10.f0;
                                At<f32>(loc18, 0x68) = r10.f1;
                                At<f32>(loc18, 0x6C) = r10.f2;
                                f32 v69 = At<f32>((void*)v68, 0x18);
                                At<u32>(loc18, 0x70) = 0x3E4CCCCD;
                                f32 v70 = At<f32>((void*)v68, 0x0);
                                f32 v71 = At<f32>((void*)v68, 0x28);
                                f32 v72 = At<f32>((void*)v68, 0x10);
                                f32 v73 = At<f32>((void*)v68, 0x14);
                                At<f32>(loc8, 0x8) = v72;
                                At<f32>(loc8, 0xC) = v70;
                                f32 v74 = At<f32>((void*)v68, 0x4);
                                f32 v75 = At<f32>((void*)v68, 0x8);
                                f32 v76 = At<f32>((void*)v68, 0x44);
                                f32 v77 = At<f32>((void*)v68, 0x20);
                                f32 v78 = At<f32>((void*)v68, 0x24);
                                At<f32>(loc8, 0x0) = v74;
                                At<f32>(loc8, 0x4) = v77;
                                f32 v79 = At<f32>((void*)v68, 0x3C);
                                f32 v80 = At<f32>((void*)v68, 0x40);
                                u64 v81 = At<u64>(a1, 0x6F02B8);
                                u64 m147;
                                if (v81 == 0) {
                                    Fn_710017316C(a1);
                                    u64 v82 = At<u64>(a1, 0x6F02B8);
                                    m147 = v82;
                                } else {
                                    m147 = v81;
                                }
                                u64 v83 = At<u64>((void*)r9, 0x198);
                                u64 v84 = At<u64>((void*)r9, 0x1A8);
                                bool r12 = Fn_7100383480(m147, (loc18 + 0x64), v83, v84);
                                u32 m201;
                                if (r12) {
                                    m201 = 0x0;
                                } else {
                                    f32 v85 = G_71013BEFCC;
                                    f32 v86 = At<f32>(loc8, 0x0);
                                    f32 v87 = At<f32>(loc8, 0x4);
                                    f32 t114 = v75 * 2.5f;
                                    f32 t115 = v69 * 2.5f;
                                    f32 t116 = v71 * 2.5f;
                                    u32 v88 = G_71013CB294;
                                    At<u64>(loc18, 0x34) = 0xFFFFFFFF00000000;
                                    u32 v89 = G_71013BFA90;
                                    u64 v90 = G_71013BFA88;
                                    f32 t117 = v86 * v85;
                                    f32 t118 = v73 * v85;
                                    f32 t119 = v78 * v85;
                                    At<u32>(loc18, 0x54) = v88;
                                    At<u32>(loc18, 0x58) = v88;
                                    At<u32>(loc18, 0x4C) = v89;
                                    At<u32>(loc18, 0x50) = v88;
                                    f32 t120 = v79 - t114;
                                    f32 t121 = v80 - t115;
                                    f32 t122 = v76 - t116;
                                    At<u64>(loc18, 0x44) = v90;
                                    At<u64>(loc18, 0x5C) = 0x0;
                                    At<u64>(loc18, 0x3C) = 0xFFFFFFFF;
                                    f32 t123 = t120 - t117;
                                    f32 t124 = t121 - t118;
                                    f32 t125 = t122 - t119;
                                    f32 v91 = At<f32>(loc18, 0x2D0);
                                    f32 v92 = At<f32>(loc8, 0x8);
                                    f32 v93 = At<f32>(loc8, 0xC);
                                    f32 t126 = v93 * v91;
                                    f32 t127 = v92 * v91;
                                    f32 t128 = v87 * v91;
                                    f32 t129 = t126 + t123;
                                    f32 t130 = t128 + t125;
                                    f32 v94 = At<f32>(loc18, 0x64);
                                    f32 v95 = At<f32>(loc18, 0x68);
                                    f32 t131 = t127 + t124;
                                    f32 t132 = t129 - v94;
                                    f32 t133 = t131 - v95;
                                    f32 v96 = At<f32>(loc18, 0x6C);
                                    u32 t134 = __builtin_bit_cast(u32, t132);
                                    f32 t135 = t130 - v96;
                                    v4f m160;
                                    f32 m161;
                                    f32 m162;
                                    if ((u32)(0x7F800000u & (u32)~t134) == 0) {
                                        m160 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m161 = 0.0f;
                                        m162 = 0.0f;
                                    } else {
                                        u32 t136 = __builtin_bit_cast(u32, t133);
                                        v4f m156;
                                        f32 m157;
                                        f32 m158;
                                        if ((u32)(0x7F800000u & (u32)~t136) == 0) {
                                            m156 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m157 = 0.0f;
                                            m158 = 0.0f;
                                        } else {
                                            u32 t137 = __builtin_bit_cast(u32, t135);
                                            v4f m153;
                                            f32 m154;
                                            f32 m155;
                                            if ((u32)(0x7F800000u & (u32)~t137) == 0) {
                                                m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m154 = 0.0f;
                                                m155 = 0.0f;
                                            } else {
                                                f32 t138 = t133 * t133;
                                                f32 t139 = __builtin_elementwise_fma(t132, t132, t138);
                                                f32 v97 = G_71013BE960;
                                                f32 t140 = __builtin_elementwise_fma(t135, t135, t139);
                                                v4f m150;
                                                f32 m151;
                                                f32 m152;
                                                if (!(t140 >= v97)) {
                                                    m150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m151 = 0.0f;
                                                    m152 = 0.0f;
                                                } else {
                                                    f64 t141 = __builtin_bit_cast(f64, (u64)t137);
                                                    v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 1);
                                                    v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
                                                    v4f t144 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t141, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t142), 1));
                                                    v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t141, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t141, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t146 = vcombine_f32(vget_low_f32(vaddq_f32(t145, t143)), vdup_n_f32(0));
                                                    v4f t147 = vcombine_f32(vpadd_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
                                                    v4f t148 = vcombine_f32(vrsqrte_f32(vget_low_f32(t147)), vdup_n_f32(0));
                                                    v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                                                    v4f t150 = vcombine_f32(vrsqrts_f32(vget_low_f32(t147), vget_low_f32(t149)), vdup_n_f32(0));
                                                    v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t150)), vdup_n_f32(0));
                                                    v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                                                    v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t147), vget_low_f32(t152)), vdup_n_f32(0));
                                                    v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
                                                    v4f t155 = vmulxq_laneq_f32(t144, t154, 0);
                                                    f32 t156 = vgetq_lane_f32(t155, 2);
                                                    f32 t157 = vgetq_lane_f32(t155, 1);
                                                    m150 = t155;
                                                    m151 = t157;
                                                    m152 = t156;
                                                }
                                                m153 = m150;
                                                m154 = m151;
                                                m155 = m152;
                                            }
                                            m156 = m153;
                                            m157 = m154;
                                            m158 = m155;
                                        }
                                        m160 = m156;
                                        m161 = m157;
                                        m162 = m158;
                                    }
                                    u32 t158 = __builtin_bit_cast(u32, vgetq_lane_f32(m160, 0));
                                    v4f m177;
                                    f32 m179;
                                    f32 m180;
                                    if ((u32)(0x7F800000u & (u32)~t158) == 0) {
                                        m177 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m179 = 0.0f;
                                        m180 = 0.0f;
                                    } else {
                                        u32 t159 = __builtin_bit_cast(u32, m161);
                                        v4f m172;
                                        f32 m174;
                                        f32 m175;
                                        if ((u32)(0x7F800000u & (u32)~t159) == 0) {
                                            m172 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m174 = 0.0f;
                                            m175 = 0.0f;
                                        } else {
                                            u32 t160 = __builtin_bit_cast(u32, m162);
                                            v4f m168;
                                            f32 m170;
                                            f32 m171;
                                            if ((u32)(0x7F800000u & (u32)~t160) == 0) {
                                                m168 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m170 = 0.0f;
                                                m171 = 0.0f;
                                            } else {
                                                f32 t161 = m161 * m161;
                                                f32 t162 = __builtin_elementwise_fma(vgetq_lane_f32(m160, 0), vgetq_lane_f32(m160, 0), t161);
                                                f32 v98 = G_71013BE960;
                                                f32 t163 = __builtin_elementwise_fma(m162, m162, t162);
                                                v4f m164;
                                                f32 m166;
                                                f32 m167;
                                                if (!(t163 >= v98)) {
                                                    m164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m166 = 0.0f;
                                                    m167 = 0.0f;
                                                } else {
                                                    v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m161, vdupq_n_f32(0), 0), 0), m160, 1);
                                                    f64 t165 = __builtin_bit_cast(f64, (u64)t160);
                                                    v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                                                    v4f t167 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t165, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t164), 1));
                                                    v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t165, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t165, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t169 = vcombine_f32(vget_low_f32(vaddq_f32(t168, t166)), vdup_n_f32(0));
                                                    v4f t170 = vcombine_f32(vpadd_f32(vget_low_f32(t169), vget_low_f32(t169)), vdup_n_f32(0));
                                                    v4f t171 = vcombine_f32(vrsqrte_f32(vget_low_f32(t170)), vdup_n_f32(0));
                                                    v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
                                                    v4f t173 = vcombine_f32(vrsqrts_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
                                                    v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));
                                                    v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
                                                    v4f t176 = vcombine_f32(vrsqrts_f32(vget_low_f32(t170), vget_low_f32(t175)), vdup_n_f32(0));
                                                    v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t174), vget_low_f32(t176)), vdup_n_f32(0));
                                                    v4f t178 = vmulxq_laneq_f32(t167, t177, 0);
                                                    f32 t179 = vgetq_lane_f32(t178, 2);
                                                    f32 t180 = vgetq_lane_f32(t178, 1);
                                                    m164 = t178;
                                                    m166 = t180;
                                                    m167 = t179;
                                                }
                                                m168 = m164;
                                                m170 = m166;
                                                m171 = m167;
                                            }
                                            m172 = m168;
                                            m174 = m170;
                                            m175 = m171;
                                        }
                                        m177 = m172;
                                        m179 = m174;
                                        m180 = m175;
                                    }
                                    f32 t181 = t132 * t132;
                                    f32 t182 = __builtin_elementwise_fma(t133, t133, t181);
                                    f32 t183 = __builtin_elementwise_fma(t135, t135, t182);
                                    f32 m184;
                                    if (!(t183 > 0.0f)) {
                                        m184 = 0.0f;
                                    } else {
                                        v4f t184 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v99 = G_71013BF2E0;
                                        v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t183, vdupq_n_f32(0), 0), 0), t184, 0);
                                        v4f t186 = vcombine_f32(vget_low_f32(vmaxq_f32(t185, vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t187 = vcombine_f32(vrsqrte_f32(vget_low_f32(t186)), vdup_n_f32(0));
                                        v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
                                        v4f t189 = vcombine_f32(vrsqrts_f32(vget_low_f32(t186), vget_low_f32(t188)), vdup_n_f32(0));
                                        v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t189)), vdup_n_f32(0));
                                        v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t190)), vdup_n_f32(0));
                                        v4f t192 = vcombine_f32(vrsqrts_f32(vget_low_f32(t186), vget_low_f32(t191)), vdup_n_f32(0));
                                        v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
                                        f32 t194 = t183 * vgetq_lane_f32(t193, 0);
                                        m184 = t194;
                                    }
                                    u64 v100 = At<u64>(loc18, 0x64);
                                    f32 t195 = vgetq_lane_f32(m177, 0) * m184;
                                    f32 t196 = m179 * m184;
                                    f32 t197 = m180 * m184;
                                    At<f32>(loc18, 0x24) = vgetq_lane_f32(m177, 0);
                                    At<f32>(loc18, 0x28) = m179;
                                    u64 v101 = At<u64>(a1, 0x6F02B8);
                                    At<f32>(loc18, 0x2C) = m180;
                                    At<f32>(loc18, 0x30) = m184;
                                    At<u64>(loc18, 0x0) = v100;
                                    u32 v102 = At<u32>(loc18, 0x6C);
                                    f32 t198 = v94 + t195;
                                    f32 t199 = t196 + v95;
                                    f32 t200 = t197 + v96;
                                    f32 v103 = At<f32>(loc18, 0x0);
                                    f32 v104 = At<f32>(loc18, 0x4);
                                    At<u32>(loc18, 0x8) = v102;
                                    f32 v105 = At<f32>(loc18, 0x8);
                                    At<f32>(loc18, 0xC) = t198;
                                    At<f32>(loc18, 0x10) = t199;
                                    f32 t201 = t198 - v103;
                                    f32 t202 = t199 - v104;
                                    f32 t203 = t200 - v105;
                                    At<f32>(loc18, 0x14) = t200;
                                    At<f32>(loc18, 0x18) = t201;
                                    At<f32>(loc18, 0x1C) = t202;
                                    At<f32>(loc18, 0x20) = t203;
                                    u64 m195;
                                    if (v101 == 0) {
                                        Fn_710017316C(a1);
                                        u64 v106 = At<u64>(a1, 0x6F02B8);
                                        m195 = v106;
                                    } else {
                                        m195 = v101;
                                    }
                                    u64 v107 = At<u64>((void*)r9, 0x1A8);
                                    At<u32>(loc18, 0x2D4) = 0xFFFFFFFF;
                                    u64 v108 = At<u64>((void*)r9, 0x198);
                                    At<u32>(loc18, 0x74) = 0x0;
                                    Fn_71000E4AF0((u8*)m195 + 0x1E190, (loc18 + 0x0), (loc18 + 0x2D4), v107, (loc18 + 0x74));
                                    u64 r15 = Fn_7100122EA0(m195, (loc18 + 0x74), (loc18 + 0x0), v108, 0x1, (loc18 + 0x34));
                                    u32 m196;
                                    if ((u32)r15 == 0) {
                                        m196 = 0x0;
                                    } else {
                                        m196 = 0x1;
                                    }
                                    m201 = m196;
                                }
                                m210 = m201;
                            }
                            m221 = m210;
                        }
                        m232 = m221;
                    }
                    m243 = m232;
                }
                m254 = m243;
            }
            m265 = m254;
        }
        m275 = m265;
    }
    return m275;
}
